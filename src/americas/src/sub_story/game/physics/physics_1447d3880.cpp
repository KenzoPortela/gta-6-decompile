#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d3880.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/peds/peds_14143acd0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"

void sub_1447d3880(struct class_14667bc70 *a1, float a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v8;
    float v7;

    v1 = ((char *)((void *)a1)) + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1->f0x70_64;
    v4 = a1->f0x7c_64;
    v5 = (uint128_t)as_u32(a2);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v6) == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
        v7 = 0.04f;
    } else {
        *(uint128_t *)v1 = v_shuffle32x4(v2, v6, 0, 1, 2, 7);
        v7 = a2;
    }
    v8 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) - v7);
    a1->f0x70_64 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v4, v3);
    return;
}

int8_t class_14667bc70::vf23(struct s_1402bc310_32 *a2)
{
    uint64_t v1;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1428ca690(a2);
    local_6c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1428ca690(a2);
    local_70 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1428ca690(a2);
    local_74 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_70, 0.0f);
    sub_1447caa40(&local_74, 0.0f);
    sub_1447caa40(&local_6c, 0.0f);
    ((struct class_14667af70 *)(this))->sub_14143acd0(local_70, local_74, local_6c);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("margin:")), 1) != 0) {
        sub_1447d3880(this, VCALL(a2, 8)(a2, 1));
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_38, 1);
        local_48 = local_38;
        this->vt->vf4(this, &local_48);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_58, 1);
        local_68 = local_58;
        sub_144ee47b0(this, &local_68);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 1) {
            v1 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v1 >> 32);
            this->f0x4c_32 = v1;
        }
    }
    return 1;
}
