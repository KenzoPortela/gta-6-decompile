#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b555a0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2a00.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/camera/camera_142761060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/camera/camera_1451d2d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/animation/animation_14554f280.h"
#include "americas/src/sub_story/game/audio/audio_1455a9a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/physics/physics_145978830.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24c90.h"

void sub_145b555a0(void)
{
    struct s_145b555a0_32 *v1;

    sub_141a625a0();
    *(uint8_t *)&g_14875c029 = 0;
    *(uint8_t *)&g_14788fba0 = 0;
    sub_141d6f3f0();
    sub_145b55710();
    sub_145b55650();
    sub_145b556a0();
    v1 = (struct s_145b555a0_32 *)sub_144f97130(80);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x38_64 = 127;
        v1->f0x30_64 = 0xffffffff00000000;
        v1->f0x40_32 = 0;
        v1->f0x4c_32 = 1000;
    }
    *(ptr_u *)&g_14764b3f0 = v1;
    sub_145b557a0();
    *(uint8_t *)&g_14764a9f8 = 1;
    *(ptr_u *)&g_146ca8428 = (void *)sub_142594fe0;
    *(ptr_u *)&g_146ca8430 = (void *)sub_1401086f0;
    return;
}

void sub_145b55650(void)
{
    struct class_1461cf360 *v1;

    v1 = (struct class_1461cf360 *)sub_144f97130(352);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint64_u *)&g_148fdce30 = 0;
        v1 = NULL;
    } else {
        ((struct class_1461cf360 *)(v1))->ctor();
        *(ptr_u *)&g_148fdce30 = v1;
    }
    sub_1419c2430(((struct class_1461ced80 *)(v1))); return;
}

void sub_145b556a0(void)
{
    struct s_145b556a0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_145b556a0_32 *)sub_144f97130(80);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 48;
        *(v256_u *)v2 = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v1)) + 32;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x8_64 = 127;
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x10_32 = 0;
        v1->f0x1c_32 = 1000;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    *(ptr_u *)&g_149e58218 = v1;
    return;
}

void sub_145b55710(void)
{
    struct s_141d6f1f0_0 *v1;
    uint64_t v2, v4;
    void *v3;

    if (*(uint64_u *)&g_147bc5d90 != 0) {
        return;
    }
    v1 = (struct s_141d6f1f0_0 *)sub_144f97130(0xde78);
    if (v1 != NULL) {
        sub_141d6f1f0(v1);
    }
    *(ptr_u *)&g_147bc5d90 = v1;
    v2 = sub_1419ecd00();
    v3 = *(ptr_u *)&g_147bc5d90;
    *(uint64_u *)v3 = v2;
    *(uint8_t *)&g_147bc7fc8 = 1;
    v4 = sub_141ad0ef0(((uint64_t)(sub_142592c40)), v3, 0x20000, 0xffffffff, 0xffffffff, 0xcbdef60f, 0);
    *(uint64_u *)(*(uint64_u *)&g_147bc5d90 + 8) = v4;
    if (v4 == -1) {
        __trap("bp");
    }
    return;
}

void sub_145b557a0(void)
{
    uint64_t v1, v3, v4;
    struct s_145b557a0_32 *v2;

    v1 = *(uint64_u *)&g_14764a938;
    v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v3 = sub_144fc21d0(((void *)(*(int8_t *)&g_14764a947 > -1 ? (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_14764a938)), 0);
    v4 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v3, 2048);
    *(uint32_u *)&g_14764a930 = v4;
    sub_1415dd880(((struct class_14618dfd0 *)(&g_14764a970)), (uint32_t)v4, 8);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14764a9b0)), (uint32_t)v4);
    sub_145520620(((struct s_140003fc0_36 *)(&g_14764a9c0)), *(uint32_u *)&g_14764a930);
    sub_1419c2430(((struct class_1461ced80 *)(&g_14764a920))); return;
}

struct class_1461cf360 *class_1461cf360::ctor()
{
    struct class_1461cf360 *self = this;
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = *(uint16_u *)*(uint64_u *)&g_1498d4b30;
    self->vt = ((struct class_1461cf360_vtbl *)((void *)&g_14658fe50));
    self->f0x8_32 = 0;
    self->f0x10_32 = v1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)), ((void *)("Archive")), 7);
    v2 = ((char *)((void *)self)) + 56;
    self->f0x28_8 = 0;
    self->f0x2c_64 = 0;
    self->f0x34_8 = 0;
    self->vt = ((struct class_1461cf360_vtbl *)((void *)&g_1461cf360));
    sub_145978830(((struct s_1417c8b30_0 *)(v2)));
    ((struct class_14618dfd0 *)((struct class_14618dfd0 *)((uint64_t)self + 96)))->ctor(self->f0x10_32);
    self->f0xb8_64 = 127;
    self->f0xb0_64 = 0xffffffff00000000;
    self->f0xc0_32 = 0;
    self->f0xcc_32 = 1000;
    self->f0xf0_8 = 0;
    *(v256_u *)&self->f0xd0_32 = v256(0, 0, 0, 0);
    self->f0xf4_32 = 512;
    self->f0x158_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    sub_14554f280(((struct s_1417c8b30_0 *)(v2)), self->f0x10_32);
    v3 = self->f0x10_32;
    if (self->f0xd0_32 >= v3) {
        v4 = v3;
    } else {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)self)) + 208)), v3);
        v4 = self->f0x10_32;
    }
    sub_141d6ef10(((struct s_140196e10_32 *)(((char *)((void *)self)) + 224)), v4);
    return self;
}
