#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_141bae830(struct class_1465a8b10 *a1, struct s_141bae830_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(a1, a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        return sub_144eb34d0(a2->f0x9c_32);
    }
    return v1;
}
