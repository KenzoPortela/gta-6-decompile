#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1408f35f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

void sub_1456e0100(struct class_1466beff0 *a1, struct s_1456e0100_1 *a2)
{
    uint32_t v1, v3, v7, v10;
    uint64_t v2, v5, v11;
    struct s_1456e0100_32 *v4;
    uint8_t v6;
    void *v8, *v12;
    uint128_t v9;
    uint64_t local_60;
    uint8_t local_54[9];
    uint128_t local_48;
    uint128_t local_38;

    sub_144ecf9d0(a1);
    a1->f0x254_32 = 0;
    v1 = a2->f0x9c_32;
    v2 = sub_144e24590(v1);
    *(uint64_u *)local_54 = 0x271000000016;
    *(uint8_t *)&local_54[8] = 128;
    v3 = a1->f0x140_32;
    v4 = (struct s_1456e0100_32 *)sub_144fe39f0(v1);
    if (v4 == NULL) {
        v5 = (v3 & 2) >> 1;
        v6 = 86;
    } else {
        v7 = v4->f0x60_32;
        v5 = (uint32_t)(((uint64_t)0x271000000016 & 0xffffffffffffff00) | (!((v7 >> 11) & 1) & ((uint8_t)v3 >> 1) & ((v7 & 6) != 2)));
        v6 = (v7 >> 11) & 1 ? (uint32_t)20 : 86;
    }
    v8 = (void *)sub_140379cb0(local_54, (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 | v6)));
    local_60 = (uint64_t)v8;
    if ((uint8_t)v2 != 0) {
        v9 = 0x41200000;
    } else {
        v9 = 0x3fc00000;
    }
    sub_1453e5ef0(v8, v9);
    sub_1408f35f0(a2, &local_60);
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)((void *)a1 + 608) = local_38;
    v10 = (uint32_t)a1->f0x294_16 & 0xff7f;
    a1->f0x294_16 = v10;
    v11 = sub_144e24670(a2->f0x9c_32);
    if (v11 != 0) {
        v12 = (void *)(v11 + 4288);
        a1->f0x294_16 = v10 | ((uint32_t)(uint8_t)sub_140072c40(v12, 0.0f) << 7);
    }
    a1->f0x290_32 = a1->f0x290_32 + 1;
    sub_144ecf9b0(); return;
}
