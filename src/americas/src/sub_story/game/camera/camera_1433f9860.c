#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f9860.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_1433f9860(void *a1, uint32_t a2, struct s_1433f9860_2 *a3)
{
    struct s_1433f9860_32 *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v8;
    void *v6;
    struct s_1433f9860_2 *v7;
    uint8_t local_48[34];

    v1 = (struct s_1433f9860_32 *)sub_144f124c0(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144da60a0(local_48, (void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128, 26, a2);
    if (*(uint8_t *)&local_48[33] != 0) {
        return;
    }
    v2 = a3->f0x40_32;
    do {
        v3 = *(uint64_u *)(*(uint64_u *)&local_48[8] + 40);
        if ((int32_t)v2 < 1) {
            v4 = v2 + 1;
            a3->f0x40_32 = v4;
            *(uint64_u *)((void *)a3 + ((int64_t)(int32_t)v2 << 3)) = v3;
            v2 = v4;
        } else {
            v5 = (uint64_t)(uint32_t)v2 << 3;
            v6 = (void *)a3 + v5;
            v7 = a3;
            for (;;) {
                if (v7->f0x0_64 != v3) goto continue_1433f98e2;
                if (v7 == v6) break;
                if ((~((uint64_t)v7 - (uint64_t)a3) & 0x7fffffff8) != 0) goto continue_b12;
                break;
            continue_1433f98e2:
                if (v5 == 8) break;
                v7 = (void *)v7 + 8;
                v5 = v5 - 8;
            }
            v8 = (uint32_t)v2 + 1;
            a3->f0x40_32 = v8;
            *(uint64_u *)v6 = v3;
            if ((uint32_t)v2 == 7) break;
            v2 = v8;
        }
    continue_b12:
        sub_144db7670(local_48);
    } while (*(uint8_t *)&local_48[33] == 0);
    return;
}
