#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd8710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442824e0.h"
#include "americas/src/sub_story/game/system/system_144781bc0.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cd8710(struct s_144781ee0_0 *a1, struct s_144cd8710_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144cd8ce0_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cd8ce0_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0) {
            sub_144cd8ce0(v2, local_c); return;
        }
    }
    return;
}

void sub_144cd8760(void *a1, struct s_144cd8760_1 *a2)
{
    sub_144cd8ce0(a2->f0x40_64, *(uint32_u *)a1); return;
}

void sub_144cd8770(struct s_144cd8770_0 *a1, struct s_144cd8770_1 *a2, uint32_t a3)
{
    struct s_144cd8770_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cd8770_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x94_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}

void sub_144cd87c0(struct s_144f1f360_0 *a1, struct s_144cd87c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cd8cd0(v1, &local_18);
        }
    }
    return;
}

void *sub_144cd8810(void *a1, struct s_144cd8810_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_144cd8cd0(v1, &local_18);
    return v1;
}

void sub_144cd8840(struct s_145153cc0_0 *a1, struct s_144cd8840_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_145153cb0(a1, a3, v2, &local_28) != 0) {
            local_18 = local_28;
            sub_1409ba690(v1, &local_18);
        }
    }
    return;
}

__regs_t sub_144cd8890(struct s_144dc9cb0_0 *a1, struct s_144cd8890_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1442824e0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_1442824e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1442824e0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cd88d0(void *a1, struct s_144cd88d0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1442824e0)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cd88e0(struct s_144cd88e0_0 *a1, struct s_144cd88e0_1 *a2, uint32_t a3)
{
    struct s_144cd88e0_32 *v1;

    v1 = (struct s_144cd88e0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x90_32); return;
}

void sub_144cd8900(struct s_144781ee0_0 *a1, struct s_144cd8900_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144cd8c80_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cd8c80_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0) {
            sub_144cd8c80(v2, local_c); return;
        }
    }
    return;
}

void sub_144cd8950(void *a1, struct s_144cd8950_1 *a2)
{
    sub_144cd8c80(a2->f0x40_64, *(uint32_u *)a1); return;
}

void sub_144cd8960(struct s_144cd8960_0 *a1, struct s_144cd8960_1 *a2, uint32_t a3)
{
    struct s_144cd8960_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cd8960_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x98_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}

void sub_144cd89b0(struct s_144e62380_0 *a1, struct s_144cd89b0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cd8c60_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cd8c60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cd8c60(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cd89f0(void *a1, struct s_144cd89f0_1 *a2)
{
    struct s_144cd8c60_0 *v1;

    v1 = (struct s_144cd8c60_0 *)a2->f0x40_64;
    return sub_144cd8c60(v1, *(uint8_t *)a1);
}

void sub_144cd8a00(struct s_144cd8a00_0 *a1, struct s_144cd8a00_1 *a2, uint32_t a3)
{
    struct s_144cd8a00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd8a00_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xa1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cd8a40(struct s_144e62380_0 *a1, struct s_144cd8a40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cd8c40_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cd8c40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cd8c40(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cd8a80(void *a1, struct s_144cd8a80_1 *a2)
{
    struct s_144cd8c40_0 *v1;

    v1 = (struct s_144cd8c40_0 *)a2->f0x40_64;
    return sub_144cd8c40(v1, *(uint8_t *)a1);
}

void sub_144cd8a90(struct s_144cd8a90_0 *a1, struct s_144cd8a90_1 *a2, uint32_t a3)
{
    struct s_144cd8a90_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd8a90_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xa1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cd8ad0(struct s_144781ee0_0 *a1, struct s_144cd8ad0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_144cd8c30_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cd8c30_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1408b8a30)(a1, a3, v1, &local_c,   &xmm0);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_144cd8c30(v2, local_c));
        }
    }
    return __regs(  v3,   xmm0);
}

uint64_t sub_144cd8b20(void *a1, struct s_144cd8b20_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cd8c30)(a2->f0x40_64, *(uint32_u *)a1);
}

void sub_144cd8b30(struct s_144cd8b30_0 *a1, struct s_144cd8b30_1 *a2, uint32_t a3)
{
    struct s_144cd8b30_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cd8b30_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x9c_32, &local_1c);
    sub_144781bc0(a1->f0x10_64, a3, local_1c); return;
}

void sub_144cd8b80(struct s_144e62380_0 *a1, struct s_144cd8b80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cd8c10_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cd8c10_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cd8c10(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cd8bc0(void *a1, struct s_144cd8bc0_1 *a2)
{
    struct s_144cd8c10_0 *v1;

    v1 = (struct s_144cd8c10_0 *)a2->f0x40_64;
    return sub_144cd8c10(v1, *(uint8_t *)a1);
}

void sub_144cd8bd0(struct s_144cd8bd0_0 *a1, struct s_144cd8bd0_1 *a2, uint32_t a3)
{
    struct s_144cd8bd0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cd8bd0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xa1_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

int8_t sub_144cd8c10(struct s_144cd8c10_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xa1_8 & 0xfb) | (a2 << 2);
    a1->f0xa1_8 = v1;
    return v1;
}

void sub_144cd8c30(struct s_144cd8c30_0 *a1, uint32_t a2)
{
    if (a1->f0x9c_32 != a2) {
        a1->f0x9c_32 = a2;
    }
    return;
}

int8_t sub_144cd8c40(struct s_144cd8c40_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xa1_8 & 0xfd) | (a2 << 1);
    a1->f0xa1_8 = v1;
    return v1;
}

int8_t sub_144cd8c60(struct s_144cd8c60_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xa1_8 & 0xfe) | a2;
    a1->f0xa1_8 = v1;
    return v1;
}

void sub_144cd8c80(struct s_144cd8c80_0 *a1, uint32_t a2)
{
    struct s_144cd8c80_32 *v1;
    uint64_t v2;

    if (a1->f0x98_32 != a2) {
        a1->f0x98_32 = a2;
        v1 = (struct s_144cd8c80_32 *)sub_1453d8fb0(a1->f0x8_64, 2);
        if (v1 != NULL) {
            v2 = a1->f0x28_64;
            v1->f0x1c_32 = a2;
            VCALL(v1, 2)(v1, v2); return;
        }
    }
    return;
}

void sub_144cd8cd0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 112) = *(uint128_t *)a2;
    return;
}

void sub_144cd8ce0(struct s_144cd8ce0_0 *a1, uint32_t a2)
{
    struct s_1453d8fb0_0 *v1;
    struct s_144cd8ce0_32 *v2;
    uint64_t v3, v5;
    struct s_144cd8ce0_33 *v4;

    if (a1->f0x94_32 == a2) {
        return;
    }
    a1->f0x94_32 = a2;
    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_144cd8ce0_32 *)sub_1453d8fb0(v1, 1);
    if (v2 != NULL) {
        v3 = a1->f0x28_64;
        v2->f0x1c_32 = a2;
        VCALL(v2, 2)(v2, v3);
        v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    }
    v4 = (struct s_144cd8ce0_33 *)sub_1453d8fb0(v1, 0);
    if (v4 != NULL) {
        v5 = a1->f0x28_64;
        v4->f0x24_32 = a1->f0x94_32;
        VCALL(v4, 2)(v4, v5); return;
    }
    return;
}
