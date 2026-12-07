#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb5c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/audio/audio_1410c8220.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcf0.h"
#include "americas/src/sub_story/game/audio/audio_14121ba90.h"
#include "americas/src/sub_story/game/network/network_1412e86d0.h"
#include "americas/src/sub_story/game/audio/audio_14136cee0.h"
#include "americas/src/sub_story/game/audio/audio_14136cf90.h"
#include "americas/src/sub_story/game/audio/audio_1413c3a90.h"
#include "americas/src/sub_story/game/audio/audio_1413c3b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/physics/physics_144cb5110.h"
#include "americas/src/sub_story/game/audio/audio_144cb5af0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

void sub_144cb5c20(struct s_144cb5c20_0 *a1, struct s_144cb5c20_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb64d0(*(uint8_t *)(((char *)(v1)) + 384), *(uint8_t *)(((char *)(v1)) + 385), local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5c70(struct s_144cb5c70_0 *a1, struct s_144cb5c70_1 *a2, uint32_t a3)
{
    struct s_144cb5c70_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb5c70_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6460(v1->f0x90_32, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5cb0(struct s_144cb5cb0_0 *a1, struct s_144cb5cb0_1 *a2, uint32_t a3)
{
    struct s_144cb5cb0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb5cb0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6400(v1->f0x90_32, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5cf0(struct s_144cb5cf0_0 *a1, struct s_144cb5cf0_1 *a2, uint32_t a3)
{
    struct s_144cb5cf0_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5cf0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        local_38 = v1->f0x17e_16;
        sub_144cb63e0(&local_38, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5d40(struct s_144cb5d40_0 *a1, struct s_144cb5d40_1 *a2, uint32_t a3)
{
    struct s_144cb5d40_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5d40_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x670_32;
        local_38 = *(uint128_u *)(((char *)((void *)v1)) + 1652);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5da0(struct s_144cb5da0_0 *a1, struct s_144cb5da0_1 *a2, uint32_t a3)
{
    struct s_144cb5da0_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5da0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x130_32;
        local_38 = *(uint128_u *)(((char *)((void *)v1)) + 312);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5e00(struct s_144cb5e00_0 *a1, struct s_144cb5e00_1 *a2, uint32_t a3)
{
    struct s_144cb5e00_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5e00_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x134_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 320);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5e60(struct s_144cb5e60_0 *a1, struct s_144cb5e60_1 *a2, uint32_t a3)
{
    struct s_144cb63b0_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb63b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb63b0(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5ea0(struct s_144cb5ea0_0 *a1, struct s_144cb5ea0_1 *a2, uint32_t a3)
{
    struct s_144cb6380_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb6380_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6380(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5ee0(struct s_144cb5ee0_0 *a1, struct s_144cb5ee0_1 *a2, uint32_t a3)
{
    struct s_144cb5ee0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb5ee0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6340(v1->f0x10c_32, v1->f0x114_32, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5f30(struct s_144cb5f30_0 *a1, struct s_144cb5f30_1 *a2, uint32_t a3)
{
    struct s_144cb5f30_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb5f30_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6340(v1->f0x110_32, v1->f0x118_32, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5f80(struct s_144cb5f80_0 *a1, struct s_144cb5f80_1 *a2, uint32_t a3)
{
    struct s_144cb5f80_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5f80_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x124_32;
        local_38 = *(uint128_u *)(((char *)((void *)v1)) + 296);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5fe0(struct s_144cb5fe0_0 *a1, struct s_144cb5fe0_1 *a2, uint32_t a3)
{
    struct s_144cb5fe0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb5fe0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb6340(v1->f0x16c_32, v1->f0x170_32, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb6030(struct s_144cb6030_0 *a1, struct s_144cb6030_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb5af0(v1, local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb6070(struct s_144cb6070_0 *a1, struct s_144cb6070_1 *a2, uint32_t a3)
{
    struct s_144cb6070_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb6070_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb6330(v1->f0x17c_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb60b0(struct s_144cb60b0_0 *a1, struct s_144cb60b0_1 *a2, uint32_t a3)
{
    struct s_144cb60b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb60b0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb6330(v1->f0x17d_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb60f0(struct s_144cb60f0_0 *a1, struct s_144cb60f0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1412e8b50(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb6130(struct s_144cb6130_0 *a1, struct s_144cb6130_1 *a2, uint32_t a3)
{
    struct class_1462061c0 *v1;
    uint8_t local_28[16];

    v1 = (struct class_1462061c0 *)a2->f0x40_64;
    if (v1 != NULL) {
        ((struct class_1462061c0 *)(v1))->vf68(local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb6170(struct s_144cb6170_0 *a1, struct s_144cb6170_1 *a2, uint32_t a3)
{
    struct s_144cb62f0_0 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb62f0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb62f0(v1, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb61b0(struct s_144cb61b0_0 *a1, struct s_144cb61b0_1 *a2, uint32_t a3)
{
    struct s_144cb61b0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb61b0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb62b0(v1->f0x90_32, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb61f0(struct s_144cb61f0_0 *a1, struct s_144cb61f0_1 *a2, uint32_t a3)
{
    struct s_144cb61f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb61f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb62a0(v1->f0x658_32);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb6230(struct s_144cb6230_0 *a1, struct s_144cb6230_1 *a2, uint32_t a3)
{
    struct s_144cb6230_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb6230_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb62a0(v1->f0x65c_32);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb6270(struct s_144f1f360_0 *a1, struct s_144cb6270_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t local_18[24];

    if (a2->f0x40_64 != 0) {
        sub_144f1f350(a1, a3, a5, local_18);
    }
    return;
}

int32_t sub_144cb62a0(int32_t a1)
{
    return sub_140571b30((uint32_t)a1);
}

void sub_144cb62b0(uint32_t a1, void *a2)
{
    uint128_t v1;

    v1 = (uint32_t)((int32_t)(a1 << 22) >> 31);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(a1 << 23) >> 31), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}

void sub_144cb62f0(struct s_144cb62f0_0 *a1, void *a2)
{
    uint128_t v1, v2;

    if ((a1->f0x74b_8 & 0x10) == 0) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 244);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v2, *(uint128_u *)(((char *)((void *)a1)) + 240), 0, 2), v2, 2, 0, 5, 7), v1, 0, 1, 2, 4);
    return;
}

int32_t sub_144cb6330(uint8_t a1)
{
    return sub_140571b20(a1);
}

void sub_144cb6340(uint128_t a1, uint128_t a2, void *a3)
{
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(a1, a2, 0, 4, -1, -1), a1, 0, 1, -1, 4);
    return;
}

void sub_144cb6360(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(insert128(a1, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), a1, 0, 1, 2, 4);
    return;
}

void sub_144cb6380(struct s_144cb6380_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0x100_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x108_32, 0, 4, 2, 3), (uint128_t)a1->f0x120_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_144cb63b0(struct s_144cb63b0_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = a1->f0xfc_32;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)a1->f0x104_32, 0, 4, 2, 3), (uint128_t)a1->f0x11c_32, 0, 1, 4, 3), v1, 0, 1, 2, 4);
    return;
}

void sub_144cb63e0(void *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    *(uint64_u *)a2 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)a1));
    return;
}

void sub_144cb6400(uint32_t a1, void *a2)
{
    uint128_t v1, v2;

    v1 = (uint32_t)((int32_t)(a1 << 11) >> 31);
    v2 = (uint32_t)((int32_t)(a1 << 8) >> 31);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(a1 << 12) >> 31), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, 2, -1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 1, 6, 3), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}

void sub_144cb6460(uint32_t a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = (uint32_t)((int32_t)(a1 << 28) >> 31);
    v2 = (uint32_t)((int32_t)(a1 << 21) >> 31);
    v3 = (uint32_t)((int32_t)(a1 << 20) >> 31);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(a1 << 29) >> 31), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 1, 6, 7), v_shuffle32x4(v3, v3, 0, 0, 0, 0), 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}

void sub_144cb64d0(uint8_t a1, uint8_t a2, void *a3)
{
    uint128_t v1;

    v1 = (uint32_t)-(int32_t)(a2 != 0);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4((uint128_t)(uint32_t)-(int32_t)(a1 != 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}
