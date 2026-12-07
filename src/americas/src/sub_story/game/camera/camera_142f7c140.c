#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7c140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_142f7c140(struct s_142f7c140_0 *a1, void *a2, struct s_142f7c140_2 *a3)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v18;
    uint8_t v5;
    void *v7, *v10, *v14;
    struct s_142f7c140_32 *v12, *v13;
    struct s_142f7c140_33 *v19;
    struct s_1450caf90_0 *v20;
    struct s_1450caf90_0 *v21;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_142f7c140_32 *)v12->f0x70_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x70_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = *(uint64_u *)(v7 + v17);
    v19 = (struct s_142f7c140_33 *)sub_144f97130(120);
    if (v19 == NULL) {
        *(ptr_u *)(v7 + v17) = v19;
        return;
    }
    v19->f0x0_32 = v16;
    v20 = (struct s_1450caf90_0 *)a3->f0x0_64;
    v19->f0x8_64 = (uint64_t)v20;
    if (v20 != NULL) {
        sub_1450caf90(v20, (void *)v19 + 8);
    }
    *(uint128_u *)((void *)v19 + 16) = *(uint128_u *)((void *)a3 + 8);
    v21 = (struct s_1450caf90_0 *)a3->f0x18_64;
    v19->f0x20_64 = (uint64_t)v21;
    if (v21 != NULL) {
        sub_1450caf90(v21, (void *)v19 + 32);
    }
    v19->f0x40_64 = a3->f0x38_64;
    *(uint128_u *)((void *)v19 + 48) = *(uint128_u *)((void *)a3 + 40);
    v19->f0x28_64 = (uint64_t)&g_1463b6720;
    *(v256_u *)((void *)v19 + 72) = *(v256_u *)((void *)a3 + 64);
    v19->f0x68_8 = a3->f0x60_8;
    v19->f0x70_64 = v18;
    v7 = (void *)a1->f0x0_64;
    *(ptr_u *)(v7 + v17) = v19;
    return;
}
