#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc1080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

uint64_t class_14631d910::vf19(struct s_1402246e0_0 *a2)
{
    struct s_141fc1080_32 *v1;

    v1 = (struct s_141fc1080_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141fc1080_32 *)sub_144da6540(v1->f0x9c_32);
    if (v1 != NULL) {
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + 4328)));
        if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 41) == 1) {
            return sub_141aa9b10(a2, 0x99f7f78a);
        }
    }
    return (uint64_t)v1;
}
