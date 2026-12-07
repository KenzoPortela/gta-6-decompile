#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/task/ai_1436259c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

void sub_142006750(struct s_142006750_0 *a1, uint32_t a2)
{
    struct s_142006750_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5;
    struct s_142006750_34 *v7;
    struct s_140066b50_0 *v9;
    uint32_t local_28;
    uint32_t local_24;

    a1->f0x42f4_32 = 0;
    if ((uint8_t)sub_145126e40(a1) == 0) {
        return;
    }
    v1 = (struct s_142006750_32 *)a1->f0x6b8_64;
    if (v1 == NULL || v1->f0x30_32 != 4096 || (v1->f0x16d_8 == 0 && *(uint8_t *)(a1->f0x908_64 + 50) != 1)) {
        v2 = 0;
    } else {
        v2 = 4096;
    }
    v3 = a1->f0x4310_32;
    if (v3 != 0) {
        a1->f0x4310_32 = v3 < a2 ? 0 : v3 - a2;
        v2 = v2 | 0x200;
    }
    v4 = (((uint32_t)a1->f0xa79_8 ^ 1) << 6) | ((a1->f0xa78_8 != 0 ? (v2 & 0xffffff9f) | 0x2000 : v2 | 0x2020) & 0xffffffbf);
    a1->f0x42f4_32 = v4;
    v5 = a1->f0x0_64 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_142006750_34 *)sub_144d9f7c0(v6);
    if (v7 == NULL || v7->f0x16f0_32 == 0xee717723) {
        v8 = v6;
    } else {
        a1->f0x42f4_32 = (v4 & 0xfffffffb) + ((uint64_t)((uint32_t)a1->f0x42ea_8 ^ 1) << 2);
        v8 = *(uint32_u *)v5;
    }
    v9 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v8));
    sub_14013fb30(v9, &local_24, 0x780a7c02);
    if (local_24 != 0) {
        sub_14013fb30(v9, &local_28, 0x8562fbde);
        if (local_28 == 0) {
            a1->f0x42f4_32 = a1->f0x42f4_32 | 0x408;
        }
    } else {
        a1->f0x42f4_32 = a1->f0x42f4_32 | 0x408;
    }
    if ((uint8_t)sub_14527f5c0(a1->f0x0_64, 1, 0, 1) != 0) {
        if ((uint8_t)sub_1436259c0(v9) == 0) {
            a1->f0x42f4_8 = a1->f0x42f4_8 | 0x80;
        }
    }
    return;
}
