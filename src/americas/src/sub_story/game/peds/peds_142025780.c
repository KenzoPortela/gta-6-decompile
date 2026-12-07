#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142025780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_140986280.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/task/ai_14346a870.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_142025780(struct s_142025780_0 *a1, struct s_142025780_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x1e4_8 == 1) {
        a1->f0x1e4_8 = 0;
        v1 = sub_144d9f7c0(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = (void *)(v1 + 8144);
            sub_140bd3520(v2);
            sub_140986280(v2, sub_14346a870, (void *)a1 + 520);
        }
        *(uint128_u *)((void *)a1 + 520) = 0;
    }
    return;
}
