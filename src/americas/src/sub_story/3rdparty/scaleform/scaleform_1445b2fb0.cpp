#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2fb0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

void *class_146637640::vf64(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)this->f0x90_64;
    VCALL(v1, 8)(v1, &local_28, 0.0);
    v2 = *(uint128_t *)a3;
    v3 = local_28;
    local_48 = *(uint128_t *)(((char *)(a3)) + 16);
    local_38 = v2;
    local_58 = v3;
    sub_145183200(&local_38, &local_48, a2, &local_58);
    return a2;
}
