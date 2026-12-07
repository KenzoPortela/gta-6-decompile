#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430c00c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_1430c00c0(struct s_1430c00c0_0 *a1, struct s_1430c00c0_1 *a2)
{
    struct s_1430c00c0_1 *v1;

    v1 = (struct s_1430c00c0_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (!(a2->f0x28_f32 > v1->f0x28_f32)) {
            return 0;
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}
