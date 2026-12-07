#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e46870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131faa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/animation/animation_1443e45d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int8_t class_146622090::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e46870_32 *v1;
    struct s_145e46870_33 *v2;
    struct s_145e46870_34 *v3;
    struct s_145e46870_35 *v4;
    struct s_14131faa0_0 *v5;
    struct s_14131faa0_0 *v6;
    struct s_145e46870_36 *v7;
    struct s_14131fa60_0 *v8;
    uint64_t v9;
    uint8_t v10;

    v1 = (struct s_145e46870_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e46870_33 *)sub_1450e1520(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145e46870_34 *)v2->f0x88_64;
    v4 = (struct s_145e46870_35 *)v2->f0x90_64;
    if ((void *)v3 == v4) {
        return 0;
    }
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_14131faa0_0 *)sub_14553bf20(v3->f0x18_32);
    }
    if (v4 == NULL) {
        return 0;
    }
    v6 = (struct s_14131faa0_0 *)sub_14553bf20(v4->f0x18_32);
    if (v5 == NULL || v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14131faa0(v5) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14131faa0(v6) != 0) {
        return 0;
    }
    v7 = (struct s_145e46870_36 *)sub_144efb270(v1->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_14131fa60_0 *)sub_140083360(v7->f0x178_32);
    if (v8 != NULL) {
        if ((uint8_t)sub_1419aa4c0(((struct s_1419aa4c0_0 *)(v7))) != 0) {
            v9 = sub_14131fa60(v8, v1);
            v10 = 1;
            if ((uint8_t)v9 != 0) {
                return v10;
            }
        }
    }
    return 0;
}
