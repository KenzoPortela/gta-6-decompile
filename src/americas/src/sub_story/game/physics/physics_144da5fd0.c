#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da5fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"

void sub_144da5fd0(void *a1, uint32_t a2, struct s_144da5fd0_2 *a3)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;
    uint8_t local_58[34];

    sub_144da60a0(local_58, a1, 26, a2);
    if (*(uint8_t *)&local_58[33] != 0) {
        return;
    }
    for (;;) {
        v1 = *(uint64_u *)(*(uint64_u *)&local_58[8] + 40);
        if (v1 != 0) {
            v2 = a3->f0x8_16;
            v3 = (void *)a3->f0x0_64;
            if (v2 == a3->f0xa_16) {
                v4 = (uint64_t)v2 << 3;
                v5 = (void *)sub_144d9c140(8, v4 + 128);
                memcpy(v5, v3, v4);
                if (v3 != NULL) {
                    sub_144d9c130(v3);
                }
                a3->f0xa_16 = v2 + 16;
                a3->f0x0_64 = (uint64_t)v5;
                v6 = a3->f0x8_16;
                v3 = v5;
            } else {
                v6 = v2;
            }
            a3->f0x8_16 = v6 + 1;
            *(uint64_u *)(v3 + ((uint64_t)(uint16_t)v6 << 3)) = v1;
        }
        sub_144db7670(local_58);
        if (*(uint8_t *)&local_58[33] == 1) break;
    }
    return;
}
