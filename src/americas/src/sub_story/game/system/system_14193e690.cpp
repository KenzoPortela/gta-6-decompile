#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14193e720.h"
#include "americas/src/sub_story/game/system/system_14193e740.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

uint64_t class_1465ca340::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14193e740_0 *v1;
    struct s_14193e690_32 *v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_14193e740_0 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_14193e690_32 *)sub_14193e720(a2, 1);
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        v2 = (struct s_14193e690_32 *)v3;
    } else {
        v4 = sub_1450e1d70(v3, v1);
        if ((uint32_t)v4 == -1) {
            v2 = (struct s_14193e690_32 *)v4;
        } else {
            v5 = sub_14193e740(v1, v2, this->f0x10_8, 1, (uint32_t)v4);
            if ((uint8_t)v5 != 0) {
                return sub_14384fa70(v1, v2, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x10_8);
            }
            v2 = (struct s_14193e690_32 *)v5;
        }
    }
    return (uint64_t)v2;
}
