#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1443e8540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/scene/scene_1443e84e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"

uint64_t class_14661f990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443e8540_32 *v1;
    struct s_1443e8540_33 *v2;
    struct s_1443e8540_34 *v3;
    uint64_t v4;
    uint32_t v5, v6;

    v1 = (struct s_1443e8540_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443e8540_33 *)sub_144ef65c0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32, this->f0x38_32, 1, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443e8540_34 *)v2->f0x10_64;
    if (this->f0x3c_8 != 1) {
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if ((v3->f0x348_32 & this->f0x14_32) != 0 || (v3->f0x34c_32 & this->f0x18_32) != 0 || (v3->f0x350_32 & this->f0x1c_32) != 0 || (v3->f0x354_32 & this->f0x20_32) != 0 || (v3->f0x358_32 & this->f0x24_32) != 0 || (v3->f0x35c_32 & this->f0x28_32) != 0 || (v3->f0x360_32 & this->f0x2c_32) != 0 || (v3->f0x364_32 & this->f0x30_32) != 0) {
            return v4;
        }
        v5 = this->f0x34_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v3->f0x368_32 & v5) != 0);
    }
    if ((~v3->f0x348_32 & this->f0x14_32) == 0 && (~v3->f0x34c_32 & this->f0x18_32) == 0 && (~v3->f0x350_32 & this->f0x1c_32) == 0 && (~v3->f0x354_32 & this->f0x20_32) == 0 && (~v3->f0x358_32 & this->f0x24_32) == 0 && (~v3->f0x35c_32 & this->f0x28_32) == 0 && (~v3->f0x360_32 & this->f0x2c_32) == 0 && (~v3->f0x364_32 & this->f0x30_32) == 0) {
        v6 = ~v3->f0x368_32 & this->f0x34_32;
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
    }
    return 0;
}
