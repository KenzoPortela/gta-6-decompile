#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451ee0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"

void *sub_1451ee0e0(struct s_1451ee0e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x155_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = 352;
    } else {
        if (__builtin_expect(!!(v1 != 3), 1)) {
            return NULL;
        }
        v2 = 432;
    }
    return *(ptr_u *)((void *)a1 + v2);
}
