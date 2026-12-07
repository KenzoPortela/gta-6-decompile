#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142067b90.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_142067b90(struct s_142067b90_0 *a1, struct s_142067b90_1 *a2)
{
    v256_t v1;

    if ((uint8_t)sub_140574d50(a1->f0x28_32) == 0) {
        if ((void *)a1 != a2) {
            sub_1450bc1b0(a1, a2->f0x8_64);
        }
        a1->f0x50_16 = a2->f0x50_16;
        v1 = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 16) = v1;
    }
    return;
}
