#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141035560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/control/control_1407eca80.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_140dd67e0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141035560(void)
{
    struct class_146698a10 *v1;

    if (*(uint64_u *)&g_149fedb58 != 0) {
        return sub_1410355a0();
    }
    v1 = (struct class_146698a10 *)sub_1407f2880(224);
    if (v1 != NULL) {
        ((struct class_146698a10 *)(v1))->ctor();
    }
    return (uint64_t)v1;
}

uint64_t sub_1410355a0(void)
{
    struct class_146401e50 *v1;

    if (__builtin_expect(!!(sub_141035750(((struct s_141035750_0 *)(&g_14875f198))) == 0), 1)) {
        return 0;
    }
    v1 = (struct class_146401e50 *)sub_144e96700(((struct s_141035750_0 *)(&g_14875f198)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_146401e50 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 928, 16);
        if (v1 == NULL) {
            return 0;
        }
    }
    ((struct class_146698a10 *)((struct class_146698a10 *)v1))->ctor();
    v1->vt = ((struct class_146401e50_vtbl *)((void *)&g_146401e50));
    *(uint128_u *)(((char *)((void *)v1)) + 224) = 0;
    sub_1407eca80(((char *)((void *)v1)) + 240);
    sub_1407eca80(((char *)((void *)v1)) + 248);
    sub_1407eca80(((char *)((void *)v1)) + 256);
    sub_1407eca80(((char *)((void *)v1)) + 264);
    sub_1407eca80(((char *)((void *)v1)) + 272);
    sub_1407eca80(((char *)((void *)v1)) + 280);
    sub_1407eca80(((char *)((void *)v1)) + 288);
    sub_1407eca80(((char *)((void *)v1)) + 296);
    sub_1407eca80(((char *)((void *)v1)) + 304);
    sub_1407eca80(((char *)((void *)v1)) + 312);
    sub_1407eca80(((char *)((void *)v1)) + 320);
    sub_1407eca80(((char *)((void *)v1)) + 328);
    sub_1407eca80(((char *)((void *)v1)) + 336);
    sub_1407eca80(((char *)((void *)v1)) + 344);
    sub_1407eca80(((char *)((void *)v1)) + 352);
    *(v256_u *)(((char *)((void *)v1)) + 384) = v256(0, 0, 0, 0);
    sub_141035780(((struct s_14061c3e0_34 *)(((char *)((void *)v1)) + 416)));
    sub_141035760(((char *)((void *)v1)) + 672);
    v1->f0x328_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 776) = v256(0, 0, 0, 0);
    v1->f0x338_64 = 127;
    v1->f0x330_64 = 0xffffffff00000000;
    v1->f0x340_32 = 0;
    v1->f0x34c_32 = 1000;
    return (uint64_t)v1;
}

int16_t sub_141035750(struct s_141035750_0 *a1)
{
    return a1->f0x6_16;
}

void *sub_141035760(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 52) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

struct s_141035780_0 *sub_141035780(struct s_141035780_0 *a1)
{
    sub_140dd67e0(a1);
    sub_140dd67e0(((char *)((void *)a1)) + 48);
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x7f7fffff7f7fffff;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_8 = a1->f0xf0_8 & 0xfc;
    return a1;
}

struct class_146698a10 *class_146698a10::ctor()
{
    this->vt = ((struct class_146698a10_vtbl *)((void *)&g_146695010));
    this->f0x8_64 = 0x10000007f;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 16)));
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x54_32 = 4;
    this->f0x58_64 = 0x3f40000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x62_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)this)) + 113) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_146698a10_vtbl *)((void *)&g_146698a10));
    this->f0x88_32 = 0;
    return this;
}
