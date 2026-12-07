#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/network/network_140372780.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t class_1464fa8b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143714c00_32 *v1;
    struct s_143714c00_34 *v2;
    struct s_143714c00_33 *v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (struct s_143714c00_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = (struct s_143714c00_34 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_143714c00_32 *)sub_144dd7510(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_143714c00_33 *)sub_144eb35a0(v1->f0x30_8, v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x198_8;
    if (v4 == 2) {
    } else if (v4 != 3) {
        if (v4 != 1 || this->f0x1b_8 == 0) {
            return 0;
        }
    } else if (this->f0x18_8 != 0) {
        return 0;
    }
    if (this->f0x19_8 == 1) {
        return v3->f0x160_32 == 1;
    }
    if (this->f0x1a_8 != 1) {
        return 1;
    }
    v5 = v3->f0x160_32;
    return (v5 == 8) | (((v5 - 2) & 0xfffffffd) == 0);
}
