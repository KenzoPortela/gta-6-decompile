#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b86980.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_1437f4b70.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_142b86980(struct s_142b86980_0 *a1)
{
    struct s_1437fd370_0 *v1;

    v1 = (struct s_1437fd370_0 *)sub_145049640(*(uint32_u *)(a1->f0x30_64 + 156));
    if (v1 != NULL) {
        sub_1437fd370(v1, a1->f0x0_32, a1->f0x8_64, (void *)a1 + 16, a1->f0x28_32);
    }
    return;
}
