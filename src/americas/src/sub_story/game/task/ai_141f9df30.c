#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9df30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int32_t sub_141f9df30(uint32_t a1, struct s_141f9df30_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_141f9df30_32 *v4;
    void *v5;

    v1 = a1 - 2;
    if (v1 > 15) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = 0;
        v3 = 0x3f000000;
        break;
    case 1: case 5: case 7: case 8: case 14:
        v2 = 0;
        v3 = 0x3f800000;
        break;
    case 2: case 3: case 4: case 6: case 9: case 11: case 12: case 13:
        return 0;
    case 10:
        v2 = 0;
        v3 = 0x40400000;
        break;
    case 15:
        *(uint32_u *)a3 = 0x3f800000;
        v4 = (struct s_141f9df30_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v4 == NULL) {
            return 1;
        }
        v5 = (void *)sub_144eb3780(v4->f0x9c_32);
        if (v5 == NULL) {
            return 1;
        }
        v6 = sub_1450e1d70(v5, a2);
        if ((uint8_t)sub_140c4c520(v4, (uint32_t)v6) != 0) {
            return 1;
        }
        v2 = 1;
        v3 = 0x3f000000;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a3 = v3;
    return (v2 & 0xffffffffffffff00) | 1;
}
