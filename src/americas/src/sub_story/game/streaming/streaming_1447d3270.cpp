#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1447d3270.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/text/text_14189c650.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667baa0::vf23(struct s_1402bc310_32 *a2)
{
    uint8_t v1;
    uint128_t v2, v3;
    void *v4, *v5;
    uint64_t v6, v7;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1428ca730(a2, ((void *)("v0:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 112, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v1:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 128, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v2:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 144, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v3:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 160, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v4:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 176, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v5:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 192, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v6:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 208, 1);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("v7:")), 1) != 0) {
        VCALL(a2, 10)(a2, ((char *)((void *)this)) + 224, 1);
    }
    v1 = (uint8_t)sub_1428ca730(a2, ((void *)("margin:")), 1);
    if (v1 == 0) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        if (v_fcmp_ole32x4(0, v3) == 0) {
            this->f0x2c_32 = 0x3d23d70a;
        } else {
            v4 = ((char *)((void *)this)) + 32;
            *(uint128_t *)v4 = v_shuffle32x4(v3, *(uint128_u *)v4, 4, 5, 6, 3);
        }
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) == 0) {
        v5 = ((char *)((void *)this)) + 64;
        *(uint128_t *)v5 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 128), *(uint128_u *)(((char *)((void *)this)) + 112)), *(uint128_u *)(((char *)((void *)this)) + 144)), *(uint128_u *)(((char *)((void *)this)) + 160)), *(uint128_u *)(((char *)((void *)this)) + 176)), *(uint128_u *)(((char *)((void *)this)) + 192)), *(uint128_u *)(((char *)((void *)this)) + 208)), *(uint128_u *)(((char *)((void *)this)) + 224)), u128(0x3e0000003e000000, 0x3e0000003e000000)), *(uint128_u *)v5, 0, 1, 2, 7);
    } else {
        VCALL(a2, 10)(a2, &local_38, 1);
        local_48 = local_38;
        this->vt->vf4(this, &local_48);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) == 0) {
        v6 = (uint64_t)this + 64;
    } else {
        VCALL(a2, 10)(a2, local_58, 1);
        v6 = (uint64_t)local_58;
    }
    local_68 = *(uint128_t *)v6;
    sub_144ee47b0(this, &local_68);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   == 1) {
            v7 = sub_1447c2870(a2);
            this->f0x5c_32 = (uint32_t)(v7 >> 32);
            this->f0x4c_32 = v7;
        }
    }
    if (v1 == 0) {
        sub_14189c760(((struct class_14667af70 *)(this)));
    }
    this->vt->vf24(this);
    return 1;
}
