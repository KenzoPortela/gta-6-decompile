#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b62b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_1442b6240.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d8990::vf4(struct s_1442b62b0_1 *a2)
{
    uint64_t rbx;
    struct s_1442b62b0_32 *v1;
    uint32_t v2;
    struct s_1442b62b0_33 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1442b62b0_32 *)a2->f0x98_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1442b62b0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        if (v3 != NULL) {
            v4 = (void *)sub_140de5ee0(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = sub_143c99450(v4, this->f0x10_32, v1->f0x18_32);
                v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
        }
    }
    return v2;
}
