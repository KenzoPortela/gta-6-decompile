#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c3bb80.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff46f0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

uint64_t class_146681c30::vf2(struct s_140c3bb80_1 *a2)
{
    uint128_t v1;
    uint64_t v2;

    ((struct class_146681970 *)((struct class_146681970 *)this))->vf2(((struct s_140c3bc80_1 *)(a2)));
    this->f0x264_32 = a2->f0x264_32;
    sub_140c3bc60(((struct s_140837590_37 *)(((char *)((void *)this)) + 560)), ((struct s_1401d85a0_41 *)(((char *)((void *)a2)) + 560)));
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 528)), 0);
    this->f0x268_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2);
    this->f0x269_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 12))(a2);
    this->f0x26a_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 15))(a2);
    this->f0x25c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2);
    this->f0x258_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2);
    this->f0x260_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2);
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 536);
    v2 = a2->f0x228_64;
    this->f0x228_64 = v2;
    *(uint128_u *)(((char *)((void *)this)) + 536) = v1;
    return v2;
}

int8_t class_146681c30::vf15()
{
    return this->f0x26a_8;
}

void sub_140c3bc60(struct s_140c3bc60_0 *a1, struct s_140c3bc60_1 *a2)
{
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    return;
}

int8_t class_146681970::vf2(struct s_140c3bc80_1 *a2)
{
    void *v1;

    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x1dc_32 = a2->f0x1dc_32;
    this->f0x1f0_32 = a2->f0x1f0_32;
    *(uint128_t *)(((char *)((void *)this)) + 480) = *(uint128_t *)(((char *)((void *)a2)) + 480);
    this->f0x1fc_8 = a2->f0x1fc_8;
    this->f0x1d4_32 = a2->f0x1d4_32;
    this->f0x160_64 = a2->f0x160_64;
    this->f0x1fe_8 = a2->f0x1fe_8;
    this->f0x201_8 = a2->f0x201_8;
    this->f0x1a8_64 = a2->f0x1a8_64;
    this->f0x1b0_32 = a2->f0x1b0_32;
    this->f0x1f4_64 = a2->f0x1f4_64;
    this->f0x1ff_8 = 0;
    this->f0x200_8 = a2->f0x200_8;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 368)), 0);
    this->f0x178_64 = a2->f0x178_64;
    v1 = ((char *)((void *)this)) + 384;
    this->f0x168_64 = a2->f0x168_64;
    sub_144ff46f0(((struct s_140c3be70_0 *)(v1)));
    sub_140c3be70(((struct s_140c3be70_0 *)(v1)), ((struct s_14003d350_40 *)(this->f0x178_64)), ((struct s_14025a090_1 *)(((char *)((void *)this)) + 468)));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0xbf800000;
    this->f0x1fd_8 = 0;
    this->vt->vf7(this);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 436)), 0.001f, 1);
    return sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 452)), *(uint32_u *)(g_149e50d78 + ((uint64_t)*(uint8_t *)&g_149e50d84 << 2)), 1);
}
