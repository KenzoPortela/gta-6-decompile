#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b79a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

uint64_t class_1463ce850__vf32(uint64_t a1, struct s_1408b79a0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1408b79a0_32 *v3;
    uint32_t v4;

    if (a2 == NULL) {
        v1 = 6;
    } else {
        v2 = a2->f0x155_8;
        if (v2 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v2 & 0x1f)) & 1) {
            return 2;
        }
        if ((a2->f0x154_8 & 1) == 0) {
            if (v2 == 16) {
                return 3;
            }
            return 6;
        }
        v3 = (struct s_1408b79a0_32 *)a2->f0x48_64;
        if (v3 == NULL) {
            if (v2 == 16) {
                return 3;
            }
            return 6;
        }
        v4 = (uint32_t)v3->f0x30_8 - 1;
        if (v4 > 3) {
            return 5;
        }
        switch ((uint64_t)v4) {
        case 0:
            return 2;
        case 1:
            return 1;
        case 2:
            return (uint64_t)((uint32_t)v2 - 3 < 2) * 5;
        case 3:
            v1 = 4 - (uint32_t)(sub_144eaa5a0(v3->f0x9c_32) == 0);
            return v1;
        default:
            __unreachable();
        }
    }
    return v1;
}
