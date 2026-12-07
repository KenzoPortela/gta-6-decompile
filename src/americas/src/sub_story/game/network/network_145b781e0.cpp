#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b781e0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f5a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8f610.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145b94c10.h"

int32_t sub_145b781e0(struct s_145b781e0_0 *a1)
{
    float v1;

    sub_141d8f610(((struct s_141d8f610_0 *)(a1)));
    ((struct class_1465fb800 *)((struct class_1465fb800 *)((uint64_t)a1 + 2952)))->vf2();
    sub_141d8f5a0(((struct class_1466829e8 *)(((char *)((void *)a1)) + 3440)), 0);
    sub_145b94cc0(((struct class_1465fb480 *)(((char *)((void *)a1)) + 3480)));
    v1 = 0.001f / *(float_u *)(g_1475a0c88 + ((uint64_t)*(uint8_t *)&g_1475a0c94 << 2));
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 3408)), v1, v1, 0.0f, 0x3f800000);
    *(uint128_u *)(((char *)((void *)a1)) + 3936) = 0;
    sub_14546b690(((char *)((void *)a1)) + 3984, 0);
    sub_14546b690(((char *)((void *)a1)) + 3992, 0);
    a1->f0xfc8_32 = 0;
    a1->f0xfcc_64 = 0;
    a1->f0xfd4_32 = *(uint32_u *)(g_1475a0c88 + ((uint64_t)*(uint8_t *)&g_1475a0c94 << 2));
    a1->f0xfd8_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 4060) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 4072) = 0;
    a1->f0xfb4_32 = 0xffffffff;
    a1->f0xfbc_32 = 0xffffffff;
    a1->f0xff8_32 = 0x1000000;
    a1->f0xffc_8 = 1;
    a1->f0xffd_32 = 0;
    a1->f0x1000_32 = 0;
    return 0xffffffff;
}

int32_t class_1465fb800::vf2()
{
    uint64_t v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->vf2();
    v1 = sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 232)), 0x951ce826);
    this->f0x100_8 = 0;
    return v1;
}
