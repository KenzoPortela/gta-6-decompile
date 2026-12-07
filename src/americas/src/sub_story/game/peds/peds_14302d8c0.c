#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d8c0.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_14302d8c0_16 *sub_14302d8c0(struct s_14302d8c0_0 *a1)
{
    struct s_14302d8c0_16 *v1;

    v1 = (struct s_14302d8c0_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v1->f0xaf4_32 = a1->f0x0_32;
    }
    return v1;
}
