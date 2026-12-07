#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/scene/scene_14230a4f0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void sub_1411cf130(struct s_1411cf130_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 20))(a1)   == 0 || a1->f0x41_8 != 0 || a1->f0x40_8 != 1) {
        return;
    }
    sub_1411cf1a0(a1); return;
}

uint64_t class_1461bb740::vf20()
{
    struct class_1461bb740 *self = this;
    return VCALL(&self->f0x48_64, 2)(((char *)((void *)self)) + 72);
}

int8_t class_146317150::vf2()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return *(uint8_t *)v1 != 0;
}

void sub_1411cf1a0(struct s_1411cf1a0_0 *a1)
{
    struct class_146209ce0 *v1;
    uint64_t v2;

    v1 = (struct class_146209ce0 *)VCALL(a1, 21)(a1);
    if (v1 != NULL) {
        v2 = sub_1411cf3e0(((struct s_1411cf3e0_0 *)(a1)), v1);
        sub_1411cf1e0(a1, (uint8_t)v2);
    }
    a1->f0x40_8 = 1;
    return;
}

void sub_1411cf1e0(struct s_1411cf1e0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x41_8 != (uint8_t)a2), 0)) {
        a1->f0x41_8 = a2;
        VCALL(a1, 19)(a1, a2); return;
    }
    return;
}

void sub_1411cf200(struct s_1411cf200_0 *a1)
{
    if (a1->f0x41_8 != 1) {
        sub_141601be0(((struct class_1461b4570 *)(a1))); return;
    }
    sub_1411cf300(((struct class_1461b6df0 *)(a1))); return;
}

uint64_t class_1461bb740::vf21()
{
    struct s_1411cf320_0 *v1;
    uint64_t v2;
    uint8_t local_30[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_30[8] = this->f0x50_32;
    *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x58_64)), 0xffffffff);
    *(ptr_u *)local_30 = (void *)&g_146317120;
    v2 = ((uint64_t)(sub_1411cf280(v1, local_30)));
    *(ptr_u *)local_30 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
    return v2;
}

void *sub_1411cf280(struct s_1411cf320_0 *a1, void *a2)
{
    uint8_t local_e8[16];

    VCALL(a2, 3)(a2, local_e8);
    return (void *)sub_1411cf2c0(a1, ((void *)(*(uint64_u *)local_e8)), *(uint64_u *)&local_e8[8]);
}

uint64_t sub_1411cf2c0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3)
{
    return sub_1411cf2d0(a1, a2, a3);
}

uint64_t sub_1411cf2d0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3)
{
    return sub_1411cf2e0(a1, a2, a3);
}

uint64_t sub_1411cf2e0(struct s_1411cf320_0 *a1, void *a2, uint64_t a3)
{
    uint8_t local_8[8];

    return sub_1411cf320(a1, a2, a3, local_8);
}

void sub_1411cf300(struct s_1411cf300_0 *a1)
{
    struct s_1411cf300_32 *v1;

    if (a1->f0x3d_8 == 1) {
        a1->f0x3d_8 = 0;
        v1 = (struct s_1411cf300_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v1->f0x18_16 = v1->f0x18_16 - 1;
        }
    }
    return;
}

uint64_t sub_1411cf320(struct s_1411cf320_0 *a1, void *a2, uint64_t a3, void *a4)
{
    struct s_1411cf320_0 *v1, *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;
    bool v6;

    if (a3 == 0) {
        v1 = a1;
        v2 = NULL;
    } else {
        v3 = 1;
        v4 = 0;
        v1 = a1;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(a2)) + (v3 << 2) - 4);
            if (__builtin_expect(!!(v5 == 0xb51a6a1a), 0)) {
                a1 = (struct s_1411cf320_0 *)a1->f0x70_64;
            } else {
                if (v5 == 0x93bfa76d) {
                    v4 = 1;
                    goto continue_b7;
                }
                if ((v4 & 1) != 0) {
                    a1 = (struct s_1411cf320_0 *)sub_142a2b070(a1, v5);
                } else {
                    a1 = (struct s_1411cf320_0 *)sub_140593280(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v5);
                }
            }
            v4 = 0;
        continue_b7:
            v2 = (struct s_1411cf320_0 *)(a1 == NULL ? (uint64_t)a1 : (a3 == v3 ? (uint64_t)a1 : 0));
            v6 = a1 != NULL;
            v1 = v6 ? a1 : v1;
            if (((v2 == NULL) & v6 & (v3 < a3)) != 0) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    if (a4 != NULL) {
        *(ptr_u *)a4 = v1;
    }
    return (uint64_t)v2;
}

int32_t sub_1411cf3e0(struct s_1411cf3e0_0 *a1, struct class_146209ce0 *a2)
{
    uint64_t rbp;
    struct class_146209ce0 *v1;
    struct s_1411cf3e0_32 *v2;
    struct s_141a328a0_0 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct class_146209ce0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct s_1411cf3e0_32 *)((struct class_146209ce0 *)(v1))->vf113();
    v3 = (struct s_141a328a0_0 *)((struct class_146209ce0 *)(a2))->vf113();
    if (__builtin_expect(!!((uint8_t)sub_14530d6f0(v2) == 0), 1)) {
        v4 = 0;
    } else if ((uint8_t)sub_14530d6f0(v3) == 0) {
        sub_14230a4f0(((struct s_141b9b2e0_0 *)(a1)), 0);
        v4 = 0;
    } else {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        sub_140b844a0(((struct s_14050c330_0 *)(v1)), 1);
        sub_1405915e0(((struct s_14052fd70_32 *)(v2->f0x8_64)), v5);
        sub_141a328a0(v3, v2, a1->f0x42_8);
    }
    return v4;
}
