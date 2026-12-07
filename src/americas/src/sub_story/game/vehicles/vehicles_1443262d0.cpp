#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443262d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326270.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1465c5390::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbx;
    struct s_1443262d0_32 *v1;
    struct s_1443262d0_33 *v2;
    uint32_t v3, v4;
    struct class_146600350 *v5;

    v1 = (struct s_1443262d0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443262d0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x370_32;
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((v3 >> 16) & 1) {
        if (this->f0x10_8 != 0) {
            return v4;
        }
    } else if ((v3 >> 11) & 1) {
        return v4;
    }
    if ((((uint8_t)v3 & 1) != 0 && this->f0x11_8 != 0) || (((uint8_t)v3 & 2) != 0 && this->f0x12_8 != 0)) {
        v5 = (struct class_146600350 *)this->f0x18_64;
        if (v5 == NULL) {
            return v4;
        }
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(a2))) != 0) {
            return v4;
        }
    }
    return 0;
}
