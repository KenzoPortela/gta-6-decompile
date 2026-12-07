#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df20e0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/system/system_144377040.h"

void sub_144df20e0(struct s_144df20e0_0 *a1, uint32_t a2, uint32_t a3, struct s_144df20e0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a2 - a3;
    if (a2 <= a3) {
        return;
    }
    v2 = (uint64_t)a3 * 304;
    do {
        v3 = a4->f0x0_64;
        v4 = a4->f0x8_64;
        v5 = a1->f0x10_64 + v2;
        if (v3 == 0) {
            v6 = ((fn_t)v4)(v5);
        } else {
            v6 = ((fn_t)v4)(v3, v5);
        }
        if ((uint8_t)v6 != 0) break;
        v2 = v2 + 304;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
