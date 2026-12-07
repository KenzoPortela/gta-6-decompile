#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441acf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441aca0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146609b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441acf0_32 *v1;
    uint8_t v2, v9, v10;
    uint32_t v3, v6;
    struct s_14441acf0_33 *v4;
    struct s_140d234d0_0 *v5;
    uint64_t v7;
    struct s_14441acf0_34 *v8;

    v1 = (struct s_14441acf0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = this->f0x18_8;
    if (v2 != 0 || this->f0x19_8 != 0) {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14441acf0_33 *)((void * (*)(FD_ANYARGS))sub_144de6230)(v3, 28);
        if (v4 != NULL) {
            v5 = (struct s_140d234d0_0 *)sub_140d23460(v4->f0x9c_32);
            if (v5 != NULL) {
                if (v2 == 0) {
                    v6 = v3;
                    goto L_b10;
                }
                v7 = sub_140d234d0(v5);
                goto L_b12;
            }
        }
        if (this->f0x19_8 != 0) {
            return 0;
        }
        v6 = v3;
    } else {
        v6 = v1->f0x9c_32;
    }
L_b10:
    v8 = (struct s_14441acf0_34 *)sub_140c39410(v6);
    if (v8 == NULL) {
        return 0;
    }
    v7 = v8->f0x200_32;
L_b12:
    v9 = this->f0x14_8;
    if (v9 != 0) {
        if ((int32_t)v7 < v9 || ((uint32_t)v7 == v9 && this->f0x16_8 == 0)) {
            return 0;
        }
    }
    v10 = this->f0x15_8;
    if (v10 != 0) {
        if ((int32_t)v7 > v10 || ((uint32_t)v7 == v10 && this->f0x17_8 == 0)) {
            return 0;
        }
    }
    return 1;
}
