#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdbf00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"

void sub_144cdbf00(struct s_144cdbf00_0 *a1, struct s_144cdbf00_1 *a2, uint32_t a3)
{
    struct s_144cdbf00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbf00_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140b21d90(v1->f0x5d8_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}
