#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426e6b70.h"
#include "americas/src/sub_story/game/scene/scene_1412cb0f0.h"

int32_t class_14620dfe0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 1;
    } else if (a3 > 432) {
        v1 = 2;
    } else {
        memcpy(a2, ((char *)((void *)this)) + 40, a3);
        v1 = 0;
    }
    return v1;
}
