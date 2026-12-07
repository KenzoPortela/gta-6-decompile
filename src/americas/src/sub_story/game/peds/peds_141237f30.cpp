#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141237f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/peds/peds_143c97440.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465d8c30::vf4(struct s_141237f30_1 *a2)
{
    uint64_t rsi;
    struct s_141237f30_32 *v1;
    uint32_t v2;
    struct s_141237f30_33 *v3;
    void *v4;

    v1 = (struct s_141237f30_32 *)a2->f0x98_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_141237f30_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v3 != NULL) {
        v4 = (void *)sub_140de5ee0(v3->f0x9c_32);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_141237f90(v4, this->f0x10_32, v1->f0x18_32) != 0), 1)) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_141237f90(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143c99420(a1, a2, a3);
    if (v1 == 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(v1 + 116) | *(uint8_t *)(v1 + 115);
    }
    return v2 & 1;
}
