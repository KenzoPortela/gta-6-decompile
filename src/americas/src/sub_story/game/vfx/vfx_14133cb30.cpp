#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cb30.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vfx/vfx_14133cbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/network/network_141a99690.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466071f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14133cb30_32 *v1;
    uint32_t v2;
    struct s_14133cb30_33 *v3;
    uint16_t v4;
    uint64_t v5;
    uint8_t local_30[8];
    uint8_t local_28[16];

    v1 = (struct s_14133cb30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (this->f0x20_8 != 1) {
        v3 = (struct s_14133cb30_33 *)sub_1414fcd90(v2);
    } else {
        v3 = (struct s_14133cb30_33 *)sub_14133cbe0(v2);
    }
    if (this->f0x18_8 == 1 && v3->f0x38_32 != this->f0x1c_32) {
        return 0;
    }
    v4 = v3->f0x28_16;
    if (v4 != 0xffff) {
        *(uint64_u *)local_28 = v3->f0x20_64;
        *(uint16_u *)&local_28[8] = v4;
        *(uint32_u *)&local_28[10] = v3->f0x2a_32;
        *(uint16_u *)&local_28[14] = v3->f0x2e_16;
        VCALL(v1, 33)(v1, local_30, local_28);
        if (*(uint32_u *)local_30 != 0) {
            v5 = sub_141a99690(*(uint64_u *)local_30);
            if ((uint32_t)v5 != -1) {
                return (this->f0x14_32 >> ((uint32_t)v5 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
