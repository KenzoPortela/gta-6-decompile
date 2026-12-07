#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdbf40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/stats/stats_140467d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/script/script_1421c71d0.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cdbf40(struct s_144cdbf40_0 *a1, struct s_144cdbf40_1 *a2, uint32_t a3)
{
    struct s_144cdbf40_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbf40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc340(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cdbf80(struct s_144e62380_0 *a1, struct s_144cdbf80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140424f10(v1, local_9); return;
        }
    }
    return;
}

void sub_144cdbfc0(struct s_144cdbfc0_0 *a1, struct s_144cdbfc0_1 *a2, uint32_t a3)
{
    struct s_144cdbfc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdbfc0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc320(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cdc000(struct s_1450b3ee0_0 *a1, struct s_144cdc000_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140b24280(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cdc040(struct s_144cdc040_0 *a1, struct s_144cdc040_1 *a2, uint32_t a3)
{
    struct s_144cdc040_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc040_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14225f380(v1->f0x5d0_32);
    sub_14076f850(a1->f0x10_64, a3, (uint32_t)v2); return;
}

__regs_t sub_144cdc080(struct s_1450b3ee0_0 *a1, struct s_144cdc080_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    void *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140b24350(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cdc0c0(struct s_144cdc0c0_0 *a1, struct s_144cdc0c0_1 *a2, uint32_t a3)
{
    struct s_144cdc0c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc0c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14225f380(v1->f0x5d4_32);
    sub_14076f850(a1->f0x10_64, a3, (uint32_t)v2); return;
}

void sub_144cdc100(struct s_144e62380_0 *a1, struct s_144cdc100_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140b24390(v1, local_9); return;
        }
    }
    return;
}

void sub_144cdc140(struct s_144cdc140_0 *a1, struct s_144cdc140_1 *a2, uint32_t a3)
{
    struct s_144cdc140_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc140_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc310(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cdc180(struct s_144e62380_0 *a1, struct s_144cdc180_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140b242c0(v1, local_9); return;
        }
    }
    return;
}

void sub_144cdc1c0(struct s_144cdc1c0_0 *a1, struct s_144cdc1c0_1 *a2, uint32_t a3)
{
    struct s_144cdc1c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc1c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc2f0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cdc200(struct s_144e62380_0 *a1, struct s_144cdc200_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint8_t local_9;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_140b242f0(v1, local_9); return;
        }
    }
    return;
}

void sub_144cdc240(struct s_144cdc240_0 *a1, struct s_144cdc240_1 *a2, uint32_t a3)
{
    struct s_144cdc240_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc240_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc2d0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x5fe_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cdc280(struct s_144cdc280_0 *a1, struct s_144cdc280_1 *a2, uint32_t a3)
{
    struct s_144cdc280_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdc280_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144cdc2c0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xa9e_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

int8_t sub_144cdc2c0(uint32_t a1)
{
    return sub_1409f2bb0(a1);
}

int8_t sub_144cdc2d0(uint32_t a1)
{
    return sub_144cdc2e0(a1);
}

int8_t sub_144cdc2e0(uint32_t a1)
{
    return sub_14050f8e0(a1);
}

int8_t sub_144cdc2f0(uint32_t a1)
{
    return sub_144cdc300(a1);
}

int8_t sub_144cdc300(uint32_t a1)
{
    return sub_14053a920(a1);
}

int8_t sub_144cdc310(uint32_t a1)
{
    return sub_144cdc2c0(a1);
}

int8_t sub_144cdc320(uint32_t a1)
{
    return sub_144cdc330(a1);
}

int8_t sub_144cdc330(uint32_t a1)
{
    return sub_14068b2e0(a1);
}

int8_t sub_144cdc340(uint32_t a1)
{
    return sub_144cdc350(a1);
}

int8_t sub_144cdc350(uint32_t a1)
{
    return sub_1408726b0(a1);
}
