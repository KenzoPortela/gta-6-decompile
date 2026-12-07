#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142046210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t class_1464f9710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142046210_32 *v1, *v3, *v5, *v6;
    uint32_t v2, v4, v7, v8;

    v1 = (struct s_142046210_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x14_8 == 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142046210_32 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        v1 = v3;
        return this->f0x14_8 == 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_142046210_32 *)sub_144eb3780(v4);
    if (v5 == NULL) {
        v1 = v5;
        return this->f0x14_8 == 0;
    }
    v6 = (struct s_142046210_32 *)sub_144eb37f0(((char *)((void *)v5)) + 64);
    if (v6 != v1) {
        v1 = v6;
        return this->f0x14_8 == 0;
    }
    v1 = (struct s_142046210_32 *)sub_144e3fa30(v2);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return this->f0x14_8 == 0;
    }
    v1 = (struct s_142046210_32 *)sub_1450572a0(v4);
    if (v1 == NULL) {
        return this->f0x14_8 == 0;
    }
    v7 = v1->f0x10_32;
    if (((uint8_t)v7 & 4) != 0 || (v1->f0x58_8 & 8) != 0) {
        if ((int8_t)v7 < 0) {
            return this->f0x14_8;
        }
        v1 = (struct s_142046210_32 *)sub_144da28f0(v2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v8 = v7 & 0x40;
            if (v8 != 0) {
                v1 = (struct s_142046210_32 *)(uint64_t)v8;
                return this->f0x14_8;
            }
            v1 = (struct s_142046210_32 *)(uint64_t)v8;
        }
        if (!((v7 >> 16) & 1) && !((v7 >> 10) & 1)) {
            return this->f0x14_8 == 0;
        }
        return this->f0x14_8;
    }
    return this->f0x14_8 == 0;
}
