#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420931e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_1420931e0(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_28[28];

    v1 = class_1462e6510__vf70((struct class_1462e6510 *)(a1 & 0xfffffffffffffff0), local_28);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_28[24] - *(float_u *)&local_28[8] >= 1.9f);
}
