#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bfe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c040.h"

void sub_141a34bd0(struct s_141a34bd0_0 *a1)
{
    struct s_140421f80_0 *v1, *v30;
    struct s_141a34bd0_32 *v2;
    struct s_144e63d60_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v29, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t v25, v27, v40;
    struct s_141a34bd0_33 *v26;
    struct s_144e40a00_0 *v28;
    struct s_140e6dd00_0 *v39;
    uint8_t local_118[16];
    uint8_t local_104[12];
    uint8_t local_f8[68];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_140421f80_0 *)a1->f0x3c0_64;
    if (v1 != NULL) {
        v2 = (struct s_141a34bd0_32 *)sub_1401eddf0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_141a34f80(a1) != 0) {
                if (a1->f0x120_32 == 0) {
                    sub_14580bfe0(a1);
                    if (a1->f0x120_32 == 0) {
                        return;
                    }
                }
                v3 = (struct s_144e63d60_0 *)v2->f0x20_64;
                if (v3 == NULL) {
                    return;
                }
                v4 = *(uint128_t *)((void *)v2 + 80);
                v5 = *(uint128_t *)((void *)v2 + 64);
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4);
                v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = *(uint128_t *)((void *)v3 + 64);
                v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v5);
                v17 = *(uint128_t *)((void *)v3 + 48);
                v18 = v_fsub32x4(v15, v17);
                v19 = (uint128_t)as_u32(as_f32((uint32_t)v17) * 3.5f);
                v20 = (uint128_t)as_u32(as_f32((uint32_t)v15) * 3.5f);
                v21 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16);
                v22 = v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v16);
                v23 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), u128(0x4060000040600000, 0x4060000040600000)), v10);
                v24 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), u128(0x4060000040600000, 0x4060000040600000)), v10);
                *(uint128_t *)local_f8 = v_fadd32x4(v21, v23);
                *(uint128_t *)&local_f8[16] = v_fadd32x4(v22, v23);
                *(uint128_t *)&local_f8[32] = v_fadd32x4(v22, v24);
                *(uint32_u *)&local_f8[64] = 4;
                *(uint128_t *)&local_f8[48] = v_fadd32x4(v21, v24);
                v25 = v2->f0x9c_32;
                v26 = (struct s_141a34bd0_33 *)sub_144e63cf0(v3, v25);
                if (v26 == NULL) {
                    v27 = 0;
                } else {
                    v27 = v26->f0x28_32;
                }
                v28 = (struct s_144e40a00_0 *)sub_1450bb780(v25);
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    sub_144e40a00(v28, local_118);
                    v29 = *(uint128_t *)local_118;
                }
                sub_14580c040(local_118, v2, 0);
                v30 = (struct s_140421f80_0 *)a1->f0x3c0_64;
                if (v30 == NULL) {
                    v31 = u128(0xbf800000, 0x0);
                } else {
                    sub_140421f80(v30, &local_88);
                    v31 = v_fadd32x4(local_88, u128(0x80000000bf800000, 0x8000000080000000));
                }
                v32 = *(uint128_t *)local_118;
                v33 = atan2f(v32 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_118[4]);
                v34 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fmul32x4(v32, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36));
                v39 = (struct s_140e6dd00_0 *)sub_140e6dcd0(a1->f0x120_32);
                sub_140e6e080(v39, local_f8, 4, v_shuffle64x2(v18, v18, 1, 2));
                sub_140e6dd00(v39, 0);
                *(uint64_u *)local_104 = 0xffffffffffff;
                *(uint32_u *)&local_104[8] = 0;
                local_98 = v38;
                local_a8 = v_fmul32x4(v31, v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0));
                sub_140e6dfd0(v39, &local_a8, v33, &local_98, local_104);
                sub_14580bfc0(v39);
                return;
            }
        }
    }
    v40 = a1->f0x120_32;
    if (v40 != 0) {
        sub_140e6dd00(sub_140e6dcd0(v40), 1); return;
    }
    return;
}

int8_t sub_141a34f80(struct s_141a34f80_0 *a1)
{
    struct s_141a34f80_32 *v1;
    struct s_141a34f80_33 *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_141a34f80_32 *)a1->f0x3c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141a34f80_33 *)sub_144ed0b20(v1->f0xc_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14151e090(v1, a1->f0x3e0_64) == 0) {
        if ((v2->f0x215_8 & 2) == 0 || (int32_t)v2->f0x208_32 > 2) {
            return 0;
        }
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_140422040(v2, &local_38);
        v3 = v_fsub32x4(local_28, local_38);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        return 225.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return 0;
}
