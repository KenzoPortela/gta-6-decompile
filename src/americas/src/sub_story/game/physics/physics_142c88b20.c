#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c88b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140323fe0.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ff67c0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_142c88b20(struct s_142c88b20_0 *a1, struct s_142c88b20_1 *a2)
{
    struct s_142c88b20_32 *v1, *v5, *v7;
    struct s_142c88b20_33 *v2;
    uint32_t v3, v8;
    int8_t v4;
    struct s_142c51f30_0 *v6;
    struct s_142c88b20_34 *v9;

    v1 = (struct s_142c88b20_32 *)a1->f0x10_64;
    v2 = (struct s_142c88b20_33 *)sub_142c405a0(v1, 1);
    v3 = a2->f0x20_32;
    if ((v3 >> 12) & 1) {
        if ((uint8_t)sub_142c55ce0(a1, v2, sub_142c434a0(v1, 1, 0xffffffff)) == 0) {
            return 0;
        }
        v4 = a2->f0x20_32;
    } else {
        v4 = v3;
    }
    if ((v4 & 2) != 0) {
        if (v2 == NULL || v2->f0xb8_64 == 0) {
            return 0;
        }
    }
    if (v4 <= -1) {
        if (v2 == NULL || v2->f0xc0_64 == 0) {
            return 0;
        }
    }
    if ((v4 & 0x40) != 0) {
        if ((uint32_t)sub_142c20b80(a1->f0x10_64) == 3) {
            return 0;
        }
    }
    if ((v4 & 0x20) != 0) {
        if ((uint32_t)sub_142c20b80(a1->f0x10_64) != 3) {
            return 0;
        }
    }
    if ((v4 & 1) != 0) {
        v5 = (struct s_142c88b20_32 *)a1->f0x10_64;
        v6 = *(ptr_u *)&g_149dc62c0;
        if (sub_142c51e70(v6, sub_142c405a0(v5, 0), v5) == 0) {
            return 0;
        }
        v4 = a2->f0x20_32;
        v2 = NULL;
    }
    if ((v4 & 4) != 0) {
        if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
            v7 = (struct s_142c88b20_32 *)a1->f0x10_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_144da28f0(v7->f0x9c_32) != 0) {
                    return 0;
                }
            }
        }
    }
    v8 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if ((a2->f0x21_8 & 0x20) == 0) {
        return v8;
    }
    v9 = (struct s_142c88b20_34 *)sub_142c424e0(a1->f0x10_64, __noarg);
    if (v9 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ff67c0(v9->f0x9c_32) != 0) {
        return v8;
    }
    if ((uint8_t)sub_140323ff0(v9) != 2) {
        return v8;
    }
    return 0;
}
