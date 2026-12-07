#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d09790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_142ce6d50.h"
#include "americas/src/sub_story/game/peds/peds_143c8d750.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

struct s_140333d30_34 *class_14635a2f0::vf19(struct s_145d09790_1 *a2)
{
    struct s_145d09790_32 *v1;
    struct s_145d09790_33 *v2;
    void *v3;
    uint32_t v4;
    struct s_145d09790_16 *v5;
    uint8_t local_21;

    v1 = (struct s_145d09790_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    v2 = (struct s_145d09790_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = (void *)sub_144f3aef0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = v2->f0x9c_32;
            if ((uint8_t)sub_144e52860(v4) != 0) {
                sub_1453aaed0(&local_21, v4);
                sub_143c8d750(v3, local_21);
            }
        }
    }
    v5 = (struct s_145d09790_16 *)a2->f0x108_64;
    if (v5 != NULL) {
        v5->f0x12d9_8 = v5->f0x12d9_8 & 0x7f;
    }
    return v5;
}
