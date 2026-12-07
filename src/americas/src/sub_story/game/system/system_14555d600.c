#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d600.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

void sub_14555d600(void *a1, struct s_14555d600_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_1453d3ca0_0 *v2;
    uint32_t v3;
    uint64_t v4;
    void *v5;
    uint8_t local_59;
    uint64_t local_58;
    uint8_t local_50[34];

    sub_144da60a0(local_50, a1, 26, 0xb80c6ae8);
    if (*(uint8_t *)&local_50[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(ptr_u *)(*(uint64_u *)&local_50[8] + 40);
        if (v1 != NULL) {
            sub_144debac0(&local_58, sub_144d9e2f0(v1, 0x24c2ee41));
            v2 = (struct s_1453d3ca0_0 *)local_58;
            local_59 = 0;
            sub_1453d3ca0(v2, &local_59);
            if (local_59 == 0) {
                v3 = a2->f0x4_32;
                if (v3 != a2->f0x0_32) {
                    v4 = v3;
                } else {
                    sub_140fdaec0(a2, (v3 > 1 ? v3 >> 1 : 1) + v3);
                    v4 = a2->f0x4_32;
                }
                v5 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v4 + 1;
                *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
            }
        }
        sub_144db7670(local_50);
        if (*(uint8_t *)&local_50[33] == 1) break;
    }
    return;
}
