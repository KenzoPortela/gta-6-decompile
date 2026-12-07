#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d34d0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_144da91d0(struct s_144da91d0_0 *a1, struct s_144da91d0_1 *a2)
{
    uint64_t v1, v3, v10, v12, v13, v14, v15, v18, v22, v25, v27, v33;
    uint32_t v2, v5, v7, v16, v37;
    uint128_t v4, v6, v8, v11, v17, v23, v26, v28, v29, v30, v31, v32, v34, v38;
    struct s_144da91d0_32 *v9;
    void *v19, *v20, *v21, *v24, *v35, *v36;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;

    v1 = sub_144e333d0(a1->f0x4_32 * 28, 4, 1, 1);
    local_d0 = v1;
    if (v1 == 0) {
        return local_d0;
    }
    v2 = *(uint32_u *)&g_148d3b9fc;
    v3 = v2 - 1;
    v4 = *(uint32_u *)(g_148d3ba00 + (v3 << 2));
    local_90 = v3;
    sub_144f2b0e0(&local_88);
    v5 = a1->f0x4_32;
    local_98 = v5;
    if (v5 == 0) {
        return local_d0;
    }
    __unknown("unlifted vcvtps2ph",   v4,   &v6);
    v7 = *(uint32_u *)&g_148d3bc20;
    v8 = local_88;
    v9 = (struct s_144da91d0_32 *)local_d0;
    local_a0 = a1->f0x8_64;
    local_a8 = v7;
    v10 = ((uint64_t)v7 << 2) + (uint64_t)g_148d3b9f8;
    __unknown("unlifted vcvtps2ph",   600.0f,   &v11);
    v12 = *(uint32_u *)&g_146b526fc;
    local_d8 = ((uint32_t)v11 << 16) | (uint16_t)v6;
    local_d4 = *(uint32_u *)&g_146b526f8;
    v13 = a2->f0x8_64;
    local_b8 = v12 * 3;
    local_b0 = v13;
    local_c8 = v10 + ((uint64_t)(5 - v7) << 2) + 8;
    local_c0 = (uint64_t)v7 * 12 + 4;
    v14 = 0;
    do {
        v15 = local_a0 + v14 * 112;
        v9->f0x10_32 = *(uint32_u *)(v15 + 44);
        v9->f0x14_32 = 0xffffffff;
        if (*(uint32_u *)(v15 + 68) != v2 || *(uint32_u *)(v15 + 84) != v2 || *(uint32_u *)(v15 + 100) != (uint32_t)local_90) {
            v16 = local_d8;
            v17 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v15 + 16), *(uint128_u *)v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9->f0x0_64 = v17;
            v9->f0x8_32 = (uint32_t)(v17 >> 64);
            v18 = 12;
        } else {
            v19 = *(ptr_u *)(v15 + 104);
            v20 = *(ptr_u *)(v15 + 72);
            v21 = *(ptr_u *)(v15 + 88);
            v22 = local_a8;
            if ((uint32_t)v22 > 5) {
                v23 = 0;
            } else {
                v24 = v19 + local_c0;
                for (;;) {
                    if (v22 == 5) {
                        v25 = local_c8;
                        break;
                    }
                    v26 = sub_144da94d0(v20, v21, (uint32_t)v22);
                    v27 = *(uint64_u *)v24;
                    v28 = *(uint32_u *)(v24 - 4);
                    v29 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v28, v27, 64, 64), (uint128_t)v27, 0, 2, 5, 7), v28, 0, 1, 2, 4), v8);
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v26) * as_f32((uint32_t)v26) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                        v25 = (v22 << 2) + (uint64_t)g_148d3ba00;
                        break;
                    }
                    v22 = v22 + 1;
                    if ((uint32_t)v22 == 6) {
                        v25 = local_c8;
                        break;
                    }
                    v24 = v24 + 12;
                }
                v23 = *(uint32_u *)v25;
            }
            v32 = sub_144da94d0(v20, v21, local_d4);
            v33 = local_b8;
            __unknown("unlifted vcvtps2ph",   v32,   &v34);
            v35 = (void *)local_b0;
            v36 = v19 + (v33 << 2);
            v37 = *(uint32_u *)(v36 + 8);
            v9->f0x0_64 = *(uint64_u *)v36;
            __unknown("unlifted vcvtps2ph",   v23,   &v38);
            v9->f0x8_32 = v37;
            v9->f0xc_32 = ((uint32_t)v34 << 16) | (uint16_t)v38;
            v16 = *(uint32_u *)(v35 + (v14 << 2));
            v18 = 24;
        }
        *(uint32_u *)((void *)v9 + v18) = v16;
        v14 = v14 + 1;
        v9 = (void *)v9 + 28;
    } while (v14 != local_98);
    return local_d0;
}

float sub_144da94d0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = a3;
    v2 = v1 << 1;
    v3 = *(uint16_u *)(a2 + v2);
    return f32_fma((float)(int32_t)(*(uint16_u *)(a1 + v2) - (uint32_t)v3), *(float_u *)(g_148d3bc00 + (v1 << 2)), (float)v3);
}
