#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c9720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420c9720(struct s_1420c9720_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6, v9;
    uint32_t v2;
    void *v3, *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 == NULL) goto continue_b7;
            v8 = v3 + v6;
            *(uint64_u *)v7 = *(uint64_u *)v8;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)v5 == 0) {
                *(uint32_u *)(v7 + 8) = 0;
            }
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v7 + 12) = *(uint32_u *)(v8 + 12);
        continue_b7:
            v6 = v6 + 16;
        } while (v4 != v6);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
