#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_14302d7c0(struct s_14302d7c0_0 *a1)
{
    struct s_1440b93f0_0 *v1;

    v1 = (struct s_1440b93f0_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1440b93f0)(v1, a1->f0x0_32);
}
