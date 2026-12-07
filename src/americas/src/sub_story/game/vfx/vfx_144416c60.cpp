#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144416c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_144416ba0.h"
#include "americas/src/sub_story/game/vfx/vfx_144416bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_14525f330.h"
#include "americas/src/sub_story/game/scene/scene_145a0ddf0.h"

int32_t class_14660bcf0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144416c60_32 *v2;
    void *v3;
    struct s_144416c60_33 *v4;
    int32_t v5, v6, v7, v9;
    uint8_t v8;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x23_8;
    v2 = (struct s_144416c60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (void *)sub_14525f330(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_144416c60_33 *)sub_144416ba0(v3, this->f0x14_32, 1);
    if (v4 == NULL) {
        return v1;
    }
    v5 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_145a0de60)(v4->f0x18_64, v3, 1);
    v6 = -v5;
    v7 = this->f0x22_8 == 0 ? v5 : (v6 < 0 ? v5 : v6);
    v8 = this->f0x21_8;
    if (this->f0x20_8 != 1) {
        if (v8 != 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 <= (int32_t)this->f0x1c_32);
        }
    } else {
        v9 = this->f0x18_32;
        if (v8 == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 >= v9);
        } else {
            v1 = (rbx & 0xffffffffffffff00) | ((v7 <= (int32_t)this->f0x1c_32) & (v7 >= v9));
        }
    }
    return v1;
}
