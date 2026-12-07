#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdbe80.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"

void sub_144cdbe80(struct s_144cdbe80_0 *a1, struct s_144cdbe80_1 *a2, uint32_t a3)
{
    struct s_144cdbe80_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbe80_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14013d470(v1->f0xa00_32);
    sub_14076f850(a1->f0x10_64, a3, (uint32_t)v2); return;
}
