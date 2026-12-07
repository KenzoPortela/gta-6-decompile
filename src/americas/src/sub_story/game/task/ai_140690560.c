#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140690560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140690560(struct s_1406905d0_0 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = (void *)a1 + 32;
    local_50 = (uint64_t)a2;
    sub_140004b40(v1);
    sub_1406905d0(a1, local_48, &local_50);
    v2 = *(uint64_u *)local_48 + (uint64_t)*(uint32_u *)&local_48[12] * 24;
    *(uint64_u *)(v2 + 8) = a3;
    *(ptr_u *)(v2 + 16) = a4;
    sub_144d9dab0(v1); return;
}

void sub_1406905d0(struct s_1406905d0_0 *a1, struct s_1406905d0_1 *a2, void *a3)
{
    uint32_t v1, v4, v8, v10, v11, v12, v13;
    uint64_t v2, v3, v5, v7;
    void *v6;
    uint8_t v9;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = a1->f0x8_64;
        v4 = v1 - 1;
        v5 = (uint32_t)(v2 >> 3) & v4;
        v6 = (void *)(v3 + v5 * 24);
        v7 = *(uint64_u *)v6;
        if (v7 != v2) {
            for (;;) {
                if (v7 == 0) break;
                v5 = ((uint32_t)(((uint64_t)v6 - v3 + 24) >> 3) * 0xaaaaaaab) & v4;
                v6 = (void *)(v3 + v5 * 24);
                v7 = *(uint64_u *)v6;
                if (v7 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v6 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v3 = a1->f0x8_64;
            v8 = a1->f0x0_32;
            v9 = 1;
            v10 = (uint32_t)(((uint64_t)v6 - v3) >> 3) * 0xaaaaaaab;
            if (v8 == v10) {
                v11 = v10;
                v5 = v10;
                break;
            }
            v5 = v10;
            for (;;) {
                if (*(uint64_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0) {
                    v11 = v8;
                    goto break_b10;
                }
                v12 = (uint32_t)v5 + 1;
                if (v8 == v12) {
                    v11 = v8;
                    v5 = v11;
                    goto break_b10;
                }
                v5 = v12;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v5) {
            v11 = v1;
            v9 = 0;
            v5 = v11;
            break;
        }
        do {
            if (*(uint64_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0) {
                v11 = v1;
                v9 = 0;
                goto break_b10;
            }
            v13 = (uint32_t)v5 + 1;
            v5 = v13;
        } while (v1 != v13);
        v11 = v1;
        v9 = 0;
        v5 = v11;
        break;
    continue_b11:
        sub_1406906f0(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v3;
    a2->f0x8_32 = v11;
    a2->f0xc_32 = v5;
    a2->f0x10_8 = v9;
    return;
}

void sub_1406906f0(struct s_1406906f0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v17, *v18, *v23, *v24;
    uint32_t v2, v3, v21;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v19, v20, v22;
    v256_t v7, v8, v10, v12, v13, v15;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)v4 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v4 + 24) = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v4 + 48) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)(v4 + 72) = 0;
        }
        v11 = v11 + 4;
        v4 = v4 + 96;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v17 = v1 + (uint64_t)v2 * 24;
    v18 = v1;
    do {
        v19 = *(uint64_u *)v18;
        if (v19 == 0) goto continue_b18;
        v20 = a1->f0x8_64;
        v21 = a1->f0x0_32 - 1;
        v22 = (uint32_t)(v19 >> 3) & v21;
        v23 = (void *)(v20 + v22 * 24);
        if (*(uint64_u *)v23 != 0) {
            v24 = (void *)(v20 + 24);
            do {
                v22 = ((uint32_t)(((uint64_t)v24 + v22 * 24 - v20) >> 3) * 0xaaaaaaab) & v21;
                v23 = (void *)(v20 + v22 * 24);
            } while (*(uint64_u *)v23 != 0);
        }
        *(uint64_u *)v23 = v19;
        *(uint128_u *)(v23 + 8) = *(uint128_u *)(v18 + 8);
        *(uint64_u *)v18 = 0;
    continue_b18:
        v18 = v18 + 24;
    } while (v18 != v17);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
