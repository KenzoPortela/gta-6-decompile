#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144331760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/task/ai_140fbb810.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"

void sub_144331760(struct class_1465c4300 *a1, struct s_14004dc20_0 *a2)
{
    struct s_144331760_32 *v1;
    uint64_t v2;
    struct s_144331760_33 *v3;
    struct s_144331760_34 *v4;
    int32_t v5;
    uint32_t v6;
    struct s_144331760_35 *v7;
    uint8_t local_88[44];

    v1 = (struct s_144331760_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    sub_1450e5730(local_88);
    *(ptr_u *)&local_88[16] = v1;
    *(uint32_u *)&local_88[24] = 0x41c80000;
    v2 = sub_14047ce60(a2, 1);
    *(uint32_u *)&local_88[40] = *(uint32_u *)&local_88[40] | (v2 != 0);
    v3 = (struct s_144331760_33 *)sub_141775ab0(*(uint64_u *)&g_14ab5cdf8, local_88);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144331760_34 *)a1->f0x30_64;
    v5 = v4->f0x2c_32;
    if (v5 < 1) {
        return;
    }
    v6 = (uint32_t)sub_140fbbea0(v3->f0xbc_32, v3->f0xc0_64, (uint32_t)v5);
    if (v4->f0x34_32 == v6) {
        return;
    }
    v7 = (struct s_144331760_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v7 != NULL && (v7->f0x10_8 & 0x20) != 0 && v7->f0x898_64 != 0) {
        if (v4->f0x38_32 >= v4->f0x40_32) {
            v4->f0x3c_32 = v4->f0x3c_32 + 1;
            v4->f0x34_32 = v6;
            return;
        }
    }
    v4->f0x38_32 = v4->f0x38_32 + 1;
    v4->f0x34_32 = v6;
    return;
}
