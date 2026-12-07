#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441a380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14441a330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_146609fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441a380_32 *v1;
    struct s_14441a380_33 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_14441a380_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = (struct s_14441a380_33 *)((void * (*)(FD_ANYARGS))sub_1450da490)(v1->f0x9c_32, 28);
    if (v2 == NULL || v2->f0x1050_64 == 0) {
        return 0;
    }
    v3 = v2->f0x106c_32;
    if ((v3 & 1) == 0) {
        v4 = 0;
    } else if (this->f0x16_8 != 1) {
        v4 = 1;
    } else {
        v4 = (v3 & 4) == 0;
    }
    if (v4 != this->f0x14_8) {
        return 0;
    }
    if ((v3 & 2) == 0) {
        v5 = 0;
    } else if (this->f0x16_8 != 1) {
        v5 = 1;
    } else {
        v5 = (v3 & 8) == 0;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == this->f0x15_8);
}
