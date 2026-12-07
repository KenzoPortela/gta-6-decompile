#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_142003fb0(struct s_142003fb0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (a3 < 128) {
        if (a3 == 16) {
            if (a2 < 2048) {
                if (a2 == 32 || a2 == 128 || a2 == 64) {
                    return 8;
                }
            } else {
                if (a2 == 4096) {
                    return 8;
                }
                if (a2 == 2048) {
                    return 8;
                }
            }
            return 1;
        }
        if (a3 == 32) {
            v1 = 0;
        } else {
            if (a3 != 64) {
                return 0;
            }
            v1 = 0;
        }
    } else if (a3 < 2048) {
        if (a3 != 512 && a3 != 128 && a3 != 256) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a3 == 4096) {
            v2 = sub_144e6ea40(a1->f0x9c_32);
            if (v2 != 0) {
                v1 = sub_14062f3b0(sub_144e6e9f0(v2), 0xf3a593);
                if ((uint8_t)v1 != 0) {
                    return 8;
                }
            }
            return 0;
        }
        if (a3 != 2048) {
            return 0;
        }
        v1 = 0;
    }
    return 8;
}
