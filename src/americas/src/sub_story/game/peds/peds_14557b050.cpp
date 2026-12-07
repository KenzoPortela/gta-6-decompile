#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557b050.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_14555f510.h"

void *class_14646fe50::vf50(void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)this->f0xe8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v2 = (uint64_t)&local_18;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)v1 + 400);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_14555f510), 0)) {
            ((fn_t)v3)(v1);
            return a2;
        }
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        v2 = (uint64_t)&local_28;
    }
    sub_144dc3790(((void *)(v2)), a2);
    return a2;
}
