#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c53590.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/audio/audio_141e754c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c53590(uint32_t a1)
{
    struct s_145c53590_32 *v1;

    if (a1 != 32) {
        return;
    }
    v1 = (struct s_145c53590_32 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    *(ptr_u *)&g_149276cf0 = v1;
    sub_141e754c0(); return;
}
