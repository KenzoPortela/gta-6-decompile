#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f10.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"

int8_t sub_1451f1f10(struct s_1451f2080_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1451f1f70_0 *v1;

    v1 = (struct s_1451f1f70_0 *)sub_1451f1f40(a3, a4, a1, a2);
    return sub_1451f1f70(v1);
}

void *sub_1451f1f40(uint64_t a1, void *a2, struct s_1451f2080_0 *a3, void *a4)
{
    if (a1 == 0x7fffffff7fffffff) {
        return a2;
    }
    return sub_1451f1f90(a3, a4, a1);
}

int8_t sub_1451f1f70(struct s_1451f1f70_0 *a1)
{
    if (a1 == NULL) {
        return 1;
    }
    return (a1->f0x99_8 & 8) >> 3;
}
