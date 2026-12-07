#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb64c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"

void *class_1463536a0::vf12(void *a2)
{
    struct s_142cb64c0_32 *v1;
    void *v2;

    v1 = (struct s_142cb64c0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 480);
    } else {
        v2 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            VCALL(v2, 4)(v2);
            return a2;
        }
        *(uint128_t *)a2 = 0;
    }
    return a2;
}
