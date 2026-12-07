#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6870.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"

void *class_14649aa90__vf150(uint64_t a1, void *a2)
{
    struct s_1436c6870_32 *v1;

    v1 = *(ptr_u *)&g_14ab769a0;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0x3f5809a5;
    } else {
        sub_142dfd250(v1->f0x294_32, a2);
    }
    return a2;
}
