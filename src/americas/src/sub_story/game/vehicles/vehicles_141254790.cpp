#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/control/control_141398f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/animation/animation_1419bf4f0.h"
#include "americas/src/sub_story/game/animation/animation_14205e030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1466652d0::vf29()
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_141254790_33 *v3;
    void *v6, *v7;
    struct s_141254790_34 *v8;

    sub_141254850(((struct s_14096a6c0_0 *)(this->f0x3e0_64)));
    sub_141399250(this);
    sub_1412548c0(((struct class_14666b780 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_141254790_33 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x12_8 = v3->f0x12_8 & 0xfe;
        v4 = *(uint32_u *)v1;
    }
    if ((uint8_t)sub_140aa9ed0(v4) != 0) {
        v5 = sub_144e63d10(v4);
        if (v5 != 0) {
            v6 = (void *)(v5 + 552);
            *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
            v7 = (void *)(v5 + 545);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
            v4 = *(uint32_u *)v1;
        }
    }
    v8 = (struct s_141254790_34 *)sub_144fa1860(v4);
    if (v8 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140b2f3a0(v4) != 0 && ((int8_t)this->f0x1b8_8 < 0 || (this->f0x1c6_8 & 0x20) != 0)) {
        v8->f0xe61_8 = v8->f0xe61_8 | 8;
    }
    return 0;
}

void sub_141254850(struct s_141254850_0 *a1)
{
    uint32_t v1;

    if (a1->f0xb0_32 != 3) {
        return;
    }
    if ((uint8_t)sub_14205e030(((struct s_1400016d0_33 *)(a1->f0x90_64)), a1->f0xa8_64) != 0) {
        v1 = (uint32_t)sub_1417e3380(a1, a1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        if (v1 != 3) {
            a1->f0xb0_32 = v1;
            if (a1->f0x98_8 == 1) {
                sub_1419bf4f0(*(uint32_u *)(a1->f0xa8_64 + 156), a1); return;
            }
        }
    }
    return;
}

void sub_1412548c0(struct class_14666b780 *a1)
{
    uint32_t v1, v3, v6, v7;
    struct s_1412548c0_33 *v2;
    struct s_1412548c0_34 *v4;
    struct s_1412548c0_35 *v5;
    uint64_t v8, v9;
    struct s_1412548c0_36 *v10;
    struct s_1412548c0_37 *v11;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1412548c0_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x4e4_32;
    if ((uint8_t)sub_144e2e850(v3) == 0) {
        if ((uint8_t)sub_144e2e1d0(v3) == 0) {
            return;
        }
    }
    v4 = (struct s_1412548c0_34 *)sub_144e63d10(v1);
    v5 = (struct s_1412548c0_35 *)v4->f0x928_64;
    if (v5 == NULL || (uint8_t)(v5->f0xc_8 - 1) > 1) {
        return;
    }
    v6 = v5->f0x70_32;
    v7 = (uint32_t)sub_1412549e0(v1);
    if (v7 == 2) {
        v6 = v5->f0x7c_32;
    } else if (v7 == 1) {
        v6 = v5->f0x78_32;
    }
    if ((a1->f0x1cb_8 & 0x40) != 0) {
        v8 = 124;
        v6 = *(uint32_u *)(((char *)((void *)v5)) + v8);
    } else if ((a1->f0x1c6_8 & 8) != 0) {
        v9 = 172;
        v6 = *(uint32_u *)(((char *)((void *)v5)) + v9);
    }
    v10 = (struct s_1412548c0_36 *)sub_1411d14d0(a1->f0x140_32);
    if (v10 != NULL) {
        v11 = (struct s_1412548c0_37 *)v10->f0x20_64;
        if (v11 != NULL && (v11->f0x41b_8 & 8) != 0) {
            if ((uint8_t)(v10->f0xfa_8 - 9) <= 2) {
                v6 = v5->f0xa8_32;
            }
        }
    }
    v4->f0x904_32 = v6;
    v4->f0xb79_8 = v4->f0xb79_8 | 0x10;
    return;
}
