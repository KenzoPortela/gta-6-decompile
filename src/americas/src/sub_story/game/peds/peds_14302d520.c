#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"
#include "americas/src/sub_story/game/control/control_142148de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286ea90.h"
#include "americas/src/sub_story/game/network/network_142f65b90.h"
#include "americas/src/sub_story/game/peds/peds_14302d7c0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"

void sub_14302d520(struct s_14302d680_0 *a1, struct s_14302d520_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_1415a2090(a2) == 0) {
        sub_14302d650(a2, a3);
        if ((uint32_t)sub_1415a1790(a2->f0x9c_32) == 0) {
            sub_14302d680(a1, a2); return;
        }
    }
    sub_14302d580(a2); return;
}

__regs_t sub_14302d580(struct s_14302d580_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1;
    struct s_14302d580_32 *v2;
    uint64_t v3;
    void *v4;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    rax = ((int32_t (*)(FD_ANYARGS))sub_14302d780)(a1,   &xmm0);
    if ((uint32_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v1) != 0) {
        return __tailcall(sub_1440b93f0(sub_1450da490(v1), (uint32_t)rax));
    }
    v2 = (struct s_14302d580_32 *)((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, a1, 33, 0, 1, 5,   &xmm0);
    if (v2 == NULL) {
        rax = (uint64_t)v2;
        return __regs(  rax,   xmm0);
    }
    v3 = v2->f0x70_64;
    v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
    if (v3 != 0) {
        ((fn_t)v3)(v4,   &xmm0);
    }
    if (v4 != NULL) {
        *(uint32_u *)v4 = rax;
        *(ptr_u *)(v4 + 8) = a1;
    }
    v2->f0x60_64 = (uint64_t)sub_14302d7c0;
    v2->f0x68_64 = (uint64_t)sub_1408d04c0;
    v2->f0x70_64 = (uint64_t)sub_140004380;
    rax = (uint64_t)sub_14302d7c0;
    return __regs(  rax,   xmm0);
}

void sub_14302d650(struct s_1415a2090_0 *a1, int32_t a2)
{
    if (a2 >= 0) {
        if ((uint8_t)sub_1415a2090(a1) == 0) {
            sub_14302d730(a1, (uint32_t)a2); return;
        }
    }
    return;
}

void sub_14302d680(struct s_14302d680_0 *a1, struct s_14302d680_1 *a2)
{
    struct s_14302d680_32 *v1;
    uint32_t v2;

    if (((a2 == NULL) | (uint8_t)sub_1415a2090(a2)) != 0) {
        return;
    }
    v1 = (struct s_14302d680_32 *)sub_140f5f150(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_142f65b90(*(uint64_u *)&g_149dc62b8, v1->f0x10_64);
    }
    if (a2->f0x30_8 == 3 && a1 != NULL && (a2->f0xec_32 & 0x10000) == 0) {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v2) != 0) {
            if ((uint8_t)sub_144da28f0(v2) != 0) {
                sub_143330220(a2);
            }
        }
    }
    a2->f0xee_8 = a2->f0xee_8 | 1;
    sub_141a0f640(a2, 0, 1, 0, 0);
    sub_14286ea90(a2); return;
}

void sub_14302d730(struct s_14302d730_0 *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 < 3) {
        v1 = ~((uint32_t)0xffffffff >> (~(uint8_t)a2 & 0x1f)) & (uint32_t)sub_1415a1790(a1->f0x9c_32);
        sub_1415a1ab0(a1, v1); return;
    }
    return;
}

int32_t sub_14302d780(struct s_14302d780_0 *a1)
{
    struct s_14302d780_32 *v1;
    uint32_t v2, v4;
    struct s_14302d780_33 *v3;

    v1 = (struct s_14302d780_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0xae4_32;
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_14302d780_33 *)sub_1415a2290(a1);
    if (v3 != NULL) {
        v4 = v3->f0x2c_32;
        if (v4 != 0) {
            return v4;
        }
    }
    return 0;
}
