#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb3310.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/vfx/vfx_141da33b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

uint64_t class_1465facf0::vf2()
{
    v256_t v1;
    uint32_t v2;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    this->f0x6e2_8 = 0;
    this->f0x6e7_16 = 0;
    this->f0x6f1_8 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 456)), 0);
    this->f0x6e6_8 = 0;
    this->f0x530_32 = 0;
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1352)), 0xafdde447);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1400)), 0xc813e70f);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1376)), 0x8c7d50b1);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1424)), 0x3c9f1ce5);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1696)), 0x460e049d);
    sub_141789170(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 1728)), 0x1141a368);
    v1 = *(v256_t *)&g_14615b000;
    *(v256_u *)(((char *)((void *)this)) + 760) = v256(0, 0, 0, 0);
    this->f0x378_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 792) = v1;
    *(v256_u *)(((char *)((void *)this)) + 824) = *(v256_t *)&g_146162ae0;
    *(v256_u *)(((char *)((void *)this)) + 856) = v256(0, 0, 0, 0);
    this->f0x380_32 = 0;
    this->f0x3a8_32 = 0;
    this->f0x414_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1028) = 0;
    this->f0x6e4_16 = 1;
    this->f0x51c_8 = 0;
    this->f0x6e0_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 940) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 948) = 0x3f80000000000000;
    this->f0x240_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 592) = 0xffffffffffffffff;
    this->f0x258_32 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 608) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 616) = 0xffffffffffffffff;
    this->f0x128_64 = 0;
    this->f0x158_8 = 0;
    this->f0x15c_32 = 0;
    this->f0x120_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 384)), 0xc39b8368);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 408)), 0x639c4e77);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 360)), 0x2fbee5ab);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 432)), 0xf4da925b);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1480)), 0xc060137d);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 1504)), 0x99e73fb7);
    this->f0x6e3_8 = 0;
    if (this->f0x3a0_64 == 0) {
        this->f0x3a0_64 = sub_145bb36b0(((struct s_140f325d0_0 *)(*(uint64_u *)&g_149e585c0)));
    }
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2330)), 0xa428b650, 3000.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2300)), 0xfda8accf, 30.0f);
    sub_140e12db0(((struct s_1407ab840_0 *)(g_149ce2310)), 0x9d4d714d, 0.05f);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2320)), 0x2db552a5, -1500.0f);
    v2 = *(uint32_u *)(g_149ce2310 + ((uint64_t)*(uint8_t *)&g_149ce231c << 2));
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 964)), v2, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 980)), v2, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 996)), v2, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 1012)), v2, 0);
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_149ce2340)), 0xa6e6edde, 200.0f);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1672)), 0);
    this->f0x690_32 = 0;
    this->f0x694_8 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1688)), 0);
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 1720)), 0);
    this->f0x6d8_64 = 0;
    this->vt->vf41(this);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145bb3670)(this)));
}

void sub_145bb3670(struct class_1465facf0 *a1)
{
    sub_145bb3680(a1); return;
}

void sub_145bb3680(struct class_1465facf0 *a1)
{
    *(ptr_u *)&g_148759f58 = a1;
    return;
}

uint64_t class_1465facf0::vf41()
{
    return this->vt->vf34(this, 0xaf8f940e);
}

uint64_t sub_145bb36b0(struct s_140f325d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fc21d0(((void *)("BASE")), 0);
    return ((uint64_t)(sub_140f325d0(a1, (uint32_t)v1)));
}
