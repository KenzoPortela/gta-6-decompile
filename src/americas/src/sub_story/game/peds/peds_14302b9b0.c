#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302b9b0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

struct s_14302b9b0_16 *sub_14302b9b0(struct s_14302b9b0_0 *a1)
{
    struct s_14302b9b0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14302b9b0_16 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x0_32;
        if (v1->f0xac0_32 != v2) {
            v1->f0xac0_32 = v2;
        }
    }
    return v1;
}
