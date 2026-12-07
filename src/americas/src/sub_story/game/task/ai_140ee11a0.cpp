#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14335cfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e67f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_1452ef660.h"

void sub_140ee11a0(void)
{
    sub_140ee11d0();
    sub_140ee1340();
    *(uint32_u *)&g_148618350 = 0;
    *(uint64_u *)&g_148618340 = 0;
    *(uint64_u *)&g_148618348 = 0;
    return;
}

void sub_140ee11d0(void)
{
    uint16_t v1, v5;
    uint8_t v2;
    uint32_t v3, v9, v11, v12, v13, v15, v19;
    void *v4, *v7, *v18;
    struct s_140ee11d0_32 *v6;
    struct s_140ee11d0_33 *v8;
    uint64_t v10, v14, v16;
    bool v17;
    int32_t v20;

    v1 = *(uint16_u *)&g_14aaeb7c0;
    v2 = *(uint8_t *)&g_146c69946;
    *(uint8_t *)&g_146c69946 = 1;
    if (v1 == 0) {
        *(uint8_t *)&g_146c69946 = v2;
        return;
    }
    v3 = 0;
    v4 = *(ptr_u *)&g_14aaeb7b8;
    v5 = v1;
    do {
        v6 = ((struct s_140ee11d0_32 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v3 << 3))));
        if ((int32_t)v6->f0xe8_32 >= 1) goto continue_b3;
        v7 = (void *)v6->f0x28_64;
        if (v7 != NULL) {
            VCALL(v7, 5)(v7, v6);
            v6->f0x28_64 = 0;
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v6))->dtor();
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974aa8));
        v9 = ((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32;
        v10 = v8->f0x20_64;
        v11 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7fe0000) | v9) + 0x20000;
        v12 = (v11 & 0x7fe0000) != 0 ? v11 : (v9 & 0x1ffff) | 0x20000;
        v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        v14 = v12 & 0x1ffff;
        v15 = v12 & 0x7fe0000;
        for (;;) {
            *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v10 & 0x1ffff) | v15;
            v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v14) + 0x100000000);
            v17 = v10 == v16;
            if (v10 != v16) {
                v10 = v17 ? v10 : v16;
            } else {
                break;
            }
        }
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v6);
        }
        v18 = *(ptr_u *)&g_14aaeb7b8;
        v19 = *(uint32_u *)&g_14aaeb7c0 - 1;
        *(uint16_u *)&g_14aaeb7c0 = v19;
        *(uint64_u *)(((char *)(v18)) + ((uint64_t)(v3 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v18)) + ((uint64_t)(v19 & 0xffff) << 3));
        v3 = v3 - 1;
        v5 = v19;
        v4 = *(ptr_u *)&g_14aaeb7b8;
    continue_b3:
        v20 = v3 + 1;
        v3 = v20;
    } while ((int32_t)v3 < v5);
    *(uint8_t *)&g_146c69946 = v2;
    return;
}

void sub_140ee1340(void)
{
    uint128_t v1, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v40;
    uint64_t v2, v6, v18;
    struct s_140ee1340_32 *v3;
    struct s_140ee1340_33 *v4;
    uint32_t v5, v9, v10, v15, v16, v17;
    struct s_140ee1340_35 *v7;
    struct s_140ee1340_34 *v8;
    struct s_140ee1340_36 *v19;
    void *v20, *v42;
    float v27, v28, v39;
    struct s_140ee1340_37 *v41;
    uint8_t local_118[32];
    uint128_t local_f8;

    if (*(uint32_u *)&g_14aaeb780 == 0) {
        return;
    }
    sub_144f2b0e0(&local_f8);
    if (*(uint16_u *)&g_14aaeb7c0 == 0) {
        return;
    }
    v1 = local_f8;
    v2 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14aaeb7b8 + (v2 << 3))));
        v4 = (struct s_140ee1340_33 *)v3->f0xe0_64;
        if (v4 == NULL) goto continue_b21;
        if ((uint8_t)sub_143365680(((struct s_143365680_0 *)(v4))) == 0) goto continue_b21;
        v5 = v4->f0xc0_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v7 = (struct s_140ee1340_35 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64);
            }
        }
        v11 = v4->f0x2c0_32;
        v12 = v4->f0x2c4_32;
        v13 = v4->f0x2c8_32;
        v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 272), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 256), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v4)) + 240), v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v4)) + 288))));
        if (v7 != NULL && (uint64_t)v7 != 0xffffffff && v7->f0x30_8 == 2) {
            *(uint64_u *)local_118 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_118[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_118[24] = 0xff7fffffff7fffff;
            v15 = v7->f0xa4_32;
            if ((~v15 & 0x7ffe) != 0) {
                v16 = (v15 >> 1) & 0x3fff;
                v17 = (uint32_t)1 << ((uint8_t)(v15 >> 1) & 7);
                v18 = v16 >> 3;
                if (((uint8_t)v15 & 1) != 0) {
                    v19 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6408));
                } else {
                    v19 = ((struct s_140019720_34 *)(*(ptr_u *)&g_1498e6400));
                }
                if ((v17 & *(uint8_t *)(v19->f0x28_64 + v18)) != 0) {
                    v20 = (void *)(v16 * v19->f0x8_32 + v19->f0x0_64);
                    if (v20 != NULL) {
                        sub_144e67f30(((struct s_1400b5b20_0 *)(v20)), v15 >> 16, local_118);
                        v21 = *(uint128_t *)local_118;
                        v22 = *(uint128_t *)&local_118[16];
                        v23 = v4->f0x2d8_32;
                        v24 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v21, v22), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v22, v21), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                        v28 = as_f32(rsqrtss(as_u32(v27)));
                        v29 = v4->f0x2d4_32;
                        v30 = v4->f0x2d0_32;
                        v31 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 80), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v7)) + 64)))), v_fsub32x4(v1, v14)), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))), u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                        v34 = insert128(v33, as_u32(as_f32((uint32_t)v33) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27))), 0, 32);
                        goto L_b20;
                    }
                }
            }
        }
        v35 = v_fsub32x4(v1, v14);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = as_f32(rsqrtss((uint32_t)v38));
        v34 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32);
    L_b20:
        v40 = insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), 0.0f)), 0, 32);
        v41 = (struct s_140ee1340_37 *)sub_14523b600();
        *(uint16_u *)local_118 = 1;
        v42 = (void *)v3->f0x28_64;
        VCALL(v42, 12)(v42, v3, v41, local_118);
        sub_1452ef660(v41->f0xc_32, *(uint16_u *)local_118, v3, v40, 23);
    continue_b21:
        v2 = v2 + 1;
    } while (v2 < *(uint16_u *)&g_14aaeb7c0);
    return;
}
