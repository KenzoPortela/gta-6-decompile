#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144313aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_144313b30.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void class_1465d3670__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144313aa0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_144313aa0_33 *v4;
    struct s_144313aa0_34 *v6;
    struct s_142c4b9c0_0 *v7;

    v1 = (struct s_144313aa0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144313760(v1);
    if (v2 == 0) {
        return;
    }
    *(uint8_t *)v2 = *(uint8_t *)v2 | 8;
    v3 = v1->f0x9c_32;
    v4 = (struct s_144313aa0_33 *)sub_144e371c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v4->f0x62_8 = 1;
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_144313aa0_34 *)sub_144f12500(v5);
    if (v6 != NULL) {
        v6->f0x21b_8 = v6->f0x21b_8 | 2;
    }
    if (*(uint8_t *)&g_149aa2995 == 1) {
        v7 = (struct s_142c4b9c0_0 *)sub_144313b30(v1);
        if (v7 != NULL) {
            sub_142c4b9c0(v7); return;
        }
    }
    return;
}
