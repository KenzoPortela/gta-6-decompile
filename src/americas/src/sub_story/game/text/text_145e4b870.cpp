#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e4b870.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_1420e4330.h"
#include "americas/src/sub_story/game/scene/scene_143bfbe70.h"
#include "americas/src/sub_story/game/scene/scene_143bfbf00.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146612650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4b870_32 *v1;
    struct s_145e4b870_33 *v2;
    int32_t v3, v4, v5;
    uint8_t v6;
    bool v7;

    v1 = (struct s_145e4b870_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_8 == 1) {
        v1 = (struct s_145e4b870_32 *)sub_144de6230(v1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_145e4b870_33 *)((void * (*)(FD_ANYARGS))sub_140d23460)(v1->f0x9c_32, 28);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if (this->f0x24_8 == 1 && v2->f0x2b0_32 != 0) {
            return 0;
        }
        if (this->f0x23_8 == 1) {
            v2 = (struct s_145e4b870_33 *)sub_143bfbe70(v2);
        } else if (this->f0x22_8 == 1) {
            v2 = (struct s_145e4b870_33 *)sub_143bfbf00(v2);
        } else {
            v2 = (struct s_145e4b870_33 *)sub_140d234d0(v2);
        }
        v3 = (uint32_t)(uint64_t)v2;
    }
    v4 = this->f0x18_32;
    if (v4 < 0) {
        v5 = this->f0x1c_32;
        v6 = 1;
        if (v5 < 0) {
            return v6;
        }
        v7 = v3 == v5;
        if (v3 >= v5) {
            v6 = v7 & this->f0x21_8;
        }
        return v6;
    }
    if (v3 <= v4) {
        if (v3 != v4) {
            return 0;
        }
        if (this->f0x20_8 == 0) {
            return 0;
        }
        v2 = NULL;
    }
    v5 = this->f0x1c_32;
    v6 = 1;
    if (v5 < 0) {
        return v6;
    }
    v7 = v3 == v5;
    if (v3 >= v5) {
        v6 = v7 & this->f0x21_8;
    }
    return v6;
}
