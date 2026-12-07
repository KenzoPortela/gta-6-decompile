#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555d570.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"

void sub_14555d570(void *a1, struct s_14555d570_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    uint8_t local_48[34];

    sub_144da60a0(local_48, a1, 26, 0xb1439487);
    if (*(uint8_t *)&local_48[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(uint64_u *)(*(uint64_u *)&local_48[8] + 40);
        if (v1 != 0) {
            v2 = a2->f0x4_32;
            if (v2 != a2->f0x0_32) {
                v3 = v2;
            } else {
                sub_140fdaec0(a2, (v2 < 2 ? 1 : v2 >> 1) + v2);
                v3 = a2->f0x4_32;
            }
            v4 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v3 + 1;
            *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
        }
        sub_144db7670(local_48);
        if (*(uint8_t *)&local_48[33] == 1) break;
    }
    return;
}
