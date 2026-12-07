#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4840.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/audio/audio_1422b9c20.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4240.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t class_1461a8550::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1422c4a80)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461a2120__vf3(((uint64_t)((struct class_1461a2120 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461a8550__vf4(uint64_t a1, void *a2)
{
    sub_1422c4a80(a2);
    return a2;
}

void class_1461a8550::vf63(uint64_t a2)
{
    uint32_t v1;
    struct s_1422c48a0_32 *v2;
    uint64_t v3, v4, v6;
    void *v5;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5c0_0 *v8;
    struct s_14503e5c0_0 *v9;
    uint64_t local_2198;
    uint8_t local_2190[40];
    uint8_t local_2168[16];
    uint128_t local_2158;
    uint8_t local_2140;
    uint8_t local_2040;

    __chkstk();
    local_2198 = a2;
    local_2040 = 0;
    local_2140 = 0;
    v1 = this->f0x17c_32;
    if (v1 != 0) {
        v2 = (struct s_1422c48a0_32 *)this->f0x180_64;
        sub_141d08000(&local_2140, ((void *)("%c %f %f ")), 77, (double)v2->f0x0_f32, (double)v2->f0x4_f32);
        *(ptr_u *)local_2190 = &local_2140;
        sub_145352540(&local_2040, local_2190, 8192);
        if (v1 != 1) {
            v3 = ((uint64_t)v1 << 4) - 16;
            v4 = 0;
            do {
                v5 = ((char *)((void *)v2)) + v4;
                sub_141d08000(&local_2140, ((void *)("%c %f %f ")), 76, (double)*(float_u *)(((char *)(v5)) + 16), (double)*(float_u *)(((char *)(v5)) + 20));
                *(ptr_u *)local_2190 = &local_2140;
                sub_145352540(&local_2040, local_2190, 8192);
                v4 = v4 + 16;
            } while (v3 != v4);
        }
    }
    *(ptr_u *)local_2190 = (void *)&g_1467862a9;
    sub_145352540(&local_2040, local_2190, 8192);
    *(uint64_u *)&local_2168[8] = 0;
    *(uint128_u *)&local_2190[24] = 0;
    sub_1416d5d60(((struct class_1461a0f90 *)(this)), ((struct s_14025ea20_1 *)(local_2168)));
    sub_1416d6010(((struct class_1461a0f90 *)(this)), ((struct s_1416d6110_3 *)(local_2190)));
    v6 = ((uint64_t)(((struct class_146528770 *)((struct class_146528770 *)this))->sub_140593e30()));
    local_2158 = v_fdiv32x4((uint128_t)*(uint64_u *)v6, (uint128_t)this->f0x188_64);
    sub_142316230(((struct s_14052fd40_0 *)(local_2198)), &local_2040, ((struct s_14025ea20_1 *)(local_2168)), ((uint64_t)(local_2190)), ((uint64_t)(&local_2158)));
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_2190[32]));
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = ((struct class_146568df0 *)(*(ptr_u *)&local_2190[24]));
    if (v8 != NULL) {
        sub_14503e5c0(v8);
    }
    v9 = ((struct class_146568df0 *)(*(ptr_u *)&local_2168[8]));
    if (v9 != NULL) {
        sub_14503e5c0(v9);
    }
    return;
}

void sub_1422c4a80(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146853108;
    return;
}
