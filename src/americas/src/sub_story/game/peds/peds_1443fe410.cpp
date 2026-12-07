#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443fe410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/system/system_1443fe380.h"
#include "americas/src/sub_story/game/peds/peds_144ae13e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

int8_t class_1466170d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fe410_32 *v1;
    struct s_144ae1430_2 *v2;
    struct s_1443fe410_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1443fe410_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_144ae1430_2 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = (struct s_1443fe410_33 *)sub_14526f780(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x1888_64;
            if (v4 != NULL) {
                v5 = sub_144ae13e0(((struct class_1466d26b0 *)(((char *)(v4)) + 7600)), v2, (__clobbered_r8 & 0xffffffffffffff00) | this->f0x18_8, this->f0x19_8);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
