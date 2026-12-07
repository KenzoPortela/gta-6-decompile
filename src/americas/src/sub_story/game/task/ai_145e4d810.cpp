#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e4d810.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/animation/animation_144417fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

uint64_t class_14660b0f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4d810_32 *v1;
    uint64_t v2;
    struct s_145e4d810_33 *v3;
    uint32_t v4;

    v1 = (struct s_145e4d810_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x14_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = (struct s_145e4d810_32 *)sub_1450e1520(v1->f0x9c_32);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x14_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = (struct s_145e4d810_32 *)v1->f0x90_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x14_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = (struct s_145e4d810_32 *)v1->f0x20_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x14_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v1 = (struct s_145e4d810_32 *)v1->f0x28_64;
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | this->f0x14_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_145e4d810_33 *)v1->f0x10_64;
    v4 = v3->f0x348_32;
    if (((uint8_t)v4 & 0x10) == 0 && (v3->f0x34c_8 & 0x20) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (v4 >> 10) & 1;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
