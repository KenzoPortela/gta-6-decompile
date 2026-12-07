#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420dfb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140500370.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int8_t class_1465feb50__vf4_off1(struct s_1420dfb10_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_1420dfb10_32 *v1;
    struct s_1420dfb10_33 *v2;
    uint8_t v3, v10;
    uint64_t v4, v7, v8, v9, v11, v13;
    void *v5;
    uint32_t v6;
    struct s_1420dfb10_34 *v12;

    v1 = (struct s_1420dfb10_32 *)sub_144e6ea00(a2, a1->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dfb10_33 *)sub_145478e80(v1, 0, 0);
    v3 = v2->f0x30_8;
    if (v3 != 3) {
        if (v3 == 2) {
            v4 = sub_144eb3550(v2->f0x9c_32);
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)(v4 + 128);
            v6 = f32_to_i64_trunc(a1->f0x14_f32 * 1000.0f);
            v7 = sub_144eb3520(v5, 4);
            v8 = sub_144eb3520(v5, 3);
            v9 = sub_1408ece90(v5, 8);
            v10 = 1;
            if ((uint32_t)v7 >= v6 || (uint32_t)v8 >= v6 || (uint32_t)v9 >= v6) {
                return v10;
            }
            return 0;
        }
        v11 = v1->f0x9c_32;
    } else {
        v11 = v2->f0x9c_32;
    }
    v12 = (struct s_1420dfb10_34 *)sub_144d9f7c0(v11);
    if (v12 != NULL) {
        v13 = sub_144eea730(v12, 1, 0);
        if ((uint8_t)v13 != 0) {
            return v12->f0x1630_f32 >= a1->f0x14_f32;
        }
    }
    return 0;
}
