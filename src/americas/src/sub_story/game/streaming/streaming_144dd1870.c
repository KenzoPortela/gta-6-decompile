#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1870.h"
#include "americas/src/sub_story/game/scene/scene_140013640.h"
#include "americas/src/sub_story/game/audio/audio_140013670.h"
#include "americas/src/sub_story/game/audio/audio_140194a20.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1960.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1980.h"

int32_t sub_144dd1870(struct s_144dd1870_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144dd1900((void *)a1 + 4, 1, a1->f0x0_32);
    v2 = a1->f0x4_8;
    if (v2 == 12) {
        return sub_140013640(a1->f0x8_32, (uint32_t)v1);
    }
    v3 = (uint32_t)v2 - 1;
    if (v3 > 21) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        return sub_144dd1960(a1->f0x8_32, (uint32_t)v1);
    case 1:
        return sub_144dd1980(a1->f0x8_32, (uint32_t)v1);
    case 2:
        return sub_140013670(a1->f0x8_8, (uint32_t)v1);
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 19: case 20:
        break;
    case 18:
        return sub_140013640(a1->f0x8_32, (uint32_t)v1);
    case 21:
        return v1;
    default:
        __unreachable();
    }
    return 0;
}
