#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144330090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03bf0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c45c0__vf4(uint64_t a1, struct s_144330090_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_144330090_32 *v3;
    uint32_t local_14;

    v1 = a2->f0x80_64;
    if (sub_144f96a30(v1) == 0) {
        v2 = 0;
    } else {
        local_14 = 0;
        if ((uint8_t)sub_140214b20(v1, &local_14) == 0) {
            v2 = 0;
        } else {
            v3 = (struct s_144330090_32 *)sub_144e6ea00(a2, 0);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = sub_140f03c60(v3->f0x9c_32, local_14);
                v2 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
            }
        }
    }
    return v2;
}
