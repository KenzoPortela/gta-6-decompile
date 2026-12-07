#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e8bcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"

void sub_142e8bcd0(struct s_142e8bcd0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142e8bcd0_32 *v2;
    struct s_142e8bcd0_33 *v3;

    if (a1->f0xb4_32 > a2) {
        v1 = a1->f0xb8_64 + ((uint64_t)a2 << 4);
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (struct s_142e8bcd0_33 *)v2->f0x8_64;
            a1->f0xac_16 = v3->f0xf8_16;
            *(uint64_u *)v1 = 0;
            *(uint32_u *)(v1 + 8) = 0;
            sub_141aadb90(v3); return;
        }
    }
    return;
}
