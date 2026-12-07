#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1451f9050.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1451f9070.h"

float sub_1451f9050(struct s_1451f9050_0 *a1)
{
    if (a1->f0x30_8 != 2) {
        return sub_1451f9070(a1);
    }
    return f32_min_x86((float)(int32_t)(uint32_t)a1->f0x88_16, *(float_u *)&g_14ab49314);
}
