#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420763d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1451f9070.h"

float sub_1420763d0(uint8_t a1, struct s_1451f9070_0 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint128_t v4;

    v1 = (a1 >> 3) & 7;
    if (v1 != 0) {
        v2 = (uint32_t)v1 - 2;
        if (v2 > 3) {
            return 0.0f;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = 0x43c80000;
            break;
        case 1:
            v3 = 0x461c4000;
            break;
        case 2:
            v3 = 0x471c4000;
            break;
        case 3:
            v3 = 0x47afc800;
            break;
        default:
            __unreachable();
        }
    } else {
        v4 = sub_1451f9070(a2);
        v3 = as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v4));
    }
    return as_f32(v3);
}
