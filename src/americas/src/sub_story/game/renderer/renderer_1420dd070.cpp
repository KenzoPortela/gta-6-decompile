#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f430.h"

uint64_t class_1466206b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dd070_32 *v1;
    struct s_1420dd070_33 *v2;
    void *v3;
    struct s_1420dd070_34 *v4;
    struct s_1420dd070_35 *v5;
    uint64_t v6;
    uint32_t v7, v8;

    v1 = (struct s_1420dd070_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dd070_33 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144f3f430(((struct s_1400016d0_33 *)(v2->f0x1420_64)), v2->f0x14c0_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420dd070_34 *)VCALL(v3, 25)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420dd070_35 *)v4->f0x10_64;
    if (this->f0x38_8 != 1) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if ((v5->f0x348_32 & this->f0x14_32) != 0 || (v5->f0x34c_32 & this->f0x18_32) != 0 || (v5->f0x350_32 & this->f0x1c_32) != 0 || (v5->f0x354_32 & this->f0x20_32) != 0 || (v5->f0x358_32 & this->f0x24_32) != 0 || (v5->f0x35c_32 & this->f0x28_32) != 0 || (v5->f0x360_32 & this->f0x2c_32) != 0 || (v5->f0x364_32 & this->f0x30_32) != 0) {
            return v6;
        }
        v7 = this->f0x34_32;
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v5->f0x368_32 & v7) != 0);
    }
    if ((~v5->f0x348_32 & this->f0x14_32) == 0 && (~v5->f0x34c_32 & this->f0x18_32) == 0 && (~v5->f0x350_32 & this->f0x1c_32) == 0 && (~v5->f0x354_32 & this->f0x20_32) == 0 && (~v5->f0x358_32 & this->f0x24_32) == 0 && (~v5->f0x35c_32 & this->f0x28_32) == 0 && (~v5->f0x360_32 & this->f0x2c_32) == 0 && (~v5->f0x364_32 & this->f0x30_32) == 0) {
        v8 = ~v5->f0x368_32 & this->f0x34_32;
        return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8 == 0);
    }
    return 0;
}
