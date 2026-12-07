#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/game/system/system_1414a6630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

struct class_14658db40 *class_14658db40::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146597c00 *)((struct class_146597c00 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_144041ba0(struct s_144041ba0_0 *a1)
{
    struct s_144041ba0_32 *v1;

    v1 = (struct s_144041ba0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x10_64;
}

void *sub_144041bc0(struct s_144041bc0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x34_64;
    return a2;
}

int8_t class_14658db40::vf3()
{
    struct s_1414a6630_2 *v1;
    uint32_t v2;
    uint8_t local_46[14];
    uint128_t local_38;

    sub_14501f4a0(((struct s_1403441f0_0 *)(local_46)), 20, (uint16_t)this->f0x34_32, (uint16_t)this->f0x38_32, 1, 0, 255, 1, 1);
    local_38 = 0;
    v1 = (struct s_1414a6630_2 *)sub_145707ad0(0, ((struct s_14047c8a0_0 *)(this->f0x48_64)), ((struct s_140164db0_1 *)(local_46)), ((uint64_t)(&local_38)), 1, 0, 0, 0);
    this->f0x48_64 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = 2;
    }
    this->f0x30_32 = v2;
    return v1 != NULL;
}

void class_146597c00::ctor()
{
    struct s_144041c80_32 *v1, *v6;
    struct s_1413a80d0_0 *v2;
    struct class_146197d60 *v3;
    void *v4, *v7;
    struct s_14503e5c0_0 *v5;
    uint64_t local_a0;

    this->vt = ((struct class_146597c00_vtbl *)((void *)&g_14658db40));
    v1 = (struct s_144041c80_32 *)this->f0x28_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1413a80d0_0 *)v1->f0x10_64;
    }
    sub_144041d40(((struct s_144041d40_0 *)(&local_a0)), this);
    sub_1413a80d0(v2, &local_a0);
    v3 = (struct class_146197d60 *)this->f0x48_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    this->f0x48_64 = 0;
    v4 = (void *)local_a0;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
    }
    this->vt = ((struct class_146597c00_vtbl *)((void *)&g_146597c00));
    v5 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v6 = (struct s_144041c80_32 *)this->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(v6);
    }
    v7 = (void *)this->f0x20_64;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    return;
}

struct s_144041d40_0 *sub_144041d40(struct s_144041d40_0 *a1, struct class_146597c00 *a2)
{
    void *v1, *v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (a2 == NULL) {
        return a1;
    }
    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        v2 = (void *)a1->f0x0_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2);
        }
    }
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 1;
    a1->f0x10_64 = *(uint64_u *)(a2->f0x48_64 + 8);
    a1->f0x38_64 = 0;
    a1->f0x60_64 = 0;
    return a1;
}
