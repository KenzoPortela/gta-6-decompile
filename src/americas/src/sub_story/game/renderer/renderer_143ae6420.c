#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_14121abd0.h"
#include "americas/src/sub_story/game/peds/peds_14121ac60.h"
#include "americas/src/sub_story/game/scene/scene_142c13d70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/network/network_1450879e0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_143ae6420(struct s_143ae6420_0 *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;

    ((void (*)(FD_ANYARGS))sub_140dd5d70)(*(uint16_u *)(a1->f0x40_64 + 32),   &v1);
    local_28 = *(uint128_t *)a2;
    return sub_143ae66c0(a1, &local_28, v1);
}

int8_t sub_143ae6460(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143ae6460_33 *v2;
    void *v3;

    v1 = *(uint32_u *)(sub_145310cd0(a1) + 156);
    v2 = (struct s_143ae6460_33 *)sub_1401b01d0(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 5)   != 0) {
                VCALL(v3, 33)(v3, a2, a3);
                return 1;
            }
        }
    }
    return 0;
}

void sub_143ae64c0(struct s_143ae64c0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint128_t v4;
    uint128_t local_58;

    v1 = a5;
    v2 = (void *)sub_144fbe030(a1->f0x7e_8);
    ((uint128_t (*)(FD_ANYARGS))sub_14121abd0)(a1->f0x40_64);
    v3 = sub_145310cd0(a1->f0x8_64);
    v4 = VCALL(v2, 18)(v2, v3, a1);
    local_58 = 0;
    sub_143ae6570(a1, a2, v4, a3, 2, a4, v1, &local_58);
    return;
}

void sub_143ae6570(struct s_143ae6570_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v4;
    uint8_t v2, v5, v8;
    struct s_143ae6570_33 *v3;
    uint128_t v6, v9;
    struct s_143ae6570_32 *v7, *v10;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_143ae6570_33 *)a8;
    v4 = a7;
    if ((uint8_t)sub_1450879e0(a1->f0x7e_8) == 6) {
        v5 = 1;
    } else {
        v5 = v1;
    }
    __unknown("unlifted vcvtps2ph",   a2,   &v6);
    v7 = (struct s_143ae6570_32 *)a1->f0x40_64;
    v8 = (uint32_t)a4 << 1;
    v7->f0x100_8 = v2;
    v7->f0x101_8 = v5;
    v7->f0xee_16 = v6;
    __unknown("unlifted vcvtps2ph",   a3,   &v9);
    v7->f0xf0_16 = v9;
    v7->f0x102_8 = (v7->f0x102_8 & 0xfd) | v8;
    v10 = (struct s_143ae6570_32 *)a1->f0x40_64;
    v10->f0xf4_32 = v3->f0x0_32;
    v10->f0xf8_32 = v3->f0x4_32;
    v10->f0xfc_32 = v3->f0x8_32;
    sub_140c9ed90(v10);
    sub_14121ac60(a1);
    if ((uint8_t)a4 == 0) {
        sub_143ae6680(a1, v4); return;
    }
    return;
}

void sub_143ae6680(struct s_143ae6680_0 *a1, uint32_t a2)
{
    struct s_143ae6680_32 *v1;
    uint16_t v2;

    if (a2 != 0) {
        v1 = (struct s_143ae6680_32 *)a1->f0x40_64;
        v2 = v1->f0x20_16;
        if (v2 <= 4 && ((uint32_t)26 >> ((uint32_t)v2 & 0x1f)) & 1) {
            v1->f0x104_8 = (uint8_t)sub_142c13d70(a2);
            a1->f0x96_8 = a1->f0x96_8 | 0x10;
        }
    }
    return;
}

int8_t sub_143ae66c0(struct s_1409824a0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t local_48;
    uint8_t local_38[16];

    sub_140c83c70(a1, local_38);
    local_48 = *(uint128_t *)a2;
    return sub_140dd6320(a1, &local_48, local_38, a3);
}
