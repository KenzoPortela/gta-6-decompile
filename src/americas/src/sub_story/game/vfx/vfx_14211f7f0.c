#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14211f7f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_14211f7f0(struct s_14211f7f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v8, v11, v12, v14, v16, v18;
    struct s_14211f7f0_32 *v4;
    uint32_t v5, v20, v23, v25;
    void *v6, *v9, *v10, *v13, *v15, *v17, *v21, *v22;
    struct s_14211f7f0_33 *v19;
    struct s_144dd3550_0 *v24;
    struct s_144dd3550_0 *v26;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[12];

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a3 = (uint32_t)a3;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v2 = (uint32_t)a3;
    local_70 = (uint64_t)a1;
    v3 = sub_144d9c140(8, (v2 << 3) + (v2 << 5));
    v4 = (struct s_14211f7f0_32 *)local_70;
    v5 = v4->f0x4_32;
    v6 = (void *)v4->f0x8_64;
    if (v5 != 0) {
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        v8 = 0;
        do {
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v6 + v8;
                *(uint64_u *)(v9 + 32) = *(uint64_u *)(v10 + 32);
                *(v256_u *)v9 = *(v256_u *)v10;
            }
            v8 = v8 + 40;
        } while (v7 != v8);
        v4 = (struct s_14211f7f0_32 *)local_70;
        v6 = (void *)v4->f0x8_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
        v4 = (struct s_14211f7f0_32 *)local_70;
    }
    v4->f0x8_64 = v3;
    v4->f0x0_32 = a3;
    v11 = 0;
    v12 = v2 << 4;
    for (;;) {
        v13 = a2 + v11;
        v14 = sub_144e66270(*(uint32_u *)v13);
        v15 = v13 + 4;
        v16 = sub_144e66270(*(uint32_u *)v15);
        v17 = v13 + 8;
        v18 = sub_144e66270(*(uint32_u *)v17);
        v19 = (struct s_14211f7f0_33 *)local_70;
        if (((uint32_t)v16 | (uint32_t)v14 | (uint32_t)v18) != 0) {
            v20 = v19->f0x4_32;
            v21 = (void *)v19->f0x8_64;
            *(uint64_u *)&local_64[4] = v12;
            v19->f0x4_32 = v20 + 1;
            v22 = v21 + (uint64_t)v20 * 40;
            if (v21 != NULL) {
                *(uint128_u *)v22 = 0;
                *(uint128_u *)(v22 + 12) = 0;
                *(uint64_u *)(v22 + 28) = 0xffffffff;
            }
            if ((uint32_t)v14 != 0) {
                v23 = *(uint32_u *)v13;
                v24 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v23, &local_68);
                *(uint64_u *)v22 = sub_144dd3550(v24, local_68, 10);
            }
            if ((uint32_t)v16 != 0) {
                v25 = *(uint32_u *)v15;
                v26 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v25, local_64);
                *(uint64_u *)(v22 + 8) = sub_144dd3550(v26, *(uint32_u *)local_64, 10);
            }
            v12 = *(uint64_u *)&local_64[4];
            if ((uint32_t)v18 != 0) {
                sub_1453c08a0(v22 + 16, *(uint64_u *)v17);
            }
        }
        v11 = v11 + 16;
        if (v12 == v11) break;
    }
    return;
}
