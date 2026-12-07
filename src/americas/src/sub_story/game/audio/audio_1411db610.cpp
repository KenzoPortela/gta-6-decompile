#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411db610.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febf0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void class_146739d90::vf13(uint8_t a2)
{
    struct s_1411db610_35 *v1;
    void *v2, *v5, *v9, *v10;
    struct s_1408febf0_0 *v3, *v4;
    struct s_1411db610_32 *v6;
    struct s_141126d90_0 *v7;
    struct s_1411db610_33 *v8;
    uint64_t local_38;
    uint64_t local_28;
    uint8_t local_20[16];

    if (a2 != 0) {
        v1 = (struct s_1411db610_35 *)this->f0x88_64;
        if (v1 == NULL) {
            return;
        }
        v2 = ((char *)((void *)v1)) + ((uint64_t)v1->f0x6d_8 << 2);
        v3 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v2)) + 16)));
        if (v3 == NULL) {
            v3 = ((struct s_1408febf0_0 *)(*(ptr_u *)(((char *)(v2)) + 8)));
        }
        v4 = (struct s_1408febf0_0 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1);
        if (v4 != NULL) {
            if (sub_1408febf0(v4) != 0) {
                v5 = (void *)(((char *)(sub_1408febf0(v4))) + 144);
                if (*(uint64_u *)v5 != (uint64_t)this) {
                    this->f0x8_32 = (this->f0x8_32 + 1) & 0x8fffffff;
                    sub_141a49260(v5);
                    *(ptr_u *)v5 = this;
                }
            }
        }
    } else {
        v6 = (struct s_1411db610_32 *)this->f0x40_64;
        v7 = (struct s_141126d90_0 *)v6->f0x1c8_64;
        *(ptr_u *)local_20 = ((ptr_u)("flash.display.LoaderInfo"));
        *(uint64_u *)&local_20[8] = 24;
        v8 = (struct s_1411db610_33 *)sub_1411db8b0(v6, ((struct s_140045f20_0 *)(local_20)), v7);
        local_28 = (uint64_t)v8;
        if (v8 == NULL) {
            local_38 = 0;
            v9 = ((char *)((void *)this)) + 160;
            v8 = NULL;
        } else {
            v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
            local_38 = 0;
            v9 = ((char *)((void *)this)) + 160;
        }
        sub_140d04910(v6, v9, v8, 0, local_38);
        v10 = (void *)(this->f0xa0_64 + 144);
        if (*(uint64_u *)v10 != (uint64_t)this) {
            this->f0x8_32 = (this->f0x8_32 + 1) & 0x8fffffff;
            sub_141a49260(v10);
            *(ptr_u *)v10 = this;
        }
        this->vf27();
        sub_140d04a30(&local_28);
    }
    return;
}

uint64_t class_146739d90::vf27()
{
    uint64_t v1;
    struct s_1411db760_33 *v2;
    void *v3;
    struct s_1411db760_35 *v4, *v5, *v6;
    struct s_1411db760_36 *v7;

    v1 = this->f0x88_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = ((struct s_1411db760_33 *)(*(ptr_u *)(this->f0x40_64 + 768)));
    v3 = *(ptr_u *)(v2->f0x10_64 + 72);
    v4 = (struct s_1411db760_35 *)VCALL(v3, 10)(v3, 352, 0);
    ((struct class_14663d2d0 *)((struct class_14663d2d0 *)v4))->ctor(v2, ((struct class_146568df0 *)(*(uint64_u *)(v2->f0x10_64 + 80))), 0x40000);
    v4->f0x8_32 = v4->f0x8_32 + 1;
    v5 = (struct s_1411db760_35 *)this->f0x88_64;
    if (v5 != NULL) {
        sub_145189ef0(v5);
    }
    this->f0x88_64 = (uint64_t)v4;
    sub_145189ef0(v4);
    v6 = (struct s_1411db760_35 *)this->f0x88_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = ((struct s_14002eb40_36 *)(((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2)));
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v7)), ((struct class_14672a790 *)(this)));
    v7->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    sub_140d05be0(((struct class_14663d2d0 *)(this->f0x88_64)));
    return this->f0x88_64;
}

struct class_14663d2d0 *class_14663d2d0::ctor(void *a2, struct class_146568df0 *a3, uint32_t a4)
{
    void *v1;

    ((struct class_146635100 *)((struct class_146635100 *)this))->ctor(a3, ((uint64_t)(a2)), 0, a4);
    v1 = ((char *)((void *)this)) + 272;
    ((struct class_14663d150 *)((struct class_14663d150 *)v1))->ctor(((struct class_146636050 *)(this)));
    this->vt = ((struct class_14663d2d0_vtbl *)((void *)&g_14663d2d0));
    this->f0x18_64 = (uint64_t)&g_14663d6c0;
    *(ptr_u *)v1 = (void *)&g_14663d6d0;
    this->f0x148_64 = (uint64_t)&g_14663d7c0;
    this->f0x158_64 = (uint64_t)&g_14663d870;
    return this;
}
