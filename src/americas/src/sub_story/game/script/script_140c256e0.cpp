#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c256e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/stats/stats_1413c9970.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_144e52950.h"
#include "americas/src/sub_story/game/audio/audio_144e52970.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

void class_14631ed10::vf1(uint64_t a2, struct s_140c256e0_2 *a3)
{
    uint32_t v1;
    uint8_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_29;

    sub_144e52970(&local_29, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 400)), 0.05f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 416)), 0.05f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 432)), *(uint32_u *)(g_147bd0ce8 + ((uint64_t)*(uint8_t *)&g_147bd0cf4 << 2)), 1);
    this->f0x1c0_64 = a2;
    this->f0x1d0_64 = a3->f0x1d0_64;
    this->f0x1e8_32 = a3->f0xa8_32;
    this->f0xa24_32 = a3->f0x90_32;
    *(uint128_u *)(((char *)((void *)this)) + 496) = *(uint128_u *)(((char *)((void *)a3)) + 104);
    this->f0x200_64 = a3->f0x78_64;
    this->f0x208_64 = a3->f0x1e8_64;
    this->f0xa30_32 = a3->f0x118_32;
    this->f0xa34_32 = a3->f0x1f0_32;
    this->f0xa3c_32 = a3->f0x130_32;
    this->f0xa40_32 = a3->f0x154_32;
    this->f0xa48_64 = a3->f0x138_64;
    this->f0xa50_64 = a3->f0x140_64;
    this->f0xa58_32 = a3->f0x158_32;
    v1 = a3->f0x15c_32;
    if (v1 <= 100) {
        this->f0xa5c_32 = v1;
    }
    this->f0xa84_32 = (uint32_t)sub_142a9b750(a3);
    this->f0xa1c_32 = a3->f0xc0_32;
    this->f0xa60_32 = a3->f0x160_32;
    this->f0xa70_32 = a3->f0x164_32;
    this->f0xa88_32 = a3->f0x190_32;
    this->f0xa28_32 = a3->f0x10c_32;
    this->f0xa2c_32 = a3->f0x114_32;
    v2 = (this->f0xa8d_8 & 0xdf) | ((a3->f0x106_8 == 1) << 5);
    this->f0xa8d_8 = v2;
    v3 = (v2 & 0xbf) | (a3->f0x196_8 << 6);
    this->f0xa8d_8 = v3;
    v4 = (v3 & 0x7f) | (a3->f0x197_8 << 7);
    this->f0xa8d_8 = v4;
    v5 = (this->f0xa8e_8 & 0xfe) | a3->f0x199_8;
    this->f0xa8e_8 = v5;
    v6 = (v4 & 0xfd) | (a3->f0x201_8 << 1);
    this->f0xa8d_8 = v6;
    v7 = (v6 & 0xfb) | (a3->f0x1b1_8 << 2);
    this->f0xa8d_8 = v7;
    this->f0xa8d_8 = (v7 & 0xef) | (a3->f0x195_8 << 4);
    v8 = a3->f0x19b_8;
    v9 = (v5 & 0xfd) | (uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v8) << 1);
    this->f0xa8e_8 = v9;
    v10 = (v9 & 0xc3) | (uint8_t)(a3->f0x88_32 != 2 ? (uint32_t)(uint8_t)(v8 << 2) : 4);
    this->f0xa8e_8 = v10;
    this->f0xa8e_8 = (v10 & 0x87) | (a3->f0x207_8 << 6);
    this->sub_1413c9970(a3);
    sub_144e52950(local_29);
    return;
}
