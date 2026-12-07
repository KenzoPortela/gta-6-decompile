#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"

void sub_14102e070(void *a1, float a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_20[32];

    *(uint64_u *)local_20 = 0xffffffff00000000;
    *(uint32_u *)&local_20[8] = 0x3f800000;
    *(uint32_u *)&local_20[16] = 0x3e800000;
    *(uint64_u *)&local_20[20] = 0;
    *(uint32_u *)&local_20[28] = 0;
    *(float_u *)&local_20[12] = a2;
    *(uint8_t *)&local_20[27] = a3;
    *(uint8_t *)&local_20[29] = a4;
    sub_14102e0c0(a1, local_20);
    return;
}
