#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da39e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t sub_145da39e0(struct class_14652e0f0 *a1)
{
    uint32_t v1, v3, v6;
    struct s_145da39e0_32 *v2;
    struct s_145da39e0_33 *v4;
    uint64_t v5;
    uint8_t v7;
    struct s_145da39e0_35 *v8;
    struct s_145da39e0_36 *v9;
    uint128_t v10;

    if (a1->f0x304_8 != 0) {
        return 0;
    }
    v1 = a1->f0x898_32;
    if (v1 != 6 && (a1->f0x823_8 & 8) == 0) {
        return 0;
    }
    v2 = (struct s_145da39e0_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_145da39e0_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1->f0x820_64;
    if ((!((v5 >> 30) & 1) & (v1 != 6)) != 1) {
        if ((v5 >> 29) & 1) {
            return 0;
        }
    } else {
        v6 = ((uint32_t)v5 >> 29) & 1;
        v7 = (uint8_t)v6 | ((uint8_t)(((uint32_t)v5 >> 28) & 1) | v4->f0x62a0_8);
        if (v7 != 0) {
            return 0;
        }
        v5 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    }
    if ((v1 & 0xfffffffc) != 4) {
        return 1;
    }
    v8 = (struct s_145da39e0_35 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v3) + 1632), 201);
    if (v8 == NULL || v8->f0x218_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_141445f30((void *)v4 + 8144) == 0) {
        return 0;
    }
    if (v4->f0x2678_64 != 0 && v4->f0x2680_64 != 0) {
        v9 = (struct s_145da39e0_36 *)v4->f0x2688_64;
        if (v9 != NULL && v9->f0x30_32 == 2) {
            return 0;
        }
    }
    v10 = ((float (*)(FD_ANYARGS))sub_1451e9e50)(v2->f0xf8_16, 1.5f, 3.0f, 0x8d50b603,   &v5);
    if (!(as_f32((uint32_t)v10) > f32_min_x86(v4->f0x1630_f32, a1->f0xd4_f32))) {
        return 1;
    }
    return 0;
}
