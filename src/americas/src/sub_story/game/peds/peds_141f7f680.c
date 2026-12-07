#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141f7f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"

void *sub_141f7f680(uint32_t a1, uint8_t a2)
{
    struct s_141f7f680_32 *v1;
    uint64_t v2, v6;
    struct s_141f7f680_33 *v3, *v8;
    void *v4, *v7, *v9;
    struct s_141f7f680_34 *v5;

    if ((uint8_t)sub_14525ef70(a1) != 0) {
        return NULL;
    }
    if ((uint32_t)((uint64_t)a2 - 7) > 1) {
        if (a2 > 14) {
            return NULL;
        }
        if (!(((uint32_t)0x700d >> ((uint32_t)a2 & 0x1f)) & 1)) {
            return NULL;
        }
    }
    v1 = (struct s_141f7f680_32 *)sub_144dd1230(a1);
    if (v1 == NULL || (v1->f0x10_8 & 1) == 0) {
        return NULL;
    }
    v2 = sub_144eb3780(a1);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)(v2 + 64);
        v3 = (struct s_141f7f680_33 *)sub_144eb37f0(v4);
        if (v3 == NULL) {
            v3 = (struct s_141f7f680_33 *)sub_14503f360(v4);
        }
    }
    v5 = (struct s_141f7f680_34 *)sub_144e72cf0(a1);
    if (v5 != NULL) {
        v6 = sub_144eb3780(v5->f0x9c_32);
        if (v6 != 0) {
            v7 = (void *)(v6 + 64);
            v8 = (struct s_141f7f680_33 *)sub_144eb37f0(v7);
            if (v8 != NULL) {
                v9 = (uint8_t)sub_144e52850(v8->f0x9c_32) != 0 ? (void *)v8 : NULL;
                return v9;
            }
            if (sub_14503f360(v7) != 0) {
                v3 = (struct s_141f7f680_33 *)sub_14503f360(v7);
            }
        }
    }
    if (v3 != NULL) {
        v8 = v3;
        v9 = (uint8_t)sub_144e52850(v8->f0x9c_32) != 0 ? (void *)v8 : NULL;
        return v9;
    }
    return NULL;
}
