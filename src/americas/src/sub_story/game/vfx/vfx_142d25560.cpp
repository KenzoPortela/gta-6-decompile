#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142d25560.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d24b70.h"

void *class_14636cda0::vf5(void *a2)
{
    void *v1;

    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 32)));
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        VCALL(v1, 15)(v1, a2);
    }
    return a2;
}
