#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e790.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/audio/audio_141157e90.h"

void sub_143d3e790(struct s_143d3e790_0 *a1)
{
    struct s_14019bd30_0 *v1;

    if ((a1->f0x8_8 & 1) == 0) {
        v1 = (struct s_14019bd30_0 *)a1->f0x80_64;
        if (sub_14019bd30(v1) != 0) {
            sub_140637e40(v1);
            sub_141157e90(a1->f0x8_64); return;
        }
    }
    return;
}
