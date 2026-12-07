#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146500.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_143146500(struct s_143146500_0 *a1, void *a2)
{
    struct s_143146500_32 *v1;
    uint32_t v2, v3;
    struct s_143146500_33 *v4;
    uint64_t local_28;

    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, &local_28, a1->f0x9a8_32, 1, 0, 0, 0);
    v1 = (struct s_143146500_32 *)local_28;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_1450fceb0(v1, a1->f0x460_32);
        if ((int32_t)v3 < 0) {
            v2 = 0;
        } else {
            v4 = (struct s_143146500_33 *)v1->f0x8_64;
            if (v3 >= v4->f0x10_16) {
                v2 = 0;
            } else {
                v2 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)v3 << 2));
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}
