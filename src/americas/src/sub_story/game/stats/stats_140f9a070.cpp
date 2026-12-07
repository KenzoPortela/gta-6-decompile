#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f9a070.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t class_14641c9f0::vf3(struct s_140f9a070_1 *a2)
{
    struct s_140f9a070_32 *v1;

    if (__builtin_expect(!!(a2->f0x1c_f32 > this->f0x40_f32), 0)) {
        v1 = (struct s_140f9a070_32 *)a2->f0x10_64;
        if (v1 == NULL || (v1->f0xc_32 & 0x1000004) == 0) {
            return 1;
        }
    }
    return 0;
}
