#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb040.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void *class_146637080::vf95(void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)this->vt->vf122(this);
    if (v1 == NULL) {
        sub_14538eaf0(((struct s_140185980_3 *)(&local_58)));
        this->vt->vf63(this, a2, &local_58);
    } else {
        v2 = VCALL(v1, 3)(v1);
        v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)(v2 + 16);
        VCALL(v1, 95)(v1, &local_58);
        v5 = local_58;
        local_78 = v4;
        local_68 = v3;
        local_88 = v5;
        sub_145183200(&local_68, &local_78, a2, &local_88);
    }
    return a2;
}
