#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1436459d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/text/text_141893b60.h"
#include "americas/src/sub_story/game/network/network_141ac2720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1436459d0(struct class_14647e040 *a1, void *a2, struct s_1436459d0_2 *a3)
{
    void *v1, *v6;
    uint64_t v2, v5, v9;
    struct s_141ac2720_0 *v3;
    uint32_t v4, v7, v8;

    v1 = (void *)a3->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 1)(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141ac2720_0 *)sub_144f97130(24);
    if (v3 != NULL) {
        sub_141ac2720(v3, a3, v2);
    }
    v4 = a1->f0x3c_32;
    if (v4 != a1->f0x38_32) {
        v5 = v4;
        v6 = (void *)a1->f0x40_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v8 = a1->f0x3c_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0x40_64, (uint64_t)v8 << 3);
        }
        v9 = a1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x40_64 = (uint64_t)v6;
        a1->f0x38_32 = v7;
        v5 = a1->f0x3c_32;
    }
    a1->f0x3c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    return;
}
