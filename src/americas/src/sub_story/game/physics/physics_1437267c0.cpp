#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1437267c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/network/network_143726750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t class_1464f29f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1437267c0_32 *v1;
    struct s_1437267c0_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1437267c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1437267c0_33 *)sub_144ef6310(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = (struct s_1437267c0_33 *)sub_144fce000(v2->f0x14_32);
        if (v2 == NULL) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        v2 = (struct s_1437267c0_33 *)sub_144fcdfb0(v2->f0x88_32);
        if (v2 == NULL || v2->f0x2b58_32 != 1) {
            v3 = 0;
            return (uint8_t)(uint64_t)v2 & v3;
        }
        if (this->f0x14_8 != 1) {
        } else {
            v4 = sub_140f4a770(v2->f0xaca8_8, v2->f0xb25c_32);
            if ((uint8_t)v4 != 0) {
                v2 = NULL;
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        if (this->f0x15_8 == 0) {
            v2 = (struct s_1437267c0_33 *)VCALL(v2, 17)(v2);
            if ((uint8_t)(uint64_t)v2 != 0) {
                v2 = NULL;
                v3 = 1;
                return (uint8_t)(uint64_t)v2 & v3;
            }
        }
        v2 = (struct s_1437267c0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        v3 = 1;
        return (uint8_t)(uint64_t)v2 & v3;
    }
    return 0;
}
