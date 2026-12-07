#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d32cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142d31ab0.h"
#include "americas/src/sub_story/game/task/ai_142d32940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void class_146374db0::vf10(struct s_140001440_32 *a2)
{
    struct s_142d32cf0_32 *v1;
    struct s_142d32cf0_33 *v2;
    uint64_t v3;

    v1 = (struct s_142d32cf0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d32cf0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)(((char *)((void *)v2)) + 48) = 0;
    if (this->f0x28_8 == 1) {
        v3 = v2->f0xf0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0xf0_64 = 0;
        v2->f0xf8_32 = 0;
    }
    return;
}
