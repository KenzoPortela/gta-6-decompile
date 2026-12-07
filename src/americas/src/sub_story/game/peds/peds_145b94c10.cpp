#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/scene/scene_141da8810.h"
#include "americas/src/sub_story/game/scene/scene_141da88f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

uint64_t class_1465fb480::class_1461dc0d0__vf2_off1()
{
    uint64_t v1;

    this->vf2();
    sub_141da8810(((struct s_14132ad80_0 *)(((char *)((void *)this)) + 232)));
    sub_145b94cc0(((struct class_1465fb480 *)(((char *)((void *)this)) + 352)));
    sub_141da88f0(((struct s_141da88f0_0 *)(((char *)((void *)this)) + 744)));
    sub_145b94cf0(((struct s_140368590_0 *)(((char *)((void *)this)) + 2416)));
    this->f0x53c0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x53d0) = 0;
    this->f0x53e0_64 = 0;
    this->f0x53f1_32 = 0x1010001;
    sub_1417ae840(((char *)((void *)this)) + 0x53c8, 0x634cea48);
    v1 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0xed42f68e, 3)));
    this->f0x53f5_8 = v1 != 0;
    return v1;
}

void sub_145b94cc0(struct class_1465fb480 *a1)
{
    ((struct class_1465fb480 *)(a1))->vf2();
    ((struct class_14631e190 *)((struct class_14631e190 *)((uint64_t)a1 + 232)))->vf1(0, 0); return;
}

void sub_145b94cf0(struct s_145b94cf0_0 *a1)
{
    a1->f0x0_64 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x73355d66, 316)));
    sub_140368590(a1); return;
}
