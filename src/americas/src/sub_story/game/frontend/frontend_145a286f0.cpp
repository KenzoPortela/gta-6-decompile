#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a286f0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_141cd3620.h"
#include "americas/src/sub_story/game/scene/scene_142a819c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aadf0.h"
#include "americas/src/sub_story/game/network/network_145b84880.h"

uint64_t class_14619eba0::vf26()
{
    struct class_14619eba0 *self = this;
    struct s_142a81aa0_0 *v1;
    void *v2, *v3;
    uint64_t v4;

    ((struct class_14619e340 *)((struct class_14619e340 *)self))->vf26();
    v1 = ((struct s_140005d90_32 *)(*(ptr_u *)&g_1474f8af8));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x280_64, 2))(((char *)((void *)self)) + 640)   != 0) {
        v2 = (void *)sub_145a28800(v1, ((struct s_14050c330_0 *)(self)), ((struct s_140004ce0_1 *)(((char *)((void *)self)) + 640)));
        if (v2 != NULL) {
            self->f0x2c8_64 = ((uint64_t)(sub_145a28990(v2)));
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x298_64, 2))(((char *)((void *)self)) + 664)   != 0) {
        v3 = (void *)sub_145a28800(v1, ((struct s_14050c330_0 *)(self)), ((struct s_140004ce0_1 *)(((char *)((void *)self)) + 664)));
        if (v3 != NULL) {
            self->f0x2d0_64 = sub_145a287c0(v3);
        }
    }
    v4 = VCALL(&self->f0x2b0_64, 2)(((char *)((void *)self)) + 688);
    if ((uint8_t)v4 != 0) {
        v4 = ((uint64_t)(sub_145a28800(v1, ((struct s_14050c330_0 *)(self)), ((struct s_140004ce0_1 *)(((char *)((void *)self)) + 688)))));
        if (__builtin_expect(!!(v4 != 0), 1)) {
            v4 = sub_145a287c0(((void *)(v4)));
            self->f0x2d8_64 = v4;
        }
    }
    return v4;
}

uint64_t sub_145a287c0(void *a1)
{
    uint8_t local_14[4];

    sub_141cd3620(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? (uint64_t)a1 : 0;
}

void *sub_145a28800(struct s_142a81aa0_0 *a1, struct s_1411cf320_0 *a2, struct s_145a28800_2 *a3)
{
    struct s_1405932b0_0 *v1;
    void *v2;
    uint8_t local_28[16];

    if (a2 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3)   == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(a3->f0x8_32 == 1), 0)) {
        sub_142a81b10(a1, ((struct s_140593400_0 *)(local_28)), a3);
        v1 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_28[8]));
        if (v1 == NULL) {
            v2 = (void *)v1;
        } else {
            v2 = *(ptr_u *)local_28;
        }
        sub_1405932b0(v1);
    } else {
        v2 = (void *)sub_1411cf280(a2, a3);
    }
    a3->f0x8_32 = 1;
    VCALL(a3, 4)(a3);
    return v2;
}

struct s_1403b9850_0 *class_14619e340::vf26()
{
    struct class_146194cc0 *v1;
    void *v2, *v3;
    struct s_140b844a0_0 *v4;
    struct class_146195790 *v5;
    struct s_145a28880_32 *v6;
    struct s_145a28880_16 *v7;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    if (this->f0x260_64 == 0) {
        this->f0x260_64 = 0;
        this->f0x258_64 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_145b84880)), 0, ((char *)((void *)this)) + 608)));
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf27(v1, ((char *)((void *)this)) + 600, 0, ((char *)((void *)this)) + 608);
    }
    v2 = (void *)sub_145a28800(((struct s_140005d90_32 *)(*(uint64_u *)&g_1474f8af8)), ((struct s_14050c330_0 *)(this)), ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 456)));
    if (v2 != NULL) {
        v3 = (void *)sub_145a28990(v2);
        if (v3 != NULL) {
            v4 = (struct s_140b844a0_0 *)sub_1458aae70(v3);
            this->f0x1e0_64 = (uint64_t)v4;
            sub_140b844a0(v4, 0);
        }
    }
    v5 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v6 = ((struct s_145a28880_32 *)(*(ptr_u *)&g_1474fc260));
    v7 = (struct s_145a28880_16 *)v5->vt->vf9(v5);
    this->f0x24c_32 = (uint32_t)sub_145a28970(v6->f0x228_32, v6->f0x22c_32, v7->f0x2e4_32);
    return v7;
}

uint128_t sub_145a28970(uint128_t a1, uint128_t a2, int32_t a3)
{
    if (__builtin_expect(!!(a3 != 3), 0)) {
        if (__builtin_expect(!!(a3 <= 3), 1)) {
            return 0x3f800000;
        }
        a1 = a2;
    }
    return a1;
}

void *sub_145a28990(void *a1)
{
    uint8_t local_14[4];

    sub_140593f30(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}
