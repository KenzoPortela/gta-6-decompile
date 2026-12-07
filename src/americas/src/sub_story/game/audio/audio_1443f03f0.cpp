#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f03f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1443f02e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661bf10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f03f0_32 *v1;
    struct s_1443f03f0_33 *v2;
    struct s_1443f03f0_34 *v3;
    uint32_t v4, v5, v7;
    uint8_t v6;

    v1 = (struct s_1443f03f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f03f0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443f03f0_34 *)v2->f0x10c8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = v3->f0x10_32 & v4;
    if (this->f0x1c_8 != 1) {
        v6 = 1;
        if (v5 != 0 || (this->f0x18_32 & v3->f0x14_32) != 0) {
            return v6;
        }
    } else if (v5 == v4) {
        v7 = ~v3->f0x14_32 & this->f0x18_32;
        v6 = 1;
        if (v7 == 0) {
            return v6;
        }
    }
    return 0;
}
