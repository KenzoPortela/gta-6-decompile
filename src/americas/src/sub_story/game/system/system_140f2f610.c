#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2f610.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140f2f5e0.h"

void sub_140f2f610(struct s_140f2f610_0 *a1)
{
    if (a1->f0x9d4_32 == 0) {
        a1->f0x67f8_f32 = a1->f0x67f8_f32 + *(float_u *)&g_14abbef4c;
        return;
    }
    a1->f0x67f8_32 = 0;
    return;
}
