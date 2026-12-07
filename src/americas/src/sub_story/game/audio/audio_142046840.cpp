#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

int8_t class_1464f8e70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046840_32 *v1;
    uint64_t v2, v8, v9;
    uint8_t v3, v4;
    void *v5;
    struct s_142046840_33 *v6;
    uint32_t v7;

    v1 = (struct s_142046840_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_144eb3780(v1->f0x9c_32);
        if (v2 == 0) {
            v3 = 0;
            v4 = __clobbered_rcx;
            return v3 & v4;
        }
        v5 = (void *)(v2 + 64);
        v6 = (struct s_142046840_33 *)sub_144eb37f0(v5);
        if (v6 == NULL) {
            if (this->f0x14_8 != 1) {
                v3 = 0;
                v4 = __clobbered_rcx;
                return v3 & v4;
            }
            v6 = (struct s_142046840_33 *)sub_14503f360(((struct s_1404e0980_0 *)(v5)));
            if (v6 == NULL) {
                v3 = 0;
                v4 = __clobbered_rcx;
                return v3 & v4;
            }
        }
        v7 = v6->f0x9c_32;
        v8 = sub_144e238f0(v7);
        if ((uint8_t)v8 == 0) {
            v9 = sub_144e72580(v7);
            v3 = 1;
            v4 = v9;
        } else {
            v3 = 1;
            v4 = 1;
        }
        return v3 & v4;
    }
    return 0;
}
