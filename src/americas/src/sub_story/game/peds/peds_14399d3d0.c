#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d3d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/system/system_142dcce40.h"

void sub_14399d3d0(struct s_14399d3d0_0 *a1)
{
    struct s_14399d3d0_33 *v1;

    v1 = (struct s_14399d3d0_33 *)sub_141169b70(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142dcce40(v1->f0x8_64, (uint8_t)v1->f0x18_32, a1->f0x8_64); return;
}
