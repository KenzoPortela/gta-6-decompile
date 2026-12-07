#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_140acb060.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

int32_t sub_140acb400(struct s_140acb400_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140acb400_32 *v3;
    struct s_140acb400_33 *v4;

    v1 = a1->f0x254_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    if ((uint32_t)sub_144dc06c0(a1->f0x250_32) > v1) {
        VCALL(a1, 141)(a1);
        v3 = (struct s_140acb400_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            return v2;
        }
        v4 = (struct s_140acb400_33 *)sub_144da0df0(v3->f0x9c_32);
        if ((v4->f0x28_8 & 0x10) != 0) {
            sub_140271460(v4, 1);
        }
        if ((a1->f0x258_8 & 0x10) != 0) {
            sub_1456b8b70(sub_144fe39f0(v3->f0x9c_32), 1);
        }
    } else {
        v2 = 0;
    }
    return v2;
}
