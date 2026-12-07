#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d16f90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/system/system_1431ac5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_143d16f90(struct s_143d16f90_0 *a1)
{
    struct s_143d16f90_32 *v1;
    struct s_144d9e2f0_0 *v2;
    uint32_t v3, v5, v8, v9;
    uint64_t v4, v6, v10;
    void *v7;
    uint8_t local_60[34];

    a1->f0x2ac_32 = 0;
    v1 = (struct s_143d16f90_32 *)sub_144f124c0(a1->f0x30_64, 0);
    sub_144da60a0(local_60, (void *)v1 + (uint64_t)v1->f0x78_32 * 48 + 128, 26, 0x36b9edd8);
    if (*(uint8_t *)&local_60[33] != 0) {
        return;
    }
    do {
        v2 = *(ptr_u *)(*(uint64_u *)&local_60[8] + 40);
        if (v2 == NULL) goto continue_b12;
        v3 = (uint32_t)sub_1431ac5b0(v2);
        if (v3 == -1) goto continue_b12;
        v4 = sub_14171b0b0(v2);
        v5 = a1->f0x2ac_32;
        if (v5 != a1->f0x2a8_32) {
            v6 = v5;
            v7 = (void *)a1->f0x2b0_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 3);
            v9 = a1->f0x2ac_32;
            if (v9 != 0) {
                memcpy(v7, a1->f0x2b0_64, (uint64_t)v9 << 3);
            }
            v10 = a1->f0x2b0_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x2b0_64 = (uint64_t)v7;
            a1->f0x2a8_32 = v8;
            v6 = a1->f0x2ac_32;
        }
        a1->f0x2ac_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v3 | ((uint64_t)((uint8_t)v4 ^ 1) << 32);
    continue_b12:
        sub_144db7670(local_60);
    } while (*(uint8_t *)&local_60[33] != 1);
    return;
}
