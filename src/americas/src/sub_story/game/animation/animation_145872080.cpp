#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145872080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/camera/camera_141b715a0.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/animation/animation_145872240.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

void class_146311fe0::vf42()
{
    struct s_145872080_32 *v1;
    void *v2;
    uint8_t local_18[16];

    ((struct class_146311bd0 *)((struct class_146311bd0 *)this))->vf42();
    sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    if (__builtin_expect(!!(this->f0x1c8_64 != 0), 0)) {
        sub_142a3f3b0(this, ((struct s_1403873b0_32 *)(((char *)((void *)this)) + 448)), this->f0x4ca_8);
    }
    sub_145872110(((struct class_146311690 *)(this)), ((struct s_145872110_1 *)(local_18)));
    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&local_18[8]));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142a2acb0(((struct class_146313df0 *)(sub_1458721a0(((void *)(v1->f0x8_64))))));
        v2 = *(ptr_u *)&local_18[8];
        if (v2 != NULL) {
            sub_14587b740(v2, *(uint16_u *)local_18);
        }
    }
    return;
}

void sub_145872110(struct s_145872110_0 *a1, struct s_145872110_1 *a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3, v6;

    v1 = (void *)a1->f0x3c8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a2->f0x8_64 = (uint64_t)v1;
        v2 = ((char *)((void *)a2)) + 8;
    } else {
        v3 = a1->f0x3f0_64;
        if (v3 != 0) {
            v4 = (void *)sub_1411cf2c0(((struct s_14050c330_0 *)(a1)), ((void *)(a1->f0x3e8_64)), v3);
            if (v4 != NULL) {
                v5 = ((char *)((void *)a1)) + 960;
                v6 = ((uint64_t)(sub_1458721a0(v4)));
                sub_141baef90(((struct s_141baef90_0 *)(v5)), ((void *)(v6 == 0 ? v6 : v6 + 216)));
            }
        }
        v1 = (void *)a1->f0x3c8_64;
        a2->f0x8_64 = (uint64_t)v1;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = ((char *)((void *)a2)) + 8;
    }
    a2->f0x0_16 = (uint16_t)sub_145872240(v1, v2);
    return;
}

void *sub_1458721a0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_141b715a0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void class_146311bd0::vf42()
{
    float v1, v3;
    bool v2;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(this->f0x4c9_8 != 1), 1)) {
        return;
    }
    this->vt->vf107__purecall(this);
    v1 = as_f32(local_18);
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = as_f32(local_14);
        if (v3 == 0.0f) {
            return;
        }
    }
    sub_14585e580(((struct s_14050c330_0 *)(this)));
    return;
}
