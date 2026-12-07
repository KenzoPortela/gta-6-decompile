#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b1c2f0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_141b0bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d531a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d53210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d532e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d536e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_1459965b0.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f00.h"
uint64_t g_146cb4ba0(FD_ANYARGS);

int8_t sub_145b1c2f0(void)
{
    struct s_1427549b0_0 *v1;
    uint32_t local_4;

    sub_141d53160();
    sub_141d53210();
    sub_145b1c340(2);
    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    local_4 = *(uint32_u *)&g_1477e6db0;
    ((struct class_1462e7bc0 *)(v1))->sub_141d53190(&local_4);
    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_141d53130(__noarg, __noarg);
    sub_141d53140();
    sub_141d532e0();
    return 1;
}

void sub_145b1c340(uint32_t a1)
{
    struct class_1462e7bc0 *v1;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    if (((v1 != NULL) | (a1 != 2)) == 0) {
        v1 = (struct class_1462e7bc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(392, 8);
        if (v1 != NULL) {
            ((struct class_1462e7bc0 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1499aa6c0 = v1;
    }
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e7bc0 *)(v1))->sub_145b1c3b0(a1); return;
}

void class_1462e7bc0::sub_145b1c3b0(uint32_t a2)
{
    int32_t v1;
    uint32_t local_14;

    this->f0x152_8 = this->f0x152_8 & 0xfb;
    this->f0x150_8 = this->f0x150_8 & 0xf8;
    if (__builtin_expect(!!(a2 != 32), 0)) {
        if (a2 == 2) {
            sub_144f1fb10(((char *)((void *)this)) + 312);
            this->f0x148_64 = 0xffffffff;
            this->f0x152_8 = this->f0x152_8 & 0xfc;
            this->f0x151_8 = 1;
            sub_145b1c4f0();
            sub_145b1c520();
            sub_1459965f0(((struct s_141c99540_0 *)(&g_1477e6dd0)));
            *(uint64_u *)&g_1477e6df8 = 0;
            *(ptr_u *)&g_1477e6e00 = (void *)sub_142754990;
            sub_141b0bc20(((struct s_1419c5fc0_1 *)(&g_1477e6df8)));
            this->sub_145b1c4d0();
            v1 = (uint32_t)sub_145268610();
            if (v1 > -1 && v1 <= 3) {
                this->sub_145bd6f00(); return;
            }
        }
    } else {
        this->sub_1406ae550(1);
        local_14 = *(uint32_u *)&g_1477e6dc0;
        this->sub_141d53190(&local_14);
        local_14 = *(uint32_u *)&g_1477e6dc4;
        this->sub_141d53190(&local_14);
        local_14 = *(uint32_u *)&g_1477e6dc8;
        this->sub_141d53190(&local_14);
        local_14 = *(uint32_u *)&g_1477e6dcc;
        this->sub_141d53190(&local_14);
    }
    return;
}

void class_1462e7bc0::sub_145b1c4d0()
{
    this->f0x152_8 = this->f0x152_8 & 0xf7;
    this->f0x154_32 = 0;
    return;
}

void sub_145b1c4f0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478d548c;
    if (v1 == 0) {
        *(uint32_u *)&g_1478d548c = 1;
        sub_140968480(&g_146cb4ba0, 1); return;
    }
    *(uint32_u *)&g_1478d548c = v1 + 1;
    return;
}

void sub_145b1c520(void)
{
    struct class_1462e64f8 *v1;

    v1 = (struct class_1462e64f8 *)sub_144f97130(0x7e98);
    if (v1 != NULL) {
        ((struct class_1462e64f8 *)(v1))->ctor();
    }
    *(ptr_u *)&g_1478d5450 = v1;
    sub_145b1c550(); return;
}

void sub_145b1c550(void)
{
    struct s_141d531a0_0 *v1;

    v1 = (struct s_141d531a0_0 *)sub_144f97130(176);
    if (v1 != NULL) {
        sub_145b1c580(v1);
    }
    *(ptr_u *)&g_14aae3820 = v1;
    return;
}

struct s_141d531a0_0 *sub_145b1c580(struct s_141d531a0_0 *a1)
{
    sub_145b1c5b0(((struct s_145b1c5b0_0 *)(a1)));
    sub_145b1c5a0(a1);
    return a1;
}

void sub_145b1c5a0(struct s_141d531a0_0 *a1)
{
    sub_141d531a0(a1); return;
}

struct s_145b1c5b0_0 *sub_145b1c5b0(struct s_145b1c5b0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0xc_32 = 0x3fffff;
    sub_145b1c640(a1);
    a1->f0x2c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x34_32 = 0x3fffff;
    sub_145b1c640(((struct s_145b1c5b0_0 *)(((char *)((void *)a1)) + 40)));
    a1->f0x54_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x5c_32 = 0x3fffff;
    sub_145b1c640(((struct s_145b1c5b0_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x7c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = 0;
    a1->f0x84_32 = 0x3fffff;
    sub_145b1c640(((struct s_145b1c5b0_0 *)(((char *)((void *)a1)) + 120)));
    *(uint128_u *)(((char *)((void *)a1)) + 153) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    return a1;
}

void sub_145b1c640(struct s_145b1c650_0 *a1)
{
    sub_145b1c650(a1); return;
}

void sub_145b1c650(struct s_145b1c650_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0x4_32 = (uint32_t)sub_144fc1290(1, 0);
    a1->f0xc_64 = 0x3fffff;
    a1->f0x14_8 = 0;
    return;
}

struct class_1462e7bc0 *class_1462e7bc0::ctor()
{
    memset(((char *)((void *)this)) + 32, 0, 360);
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x28_8 = 1;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 276) = v256(0, 0, 0, 0);
    sub_140091b50(((char *)((void *)this)) + 312);
    this->f0x150_8 = this->f0x150_8 & 0xf8;
    this->f0x180_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462e7bc0_vtbl *)((void *)&g_1462e7bc0));
    return this;
}
