#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_142e7ffb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463934e0 *class_1463934e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_1463934e0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x462d928c);
}

void *class_1463934e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x462d928c;
    return a2;
}

uint64_t class_1463934e0::vf4(struct s_140a49120_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x30_32;
    if (v1 == 2) {
        v2 = (void *)sub_142e80100(((struct s_142e80100_0 *)(a2)));
    } else if (v1 == 1) {
        v2 = (void *)sub_142e800f0(((struct s_14030c2b0_0 *)(a2->f0x20_64)));
    } else {
        if (v1 != 0) {
            v2 = (void *)this->f0x8_64;
            goto L_b15;
        }
        v2 = (void *)sub_142e800e0(((struct s_14030c2b0_0 *)(a2->f0x20_64)));
    }
    if ((uint32_t)(uint64_t)v2 > 4) {
        return (uint64_t)v2;
    }
    switch ((uint64_t)(uint32_t)(uint64_t)v2) {
    case 0:
        v2 = (void *)this->f0x8_64;
        break;
    case 1:
        v2 = (void *)this->f0x10_64;
        break;
    case 2:
        v2 = (void *)this->f0x18_64;
        break;
    case 3:
        v2 = (void *)this->f0x20_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            return VCALL(v2, 4)(v2, a2);
        }
        v3 = 0xd3a826ff;
        goto L_b17;
    case 4:
        v2 = (void *)this->f0x28_64;
        if (v2 != NULL) {
            return VCALL(v2, 4)(v2, a2);
        }
        v3 = 0xc470af78;
        goto L_b17;
    default:
        __unreachable();
    }
L_b15:
    if (v2 != NULL) {
        return VCALL(v2, 4)(v2, a2);
    }
    v3 = 0x420a9b2c;
L_b17:
    v2 = (void *)sub_140a479c0(v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    return VCALL(v2, 4)(v2, a2);
}

int32_t sub_142e800e0(struct s_142e80190_0 *a1)
{
    return sub_142e80190(a1);
}

int32_t sub_142e800f0(struct s_142e80150_0 *a1)
{
    return sub_142e80150(a1);
}

int32_t sub_142e80100(struct s_142e80100_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142e80100_32 *v3;
    struct s_142e80100_33 *v4;
    struct s_140668f90_0 *v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        v2 = a1->f0x30_32;
    } else {
        v3 = (struct s_142e80100_32 *)a1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_142e80100_33 *)v3->f0x78_64;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_140668f90_0 *)v4->f0x28_64;
            }
            v2 = sub_140668f90(v5);
        }
        a1->f0x30_32 = v2;
        a1->f0x34_32 = v1 | 1;
    }
    return v2;
}

int32_t sub_142e80150(struct s_142e80150_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x75_8 & 0x10) != 0) {
        v1 = a1->f0x70_32;
    } else {
        v1 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(sub_140a38250(a1))), 0, 0))));
        a1->f0x70_32 = v1;
        a1->f0x75_8 = a1->f0x75_8 | 0x10;
    }
    return v1;
}

int32_t sub_142e80190(struct s_142e80190_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x75_8 & 8) != 0) {
        v1 = a1->f0x6c_32;
    } else {
        v1 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(a1->f0x10_64)), 0, 0))));
        a1->f0x6c_32 = v1;
        a1->f0x75_8 = a1->f0x75_8 | 8;
    }
    return v1;
}

void class_1463934e0::dtor()
{
    void *v1, *v2, *v3, *v4, *v5;

    this->vt = ((struct class_1463934e0_vtbl *)((void *)&g_1463934e0));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 0)(v5, 1); return;
}
