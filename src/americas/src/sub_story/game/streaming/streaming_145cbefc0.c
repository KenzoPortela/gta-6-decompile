#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbefc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145cbefc0(struct s_145cbefc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v10;
    uint32_t v3;
    void *v8, *v9;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v5 = a1->f0x8_64 + 8;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint64_u *)v8 = 0;
            }
            v9 = (void *)(v5 + v7);
            *(uint64_u *)v8 = *(uint64_u *)(v9 - 8);
            *(uint64_u *)(v8 + 8) = *(uint64_u *)v9;
            *(uint32_u *)(v8 + 15) = *(uint32_u *)(v9 + 7);
        continue_b10:
            v7 = v7 + 20;
        } while (v4 != v7);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
