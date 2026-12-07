#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdc710.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/camera/camera_143401d50.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

__regs_t sub_144cdc710(struct s_144dc9cb0_0 *a1, struct s_144cdc710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdca80_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdca80_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdca80(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdc750(void *a1, struct s_144cdc750_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdca80)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdc760(struct s_144cdc760_0 *a1, struct s_144cdc760_1 *a2, uint32_t a3)
{
    struct s_144cdc760_32 *v1;

    v1 = (struct s_144cdc760_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xc4_32); return;
}

__regs_t sub_144cdc780(struct s_144dc9cb0_0 *a1, struct s_144cdc780_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdca70_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdca70_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdca70(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdc7c0(void *a1, struct s_144cdc7c0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdca70)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdc7d0(struct s_144cdc7d0_0 *a1, struct s_144cdc7d0_1 *a2, uint32_t a3)
{
    struct s_144cdc7d0_32 *v1;

    v1 = (struct s_144cdc7d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xc8_32); return;
}

__regs_t sub_144cdc7f0(struct s_144dc9cb0_0 *a1, struct s_144cdc7f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdca60_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdca60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdca60(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdc830(void *a1, struct s_144cdc830_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdca60)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdc840(struct s_144cdc840_0 *a1, struct s_144cdc840_1 *a2, uint32_t a3)
{
    struct s_144cdc840_32 *v1;

    v1 = (struct s_144cdc840_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xcc_32); return;
}

__regs_t sub_144cdc860(struct s_144dc9cb0_0 *a1, struct s_144cdc860_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdca50_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdca50_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdca50(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdc8a0(void *a1, struct s_144cdc8a0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdca50)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdc8b0(struct s_144cdc8b0_0 *a1, struct s_144cdc8b0_1 *a2, uint32_t a3)
{
    struct s_144cdc8b0_32 *v1;

    v1 = (struct s_144cdc8b0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xd0_32); return;
}

__regs_t sub_144cdc8d0(struct s_144dc9cb0_0 *a1, struct s_144cdc8d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdca40_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdca40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdca40(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdc910(void *a1, struct s_144cdc910_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdca40)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdc920(struct s_144cdc920_0 *a1, struct s_144cdc920_1 *a2, uint32_t a3)
{
    struct s_144cdc920_32 *v1;

    v1 = (struct s_144cdc920_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xd4_32); return;
}

void sub_144cdc940(struct s_144f1f360_0 *a1, struct s_144cdc940_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_143401d50(v1, &local_18);
        }
    }
    return;
}

void sub_144cdc990(struct s_144cdc990_0 *a1, struct s_144cdc990_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_14489d1e0(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

__regs_t sub_144cdc9d0(struct s_144dc9cb0_0 *a1, struct s_144cdc9d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140c86f60_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140c86f60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140c86f60(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdca10(void *a1, struct s_144cdca10_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140c86f60)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cdca20(struct s_144cdca20_0 *a1, struct s_144cdca20_1 *a2, uint32_t a3)
{
    struct s_144cdca20_32 *v1;

    v1 = (struct s_144cdca20_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0xd8_32); return;
}

void sub_144cdca40(struct s_144cdca40_0 *a1, float a2)
{
    a1->f0xd4_32 = as_u32(a2);
    return;
}

void sub_144cdca50(struct s_144cdca50_0 *a1, float a2)
{
    a1->f0xd0_32 = as_u32(a2);
    return;
}

void sub_144cdca60(struct s_144cdca60_0 *a1, float a2)
{
    a1->f0xcc_32 = as_u32(a2);
    return;
}

void sub_144cdca70(struct s_144cdca70_0 *a1, float a2)
{
    a1->f0xc8_32 = as_u32(a2);
    return;
}

void sub_144cdca80(struct s_144cdca80_0 *a1, float a2)
{
    a1->f0xc4_32 = as_u32(a2);
    return;
}
