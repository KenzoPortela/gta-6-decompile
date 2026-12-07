#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f5a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"

struct class_14663c750 *class_14663c750::ctor(struct class_14663e450 *a2, struct s_140d078b0_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_14570f5a0_32 *v3;
    struct s_14570f5a0_33 *v4, *v7, *v13;
    uint32_t v5;
    struct s_140d07760_0 *v6;
    uint64_t v8, v10;
    struct s_14570f5a0_34 *v9;
    struct s_1407d50f0_0 *v11;
    struct s_140d07710_0 *v12;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (void *)a5;
    ((struct class_1466357b0 *)((struct class_1466357b0 *)this))->ctor_2(((uint64_t)(a2)), a4, *(uint32_u *)v1);
    v2 = ((char *)((void *)this)) + 144;
    ((struct class_14663cd20 *)((struct class_14663cd20 *)v2))->ctor_2(((struct class_1466357b0 *)(this)));
    this->vt = ((struct class_14663c750_vtbl *)((void *)&g_14663c750));
    this->f0x18_64 = (uint64_t)&g_14663ca08;
    *(ptr_u *)v2 = (void *)&g_14663ca20;
    v3 = (struct s_14570f5a0_32 *)a3->f0x8_64;
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1407d50f0)(v3, 8);
    }
    this->f0xc8_64 = (uint64_t)v3;
    this->f0xd0_64 = 0;
    v4 = (struct s_14570f5a0_33 *)a3->f0x10_64;
    v5 = *(uint32_u *)v1;
    if (v5 != 0x40000) {
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        v6 = ((struct s_1407d6180_32 *)(*(ptr_u *)(*(uint64_u *)(v3->f0x60_64 + 24) + 64)));
        *(uint32_u *)local_38 = v5;
        if ((uint8_t)sub_140d07760(v6, ((struct s_14025ea20_1 *)(local_48)), local_38) != 0) {
            if (*(uint32_u *)local_48 == 0) {
                v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[8]));
                v4 = v7;
                goto L_b22;
            }
            v8 = *(uint64_u *)&local_48[8];
            v9 = ((struct s_1418a1310_40 *)(*(ptr_u *)(this->f0xc8_64 + 96)));
            *(uint128_t *)local_38 = 0;
            if ((v9->f0x68_8 & 1) == 0) {
                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v9)) + 48)), ((struct s_140d097d0_1 *)(local_38)), v8);
                v10 = (uint64_t)local_38;
            } else if (v9->f0x38_32 <= (uint32_t)v8) {
                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v9)) + 48)), ((struct s_140d097d0_1 *)(local_38)), v8);
                v10 = (uint64_t)local_38;
            } else {
                v10 = v9->f0x40_64 + ((uint64_t)(uint32_t)v8 << 4);
                v11 = ((struct class_146568df0 *)(*(ptr_u *)v10));
                if (v11 != NULL) {
                    sub_1407d50f0(v11);
                }
                v12 = ((struct class_146568df0 *)(*(ptr_u *)local_38));
                if (v12 != NULL) {
                    sub_140d07710(v12);
                }
            }
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v10));
            if (v4 != NULL) {
                sub_140d07710(v4);
            }
        }
        if (*(uint32_u *)local_48 != 0) goto L_b3;
        v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_48[8]));
    L_b22:
        if (v7 != NULL) {
            sub_140d07710(v7);
        }
    }
L_b3:
    if (v4 == NULL) {
        return this;
    }
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   & 0xff00) == 256) {
        sub_1407d50f0(v4);
        v13 = (struct s_14570f5a0_33 *)this->f0xd0_64;
        if (v13 != NULL) {
            sub_140d07710(v13);
        }
        this->f0xd0_64 = (uint64_t)v4;
    }
    return this;
}
