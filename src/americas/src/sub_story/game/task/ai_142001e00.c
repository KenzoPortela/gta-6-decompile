#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142001e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_142001e00(struct s_142001e00_0 *a1, struct s_142001e00_1 *a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v9, v11;
    struct s_142001e00_32 *v3;
    struct s_1402191e0_0 *v4;
    void *v5;
    uint8_t v7;
    struct s_14308bdd0_0 *v10;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142001e00_32 *)sub_144f12500(v1);
    if (v3 != NULL) {
        v3->f0x21b_8 = v3->f0x21b_8 & 0xbf;
    }
    v4 = (struct s_1402191e0_0 *)sub_144e6e9f0(v2);
    if (a2->f0x18_16 != 0) {
        v5 = (void *)a2->f0x10_64;
        do {
            sub_1402191e0(v4, *(uint32_u *)v5);
            v5 = v5 + 8;
        } while ((uint64_t)v5 != ((uint32_t)a2->f0x18_16 << 3) + a2->f0x10_64);
    }
    v6 = a2->f0x4_32;
    if (((uint8_t)v6 & 1) != 0) {
        sub_1402191e0(v4, 0x6dfbf0e3);
        v7 = a2->f0x4_32;
    } else {
        v7 = v6;
    }
    if ((v7 & 2) != 0) {
        sub_1402191e0(v4, 0x21caa9ee);
    }
    v8 = a1->f0x9c_32;
    if (a2->f0x8_32 != -1) {
        if (sub_144da10f0(v8) == 0) {
            v9 = v8;
        } else {
            v10 = (struct s_14308bdd0_0 *)sub_140d6b730(v8, 0, 0);
            if (v10 == NULL) {
                v9 = v8;
            } else {
                sub_14308bdd0(v10, 0xffffffff);
                v9 = a1->f0x9c_32;
            }
        }
    } else {
        v9 = v8;
    }
    v11 = sub_144d9f7c0(v9);
    if (v11 != 0) {
        sub_1409e9e00(v11 + 8144, 60); return;
    }
    return;
}
