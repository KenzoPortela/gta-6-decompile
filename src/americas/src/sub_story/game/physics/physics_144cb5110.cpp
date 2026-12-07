#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144cb5110.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/scene/scene_1400702e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140229380.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a300.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a600.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef69c0.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/animation/animation_1431a8070.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/peds/peds_1450ec110.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e90.h"
#include "americas/src/sub_story/game/physics/physics_1455b9eb0.h"

void sub_144cb5110(struct s_144cb5110_0 *a1, struct s_144cb5110_1 *a2, uint32_t a3)
{
    struct s_144cb5110_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5110_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb55f0(v1->f0xc0_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5150(struct s_144cb5150_0 *a1, struct s_144cb5150_1 *a2, uint32_t a3)
{
    struct s_144cb5150_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5150_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56b0(v1->f0xc1_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5190(struct s_144cb5190_0 *a1, struct s_144cb5190_1 *a2, uint32_t a3)
{
    struct s_144cb5190_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5190_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56b0(v1->f0xc2_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb51d0(struct s_144cb51d0_0 *a1, struct s_144cb51d0_1 *a2, uint32_t a3)
{
    struct s_144cb51d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb51d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc4_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5210(struct s_144cb5210_0 *a1, struct s_144cb5210_1 *a2, uint32_t a3)
{
    struct s_144cb5210_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5210_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc5_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5250(struct s_144cb5250_0 *a1, struct s_144cb5250_1 *a2, uint32_t a3)
{
    struct s_144cb5250_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5250_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc6_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5290(struct s_144cb5290_0 *a1, struct s_144cb5290_1 *a2, uint32_t a3)
{
    struct s_144cb5290_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5290_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc7_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb52d0(struct s_144cb52d0_0 *a1, struct s_144cb52d0_1 *a2, uint32_t a3)
{
    struct s_144cb52d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb52d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc8_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5310(struct s_144cb5310_0 *a1, struct s_144cb5310_1 *a2, uint32_t a3)
{
    struct s_144cb5310_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5310_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb56a0(v1->f0xc9_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb5350(struct s_144cb5350_0 *a1, struct s_144cb5350_1 *a2, uint32_t a3)
{
    struct s_144cb5350_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cb5350_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        local_38 = v1->f0xca_16;
        sub_144cb5680(&local_38, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb53a0(struct s_144cb53a0_0 *a1, struct s_144cb53a0_1 *a2, uint32_t a3)
{
    struct s_144cb53a0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb53a0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb5640(v1->f0xac_32, v1->f0x108_32, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb53f0(struct s_144cb53f0_0 *a1, struct s_144cb53f0_1 *a2, uint32_t a3)
{
    struct s_144cb53f0_32 *v1;
    uint8_t local_28[16];

    v1 = (struct s_144cb53f0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cb5600(v1->f0xac_32, v1->f0x108_32, local_28);
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5440(struct s_144cb5440_0 *a1, struct s_144cb5440_1 *a2, uint32_t a3)
{
    struct s_144cb5440_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5440_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140c84380(v1->f0xac_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb5480(struct s_144cb5480_0 *a1, struct s_144cb5480_1 *a2, uint32_t a3)
{
    struct s_144cb5480_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5480_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140065eb0(v1->f0xac_32);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cb54c0(struct s_144cb54c0_0 *a1, struct s_144cb54c0_1 *a2, uint32_t a3)
{
    struct s_144cb54c0_32 *v1;

    v1 = (struct s_144cb54c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x14c_32); return;
}

void sub_144cb54e0(struct s_1450ec120_0 *a1, struct s_144cb54e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_18[24];

    if (a2->f0x40_64 != 0) {
        v1 = a5;
        sub_1450ec110(a1, a3, v1, local_18);
    }
    return;
}

void sub_144cb5510(struct s_144cb5510_0 *a1, struct s_144cb5510_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_140ef80d0(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5550(struct s_144cb5550_0 *a1, struct s_144cb5550_1 *a2, uint32_t a3)
{
    struct class_1462061c0 *v1;
    uint8_t local_28[16];

    v1 = (struct class_1462061c0 *)a2->f0x40_64;
    if (v1 != NULL) {
        ((struct class_1462061c0 *)(v1))->vf68(local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cb5590(struct s_144cb5590_0 *a1, struct s_144cb5590_1 *a2, uint32_t a3)
{
    struct s_144cb5590_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb5590_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cb55f0(v1->f0x115_8);
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint32_t)v2); return;
}

void sub_144cb55d0(struct s_144cb55d0_0 *a1, struct s_144cb55d0_1 *a2, uint32_t a3)
{
    struct s_144cb55d0_32 *v1;

    v1 = (struct s_144cb55d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x154_32); return;
}

uint64_t sub_144cb55f0(uint8_t a1)
{
    return sub_1431a8070(a1);
}

void sub_144cb5600(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    v1 = (uint32_t)((int32_t)(a2 << 25) >> 31);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4((uint128_t)(uint32_t)((int32_t)(a1 << 25) >> 31), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}

void sub_144cb5640(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1;

    v1 = -(a2 & 1);
    *(uint128_t *)a3 = v_select32x4(v_shuffle32x4((uint128_t)-(a1 & 1), v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0, 5, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000), 0);
    return;
}

void sub_144cb5680(void *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    *(uint64_u *)a2 = v_zext8to32x4(*(uint32_u *)a1);
    return;
}

uint64_t sub_144cb56a0(uint8_t a1)
{
    return sub_1455b9eb0(a1);
}

uint64_t sub_144cb56b0(uint8_t a1)
{
    return sub_1455b9e90(a1);
}
