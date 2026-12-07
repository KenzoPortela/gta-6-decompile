#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142df0140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/task/ai_142deff20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1457656c0.h"

void sub_142df0140(struct s_142df0140_0 *a1, struct s_1419ceba0_1 *a2)
{
    uint128_t v1;
    float v2;

    if ((uint8_t)sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 20) == 0) {
        sub_1419ceba0(a1, a2, 20, 0);
    }
    sub_142deff20(a1);
    if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) == 0) {
        return;
    }
    v1 = sub_142df0510(a1->f0x228_64, a1->f0x294_32);
    if (as_f32((uint32_t)v1) > 0.0f && (a1->f0x3a4_8 != 1 || (v2 = a1->f0x39c_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v2))) > as_f32((uint32_t)v1)))) {
        sub_1457656c0((void *)a1 + 912, v1); return;
    }
    return;
}

void sub_142df0220(struct s_142df0220_0 *a1, struct s_1419ceba0_1 *a2)
{
    uint128_t v1;
    float v2;

    if ((uint8_t)sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 21) == 0) {
        sub_1419ceba0(a1, a2, 21, 0);
    }
    sub_142deff20(a1);
    if ((uint8_t)sub_1414db0f0(a1->f0x214_32, a1->f0x48e_8) == 0) {
        return;
    }
    v1 = sub_142df0510(a1->f0x228_64, a1->f0x294_32);
    if (as_f32((uint32_t)v1) > 0.0f && (a1->f0x3a4_8 != 1 || (v2 = a1->f0x39c_f32, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 == 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32((a1->f0x390_f32 - a1->f0x398_f32) / v2))) > as_f32((uint32_t)v1)))) {
        sub_1457656c0((void *)a1 + 912, v1); return;
    }
    return;
}

void sub_142df0300(struct s_142df0300_0 *a1, struct s_142df0300_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_142df0300_32 *v3;
    uint32_t v4;
    uint32_t local_34;
    uint8_t local_30[32];

    if (a3 == 0) {
        sub_142deff20(a1);
    }
    v1 = sub_144f3aef0(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_14068e100(v1 + 1232, 80);
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 80)   <= 1999) {
                v3 = *(ptr_u *)&g_14abb6918;
                v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                local_34 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                *(ptr_u *)local_30 = &local_34;
                *(ptr_u *)&local_30[8] = (void *)sub_142df0450;
                *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_30);
            }
        }
    }
    if ((uint8_t)sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 15) == 0) {
        sub_1419ceba0(a1, a2, 15, 0);
    }
    if ((uint8_t)sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 24) == 0) {
        if ((uint8_t)sub_1414087e0(a1->f0xf0_64, a1->f0xf8_16, a2, 16) != 0) {
            sub_1419ceba0(a1, a2, 24, 0);
        }
    }
    return;
}

void sub_142df0450(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142df0450_32 *v2;
    void *v5;
    uint64_t v6, v7;
    struct s_140fbe580_0 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = sub_144f3aef0(*(uint32_u *)v6);
    if (v7 != 0) {
        sub_141a5ce40(v7 + 1232, 80);
        v8 = (struct s_140fbe580_0 *)((uint64_t (*)(FD_ANYARGS))sub_140fbe600)(*(uint32_u *)v6, 80);
        if (v8 != NULL) {
            if ((uint8_t)sub_145009150(v8, 1, 1) != 0) {
                sub_140fbe570(v8, 0); return;
            }
        }
    }
    return;
}

float sub_142df0510(struct s_142df0510_0 *a1, uint32_t a2)
{
    float v1;
    struct s_142df0510_32 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x8_f32;
        if (v1 >= 0.0f) {
            return v1;
        }
    }
    v2 = (struct s_142df0510_32 *)sub_140698610(a2);
    if (v2 == NULL) {
        return -1.0f;
    }
    return as_f32(v2->f0x8_32);
}
