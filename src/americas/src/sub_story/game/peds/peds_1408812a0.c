#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408812a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140880870.h"
#include "americas/src/sub_story/game/script/script_1408813d0.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"

void sub_1408812a0(struct s_1408812a0_0 *a1, struct s_1408812a0_1 *a2)
{
    struct s_1408812a0_32 *v1;
    uint32_t v2, v4, v12;
    struct s_1408e08a0_0 *v3, *v5, *v7, *v8, *v13;
    uint64_t v6, v9, v10, v11, v14, v15;
    uint64_t local_48;

    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a1 + 80);
    a1->f0x48_8 = 0;
    a1->f0x49_8 = (uint8_t)sub_1408813d0(a2->f0x0_64);
    v1 = *(ptr_u *)a2->f0x8_64;
    if ((uint8_t)sub_1451f20e0(v1) != 0) {
        v2 = v1->f0x4_32;
        if (a1->f0x10_32 < v2) {
            v3 = (struct s_1408e08a0_0 *)sub_144d9c140(16, ((uint64_t)v2 << 6) + ((uint64_t)v2 << 7));
            v4 = a1->f0x14_32;
            if (v4 != 0) {
                v5 = (struct s_1408e08a0_0 *)a1->f0x18_64;
                local_48 = (uint64_t)v3;
                v6 = ((uint64_t)v4 << 6) + ((uint64_t)v4 << 7);
                v7 = v3;
                v8 = v5;
                v9 = v6;
                do {
                    if (v7 != NULL) {
                        sub_1408e08a0(v7, v8);
                    }
                    v7 = (void *)v7 + 192;
                    v8 = (void *)v8 + 192;
                    v9 = v9 - 192;
                } while (v9 != 0);
                v10 = 0;
                do {
                    *(uint64_u *)((void *)v5 + v10 + 128) = 5;
                    v10 = v10 + 192;
                } while (v6 != v10);
            }
            v11 = a1->f0x18_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v2;
        }
    }
    v12 = a1->f0x14_32;
    if (v12 != 0) {
        v13 = (struct s_1408e08a0_0 *)a1->f0x18_64;
        v14 = ((uint64_t)v12 << 6) + ((uint64_t)v12 << 7);
        v15 = 0;
        do {
            *(uint64_u *)((void *)v13 + v15 + 128) = 5;
            v15 = v15 + 192;
        } while (v14 != v15);
    }
    a1->f0x14_32 = 0;
    return;
}
