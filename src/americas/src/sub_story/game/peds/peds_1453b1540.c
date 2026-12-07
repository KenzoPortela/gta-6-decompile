#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b1540.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void *sub_1453b1540(struct s_1453b1540_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1450bb7f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (__builtin_expect(!!((a1->f0x154_8 & 1) == 0), 0)) {
            v1 = NULL;
        } else {
            v1 = (void *)a1->f0x48_64;
        }
    }
    return v1;
}
