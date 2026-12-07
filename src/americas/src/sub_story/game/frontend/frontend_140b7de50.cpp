#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7de50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct class_1462a8ca0 *class_1462a8ca0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a7;
    v2 = a8;
    v3 = a10;
    v4 = a6;
    v5 = a9;
    local_38 = *(uint128_t *)a5;
    local_48 = *(uint128_t *)a4;
    ((struct class_1462a87e0 *)((struct class_1462a87e0 *)this))->ctor_2(a2, a3, &local_48, ((uint64_t)(&local_38)), v4, v1, v2, v3);
    this->vt = ((struct class_1462a8ca0_vtbl *)((void *)&g_1462a8ca0));
    this->f0x110_32 = 0x1ffff;
    this->f0x118_64 = 0xffffffff00000000;
    this->f0x121_8 = 0;
    this->f0x124_32 = 0xbf800000;
    this->f0x128_8 = v5;
    this->f0x10_32 = 260;
    this->f0x120_8 = (uint8_t)sub_140b7df40(a3, a2);
    return this;
}

int32_t sub_140b7df40(struct s_140b7df40_0 *a1, struct s_140b7df40_1 *a2)
{
    uint64_t rbx;
    struct s_140b7df40_0 *v1;
    uint8_t v2;
    struct s_140b7df40_33 *v3;
    struct s_144f02e30_0 *v4;
    uint32_t v5;
    struct s_140b7df40_32 *v6;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = a1->f0x30_8;
        rbx = (rbx & 0xffffffffffffff00) | v2;
        if (v2 == 2) {
            v1 = (struct s_140b7df40_0 *)sub_144eb3750(a1->f0x9c_32);
            if (v1 != NULL) goto L_b6;
        }
        v1 = v2 == 3 ? a1 : NULL;
    }
    if (a2 != NULL && v1 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 255;
        if (a2->f0x30_8 != 3) {
            return rbx;
        }
        v3 = (struct s_140b7df40_33 *)sub_144da6540(a2->f0x9c_32);
        if (v3 == NULL) {
            return rbx;
        }
        v1 = (struct s_140b7df40_0 *)sub_140acaf90(((struct s_14003d350_38 *)(v3->f0x3f0_64)));
    }
    if (v1 == NULL) {
        return (rbx & 0xffffffffffffff00) | 255;
    }
L_b6:
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    v5 = (rbx & 0xffffffffffffff00) | 255;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_140b7df40_32 *)sub_144f02e30(v4, 0);
    if (v6 == NULL) {
        return v5;
    }
    return (rbx & 0xffffffffffffff00) | v6->f0x12e0_8;
}

struct class_1462a87e0 *class_1462a87e0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9)
{
    void *v1;
    uint8_t v2, v4, v5, v7, v11;
    uint32_t v3, v6, v9, v10, v13;
    struct s_140b7dff0_32 *v8;
    struct s_140b7dff0_33 *v12;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_1462a87e0_vtbl *)((void *)&g_1462a87e0));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0xb8_32 = v6;
    this->f0xbc_32 = 0x1ffff;
    if (a3 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = a3->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)a3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v10;
    *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 208) = *(uint128_t *)v1;
    this->f0xe0_32 = 0;
    this->f0xe4_32 = v3;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 232)), 0);
    this->f0xf8_32 = 0x4cbebc20;
    this->f0xfc_8 = v2;
    this->f0xfd_8 = 1;
    this->f0xfe_8 = v4;
    this->f0xff_8 = v5;
    this->f0x100_8 = 0;
    this->f0x10_32 = 165;
    return this;
}
