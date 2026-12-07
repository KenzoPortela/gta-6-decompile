#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/network/network_141906810.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419065c0(struct s_1419065c0_0 *a1, struct s_1419065c0_1 *a2, void *a3, void *a4, uint64_t a5, uint16_t a6, uint16_t a7, uint16_t a8)
{
    uint16_t v1, v6;
    struct class_14663bde0 *v2;
    struct class_146638ca0 *v3;
    void *v4, *v12;
    uint64_t v5, v8;
    uint32_t v7, v10;
    struct s_1407d50f0_0 *v9;
    struct s_140d07710_0 *v11;
    uint8_t local_60[16];
    uint8_t local_50[16];

    a1->f0x0_32 = 0;
    v1 = a6;
    a1->f0x8_64 = 0;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_146638ca0 *)v2->vt->vf10__purecall(v2, 56, 0);
    ((struct class_146636e40 *)((struct class_146636e40 *)v3))->ctor();
    v4 = ((char *)((void *)v3)) + 48;
    v3->vt = ((struct class_146638ca0_vtbl *)((void *)&g_146638ca0));
    sub_140ebb920(v4);
    v3->f0x28_64 = 0x100000000;
    sub_140ebba60(((struct s_140343780_0 *)(((char *)((void *)v3)) + 32)), a4);
    sub_140ebba60(((struct s_140343780_0 *)(v4)), ((void *)(a5)));
    v5 = a2->f0x38_64 + 128;
    v6 = a7;
    v3->f0x18_64 = *(uint32_u *)v5 == 0 ? 0 : v5;
    v3->f0x10_32 = v1;
    v3->f0x28_16 = v6;
    v3->f0x2a_16 = a8;
    if ((*(uint32_u *)a3 & 0xfff0000) == 0x60000) {
        v3->f0x2c_32 = 3;
    }
    sub_141906790(((struct s_141906790_0 *)(local_50)), v3);
    sub_141906810(a2, ((struct s_140014c20_0 *)(local_60)), *(uint32_u *)a3, ((struct s_140045f20_0 *)(local_50)));
    v7 = *(uint32_u *)local_60;
    if (v7 != 0) {
        v8 = *(uint64_u *)&local_60[8];
        a1->f0x0_32 = v7;
        a1->f0x8_64 = v8;
    } else {
        v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
        if (v9 == NULL) {
            a1->f0x0_32 = 0;
            a1->f0x8_64 = 0;
        } else {
            sub_1407d50f0(v9);
            v10 = *(uint32_u *)local_60;
            v11 = ((struct class_146568df0 *)(*(ptr_u *)&local_60[8]));
            a1->f0x0_32 = v10;
            a1->f0x8_64 = (uint64_t)v11;
            if (v10 == 0 && v11 != NULL) {
                sub_140d07710(v11);
            }
        }
    }
    v12 = *(ptr_u *)local_50;
    if (v12 != NULL) {
        VCALL(v12, 2)(v12, *(uint64_u *)&local_50[8]);
    }
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return;
}

struct class_146636e40 *class_146636e40::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e40_vtbl *)((void *)&g_146636e40));
    sub_140ebb920(((char *)((void *)this)) + 32);
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    return this;
}

void sub_141906790(struct s_141906790_0 *a1, struct class_146638ca0 *a2)
{
    if (*(int32_u *)&g_149e30628 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30628);
        if (*(uint32_u *)&g_149e30628 == -1) {
            sub_1455db934(&g_149e30628);
        }
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146d32ad8 + 8))(&g_146d32ad8);
    a1->f0x0_64 = (uint64_t)&g_146d32ad8;
    a1->f0x8_64 = (uint64_t)a2;
    return;
}
