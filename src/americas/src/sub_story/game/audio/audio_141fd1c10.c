#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"

int8_t sub_141fd1c10(struct s_141fd1c10_0 *a1, uint32_t a2)
{
    struct s_141fd1c10_32 *v1;
    struct s_141fd1c10_33 *v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = (struct s_141fd1c10_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_141fd1c10_33 *)sub_144e71260(v1->f0x1ea8_32, v1->f0x1eb0_64);
            if (v2 != NULL) {
                return v2->f0xdc_32 == 0x579ffac8;
            }
        }
    }
    return 0;
}
