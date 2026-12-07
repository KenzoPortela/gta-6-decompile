#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141fd35f0.h"
#include "americas/src/sub_story/game/task/ai_142ce6ea0.h"
#include "americas/src/sub_story/game/peds/peds_143c8d6f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

struct s_141fd35f0_33 *class_14635a190::vf19(struct s_145d09830_1 *a2)
{
    struct s_145d09830_32 *v1;
    struct s_145d09830_33 *v2;
    void *v3;
    uint32_t v4;
    struct s_145d09830_16 *v5;
    uint8_t local_21;

    v1 = (struct s_145d09830_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v2 = (struct s_145d09830_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = (void *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v2->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) != 0) {
                sub_1453aaed0(&local_21, v4);
                sub_143c8d6f0(v3, local_21);
            }
        }
    }
    v5 = (struct s_145d09830_16 *)a2->f0x108_64;
    if (v5 != NULL) {
        v5->f0x12da_8 = v5->f0x12da_8 & 0xef;
    }
    return v5;
}
