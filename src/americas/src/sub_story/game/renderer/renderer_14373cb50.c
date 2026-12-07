#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373cb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_141f9ee30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146357ca0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_14373cb50_32 *v1;
    struct s_14373cb50_33 *v2;
    uint64_t v3, v5, v6;
    int32_t v4;
    uint32_t v7;

    v1 = (struct s_14373cb50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373cb50_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((v2->f0x3c5_8 & 2) == 0) {
            return 1;
        }
        v4 = v2->f0x3b8_32;
        if (v4 < 1) {
            return 1;
        }
        v5 = (int64_t)v4 - 1;
        v6 = 0;
        v3 = 1;
        for (;;) {
            v7 = (uint32_t)*(uint16_u *)((void *)v2 + (v6 << 2) + 850) << 16;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v7 != 0x1690000);
            if (v7 == 0x1690000) {
                return v3;
            }
            if (v5 != v6) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    return v3;
}
