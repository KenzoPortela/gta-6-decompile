#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238f880.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"

uint64_t sub_14238f880(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_14238f880_32 *v1;
    uint32_t v2;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_14238f880_32 *)sub_1409a68c0(a1, a2, a4);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        *(uint32_u *)a3 = v2;
        v1 = (struct s_14238f880_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
