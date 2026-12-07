#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193c430.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/system/system_14154db60.h"

int8_t class_146501820::vf1(struct s_140003fc0_0 *a2)
{
    return ((struct class_1467165d0 *)((struct class_1467165d0 *)((uint64_t)this + 8)))->vf1(a2);
}

int8_t class_1467165d0::vf1(struct s_140003fc0_0 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 3)(v1, 1);
        if (v2 != NULL) {
            v3 = strlen(v2);
            if ((uint32_t)v3 <= 4095) {
                local_1c = v3;
                sub_14154db60(a2, &local_1c, 4);
                sub_14154db60(a2, v2, (uint32_t)v3);
                return 1;
            }
        }
    }
    return 0;
}
