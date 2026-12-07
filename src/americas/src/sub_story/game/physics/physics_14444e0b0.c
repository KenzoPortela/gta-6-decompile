#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14444e0b0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad5df0.h"
#include "americas/src/sub_story/game/system/system_14390b4a0.h"

void sub_14444e0b0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14a95df10 == 0), 1)) {
        *(uint8_t *)&g_14a95df10 = 1;
        *(uint32_u *)&g_14a95df14 = 8;
        *(uint32_u *)&g_149fd6aa8 = 8;
    }
    return;
}
