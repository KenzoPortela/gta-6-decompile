#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141164420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141164420(struct s_141164420_0 *a1, struct s_141164420_1 *a2, void *a3)
{
    uint32_t v1, v3, v10, v12, v13, v14, v15;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b11;
        v2 = *(uint64_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = a1->f0x8_64;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
        v8 = (void *)(v5 + v7 * 24);
        v9 = *(uint64_u *)v8;
        if (v9 != v2) {
            for (;;) {
                if (v9 == 0) break;
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
                if (v9 == v2) goto L_b12;
            }
            if (a1->f0x4_32 == v1 * 75 / 100) goto continue_b11;
            *(uint64_u *)v8 = v2;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v5 = a1->f0x8_64;
            v10 = a1->f0x0_32;
            v11 = 1;
            v12 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
            if (v10 == v12) {
                v13 = v12;
                v7 = v12;
                break;
            }
            v7 = v12;
            for (;;) {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v13 = v10;
                    goto break_b10;
                }
                v14 = (uint32_t)v7 + 1;
                if (v10 == v14) {
                    v13 = v10;
                    v7 = v13;
                    goto break_b10;
                }
                v7 = v14;
            }
        }
    L_b12:
        if (v1 == (uint32_t)v7) {
            v13 = v1;
            v11 = 0;
            v7 = v13;
            break;
        }
        do {
            if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                v13 = v1;
                v11 = 0;
                goto break_b10;
            }
            v15 = (uint32_t)v7 + 1;
            v7 = v15;
        } while (v1 != v15);
        v13 = v1;
        v11 = 0;
        v7 = v13;
        break;
    continue_b11:
        sub_141164580(a1, v1 << 1);
    }
break_b10:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return;
}

void sub_141164580(struct s_141164580_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v17, *v18, *v25, *v26;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v19, v20, v21, v22, v24;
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
        if (v19 == 0) goto continue_b16;
        v20 = a1->f0x8_64;
        v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
        v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
        v23 = a1->f0x0_32 - 1;
        v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
        v25 = (void *)(v20 + v24 * 24);
        if (__builtin_expect(!!(*(uint64_u *)v25 != 0), 0)) {
            v26 = (void *)(v20 + 24);
            for (;;) {
                v24 = ((uint32_t)(((uint64_t)v26 + v24 * 24 - v20) >> 3) * 0xaaaaaaab) & v23;
                v25 = (void *)(v20 + v24 * 24);
                if (*(uint64_u *)v25 == 0) break;
            }
        }
        *(uint64_u *)v25 = v19;
        *(uint128_u *)(v25 + 8) = *(uint128_u *)(v18 + 8);
        *(uint64_u *)v18 = 0;
    continue_b16:
        v18 = v18 + 24;
    } while (v18 != v17);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
