#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c650.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_141bbef70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void class_14663fa38::sub_145f1c650(void *a2)
{
    struct s_14503e5b0_0 *v1, *v2, *v3;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14503e5b0(v1);
    }
    v2 = (struct s_14503e5b0_0 *)this->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14503e5c0(v2);
    }
    v3 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    this->f0x50_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5c0(v3); return;
    }
    return;
}
