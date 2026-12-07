#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1425591e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_140b08940_0 *sub_1425591e0(struct s_1425591e0_0 *a1)
{
    struct s_140b08940_0 *v1;

    v1 = (struct s_140b08940_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_140b08940(v1, 1, 0);
}
