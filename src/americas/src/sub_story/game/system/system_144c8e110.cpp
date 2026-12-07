#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c8e110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/system/system_144c3df10.h"
#include "americas/src/sub_story/game/system/system_144c8e030.h"
#include "americas/src/sub_story/game/animation/animation_144c8e390.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1466ff020::vf40(struct s_144c8e110_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_144c8e110_34 *v2;
    struct s_144c8e110_35 *v3;
    uint32_t v4, v5, v6;
    uint8_t local_70[24];
    uint8_t local_58[8];
    uint8_t local_50[32];

    if (__builtin_expect(!!(*(int32_u *)&g_14aaf3f94 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14aaf3f94);
        if (*(uint32_u *)&g_14aaf3f94 == -1) {
            *(uint32_u *)&g_14aaf3f90 = 0xb85cc15b;
            *(uint64_u *)&g_14aaf3f80 = 0x300000003;
            *(uint64_u *)(((char *)((void *)&g_14aaf3f80)) + 8) = 0x7570e9f7d418625e;
            atexit(sub_144c8e380);
            sub_1455db934(&g_14aaf3f94);
        }
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_70);
    v2 = ((struct s_144c8e110_34 *)(*(ptr_u *)local_70));
    v3 = (struct s_144c8e110_35 *)sub_1410612d0(((struct class_1463cd830 *)(v2->f0x48_64)), v2->f0x70_32);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(v2->f0x108_32 == 1) << 3;
    }
    if (__builtin_expect(!!(v4 != a3 || this->f0x98_8 != 0), 1)) {
        return (uint64_t)v3;
    }
    if (0.0f > a2->f0x468_f32) {
        return (uint64_t)v3;
    }
    if (a2->f0x43c_32 == 8) {
        v3 = (struct s_144c8e110_35 *)a2->f0x8_64;
        if (v3 == NULL || (v3->f0x15b_8 & 4) == 0) {
            return (uint64_t)v3;
        }
    }
    v3 = (struct s_144c8e110_35 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL && *(uint8_t *)(((char *)((void *)v3)) + 48) != 3) {
        v5 = a2->f0x60_32;
        v6 = v2->f0x84_32;
        *(ptr_u *)local_70 = this;
        *(ptr_u *)&local_70[8] = v3;
        *(ptr_u *)local_50 = local_70;
        *(ptr_u *)&local_50[8] = (void *)sub_144c8e390;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(uint32_u *)&local_70[16] = v6;
        *(uint32_u *)&local_70[20] = v5;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_58);
        v3 = (struct s_144c8e110_35 *)sub_140242550(local_50);
    }
    return (uint64_t)v3;
}

void class_1466ff020::vf42(struct s_144c3df10_1 *a2, uint32_t a3)
{
    struct s_144c8e290_32 *v1;
    struct s_144c8e290_33 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a3 != 8) {
        return;
    }
    if (!(0.0f > a2->f0x468_f32)) {
        return;
    }
    if (this->f0x98_8 != 1) {
        return;
    }
    this->f0x98_8 = 0;
    v1 = (struct s_144c8e290_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_144c8e290_33 *)sub_144e258f0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_144e34620(((struct s_140007c20_0 *)(v2->f0x170_64))) != 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_144c8e370;
                local_30 = (uint64_t)v1;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_140242550(local_28);
            }
        }
    }
    return;
}

uint64_t class_1466ff020::vf44()
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v1;
    this->f0x98_8 = 0;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

uint64_t sub_144c8e370(void *a1)
{
    return sub_142bf8390(((struct class_1462e6510 *)(*(uint64_u *)a1)));
}

void sub_144c8e380(void)
{
    *(uint64_u *)&g_14aaf3f80 = 3;
    return;
}
