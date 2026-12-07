#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d225d0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"

void sub_145d225d0(struct class_146399310 *a1)
{
    *(uint8_t *)&g_14a1e8942 = (uint8_t)sub_140f4a5c0(a1->f0x2a78_32);
    *(uint8_t *)&g_14a1e8943 = ~a1->f0xaca8_8 & 1;
    return;
}
