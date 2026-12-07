#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419111f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_141911390.h"
#include "americas/src/sub_story/game/network/network_1419113b0.h"
#include "americas/src/sub_story/game/network/network_1419113d0.h"
#include "americas/src/sub_story/game/network/network_1419113f0.h"
#include "americas/src/sub_story/game/network/network_141911410.h"
#include "americas/src/sub_story/game/network/network_141911440.h"
#include "americas/src/sub_story/game/network/network_141911470.h"
#include "americas/src/sub_story/game/network/network_1419114b0.h"
#include "americas/src/sub_story/game/network/network_1419114f0.h"
#include "americas/src/sub_story/game/network/network_141911540.h"
#include "americas/src/sub_story/game/system/system_141b67cd0.h"

struct class_1463b72c0 *class_1463b72c0::ctor()
{
    ((struct class_1463b9670 *)((struct class_1463b9670 *)this))->ctor();
    this->vt = ((struct class_1463b72c0_vtbl *)((void *)&g_1463b72c0));
    sub_1410a0170(((char *)((void *)this)) + 24);
    sub_141911540(((char *)((void *)this)) + 72);
    sub_1419114f0(((struct s_1419114f0_0 *)(((char *)((void *)this)) + 816)));
    sub_1419114b0(((struct s_1419114b0_0 *)(((char *)((void *)this)) + 912)));
    sub_141911390(((char *)((void *)this)) + 984);
    sub_141911410(((char *)((void *)this)) + 992);
    sub_141911350(((struct s_14001b020_1 *)(((char *)((void *)this)) + 1040)));
    sub_141911350(((struct s_14001b020_1 *)(((char *)((void *)this)) + 1052)));
    sub_141911470(((struct s_1404bfe40_0 *)(((char *)((void *)this)) + 1064)));
    sub_141911340(((char *)((void *)this)) + 1096);
    this->f0x450_64 = 0;
    this->f0x458_32 = 0;
    this->f0x460_64 = 0;
    this->f0x468_32 = 0;
    sub_14065fe90(((char *)((void *)this)) + 1136);
    sub_141911370(((char *)((void *)this)) + 1144);
    sub_141213130(((char *)((void *)this)) + 1160);
    sub_1419113b0(((struct s_140003340_34 *)(((char *)((void *)this)) + 1164)));
    sub_1419113d0(((struct s_140003340_34 *)(((char *)((void *)this)) + 1184)));
    sub_141911440(((struct s_140308c10_34 *)(((char *)((void *)this)) + 1208)));
    *(uint128_u *)(((char *)((void *)this)) + 1256) = 0;
    *(v256_u *)(((char *)((void *)this)) + 1272) = *(v256_t *)&g_14616a760;
    *(v256_u *)(((char *)((void *)this)) + 1304) = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
    *(uint64_u *)(((char *)((void *)this)) + 1336) = 0x100000001;
    *(uint64_u *)(((char *)((void *)this)) + 1344) = 0x100000001;
    this->f0x548_64 = 0x100000001;
    sub_141911380();
    return this;
}

void *sub_141911340(void *a1)
{
    *(uint32_u *)a1 = 0x200000;
    return a1;
}

struct s_141911350_0 *sub_141911350(struct s_141911350_0 *a1)
{
    a1->f0x0_64 = 0x100000001;
    a1->f0x8_32 = 1;
    return a1;
}

void *sub_141911370(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    return a1;
}

void sub_141911380(void)
{
    *(ptr_u *)&g_1471be5b0 = (void *)sub_141b67cd0;
    return;
}
