#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8470.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6920.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/peds/peds_14214a920.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

__regs_t sub_144cd8470(struct s_1450b3ee0_0 *a1, struct s_144cd8470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cd8700_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_144cd8700_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cd8700(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd84b0(void *a1, struct s_144cd84b0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cd8700)(((struct s_14001a900_33 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cd84c0(struct s_144cd84c0_0 *a1, struct s_144cd84c0_1 *a2, uint32_t a3)
{
    struct s_144cd84c0_32 *v1;

    v1 = (struct s_144cd84c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x70_32); return;
}

__regs_t sub_144cd84e0(struct s_1450b3ee0_0 *a1, struct s_144cd84e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140ad8cc0_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_140ad8cc0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140ad8cc0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd8520(void *a1, struct s_144cd8520_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140ad8cc0)(((struct s_140064f50_34 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cd8530(struct s_144cd8530_0 *a1, struct s_144cd8530_1 *a2, uint32_t a3)
{
    struct s_144cd8530_32 *v1;

    v1 = (struct s_144cd8530_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x6c_32); return;
}

__regs_t sub_144cd8550(struct s_1450b3ee0_0 *a1, struct s_144cd8550_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cd86f0_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_144cd86f0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cd86f0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd8590(void *a1, struct s_144cd8590_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cd86f0)(((struct s_1400525e0_33 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cd85a0(struct s_144cd85a0_0 *a1, struct s_144cd85a0_1 *a2, uint32_t a3)
{
    struct s_144cd85a0_32 *v1;

    v1 = (struct s_144cd85a0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x78_32); return;
}

__regs_t sub_144cd85c0(struct s_144dc9cb0_0 *a1, struct s_144cd85c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct class_1466227b0 *v1;
    uint32_t local_c;

    v1 = (struct class_1466227b0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(((struct class_1466227b0 *)(v1))->vf15(local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd8600(void *a1, struct s_144cd8600_1 *a2)
{
    return (__tailcall_value(uint64_t, (((struct class_1466227b0 *)((struct class_1466227b0 *)a2->f0x40_64))->vf15(*(uint32_u *)a1))));
}

void sub_144cd8610(struct s_144cd8610_0 *a1, struct s_144cd8610_1 *a2, uint32_t a3)
{
    struct s_144cd8610_32 *v1;

    v1 = (struct s_144cd8610_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x60_32); return;
}

void sub_144cd8630(struct s_144f1f360_0 *a1, struct s_144cd8630_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1424649b0(v1, &local_18);
        }
    }
    return;
}

void *sub_144cd8680(void *a1, struct s_144cd8680_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_1424649b0(v1, &local_18);
    return v1;
}

void sub_144cd86b0(struct s_144cd86b0_0 *a1, struct s_144cd86b0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1424f4950(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cd86f0(struct s_144cd86f0_0 *a1, uint32_t a2)
{
    a1->f0x78_32 = a2;
    return;
}

void sub_144cd8700(struct s_144cd8700_0 *a1, uint32_t a2)
{
    a1->f0x70_32 = a2;
    return;
}
