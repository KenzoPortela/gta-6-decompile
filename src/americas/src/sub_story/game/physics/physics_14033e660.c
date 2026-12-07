#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14033e660.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"

float sub_14033e660(struct s_14033e660_0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c4_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (void *)a1->f0x1c8_64;
            v4 = (uint64_t)v2 * 656;
            v1 = 0;
            v5 = 0;
            do {
                v1 = as_u32(f32_max_x86(as_f32(v1), *(float_u *)(v3 + v5 + 324)));
                v5 = v5 + 656;
            } while (v4 != v5);
        }
    }
    return as_f32(v1);
}
