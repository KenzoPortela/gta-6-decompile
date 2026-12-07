#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420453c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/frontend/frontend_1412932f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fb570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420453c0_32 *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6, v7;
    uint8_t v8, v9;

    v1 = (struct s_1420453c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x14_8;
    }
    v2 = (struct s_1420453c0_32 *)sub_144e58940(v1->f0x9c_32);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        v1 = v2;
        return this->f0x14_8;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_1420453c0_32 *)sub_144eb3780(v3);
    if (v4 == NULL) {
        v1 = v4;
    } else {
        v5 = sub_140217690(v3, v1);
        v6 = v4->f0x8_64;
        v1 = (struct s_1420453c0_32 *)sub_14092e5c0(v6, (uint32_t)v5);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v7 = sub_1412932f0(v6, v4->f0xf4c_32, (uint32_t)v5);
            v8 = this->f0x14_8;
            if ((uint32_t)v7 != 1) {
                v9 = v8 ^ 1;
            } else {
                v9 = v8;
            }
            return v9;
        }
    }
    return this->f0x14_8;
}
