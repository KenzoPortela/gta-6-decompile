#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414c01a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/animation/animation_1411111c0.h"
#include "americas/src/sub_story/game/network/network_1412248d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/audio/audio_14155f490.h"
#include "americas/src/sub_story/game/scene/scene_14166ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_142555dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_1414c01a0(struct s_1414c01a0_0 *a1, struct s_1414c01a0_1 *a2)
{
    uint32_t v1, v6;
    uint128_t v2;
    uint16_t v3;
    struct s_1414c01a0_34 *v4;
    uint64_t v5;
    struct s_1414c01a0_33 *v7;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1402b5e20)(v1,   &v2);
    }
    if (f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2)) > *(float_u *)(*(uint64_u *)&g_147647d90 + 56)) {
        sub_14166ac50(a1); return;
    }
    v3 = a1->f0x110_32;
    if (((uint8_t)v3 & 0x20) != 0) {
        return;
    }
    if ((v3 >> 12) & 1) {
        v4 = (struct s_1414c01a0_34 *)sub_140aa1550(a2->f0x9c_32);
        if (v4 != NULL && (v4->f0x10_8 & 8) != 0 && (v4->f0xcc4_32 == 0 || (v4->f0xce0_8 & 1) != 0)) {
            return;
        }
    }
    v5 = a1->f0x18_64;
    v6 = a2->f0x9c_32;
    if (__builtin_expect(!!(*(uint8_t *)((v5 == 0 ? v5 : v5 + 28) + 5) == 1), 0)) {
        v7 = (struct s_1414c01a0_33 *)sub_144d9f7c0(v6);
        if (v7 != NULL && v7->f0x62f9_8 == 1) {
            if ((uint8_t)sub_145126e40((void *)v7 + 8144) != 0) goto L_b6;
        }
        if (((uint8_t)v3 & 1) != 0) {
            return;
        }
        sub_1414c02f0(a1, v6);
        sub_1414c0370(a1, a1->f0x8_32, a2);
        a1->f0x112_8 = a1->f0x112_8 | 4;
        return;
    }
L_b6:
    sub_1414c02f0(a1, v6);
    sub_1414c0370(a1, a1->f0x8_32, a2);
    sub_14141c660(a1, 3); return;
}

void sub_1414c02f0(struct s_1414c02f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144d9f7c0(a2);
    if (v1 != 0) {
        v2 = (void *)(v1 + 8144);
        sub_1414c03f0(a1, v2);
        if (a1->f0x24_32 != 1) {
            sub_140a00ca0(v2);
            sub_140bd3520(v2);
            sub_140a00d80(v2, 0); return;
        }
        a1->f0x104_32 = *(uint32_u *)&g_14abbef44;
        a1->f0x110_32 = (a1->f0x110_32 & 0xffffffe9) | 0x10;
    }
    return;
}

void sub_1414c0370(struct s_1414c0370_0 *a1, uint32_t a2, struct s_1452c44c0_0 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1414c0370_32 *v2;
    struct s_140437e10_0 *v5;
    uint32_t local_1c;

    if ((a1->f0x112_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = (struct s_1414c0370_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x1c_32;
        if (v3 == 0) {
            return;
        }
        v4 = v3;
    } else {
        v4 = v1;
    }
    v5 = (struct s_140437e10_0 *)sub_1452c44c0(a3);
    if (v5 != NULL) {
        if (a2 == 0xaa6165ef) {
            local_1c = a1->f0x70_32;
            sub_1404b8950(v5, 0x2146784f, &local_1c, 0x8000);
        }
        sub_140437e10(v5, v4, 0); return;
    }
    return;
}

void sub_1414c03f0(struct s_1414c03f0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((a1->f0x110_8 & 1) == 0) {
        sub_14155f490(a2, sub_142556130, a1);
        sub_141224ce0(a2, sub_142556060, a1);
        sub_1409e5b40(a2, sub_1425560d0, a1);
        v1 = a1->f0x110_32;
        a1->f0x110_32 = v1 | 7;
        v2 = a1->f0x18_64;
        if (*(uint8_t *)((v2 == 0 ? v2 : v2 + 28) + 13) == 1) {
            a1->f0x110_32 = v1 | 0xf;
        }
    }
    return;
}
