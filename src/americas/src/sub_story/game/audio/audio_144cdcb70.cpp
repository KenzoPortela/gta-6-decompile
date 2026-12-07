#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cdcb70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/physics/physics_1403365b0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/renderer/renderer_14063a740.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1408b89e0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef69c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141420930.h"
#include "americas/src/sub_story/game/streaming/streaming_141420970.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/system/system_144781bc0.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/audio/audio_144781ee0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cdcb70(struct s_145153cc0_0 *a1, struct s_144cdcb70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_144cdd950(v1, &local_18);
        }
    }
    return;
}

void *sub_144cdcbc0(void *a1, struct s_144cdcbc0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_144cdd950(v1, &local_18);
    return v1;
}

void sub_144cdcbf0(struct s_144cdcbf0_0 *a1, struct s_144cdcbf0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdd940(v1, local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cdcc30(struct s_145153cc0_0 *a1, struct s_144cdcc30_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_1403365b0(v1, &local_18);
        }
    }
    return;
}

void sub_144cdcc80(struct s_144cdcc80_0 *a1, struct s_144cdcc80_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_140ef8080(v1, local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_28);
    }
    return;
}

void sub_144cdccc0(struct s_144e62380_0 *a1, struct s_144cdccc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd920_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd920_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd920(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdcd00(void *a1, struct s_144cdcd00_1 *a2)
{
    struct s_144cdd920_0 *v1;

    v1 = (struct s_144cdd920_0 *)a2->f0x40_64;
    return sub_144cdd920(v1, *(uint8_t *)a1);
}

void sub_144cdcd10(struct s_144cdcd10_0 *a1, struct s_144cdcd10_1 *a2, uint32_t a3)
{
    struct s_144cdcd10_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdcd10_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdcd50(struct s_144e62380_0 *a1, struct s_144cdcd50_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd900_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd900_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd900(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdcd90(void *a1, struct s_144cdcd90_1 *a2)
{
    struct s_144cdd900_0 *v1;

    v1 = (struct s_144cdd900_0 *)a2->f0x40_64;
    return sub_144cdd900(v1, *(uint8_t *)a1);
}

void sub_144cdcda0(struct s_144cdcda0_0 *a1, struct s_144cdcda0_1 *a2, uint32_t a3)
{
    struct s_144cdcda0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdcda0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cdcde0(struct s_144781ee0_0 *a1, struct s_144cdcde0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;
    struct s_144cdd8f0_0 *v2;
    uint64_t v3;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cdd8f0_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1408b8a30)(a1, a3, v1, &local_c,   &xmm0);
        if ((uint8_t)v3 != 0) {
            return __tailcall(sub_144cdd8f0(v2, local_c));
        }
    }
    return __regs(  v3,   xmm0);
}

uint64_t sub_144cdce30(void *a1, struct s_144cdce30_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cdd8f0)(((struct s_140792b20_0 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cdce40(struct s_144cdce40_0 *a1, struct s_144cdce40_1 *a2, uint32_t a3)
{
    struct s_144cdce40_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cdce40_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x168_32, &local_1c);
    sub_144781bc0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_1c); return;
}

void sub_144cdce90(struct s_144781ee0_0 *a1, struct s_144cdce90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144cdd8a0_0 *v2;
    uint32_t local_c;

    v1 = a5;
    v2 = (struct s_144cdd8a0_0 *)a2->f0x40_64;
    local_c = 0;
    if (v2 != NULL) {
        if ((uint8_t)sub_1408b8a30(a1, a3, v1, &local_c) != 0) {
            sub_144cdd8a0(v2, local_c); return;
        }
    }
    return;
}

void sub_144cdcee0(void *a1, struct s_144cdcee0_1 *a2)
{
    sub_144cdd8a0(((struct s_144cdd8a0_0 *)(a2->f0x40_64)), *(uint32_u *)a1); return;
}

void sub_144cdcef0(struct s_144cdcef0_0 *a1, struct s_144cdcef0_1 *a2, uint32_t a3)
{
    struct s_144cdcef0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_144cdcef0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(v1->f0x16c_32, &local_1c);
    sub_144781bc0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_1c); return;
}

void sub_144cdcf40(struct s_144e62380_0 *a1, struct s_144cdcf40_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd880_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd880_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd880(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdcf80(void *a1, struct s_144cdcf80_1 *a2)
{
    struct s_144cdd880_0 *v1;

    v1 = (struct s_144cdd880_0 *)a2->f0x40_64;
    return sub_144cdd880(v1, *(uint8_t *)a1);
}

void sub_144cdcf90(struct s_144cdcf90_0 *a1, struct s_144cdcf90_1 *a2, uint32_t a3)
{
    struct s_144cdcf90_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdcf90_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdcfd0(struct s_144e62380_0 *a1, struct s_144cdcfd0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd860_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd860_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd860(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd010(void *a1, struct s_144cdd010_1 *a2)
{
    struct s_144cdd860_0 *v1;

    v1 = (struct s_144cdd860_0 *)a2->f0x40_64;
    return sub_144cdd860(v1, *(uint8_t *)a1);
}

void sub_144cdd020(struct s_144cdd020_0 *a1, struct s_144cdd020_1 *a2, uint32_t a3)
{
    struct s_144cdd020_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd020_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd060(struct s_144e62380_0 *a1, struct s_144cdd060_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd840_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd840_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd840(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd0a0(void *a1, struct s_144cdd0a0_1 *a2)
{
    struct s_144cdd840_0 *v1;

    v1 = (struct s_144cdd840_0 *)a2->f0x40_64;
    return sub_144cdd840(v1, *(uint8_t *)a1);
}

void sub_144cdd0b0(struct s_144cdd0b0_0 *a1, struct s_144cdd0b0_1 *a2, uint32_t a3)
{
    struct s_144cdd0b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd0b0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14068b2e0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd0f0(struct s_144e62380_0 *a1, struct s_144cdd0f0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd820_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd820_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd820(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd130(void *a1, struct s_144cdd130_1 *a2)
{
    struct s_144cdd820_0 *v1;

    v1 = (struct s_144cdd820_0 *)a2->f0x40_64;
    return sub_144cdd820(v1, *(uint8_t *)a1);
}

void sub_144cdd140(struct s_144cdd140_0 *a1, struct s_144cdd140_1 *a2, uint32_t a3)
{
    struct s_144cdd140_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd140_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1409f2bb0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd180(struct s_144e62380_0 *a1, struct s_144cdd180_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd800_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd800_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd800(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd1c0(void *a1, struct s_144cdd1c0_1 *a2)
{
    struct s_144cdd800_0 *v1;

    v1 = (struct s_144cdd800_0 *)a2->f0x40_64;
    return sub_144cdd800(v1, *(uint8_t *)a1);
}

void sub_144cdd1d0(struct s_144cdd1d0_0 *a1, struct s_144cdd1d0_1 *a2, uint32_t a3)
{
    struct s_144cdd1d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd1d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14053a920(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd210(struct s_144e62380_0 *a1, struct s_144cdd210_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd7e0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd7e0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd7e0(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd250(void *a1, struct s_144cdd250_1 *a2)
{
    struct s_144cdd7e0_0 *v1;

    v1 = (struct s_144cdd7e0_0 *)a2->f0x40_64;
    return sub_144cdd7e0(v1, *(uint8_t *)a1);
}

void sub_144cdd260(struct s_144cdd260_0 *a1, struct s_144cdd260_1 *a2, uint32_t a3)
{
    struct s_144cdd260_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd260_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14050f8e0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x171_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cdd2a0(struct s_1450b3ee0_0 *a1, struct s_144cdd2a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdd7d0_0 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_144cdd7d0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = a5;
        rax = ((int8_t (*)(FD_ANYARGS))sub_1450b3ed0)(a1, a3, v2, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdd7d0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdd2e0(void *a1, struct s_144cdd2e0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cdd7d0)(((struct s_14010a760_32 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cdd2f0(struct s_144cdd2f0_0 *a1, struct s_144cdd2f0_1 *a2, uint32_t a3)
{
    struct s_144cdd2f0_32 *v1;

    v1 = (struct s_144cdd2f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x174_32); return;
}

__regs_t sub_144cdd310(struct s_144dc9cb0_0 *a1, struct s_144cdd310_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_141420970_0 *v1;
    uint32_t local_c;

    v1 = (struct s_141420970_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_141420970(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

__regs_t sub_144cdd350(struct s_144dc9cb0_0 *a1, struct s_144cdd350_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct class_1466cfc30 *v1;
    uint32_t local_c;

    v1 = (struct class_1466cfc30 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(((struct class_1466cfc30 *)(v1))->vf133(local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

__regs_t sub_144cdd390(struct s_144dc9cb0_0 *a1, struct s_144cdd390_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdd7c0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdd7c0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdd7c0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdd3d0(void *a1, struct s_144cdd3d0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cdd7c0)(((struct s_1402a8140_32 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cdd3e0(struct s_144cdd3e0_0 *a1, struct s_144cdd3e0_1 *a2, uint32_t a3)
{
    struct s_144cdd3e0_32 *v1;

    v1 = (struct s_144cdd3e0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x15c_32); return;
}

__regs_t sub_144cdd400(struct s_144dc9cb0_0 *a1, struct s_144cdd400_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdd7b0_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdd7b0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdd7b0(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdd440(void *a1, struct s_144cdd440_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cdd7b0)(((struct s_14003d080_35 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cdd450(struct s_144cdd450_0 *a1, struct s_144cdd450_1 *a2, uint32_t a3)
{
    struct s_144cdd450_32 *v1;

    v1 = (struct s_144cdd450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x160_32); return;
}

void sub_144cdd470(struct s_144e62380_0 *a1, struct s_144cdd470_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd790_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd790_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd790(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd4b0(void *a1, struct s_144cdd4b0_1 *a2)
{
    struct s_144cdd790_0 *v1;

    v1 = (struct s_144cdd790_0 *)a2->f0x40_64;
    return sub_144cdd790(v1, *(uint8_t *)a1);
}

void sub_144cdd4c0(struct s_144cdd4c0_0 *a1, struct s_144cdd4c0_1 *a2, uint32_t a3)
{
    struct s_144cdd4c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd4c0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x172_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd500(struct s_144e62380_0 *a1, struct s_144cdd500_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd770_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd770_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd770(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd540(void *a1, struct s_144cdd540_1 *a2)
{
    struct s_144cdd770_0 *v1;

    v1 = (struct s_144cdd770_0 *)a2->f0x40_64;
    return sub_144cdd770(v1, *(uint8_t *)a1);
}

void sub_144cdd550(struct s_144cdd550_0 *a1, struct s_144cdd550_1 *a2, uint32_t a3)
{
    struct s_144cdd550_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd550_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1404e3730(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x172_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

__regs_t sub_144cdd590(struct s_144dc9cb0_0 *a1, struct s_144cdd590_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdd760_0 *v1;
    uint32_t local_c;

    v1 = (struct s_144cdd760_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdd760(v1, local_c));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cdd5d0(void *a1, struct s_144cdd5d0_1 *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144cdd760)(((struct s_14011bbf0_32 *)(a2->f0x40_64)), *(uint32_u *)a1)));
}

void sub_144cdd5e0(struct s_144cdd5e0_0 *a1, struct s_144cdd5e0_1 *a2, uint32_t a3)
{
    struct s_144cdd5e0_32 *v1;

    v1 = (struct s_144cdd5e0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x164_32); return;
}

void sub_144cdd600(struct s_144e62380_0 *a1, struct s_144cdd600_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd740_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd740_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd740(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd640(void *a1, struct s_144cdd640_1 *a2)
{
    struct s_144cdd740_0 *v1;

    v1 = (struct s_144cdd740_0 *)a2->f0x40_64;
    return sub_144cdd740(v1, *(uint8_t *)a1);
}

void sub_144cdd650(struct s_144cdd650_0 *a1, struct s_144cdd650_1 *a2, uint32_t a3)
{
    struct s_144cdd650_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd650_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x172_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_144cdd690(struct s_144e62380_0 *a1, struct s_144cdd690_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdd720_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdd720_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            sub_144cdd720(v1, local_9); return;
        }
    }
    return;
}

int8_t sub_144cdd6d0(void *a1, struct s_144cdd6d0_1 *a2)
{
    struct s_144cdd720_0 *v1;

    v1 = (struct s_144cdd720_0 *)a2->f0x40_64;
    return sub_144cdd720(v1, *(uint8_t *)a1);
}

void sub_144cdd6e0(struct s_144cdd6e0_0 *a1, struct s_144cdd6e0_1 *a2, uint32_t a3)
{
    struct s_144cdd6e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cdd6e0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1408726b0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x172_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

int8_t sub_144cdd720(struct s_144cdd720_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x172_8 & 0xf7) | (a2 << 3);
    a1->f0x172_8 = v1;
    return v1;
}

int8_t sub_144cdd740(struct s_144cdd740_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x172_8 & 0xfb) | (a2 << 2);
    a1->f0x172_8 = v1;
    return v1;
}

void sub_144cdd760(struct s_144cdd760_0 *a1, float a2)
{
    a1->f0x164_32 = as_u32(a2);
    return;
}

int8_t sub_144cdd770(struct s_144cdd770_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x172_8 & 0xfd) | (a2 << 1);
    a1->f0x172_8 = v1;
    return v1;
}

int8_t sub_144cdd790(struct s_144cdd790_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x172_8 & 0xfe) | a2;
    a1->f0x172_8 = v1;
    return v1;
}

void sub_144cdd7b0(struct s_144cdd7b0_0 *a1, float a2)
{
    a1->f0x160_32 = as_u32(a2);
    return;
}

void sub_144cdd7c0(struct s_144cdd7c0_0 *a1, float a2)
{
    a1->f0x15c_32 = as_u32(a2);
    return;
}

void sub_144cdd7d0(struct s_144cdd7d0_0 *a1, uint32_t a2)
{
    a1->f0x174_32 = a2;
    return;
}

int8_t sub_144cdd7e0(struct s_144cdd7e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0x7f) | (a2 << 7);
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd800(struct s_144cdd800_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xbf) | (a2 << 6);
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd820(struct s_144cdd820_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xdf) | (a2 << 5);
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd840(struct s_144cdd840_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xef) | (a2 << 4);
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd860(struct s_144cdd860_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xfe) | a2;
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd880(struct s_144cdd880_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xf7) | (a2 << 3);
    a1->f0x171_8 = v1;
    return v1;
}

void sub_144cdd8a0(struct s_144cdd8a0_0 *a1, uint32_t a2)
{
    struct s_144cdd8a0_32 *v1;
    uint64_t v2;

    if (a1->f0x16c_32 != a2) {
        a1->f0x16c_32 = a2;
        v1 = (struct s_144cdd8a0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 2);
        if (v1 != NULL) {
            v2 = a1->f0x28_64;
            v1->f0x1c_32 = a2;
            VCALL(v1, 2)(v1, v2); return;
        }
    }
    return;
}

void sub_144cdd8f0(struct s_144cdd8f0_0 *a1, uint32_t a2)
{
    a1->f0x168_32 = a2;
    return;
}

int8_t sub_144cdd900(struct s_144cdd900_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xfb) | (a2 << 2);
    a1->f0x171_8 = v1;
    return v1;
}

int8_t sub_144cdd920(struct s_144cdd920_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0x171_8 & 0xfd) | (a2 << 1);
    a1->f0x171_8 = v1;
    return v1;
}

void sub_144cdd940(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 272);
    return;
}

void sub_144cdd950(void *a1, void *a2)
{
    *(uint128_t *)(((char *)(a1)) + 272) = *(uint128_t *)a2;
    return;
}
