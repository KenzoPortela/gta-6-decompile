#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/scene/scene_145430570.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430dc0.h"

float sub_140101490(uint32_t a1, struct s_140101490_1 *a2)
{
    uint8_t v1, v8;
    uint32_t v2, v9;
    struct s_140101490_33 *v3;
    float v4, v5, v7;
    struct s_140101490_32 *v6;
    uint128_t v10, v11;

    v1 = a2->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3) {
            return 0.0f;
        }
        if (*(uint8_t *)&g_14a9517f7 != 1) {
            v2 = *(uint32_u *)&g_14abbe168;
        } else {
            v3 = (struct s_140101490_33 *)sub_144d9f7c0(a1);
            if (v3 == NULL) {
                v4 = 0.0f;
            } else {
                v4 = v3->f0x14a0_f32 * 0.33333334f;
            }
            v5 = *(float_u *)&g_14abbe168;
            v2 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4))), *(float_u *)&g_14abbe16c - v5, v5));
        }
    } else {
        v6 = (struct s_140101490_32 *)a2->f0x20_64;
        v7 = v6->f0x258_f32;
        if (v7 > 0.0f) {
            return v7;
        }
        v8 = a2->f0xfa_8;
        if ((uint8_t)sub_14073c470(v6, v8) != 0) {
            v2 = *(uint32_u *)&g_14abbe194;
        } else if (v8 != 0) {
            v9 = (uint32_t)v8 - 1;
            if (v9 >= 13) {
                return *(float_u *)&g_14abbe174;
            }
            switch ((uint64_t)v9) {
            case 0:
                if ((uint8_t)sub_145430cf0(a2, 35) != 0) {
                    return *(float_u *)&g_14abbe174;
                }
                break;
            case 1: case 2: case 5: case 6: case 7: case 9: case 10:
                return *(float_u *)&g_14abbe174;
            case 3:
                return *(float_u *)&g_14abbe178;
            case 4:
                break;
            case 8:
                if ((uint8_t)sub_145430dc0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
                    if ((uint8_t)sub_145430cf0(a2, 23) != 0) {
                        return *(float_u *)&g_14abbe184;
                    }
                }
                if ((v6->f0x405_8 & 1) != 0) {
                    return *(float_u *)&g_14abbe188;
                }
                v10 = VCALL(a2, 66)(a2);
                return f32_max_x86(as_f32((uint32_t)v10) + *(float_u *)&g_14abbe114, *(float_u *)&g_14abbe18c);
            case 11:
                return *(float_u *)&g_14abbe180;
            case 12:
                return *(float_u *)&g_14abbe17c;
            default:
                __unreachable();
            }
            if ((uint8_t)sub_145430570(a2, 0xffffffff) != 0) {
                v11 = VCALL(a2, 66)(a2);
                return f32_max_x86(as_f32((uint32_t)v11), *(float_u *)&g_14abbe174);
            }
            v2 = *(uint32_u *)&g_14abbe174;
        } else {
            if ((uint8_t)sub_144fc6490(v6->f0x5c_32) != 0) {
                if ((uint8_t)sub_145430dc0(a1, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) != 0) {
                    if ((uint8_t)sub_145430cf0(a2, 23) != 0) {
                        return *(float_u *)&g_14abbe198;
                    }
                }
            }
            v2 = *(uint32_u *)&g_14abbe190;
        }
    }
    return as_f32(v2);
}
