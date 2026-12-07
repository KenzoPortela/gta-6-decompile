#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d8a360.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_14371b5e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f6b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8a360_32 *v1, *v2;

    v1 = (struct s_145d8a360_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return this->f0x14_8 == 0;
    }
    v2 = (struct s_145d8a360_32 *)sub_144dd7510(v1->f0x9c_32);
    if (v2 == NULL) {
        v1 = v2;
        return this->f0x14_8 == 0;
    }
    v1 = (struct s_145d8a360_32 *)sub_14092e560(((struct s_1400016d0_33 *)(v2)), v1);
    if (v1 != NULL && (*(uint8_t *)(v1->f0x8_64 + 24) & 1) == 0 && (v1->f0x58_32 & 0x40000) == 0) {
        return this->f0x14_8;
    }
    return this->f0x14_8 == 0;
}
