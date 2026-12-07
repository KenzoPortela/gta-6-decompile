#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a28e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_141a28e20(struct s_141a28e20_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    void *v2;
    uint32_t v3, v6, v9;
    bool v5;
    struct s_141a28e20_32 *v8;

    v1 = a1->f0x8_64;
    if ((uint32_t)sub_144db6280(v1) == 0) {
        return 0;
    }
    v2 = (void *)a1 + 64;
    if ((uint8_t)a2 == 0) {
        v3 = 0;
        v4 = a2;
        for (;;) {
            v5 = sub_144db6390(v2, v3) != 0;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v5;
            if (v5) {
                return v4;
            }
            v6 = v3 + 1;
            if (v6 >= (uint32_t)sub_144db6280(v1)) {
                return v4;
            }
            v3 = v6;
        }
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_141a28e20_32 *)sub_144db6390(v2, (uint32_t)v7);
        if (v8 == NULL) goto continue_141a28e59;
        if ((uint8_t)sub_144e23920(v8->f0x9c_32) == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    continue_141a28e59:
        v9 = (uint32_t)v7 + 1;
        if (v9 < (uint32_t)sub_144db6280(v1)) {
            v7 = v9;
        } else {
            break;
        }
    }
    return 0;
}
