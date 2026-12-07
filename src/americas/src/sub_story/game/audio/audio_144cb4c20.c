#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb4c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

__regs_t sub_144cb4c20(struct s_144dc9cb0_0 *a1, struct s_144cb4c20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cb4f10_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cb4f10_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cb4f10(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cb4c60(void *a1, struct s_144cb4c60_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cb4f10)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cb4c70(struct s_144cb4c70_0 *a1, struct s_144cb4c70_1 *a2, uint32_t a3)
{
    struct s_144cb4c70_32 *v1;

    v1 = (struct s_144cb4c70_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x78_32); return;
}

void sub_144cb4c90(struct s_144e62380_0 *a1, struct s_144cb4c90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4ef0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4ef0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4ef0(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cb4cd0(void *a1, struct s_144cb4cd0_1 *a2)
{
    struct s_144cb4ef0_0 *v1;

    v1 = (struct s_144cb4ef0_0 *)a2->f0x40_64;
    return sub_144cb4ef0(v1, *(uint8_t *)a1);
}

void sub_144cb4ce0(struct s_144cb4ce0_0 *a1, struct s_144cb4ce0_1 *a2, uint32_t a3)
{
    struct s_144cb4ce0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4ce0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xb1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb4d20(struct s_144e62380_0 *a1, struct s_144cb4d20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4ed0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4ed0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4ed0(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cb4d60(void *a1, struct s_144cb4d60_1 *a2)
{
    struct s_144cb4ed0_0 *v1;

    v1 = (struct s_144cb4ed0_0 *)a2->f0x40_64;
    return sub_144cb4ed0(v1, *(uint8_t *)a1);
}

void sub_144cb4d70(struct s_144cb4d70_0 *a1, struct s_144cb4d70_1 *a2, uint32_t a3)
{
    struct s_144cb4d70_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4d70_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xb1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb4db0(struct s_144e62380_0 *a1, struct s_144cb4db0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cb4eb0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cb4eb0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cb4eb0(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cb4df0(void *a1, struct s_144cb4df0_1 *a2)
{
    struct s_144cb4eb0_0 *v1;

    v1 = (struct s_144cb4eb0_0 *)a2->f0x40_64;
    return sub_144cb4eb0(v1, *(uint8_t *)a1);
}

void sub_144cb4e00(struct s_144cb4e00_0 *a1, struct s_144cb4e00_1 *a2, uint32_t a3)
{
    struct s_144cb4e00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4e00_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xb1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cb4e40(struct s_144cb4e40_0 *a1, struct s_144cb4e40_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    local_28 = *(uint128_t *)(v1 + 80);
    v2 = sub_144cb4e90(&local_28);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

int8_t sub_144cb4e90(void *a1)
{
    return (v_fcmp_une32x4(0, *(uint128_u *)a1) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

int8_t sub_144cb4eb0(struct s_144cb4eb0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb1_8 & 0xf7) | (a2 << 3);
    a1->f0xb1_8 = v1;
    return v1;
}

int8_t sub_144cb4ed0(struct s_144cb4ed0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb1_8 & 0xfb) | (a2 << 2);
    a1->f0xb1_8 = v1;
    return v1;
}

int8_t sub_144cb4ef0(struct s_144cb4ef0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xb1_8 & 0xfd) | (a2 << 1);
    a1->f0xb1_8 = v1;
    return v1;
}

void sub_144cb4f10(struct s_144cb4f10_0 *a1, float a2)
{
    a1->f0x78_32 = as_u32(a2);
    return;
}
