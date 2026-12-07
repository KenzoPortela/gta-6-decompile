#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f950d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14153ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4010.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_144f950d0(int32_t a1, struct s_144f950e0_1 *a2, struct s_144f950e0_2 *a3, struct s_144f950e0_3 *a4)
{
    return sub_144f950e0((uint32_t)a1, a2, a3, a4);
}

int8_t sub_144f950e0(int32_t a1, struct s_144f950e0_1 *a2, struct s_144f950e0_2 *a3, struct s_144f950e0_3 *a4)
{
    uint64_t v1, v3, v7, v14, v21;
    struct s_144f950e0_33 *v2, *v4;
    uint8_t v5;
    struct s_14153c960_0 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)(a4->f0x0_64 + 16);
    if (v1 != 0xdb9a180dd5bb36d8) {
        if (v1 == 0x662e7b436ae4a319) {
            v2 = (struct s_144f950e0_33 *)a4->f0xa0_64;
            if (v2 == NULL) {
                return 0;
            }
            v3 = VCALL(v2, 36)(v2);
            goto L_b3;
        }
        if (v1 != 0x418408c3f5d5e95f) {
            return 0;
        }
    }
    v4 = (struct s_144f950e0_33 *)a4->f0xa0_64;
    if (v4 == NULL) {
        return 0;
    }
    v3 = class_1462e6510__vf36((struct class_1462e6510 *)v4);
L_b3:
    v5 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df30 + 192);
    if (v5 == 255) {
        return 0;
    }
    v6 = *(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 16);
    if (v6 == NULL) {
        return 0;
    }
    if (a1 != -436197104) {
        if (a1 > 1637012781) {
            if (a1 == 1637012782) {
                v7 = a3->f0x4_64;
                v8 = a3->f0x0_32;
                local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
                sub_14153c960(v6, a2->f0x8_32, &local_28);
            } else {
                if (a1 != 2045669046) {
                    return 0;
                }
                v9 = *(uint128_u *)a3;
                v10 = v_fmul32x4(v9, v9);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                local_48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9);
                sub_14153ca80(v6, a2->f0x8_32, &local_48);
            }
        } else if (a1 == -1334350979) {
            v14 = a3->f0x4_64;
            v15 = a3->f0x0_32;
            v16 = v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            local_38 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_shuffle32x4(v16, v15, 0, 1, 2, 4)), 0x3f800000);
            sub_1447b4010(v6, a2->f0x8_32, &local_38);
        } else {
            if (a1 != -254982164) {
                return 0;
            }
            v21 = a3->f0x4_64;
            v22 = a3->f0x0_32;
            local_58 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v22, 0, 1, 2, 4);
            sub_1447b4170(v6, a2->f0x8_32, &local_58);
        }
    } else {
        sub_144f95310(v6, a2->f0x8_32, a3->f0x0_32);
    }
    return 1;
}
