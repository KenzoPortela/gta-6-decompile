#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d51ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

void sub_142d51ed0(struct s_142d51f10_0 *a1, struct s_142d51ed0_1 *a2, struct s_142d51f10_1 *a3, uint8_t a4)
{
    if (a4 != 0 && a2->f0x30_8 == 2) {
        if ((uint32_t)sub_140d660f0(a2, 0) == 1) {
            sub_142d51f10(a1, a3); return;
        }
    }
    return;
}

void sub_142d51f10(struct s_142d51f10_0 *a1, struct s_142d51f10_1 *a2)
{
    uint64_t v1, v10;
    uint128_t v2, v3, v4;
    uint8_t v5;
    struct s_142d51f10_32 *v6;
    uint32_t v7;
    float v8;
    struct s_1439a7990_0 *v9;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[68];

    if ((uint8_t)sub_142d49d70() == 0) {
        return;
    }
    if ((uint8_t)sub_140518cb0() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32034) == 0) {
        return;
    }
    v1 = sub_145234a80(a2, 1, 0);
    if (v1 == 0) {
        return;
    }
    local_228 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_228, local_208);
    local_238 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_238, &local_218);
    v2 = v_fsub32x4(*(uint128_t *)local_208, local_218);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    sub_1407d1e30(local_208);
    v5 = a1->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    *(uint32_u *)&local_208[56] = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if (!(25.0f > v8)) {
        if (!(100.0f > v8)) {
            *(uint32_u *)&local_e8[16] = 0xc358fe0e;
        } else {
            *(uint32_u *)&local_e8[16] = 0x24721872;
        }
    } else {
        *(uint32_u *)&local_e8[16] = 0x42b48d26;
    }
    *(uint32_u *)&local_e8[64] = 0;
    *(uint8_t *)&local_208[25] = 0;
    if ((uint8_t)sub_140fbd330(a2, local_208) != 0) {
        v9 = (struct s_1439a7990_0 *)sub_1407ba8d0(a2->f0x9c_32);
        if (v9 != NULL) {
            sub_1439a7990(v9, a1);
        }
        sub_141774140(&g_147c32034, *(uint32_u *)&g_14a94b28c, *(uint32_u *)&g_14a94afac);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] == 0) {
        return;
    }
    v10 = *(uint64_u *)&local_208[216];
    if (v10 == 0) {
        return;
    }
    sub_144d9c130(v10);
    return;
}
