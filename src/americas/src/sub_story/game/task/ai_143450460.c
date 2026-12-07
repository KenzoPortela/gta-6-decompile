#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143450460.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"

void sub_143450460(struct class_146409f00 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (v2 == 0) {
        VCALL(v1, 11)(v1, v2);
        a1->f0x527_8 = 1;
    }
    return;
}
