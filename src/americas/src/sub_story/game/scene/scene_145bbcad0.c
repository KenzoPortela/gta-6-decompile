#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bbcad0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140674970.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/script/script_141b84fe0.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_145bbcad0(struct s_145bbcad0_0 *a1, void *a2, struct s_145bbcb20_1 *a3)
{
    void *v1;

    sub_145bbcc20(a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = (void *)(a1->f0x0_64 + (uint64_t)a1->f0xc_32 * 24 + 8);
    *(uint128_u *)v1 = 0;
    sub_145bbcb20(v1, a3); return;
}

void sub_145bbcb20(struct s_145bbcb20_0 *a1, struct s_145bbcb20_1 *a2)
{
    uint32_t v1, v2;
    struct s_140d95680_0 *v3, *v6;
    uint64_t v4, v7, v8;
    struct s_145bbcb20_32 *v5;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_14290f6d0(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_140d95680_0 *)a2->f0x8_64;
            v4 = (uint64_t)v2 << 5;
            v5 = (struct s_145bbcb20_32 *)a1->f0x8_64;
            v6 = v3;
            v7 = v4;
            do {
                if (v5 != NULL) {
                    v5->f0x8_8 = 0;
                    v5->f0x0_64 = 0;
                    *(uint128_u *)((void *)v5 + 16) = 0;
                    sub_14192d780(v5, v6);
                }
                v5 = (void *)v5 + 32;
                v6 = (void *)v6 + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
            do {
                sub_140d95680(v3);
                v3 = (void *)v3 + 32;
                v4 = v4 - 32;
            } while (v4 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_145bbcc20(struct s_145bbcc20_0 *a1, void *a2)
{
    uint32_t v1, v3, v10, v12;
    uint64_t v2, v4, v5, v6, v7, v9;
    void *v8;
    uint8_t v11;

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_149dd7d10;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(uint64_u *)&g_149dd7d18;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 24);
            v9 = *(uint64_u *)v8;
            while (v9 != v2) {
                if (v9 != 0) goto continue_145bbcd06;
                v10 = *(uint32_u *)&g_149dd7d14;
                if (v10 == v1 * 75 / 100) {
                    sub_145bbcd60(v1 << 1);
                    goto continue_b1;
                }
                *(uint64_u *)v8 = v2;
                v11 = 1;
                *(uint32_u *)&g_149dd7d14 = v10 + 1;
                v7 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xaaaaaaab;
                for (;;) {
                    if (v1 == (uint32_t)v7) {
                        v7 = v1;
                        goto break_b10;
                    }
                    if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) goto break_b10;
                    v7 = (uint32_t)v7 + 1;
                }
            continue_145bbcd06:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 24) >> 3) * 0xaaaaaaab) & v3;
                v8 = (void *)(v5 + v7 * 24);
                v9 = *(uint64_u *)v8;
            }
            if (v1 == (uint32_t)v7) {
                v11 = 0;
                v7 = v1;
                break;
            }
            do {
                if (*(uint64_u *)(v5 + (uint64_t)(uint32_t)v7 * 24) != 0) {
                    v11 = 0;
                    goto break_b10;
                }
                v12 = (uint32_t)v7 + 1;
                v7 = v12;
            } while (v1 != v12);
            v11 = 0;
            v7 = v1;
            break;
        }
        sub_145bbcd60(v1 << 1);
    }
break_b10:
    a1->f0x0_64 = v5;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v11;
    return;
}

void sub_145bbcd60(uint32_t a1)
{
    void *v1, *v4, *v17, *v18, *v25, *v26, *v27, *v28;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v19, v20, v21, v22, v24;
    v256_t v7, v8, v10, v12, v13, v15;

    v1 = *(ptr_u *)&g_149dd7d18;
    v2 = *(uint32_u *)&g_149dd7d10;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)&g_149dd7d18 = v4;
    *(uint32_u *)&g_149dd7d10 = v3;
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
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v17 = v1 + (uint64_t)v2 * 24;
    v18 = v1;
    for (;;) {
        v19 = *(uint64_u *)v18;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_149dd7d18;
            v21 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = *(uint32_u *)&g_149dd7d10 - 1;
            v24 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v23;
            v25 = (void *)(v20 + v24 * 24);
            if (*(uint64_u *)v25 != 0) {
                v26 = (void *)(v20 + 24);
                do {
                    v24 = ((uint32_t)(((uint64_t)v26 + v24 * 24 - v20) >> 3) * 0xaaaaaaab) & v23;
                    v25 = (void *)(v20 + v24 * 24);
                } while (*(uint64_u *)v25 != 0);
            }
            v27 = v18 + 8;
            *(uint64_u *)v25 = v19;
            v28 = v25 + 8;
            *(uint128_u *)v28 = 0;
            sub_145bbcb20(v28, v27);
            sub_145996880(v27);
            *(uint64_u *)v18 = 0;
        }
        v18 = v18 + 24;
        if (v18 == v17) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
