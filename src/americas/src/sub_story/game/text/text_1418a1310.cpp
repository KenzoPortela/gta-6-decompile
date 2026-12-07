#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/frontend/DepthOccluded.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/text/text_1418a16c0.h"
#include "americas/src/sub_story/game/text/text_1418a17c0.h"
#include "americas/src/sub_story/game/text/text_1418a1860.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/game/system/system_141c06290.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_145b52d90.h"

int32_t class_146635ab0::vf1(uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1418a1310_32 *v1;
    uint32_t v2, v4, v9, v11, v27;
    uint64_t v3, v5, v23;
    struct s_1418a1310_33 *v6;
    struct s_1418a1310_34 *v7;
    struct s_1418a1310_35 *v8;
    struct s_1418a1310_36 *v10;
    struct s_1418a1310_37 *v12;
    struct class_14663bde0 *v13;
    struct class_146636410 *v14;
    struct s_14503e5b0_0 *v15;
    struct class_14663bde0 *v16;
    struct class_146638538 *v17;
    struct class_14663bde0 *v18;
    struct class_146636410 *v19;
    struct s_1418a1310_39 *v20;
    struct class_14663bde0 *v21;
    struct s_1418a1310_40 *v22;
    struct s_1407d50f0_0 *v24;
    struct s_140d07710_0 *v25;
    struct s_1407d50f0_0 *v26;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_1418a1310_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_64 == 0) {
        return 0;
    }
    local_60 = a2;
    local_68 = (uint64_t)this;
    v2 = a4 & 0x313;
    v3 = a4 & 0x10;
    v4 = a4 & 0x300;
    v5 = 0;
    for (;;) {
        v6 = ((struct class_1466365e0 *)(*(ptr_u *)(v1->f0x0_64 + (v5 << 3))));
        v7 = (struct s_1418a1310_34 *)v6->f0x40_64;
        sub_1418a15c0(v7->f0xe4_32, ((struct s_145b52de0_0 *)(v7->f0xf8_64)));
        v8 = ((struct s_1418a1310_35 *)(*(ptr_u *)(v6->f0x40_64 + 288)));
        v9 = v3 + (v4 == 0 ? v4 : 768) + 3;
        while (v8 != NULL) {
            v10 = (struct s_1418a1310_36 *)v8->f0x8_64;
            if ((v10->f0x1c_32 & v9) != v2) goto continue_b7;
            if ((uint32_t)sub_140b83810(((void *)(VCALL(v10, 1)(v10))), a3) != 0) goto continue_b7;
            v11 = v8->f0x10_32;
            v12 = (struct s_1418a1310_37 *)a5;
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                if (__builtin_expect(!!(a7 == 0), 1)) {
                    return 0;
                }
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = (struct class_146636410 *)v13->vt->vf10__purecall(v13, 112, 0);
                v15 = (struct s_14503e5b0_0 *)a6;
                ((struct class_146636518 *)((struct class_146636518 *)v14))->ctor_2(v15, ((struct s_14403ac30_32 *)(*(uint64_u *)(a7 + 16))));
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17 = (struct class_146638538 *)v16->vt->vf10__purecall(v16, 80, 0);
                ((struct class_146638538 *)(v17))->ctor(v15);
                v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v19 = (struct class_146636410 *)v18->vt->vf10__purecall(v18, 144, 0);
                ((struct class_146636410 *)(v19))->ctor(v14, v15, v17);
                v20 = (struct s_1418a1310_39 *)sub_1418a1620(v19, v6, 1);
                sub_14503e5c0(((struct class_146568df0 *)(v19)));
                sub_14503e5c0(((struct class_146568df0 *)(v17)));
            } else {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14 = (struct class_146636410 *)v21->vt->vf10__purecall(v21, 144, 0);
                ((struct class_146636410 *)(v14))->ctor(((struct class_146636410 *)(v12->f0x28_64)), ((void *)(a6)), ((struct class_146638538 *)(v12->f0x30_64)));
                v20 = (struct s_1418a1310_39 *)sub_1418a1620(v14, v6, *(uint32_u *)(v12->f0x60_64 + 40) | 1);
            }
            sub_14503e5c0(((struct class_146568df0 *)(v14)));
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                return 0;
            }
            *(uint128_t *)local_58 = 0;
            v22 = (struct s_1418a1310_40 *)v20->f0x60_64;
            if (__builtin_expect(!!((v22->f0x68_8 & 1) == 0 || v22->f0x38_32 <= v11), 0)) {
                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v22)) + 48)), ((struct s_140d097d0_1 *)(local_58)), v11);
                v23 = (uint64_t)local_58;
            } else {
                v23 = v22->f0x40_64 + ((uint64_t)v11 << 4);
                v24 = ((struct class_146568df0 *)(*(ptr_u *)v23));
                if (__builtin_expect(!!(v24 != NULL), 1)) {
                    sub_1407d50f0(v24);
                }
                v25 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                if (v25 != NULL) {
                    sub_140d07710(v25);
                }
            }
            v26 = ((struct class_146568df0 *)(*(ptr_u *)v23));
            v27 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v26 != NULL);
            if (v26 != NULL) {
                sub_1418a15d0(((struct s_1418a0e40_0 *)(local_60)), v20, v26);
                sub_140d07710(v26);
            }
            sub_140d07710(v20);
            return v27;
        continue_b7:
            v8 = (struct s_1418a1310_35 *)v8->f0x18_64;
        }
        v5 = (uint32_t)v5 + 1;
        v1 = ((struct s_140045f20_0 *)(*(ptr_u *)(local_68 + 24)));
        if (v1->f0x8_64 <= v5) {
            return 0;
        }
    }
}

void sub_1418a15c0(int32_t a1, struct s_145b52de0_0 *a2)
{
    if (__builtin_expect(!!(a1 < 2), 0)) {
        sub_145b52de0(a2); return;
    }
    return;
}

void sub_1418a15d0(struct s_1418a15d0_0 *a1, struct s_1407d50f0_0 *a2, struct s_1407d50f0_0 *a3)
{
    struct s_1407d50f0_0 *v1;
    struct s_1407d50f0_0 *v2;

    sub_1407d50f0(a2);
    sub_1407d50f0(a3);
    v1 = (struct s_1407d50f0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140d07710(v1);
    }
    v2 = (struct s_1407d50f0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d07710(v2);
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}

void *sub_1418a1620(struct class_146636410 *a1, struct s_1418a1620_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1418a17c0_0 *v2;
    void *v3;
    struct s_14503e5c0_0 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        v1 = (uint64_t)&local_20;
        a2 = NULL;
    } else {
        sub_1418a16c0(a1, *(uint64_u *)(a2->f0x40_64 + 72));
        v1 = (uint64_t)&local_20;
    }
    *(uint64_u *)v1 = 0;
    v2 = (struct s_1418a17c0_0 *)sub_1418a1b20(a1, a2, a3, ((void *)(v1)), 0);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1418a17c0(v2, ((void *)(local_20)), a1, (uint8_t)a3, 0);
    }
    v4 = (struct s_14503e5c0_0 *)local_20;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    return v3;
}
