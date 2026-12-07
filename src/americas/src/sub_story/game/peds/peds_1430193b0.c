#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430193b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_1430193b0(struct s_1430193b0_0 *a1, struct s_1430193b0_1 *a2)
{
    uint64_t v1;
    void *v2;
    struct s_1430193b0_32 *v3;
    uint32_t v4, v8, v9, v10;
    uint8_t v5;
    struct s_1430193b0_33 *v6, *v7;

    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)(v1 + 1232);
    v3 = (struct s_1430193b0_32 *)sub_14525b1e0(v2, 31);
    if (v3 != NULL && v3->f0x30_8 == 3) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e3fa30(v4) == 0) {
            if (sub_144e58980(v4) == (uint64_t)a2) {
                return 0;
            }
            if ((uint32_t)sub_14068e100(v2, 51) == 0) {
                return 0;
            }
        }
    }
    v5 = a2->f0x30_8;
    if (v5 == 2) {
        v6 = (struct s_1430193b0_33 *)sub_144eb3750(a2->f0x9c_32);
        v7 = v6;
    } else {
        if (v5 != 3) {
            v7 = (struct s_1430193b0_33 *)(uint64_t)v5;
            return 1;
        }
        v7 = (struct s_1430193b0_33 *)sub_144ed25e0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v7 == 0) {
            return 1;
        }
        v7 = (struct s_1430193b0_33 *)sub_143853d00(a2, a1);
        if ((uint8_t)(uint64_t)v7 != 0) {
            return 1;
        }
        v7 = (struct s_1430193b0_33 *)sub_144f03110(a2->f0x9c_32);
        v8 = v7->f0x50_32;
        if (v8 == 0x1ffff) {
            return 1;
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v7->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            return 1;
        }
        v6 = (struct s_1430193b0_33 *)(v9 * v7->f0x8_32 + v7->f0x0_64);
    }
    if (v6 == NULL) {
        return 1;
    }
    v7 = (struct s_1430193b0_33 *)sub_144fe0a80(a1, v6);
    if ((uint8_t)(uint64_t)v7 != 0) {
        return 1;
    }
    v7 = (struct s_1430193b0_33 *)sub_144e3fa30(v6->f0x9c_32);
    if ((uint8_t)(uint64_t)v7 != 0) {
        return 1;
    }
    return 0;
}
