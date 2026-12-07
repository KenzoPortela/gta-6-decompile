#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414e4280.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016cf50.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/audio/audio_144348e90.h"
#include "americas/src/sub_story/game/audio/audio_144349130.h"

void sub_1414e4280(struct s_1440ab850_0 *a1, uint8_t a2, uint8_t a3)
{
    sub_1414e42a0(a1, ((uint32_t)a3 << 4) | a2); return;
}

void sub_1414e42a0(struct s_1440ab850_0 *a1, uint32_t a2)
{
    uint32_t local_28;
    uint32_t local_24;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_144349130;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    local_24 = a2;
    local_28 = a2;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14016cf50(a1, 0x23fe82e7, &local_28, sub_144348e90, local_20, 0xff06455f, 0xff06455f);
    return;
}
