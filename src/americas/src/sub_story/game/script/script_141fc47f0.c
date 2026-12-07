#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fc47f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/script/script_141b10d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fc47f0(struct s_141fc47f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v10, v11, v18, v19;
    uint32_t v3;
    void *v4, *v6, *v7, *v8, *v9, *v12, *v13, *v15, *v17;
    v256_t v14;
    struct s_1403c9020_0 *v16;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v4 + 24;
        v7 = v4 + 128;
        v8 = (void *)(v2 + 128);
        v9 = (void *)(v2 + 24);
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = 0;
        do {
            if (v2 + v11 == 0) goto continue_b7;
            v12 = v7 + v11;
            v13 = v8 + v11;
            *(uint32_u *)(v13 - 112) = *(uint32_u *)(v12 - 112);
            *(uint128_u *)(v13 - 128) = *(uint128_u *)(v12 - 128);
            *(uint128_u *)(v13 - 104) = 0;
            sub_140c4eb90(v9 + v11, v6 + v11);
            v14 = *(v256_u *)(v12 - 88);
            *(v256_u *)(v13 - 70) = *(v256_u *)(v12 - 70);
            *(v256_u *)(v13 - 88) = v14;
            v15 = v12 - 32;
            *(uint128_u *)(v13 - 32) = *(uint128_u *)v15;
            *(uint128_u *)v15 = 0;
            *(uint64_u *)(v13 - 16) = *(uint64_u *)(v12 - 16);
            *(uint32_u *)(v13 - 8) = *(uint32_u *)(v12 - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v10 == 0) {
                *(uint32_u *)(v13 - 4) = 0;
            }
            *(uint32_u *)(v13 - 4) = *(uint32_u *)(v12 - 4);
            *(uint64_u *)v13 = *(uint64_u *)v12;
            *(uint32_u *)(v13 + 8) = *(uint32_u *)(v12 + 8);
        continue_b7:
            v11 = v11 + 144;
        } while (v5 != v11);
        v16 = v4 + 96;
        do {
            sub_1403c9020(v16);
            *(uint32_u *)((void *)v16 - 68) = 0;
            v17 = (void *)v16 - 64;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)((void *)v16 - 72) = 0;
            *(uint64_u *)v17 = 0;
            v16 = (void *)v16 + 144;
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
