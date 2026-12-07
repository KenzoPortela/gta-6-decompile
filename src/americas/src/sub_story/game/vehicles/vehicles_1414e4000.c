#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414e4000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_140d65b60.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

float sub_1414e4000(struct s_1414e4000_0 *a1, struct s_1414e4000_1 *a2, uint32_t a3)
{
    struct s_1414e4000_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;
    struct s_1414e4000_33 *v6;
    struct s_1414e4000_34 *v7;
    float v8;

    v1 = (struct s_1414e4000_32 *)a1->f0x20_64;
    v2 = v1->f0x5c_32;
    if ((uint8_t)sub_144fc6490(v2) != 0) {
        return *(float_u *)&g_149e41e08;
    }
    if ((uint8_t)sub_144fc64b0(v2) != 0) {
        return *(float_u *)&g_149e41e08;
    }
    v3 = a1->f0xfa_8;
    if ((uint8_t)((uint64_t)v3 - 9) < 3) {
        v4 = sub_144e24560(v1, v3);
        if (a3 != -1 && (uint8_t)v4 != 0) {
            if (sub_140565290(a1->f0x9c_32, a3) != 0) {
                return *(float_u *)&g_149e41e04;
            }
        }
        if ((uint8_t)sub_144dc0540(a2, 0) == 0) {
            return *(float_u *)&g_149e41e0c;
        }
    } else {
        if ((uint8_t)sub_145430cf0(a1, 35) != 0) {
            return *(float_u *)&g_149e41e18;
        }
        v5 = a1->f0x9c_32;
        if ((uint8_t)sub_140d65f10(v5) != 0) {
            return *(float_u *)&g_149e41e1c;
        }
        if (v3 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
                return *(float_u *)&g_149e41e10;
            }
        }
        if ((uint8_t)sub_1401781c0(v1->f0x40c_32) != 0) {
            return *(float_u *)&g_149e41e14;
        }
        if ((uint8_t)sub_140d65f20(v5, 95) != 0) {
            return *(float_u *)&g_149e41e20;
        }
        v6 = (struct s_1414e4000_33 *)sub_144da6540(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1414e4000_34 *)v6->f0x10a0_64;
            if (v7 != NULL && (v7->f0x14_8 & 0x10) != 0) {
                v8 = *(float_u *)&g_149e41e04;
                return v8 + v8;
            }
        }
    }
    return *(float_u *)&g_149e41e04;
}
