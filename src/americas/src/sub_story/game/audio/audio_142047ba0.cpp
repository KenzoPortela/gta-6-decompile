#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142047ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f6c50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_142047ba0_32 *v1;
    struct s_142047ba0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_142047ba0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142047ba0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x54c_8 & 0x10) != 0) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (this->f0x18_8 != 1) {
            return v3;
        }
        v4 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
        if (((v4 == (uint64_t)v1) | (v4 == 0)) != 0) {
            return v3;
        }
        return (rsi & 0xffffffffffffff00) | (uint8_t)(v2->f0x580_64 == v4);
    }
    return 0;
}
