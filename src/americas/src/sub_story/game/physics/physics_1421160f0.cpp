#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421160f0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void *class_14667ad00::vf20(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = ((char *)((void *)this)) + 352;
    } else {
        v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784) + 336);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}
