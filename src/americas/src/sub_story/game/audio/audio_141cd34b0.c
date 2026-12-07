#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd34b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/control/control_140bb7980.h"
#include "americas/src/sub_story/game/audio/audio_141cd33d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_141cd34b0(struct s_141cd34b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v9;
    uint64_t v2, v3, v4, v6, v7, v11, v13;
    struct s_1450caf90_0 *v10;
    struct s_141cd34b0_32 *v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v1 + 8;
        v6 = v4 << 5;
        local_50 = (uint64_t)v5;
        local_48 = v6;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                v10 = *(ptr_u *)(v9 - 8);
                *(ptr_u *)v8 = v10;
                if (v10 != NULL) {
                    sub_1450caf90(v10, v8);
                }
                *(uint8_t *)(v8 + 24) = *(uint8_t *)(v9 + 16);
                *(uint128_u *)(v8 + 8) = *(uint128_u *)v9;
            }
            v7 = v7 + 32;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v11 = v4 << 5;
        v12 = (struct s_141cd34b0_32 *)(v3 + v11);
        v13 = v2 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_64 = 0;
                v12->f0x8_64 = 0xffffffff00000000;
                v12->f0x10_64 = 0;
                v12->f0x18_8 = v12->f0x18_8 & 0xfc;
            }
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    sub_141cd33d0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
