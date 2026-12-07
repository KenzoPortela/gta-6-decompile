#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"

int32_t sub_140bed810(uint32_t a1)
{
    int32_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 293;
    }
    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 >= 14), 1)) {
        return 165;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 180;
    case 1: case 3: case 5: case 6: case 11: case 12:
        break;
    case 2:
        return 269;
    case 4:
        return 178;
    case 7:
        return sub_142232e90();
    case 8:
        return 277;
    case 9: case 10:
        return 278;
    case 13:
        return 300;
    default:
        __unreachable();
    }
    return 165;
}
