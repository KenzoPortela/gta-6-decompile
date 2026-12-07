#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cd9c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006130.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140134960.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/scene/scene_14109f460.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/frontend/frontend_141202140.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5200.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/camera/camera_143401d50.h"
#include "americas/src/sub_story/game/system/system_1438107e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2810.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/audio/audio_144cb5c20.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cd9c10(struct s_144cd9c10_0 *a1, struct s_144cd9c10_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdac10(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9c50(struct s_144f1f360_0 *a1, struct s_144cd9c50_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_1409c12b0(v1, &local_18);
        }
    }
    return;
}

void *sub_144cd9ca0(void *a1, struct s_144cd9ca0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1409c12b0(v1, &local_18);
    return v1;
}

void sub_144cd9cd0(struct s_144cd9cd0_0 *a1, struct s_144cd9cd0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdac00(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9d10(struct s_144f1f360_0 *a1, struct s_144cd9d10_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_140b24b30(v1, &local_18);
        }
    }
    return;
}

void sub_144cd9d60(struct s_144cd9d60_0 *a1, struct s_144cd9d60_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_143ba2810(v1, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9da0(struct s_145153cc0_0 *a1, struct s_144cd9da0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_1409bc790(v1, &local_18);
        }
    }
    return;
}

void *sub_144cd9df0(void *a1, struct s_144cd9df0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_1409bc790(v1, &local_18);
    return v1;
}

void sub_144cd9e20(struct s_144cd9e20_0 *a1, struct s_144cd9e20_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdabf0(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9e60(struct s_145153cc0_0 *a1, struct s_144cd9e60_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_143401d50(v1, &local_18);
        }
    }
    return;
}

void *sub_144cd9eb0(void *a1, struct s_144cd9eb0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_143401d50(v1, &local_18);
    return v1;
}

void sub_144cd9ee0(struct s_144cd9ee0_0 *a1, struct s_144cd9ee0_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_14489d1e0(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9f20(struct s_145153cc0_0 *a1, struct s_144cd9f20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_141202140(v1, &local_18);
        }
    }
    return;
}

void sub_144cd9f70(struct s_144cd9f70_0 *a1, struct s_144cd9f70_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_140134960(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cd9fb0(struct s_145153cc0_0 *a1, struct s_144cd9fb0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_144cdabe0(v1, &local_18);
        }
    }
    return;
}

void *sub_144cda000(void *a1, struct s_144cda000_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdabe0(v1, &local_18);
    return v1;
}

void sub_144cda030(struct s_144cda030_0 *a1, struct s_144cda030_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdabd0(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda070(struct s_145153cc0_0 *a1, struct s_144cda070_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_1409b7450(v1, &local_18);
        }
    }
    return;
}

void sub_144cda0c0(struct s_145153cc0_0 *a1, struct s_144cda0c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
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
            sub_144cdabc0(v1, &local_18);
        }
    }
    return;
}

void *sub_144cda110(void *a1, struct s_144cda110_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdabc0(v1, &local_18);
    return v1;
}

void sub_144cda140(struct s_144cda140_0 *a1, struct s_144cda140_1 *a2, uint32_t a3)
{
    void *v1;
    uint8_t local_28[16];

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        sub_144cdabb0(v1, local_28);
        sub_144781c30(a1->f0x10_64, a3, local_28);
    }
    return;
}

__regs_t sub_144cda180(struct s_144e62380_0 *a1, struct s_144cda180_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdaba0_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdaba0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdaba0(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda1c0(void *a1, struct s_144cda1c0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdaba0)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda1d0(struct s_144cda1d0_0 *a1, struct s_144cda1d0_1 *a2, uint32_t a3)
{
    struct s_144cda1d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda1d0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x22c_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cda210(struct s_144e62380_0 *a1, struct s_144cda210_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdab90_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdab90_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdab90(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda250(void *a1, struct s_144cda250_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdab90)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda260(struct s_144cda260_0 *a1, struct s_144cda260_1 *a2, uint32_t a3)
{
    struct s_144cda260_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda260_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x9c_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cda2a0(struct s_144e62380_0 *a1, struct s_144cda2a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdab80_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdab80_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdab80(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda2e0(void *a1, struct s_144cda2e0_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdab80)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda2f0(struct s_144cda2f0_0 *a1, struct s_144cda2f0_1 *a2, uint32_t a3)
{
    struct s_144cda2f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda2f0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x18c_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cda330(struct s_144e62380_0 *a1, struct s_144cda330_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdab70_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdab70_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdab70(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda370(void *a1, struct s_144cda370_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdab70)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda380(struct s_144cda380_0 *a1, struct s_144cda380_1 *a2, uint32_t a3)
{
    struct s_144cda380_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda380_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1dc_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cda3c0(struct s_144e62380_0 *a1, struct s_144cda3c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_1404b8830_0 *v1;
    uint8_t local_9;

    v1 = (struct s_1404b8830_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_1404b8830(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda400(void *a1, struct s_144cda400_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1404b8830)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda410(struct s_144cda410_0 *a1, struct s_144cda410_1 *a2, uint32_t a3)
{
    struct s_144cda410_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda410_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0xec_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

__regs_t sub_144cda450(struct s_144e62380_0 *a1, struct s_144cda450_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t rax;
    uint128_t xmm0;
    struct s_144cdab60_0 *v1;
    uint8_t local_9;

    v1 = (struct s_144cdab60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        rax = ((int8_t (*)(FD_ANYARGS))sub_144e62330)(a1, a3, a5, &local_9,   &xmm0);
        if ((uint8_t)rax != 0) {
            return __tailcall(sub_144cdab60(v1, local_9));
        }
    }
    return __regs(  rax,   xmm0);
}

uint64_t sub_144cda490(void *a1, struct s_144cda490_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144cdab60)(a2->f0x40_64, *(uint8_t *)a1);
}

void sub_144cda4a0(struct s_144cda4a0_0 *a1, struct s_144cda4a0_1 *a2, uint32_t a3)
{
    struct s_144cda4a0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cda4a0_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x13c_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

void sub_144cda4e0(struct s_144f1f360_0 *a1, struct s_144cda4e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdab30_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdab30_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdab30(v1, &local_18);
        }
    }
    return;
}

struct s_144cdab30_0 *sub_144cda530(void *a1, struct s_144cda530_1 *a2)
{
    struct s_144cdab30_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdab30_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdab30(v1, &local_18);
    return v1;
}

void sub_144cda560(struct s_144cda560_0 *a1, struct s_144cda560_1 *a2, uint32_t a3)
{
    struct s_144cda560_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda560_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x220_32;
        local_38 = *(uint128_u *)((void *)v1 + 548);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda5c0(struct s_144f1f360_0 *a1, struct s_144cda5c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdab00_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdab00_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdab00(v1, &local_18);
        }
    }
    return;
}

struct s_144cdab00_0 *sub_144cda610(void *a1, struct s_144cda610_1 *a2)
{
    struct s_144cdab00_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdab00_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdab00(v1, &local_18);
    return v1;
}

void sub_144cda640(struct s_144cda640_0 *a1, struct s_144cda640_1 *a2, uint32_t a3)
{
    struct s_144cda640_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda640_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x90_32;
        local_38 = *(uint128_u *)((void *)v1 + 148);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda6a0(struct s_144f1f360_0 *a1, struct s_144cda6a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdaad0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdaad0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdaad0(v1, &local_18);
        }
    }
    return;
}

struct s_144cdaad0_0 *sub_144cda6f0(void *a1, struct s_144cda6f0_1 *a2)
{
    struct s_144cdaad0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdaad0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdaad0(v1, &local_18);
    return v1;
}

void sub_144cda720(struct s_144cda720_0 *a1, struct s_144cda720_1 *a2, uint32_t a3)
{
    struct s_144cda720_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda720_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        local_38 = *(uint128_u *)((void *)v1 + 388);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda780(struct s_144f1f360_0 *a1, struct s_144cda780_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdaaa0_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdaaa0_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdaaa0(v1, &local_18);
        }
    }
    return;
}

struct s_144cdaaa0_0 *sub_144cda7d0(void *a1, struct s_144cda7d0_1 *a2)
{
    struct s_144cdaaa0_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdaaa0_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdaaa0(v1, &local_18);
    return v1;
}

void sub_144cda800(struct s_144cda800_0 *a1, struct s_144cda800_1 *a2, uint32_t a3)
{
    struct s_144cda800_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda800_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x1d0_32;
        local_38 = *(uint128_u *)((void *)v1 + 468);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda860(struct s_144f1f360_0 *a1, struct s_144cda860_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdaa70_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdaa70_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdaa70(v1, &local_18);
        }
    }
    return;
}

struct s_144cdaa70_0 *sub_144cda8b0(void *a1, struct s_144cda8b0_1 *a2)
{
    struct s_144cdaa70_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdaa70_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdaa70(v1, &local_18);
    return v1;
}

void sub_144cda8e0(struct s_144cda8e0_0 *a1, struct s_144cda8e0_1 *a2, uint32_t a3)
{
    struct s_144cda8e0_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda8e0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0xe0_32;
        local_38 = *(uint128_u *)((void *)v1 + 228);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cda940(struct s_144f1f360_0 *a1, struct s_144cda940_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144cdaa40_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144cdaa40_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_144cdaa40(v1, &local_18);
        }
    }
    return;
}

struct s_144cdaa40_0 *sub_144cda990(void *a1, struct s_144cda990_1 *a2)
{
    struct s_144cdaa40_0 *v1;
    uint128_t local_18;

    v1 = (struct s_144cdaa40_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    sub_144cdaa40(v1, &local_18);
    return v1;
}

void sub_144cda9c0(struct s_144cda9c0_0 *a1, struct s_144cda9c0_1 *a2, uint32_t a3)
{
    struct s_144cda9c0_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint8_t local_28[16];

    v1 = (struct s_144cda9c0_32 *)a2->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x130_32;
        local_38 = *(uint128_u *)((void *)v1 + 308);
        sub_144cb6360(v2, &local_38, local_28);
        sub_141190330(a1->f0x10_64, a3, local_28);
    }
    return;
}

void sub_144cdaa20(struct s_144cdaa20_0 *a1, struct s_144cdaa20_1 *a2, uint32_t a3)
{
    struct s_144cdaa20_32 *v1;

    v1 = (struct s_144cdaa20_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x390_32); return;
}

void sub_144cdaa40(struct s_144cdaa40_0 *a1, struct s_144cdaa40_1 *a2)
{
    a1->f0x130_32 = a2->f0x0_32;
    a1->f0x134_32 = a2->f0x4_32;
    a1->f0x138_32 = a2->f0x8_32;
    return;
}

void sub_144cdaa70(struct s_144cdaa70_0 *a1, struct s_144cdaa70_1 *a2)
{
    a1->f0xe0_32 = a2->f0x0_32;
    a1->f0xe4_32 = a2->f0x4_32;
    a1->f0xe8_32 = a2->f0x8_32;
    return;
}

void sub_144cdaaa0(struct s_144cdaaa0_0 *a1, struct s_144cdaaa0_1 *a2)
{
    a1->f0x1d0_32 = a2->f0x0_32;
    a1->f0x1d4_32 = a2->f0x4_32;
    a1->f0x1d8_32 = a2->f0x8_32;
    return;
}

void sub_144cdaad0(struct s_144cdaad0_0 *a1, struct s_144cdaad0_1 *a2)
{
    a1->f0x180_32 = a2->f0x0_32;
    a1->f0x184_32 = a2->f0x4_32;
    a1->f0x188_32 = a2->f0x8_32;
    return;
}

void sub_144cdab00(struct s_144cdab00_0 *a1, struct s_144cdab00_1 *a2)
{
    a1->f0x90_32 = a2->f0x0_32;
    a1->f0x94_32 = a2->f0x4_32;
    a1->f0x98_32 = a2->f0x8_32;
    return;
}

void sub_144cdab30(struct s_144cdab30_0 *a1, struct s_144cdab30_1 *a2)
{
    a1->f0x220_32 = a2->f0x0_32;
    a1->f0x224_32 = a2->f0x4_32;
    a1->f0x228_32 = a2->f0x8_32;
    return;
}

void sub_144cdab60(struct s_144cdab60_0 *a1, uint8_t a2)
{
    a1->f0x13c_8 = a2;
    return;
}

void sub_144cdab70(struct s_144cdab70_0 *a1, uint8_t a2)
{
    a1->f0x1dc_8 = a2;
    return;
}

void sub_144cdab80(struct s_144cdab80_0 *a1, uint8_t a2)
{
    a1->f0x18c_8 = a2;
    return;
}

void sub_144cdab90(struct s_144cdab90_0 *a1, uint8_t a2)
{
    a1->f0x9c_8 = a2;
    return;
}

void sub_144cdaba0(struct s_144cdaba0_0 *a1, uint8_t a2)
{
    a1->f0x22c_8 = a2;
    return;
}

void sub_144cdabb0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 256);
    return;
}

uint128_t sub_144cdabc0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(a1 + 256) = v1;
    return v1;
}

void sub_144cdabd0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 416);
    return;
}

void sub_144cdabe0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 416) = *(uint128_t *)a2;
    return;
}

void sub_144cdabf0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 496);
    return;
}

void sub_144cdac00(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 160);
    return;
}

void sub_144cdac10(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 400);
    return;
}
