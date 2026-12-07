#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cdc80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/physics/physics_14101e710.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667b440::vf23(struct s_1402bc310_32 *a2)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_1428ca730(a2, ((void *)("margin:")), 1) == 0) {
        v1 = 0;
    } else {
        local_4c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        sub_1447caa40(&local_4c, 0.0f);
        v1 = local_4c;
    }
    v2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v2) == 0) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v3 = ((char *)((void *)this)) + 32;
        *(uint128_t *)v3 = v_shuffle32x4(v2, *(uint128_u *)v3, 4, 5, 6, 3);
    }
    sub_1428ca690(a2);
    local_50 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_50, 0.0f);
    sub_14101e710(this, local_50);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_48, 1);
        local_28 = local_48;
        this->vt->vf4(this, &local_28);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v4 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, &local_48, 1);
        v4 = (uint64_t)&local_48;
    }
    local_38 = *(uint128_t *)v4;
    sub_144ee47b0(this, &local_38);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   >= 1) {
            v5 = sub_1447c2870(a2);
            this->vt->vf12(this, v5, 0xffffffff);
        }
    }
    return 1;
}
