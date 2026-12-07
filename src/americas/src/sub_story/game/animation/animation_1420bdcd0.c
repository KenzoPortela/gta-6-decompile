#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bdcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d8bd0__vf4(uint64_t a1, struct s_1420bdcd0_1 *a2)
{
    uint64_t rbx;
    struct s_1420bdcd0_32 *v1;
    uint32_t v2;
    struct s_1420bdcd0_33 *v3;
    uint64_t v4;

    v1 = (struct s_1420bdcd0_32 *)a2->f0x98_64;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = (struct s_1420bdcd0_33 *)sub_144e6ea00(a2, 0);
        if (v3 != NULL) {
            v4 = sub_140de5ee0(v3->f0x9c_32);
            if (v4 != 0) {
                v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v4 + (uint64_t)v1->f0x18_32 * 1392 + 1441);
            }
        }
    }
    return v2;
}
