#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cddb30.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/vfx/vfx_140196530.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140fa4250.h"
#include "americas/src/sub_story/game/system/system_140fa4270.h"
#include "americas/src/sub_story/game/system/system_140fa42b0.h"
#include "americas/src/sub_story/game/system/system_140faa7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411430c0.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/physics/physics_1416bd7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142150230.h"
#include "americas/src/sub_story/game/audio/audio_1433ac830.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cddb30(struct s_144cddb30_0 *a1, struct s_144cddb30_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cde0a0(v1, local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cddb70(struct s_144f1f360_0 *a1, struct s_144cddb70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_1461f88c0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct class_1461f88c0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            ((struct class_1461f88c0 *)(v1))->vf32(&local_18);
        }
    }
    return;
}

void sub_144cddbc0(struct s_144cddbc0_0 *a1, struct s_144cddbc0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_1433b26b0(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cddc00(struct s_144f1f360_0 *a1, struct s_144cddc00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_140b24ac0(v1, &local_18);
        }
    }
    return;
}

void sub_144cddc50(struct s_144cddc50_0 *a1, struct s_144cddc50_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cde090(v1, local_28);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

__regs_t sub_144cddc90(struct s_144e62380_0 *a1, struct s_144cddc90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1411430c0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1411430c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1411430c0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cddcd0(struct s_144cddcd0_0 *a1, struct s_144cddcd0_1 *a2, uint32_t a3)
{
    struct s_144cddcd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cddcd0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1ca_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cddd10(struct s_144e62380_0 *a1, struct s_144cddd10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140fa4260_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140fa4260_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140fa4260(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cddd50(struct s_144cddd50_0 *a1, struct s_144cddd50_1 *a2, uint32_t a3)
{
    struct s_144cddd50_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cddd50_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1cb_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cddd90(struct s_144cddd90_0 *a1, struct s_144cddd90_1 *a2, uint32_t a3)
{
    struct s_144cddd90_32 *v1;

    v1 = (struct s_144cddd90_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x194_32); return;
}

void sub_144cdddb0(struct s_144cdddb0_0 *a1, struct s_144cdddb0_1 *a2, uint32_t a3)
{
    struct s_144cdddb0_32 *v1;

    v1 = (struct s_144cdddb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1a0_32); return;
}

void sub_144cdddd0(struct s_144cdddd0_0 *a1, struct s_144cdddd0_1 *a2, uint32_t a3)
{
    struct s_144cdddd0_32 *v1;

    v1 = (struct s_144cdddd0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1b8_32); return;
}

__regs_t sub_144cdddf0(struct s_144e62380_0 *a1, struct s_144cdddf0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140fa4280_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140fa4280_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140fa4280(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cdde30(struct s_144cdde30_0 *a1, struct s_144cdde30_1 *a2, uint32_t a3)
{
    struct s_144cdde30_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdde30_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1c2_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cdde70(struct s_144ede720_0 *a1, struct s_144cdde70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140faa800_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140faa800_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144da6210)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140faa800(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cddeb0(struct s_144cddeb0_0 *a1, struct s_144cddeb0_1 *a2, uint32_t a3)
{
    struct s_144cddeb0_32 *v1;

    v1 = (struct s_144cddeb0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x19c_32); return;
}

void sub_144cdded0(struct s_144cdded0_0 *a1, struct s_144cdded0_1 *a2, uint32_t a3)
{
    struct s_144cdded0_32 *v1;
    uint128_t v2;

    v1 = (struct s_144cdded0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1416bd7e0(v1->f0x1ac_32);
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v2); return;
}

void sub_144cddf10(struct s_144cddf10_0 *a1, struct s_144cddf10_1 *a2, uint32_t a3)
{
    struct s_144cddf10_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cddf10_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1c8_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cddf50(struct s_144cddf50_0 *a1, struct s_144cddf50_1 *a2, uint32_t a3)
{
    struct s_144cddf50_32 *v1;

    v1 = (struct s_144cddf50_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1a8_32); return;
}

void sub_144cddf70(struct s_144cddf70_0 *a1, struct s_144cddf70_1 *a2, uint32_t a3)
{
    struct s_144cddf70_32 *v1;

    v1 = (struct s_144cddf70_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1a4_32); return;
}

void sub_144cddf90(struct s_144cddf90_0 *a1, struct s_144cddf90_1 *a2, uint32_t a3)
{
    struct s_144cddf90_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cddf90_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1c1_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cddfd0(struct s_144e62380_0 *a1, struct s_144cddfd0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_140fa42c0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_140fa42c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_140fa42c0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_144cde010(struct s_144cde010_0 *a1, struct s_144cde010_1 *a2, uint32_t a3)
{
    struct s_144cde010_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cde010_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1c3_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cde050(struct s_144cde050_0 *a1, struct s_144cde050_1 *a2, uint32_t a3)
{
    struct s_144cde050_32 *v1;

    v1 = (struct s_144cde050_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1b0_32); return;
}

void sub_144cde070(struct s_144cde070_0 *a1, struct s_144cde070_1 *a2, uint32_t a3)
{
    struct s_144cde070_32 *v1;

    v1 = (struct s_144cde070_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x1b4_32); return;
}

void sub_144cde090(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 368);
    return;
}

void sub_144cde0a0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 384);
    return;
}
