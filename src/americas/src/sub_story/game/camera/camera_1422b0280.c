#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422b0280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/physics/physics_142a7fc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1422b0280(struct s_1422b0280_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v16, v18, v24;
    uint32_t v2, v4, v6, v8, v11, v13, v22;
    void *v3, *v5, *v14, *v17, *v21, *v23;
    struct s_1422b0280_32 *v7;
    int32_t v9, v15;
    uint8_t v12;
    struct s_1422b0280_33 *v19, *v20;
    struct s_1422b0280_34 *v25;
    uint64_t local_48;

    sub_142a7fc00(*(uint64_u *)&g_147bc7ea0, &local_48, a2);
    v1 = local_48;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v1 % *(uint32_u *)&g_14a92e798) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a92e780;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    if ((~*(uint32_u *)(v5 + 8) & 0x3fffff) == 0) {
        return;
    }
    v7 = (struct s_1422b0280_32 *)sub_144f97130(24);
    *(uint128_u *)v7 = 0;
    v7->f0x10_64 = a2;
    v8 = a1->f0x30_32;
    if (v8 == 0) {
        v9 = (uint32_t)sub_1400f6200(10);
        a1->f0x30_32 = v9;
        a1->f0x28_64 = sub_144f97130(v9 > -1 ? (uint64_t)(uint32_t)v9 << 3 : 0xffffffffffffffff);
        if (v9 != 0) {
            v10 = 0;
            do {
                *(uint64_u *)(a1->f0x28_64 + (v10 << 3)) = 0;
                v10 = v10 + 1;
            } while ((uint32_t)v9 != v10);
        }
        a1->f0x3f_8 = 1;
        v11 = v9;
        v12 = 0;
    } else {
        v11 = v8;
        v12 = a1->f0x3f_8 == 0;
    }
    v13 = a1->f0x38_32 + 1;
    a1->f0x38_32 = v13;
    if (v13 != v11 || v12 != 0) {
        v14 = (void *)a1->f0x28_64;
    } else {
        v15 = (uint32_t)sub_1400f6200(v11);
        v16 = (uint64_t)(uint32_t)v15 << 3;
        v14 = (void *)sub_144f97130(v15 > -1 ? v16 : 0xffffffffffffffff);
        memset(v14, 0, v16);
        v17 = (void *)a1->f0x28_64;
        if (v11 != 0) {
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v17 + (v18 << 3));
                while (v19 != NULL) {
                    v20 = (struct s_1422b0280_33 *)v19->f0x10_64;
                    v21 = v14 + ((v19->f0x0_64 % (uint32_t)v15) << 3);
                    v19->f0x10_64 = *(uint64_u *)v21;
                    *(ptr_u *)v21 = v19;
                    v19 = v20;
                }
                v18 = v18 + 1;
            } while (v18 != v11);
        }
        a1->f0x30_32 = v15;
        if (v17 == NULL) {
            v22 = v15;
        } else {
            sub_144d9c130(v17);
            v22 = a1->f0x30_32;
        }
        a1->f0x28_64 = (uint64_t)v14;
        v11 = v22;
    }
    v23 = v14 + ((a2 % v11) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_1422b0280_34 *)sub_144f97130(24);
    if (v25 != NULL) {
        v25->f0x0_64 = a2;
        v25->f0x8_64 = (uint64_t)v7;
        v25->f0x10_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    return;
}
