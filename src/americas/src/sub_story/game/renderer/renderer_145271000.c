#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145271000.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/audio/audio_14043b760.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

uint64_t sub_145271000(struct s_145271000_0 *a1, uint64_t a2, uint8_t a3, void *a4)
{
    int32_t v1;
    uint64_t v2;
    struct s_145271000_32 *v3;
    uint8_t v4;

    v1 = (uint32_t)a3 - 1;
    if (__builtin_expect(!!(v1 > 22), 1)) {
        return   a2;
    }
    switch ((uint64_t)v1) {
    case 0: case 16:
        v2 = *(uint8_t *)a4;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14:
        return   a2;
    case 15:
        v2 = *(int8_t *)a4;
        break;
    case 17:
        v2 = *(int16_u *)a4;
        break;
    case 18:
        v2 = *(uint16_u *)a4;
        break;
    case 19:
        v2 = *(int32_u *)a4;
        break;
    case 20:
        v2 = *(uint32_u *)a4;
        break;
    case 21: case 22:
        v2 = *(uint64_u *)a4;
        break;
    default:
        __unreachable();
    }
    v3 = (struct s_145271000_32 *)a1->f0x8_64;
    v4 = v3->f0x1c_8;
    if (v4 > 32) {
        return   a2;
    }
    a2 = a2 + v3->f0x10_64;
    switch ((uint64_t)v4) {
    case 0:
        return ((uint64_t (*)(FD_ANYARGS))sub_145105cf0)(a2, v2 != 0);
    case 1:
        return ((uint64_t (*)(FD_ANYARGS))sub_14043b750)(a2, v2);
    case 2:
        return ((uint64_t (*)(FD_ANYARGS))sub_145105cf0)(a2, v2);
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_14043b760)(a2, v2);
    case 4:
        return ((uint64_t (*)(FD_ANYARGS))sub_14043b760)(a2, v2);
    case 5:
        return ((uint64_t (*)(FD_ANYARGS))sub_144deca10)(a2, v2);
    case 6:
        return ((uint64_t (*)(FD_ANYARGS))sub_144deca10)(a2, v2);
    case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        break;
    case 28: case 31:
        return ((uint64_t (*)(FD_ANYARGS))sub_1400f2130)(a2, v2);
    case 29: case 32:
        return ((uint64_t (*)(FD_ANYARGS))sub_1400f2130)(a2, v2);
    default:
        __unreachable();
    }
    return   a2;
}
