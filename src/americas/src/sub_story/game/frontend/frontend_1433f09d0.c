#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/task/ai_14201ee30.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1433f09d0(struct s_1433f09d0_0 *a1, struct s_1450caf90_0 *a2, uint128_t a3)
{
    void *v1, *v8, *v15;
    struct s_1433f09d0_33 *v2;
    uint32_t v3, v4, v6, v7, v11, v13, v14, v17, v18;
    struct s_1433f09d0_34 *v5;
    struct s_1433f09d0_35 *v9;
    struct s_1433f09d0_36 *v10;
    struct s_1433f09d0_37 *v12;
    uint64_t v16;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    uint8_t local_c8[48];
    uint64_t local_70;

    v1 = *(ptr_u *)(a1->f0x10_64 + 64);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f988;
    v3 = *(uint32_u *)v1;
    if (sub_1400ff260(v2->f0x8_64, v2->f0x10_16, v3) == 0) {
        v4 = a1->f0xc0_32;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = *(ptr_u *)(v8 + v6 * v5->f0x8_32 + 32);
                    goto L_b18;
                }
            }
        }
        v10 = (struct s_1433f09d0_36 *)a1->f0x18_64;
        if (v10 != NULL) {
            v11 = v10->f0x8_32;
            if (v11 != 0x1ffff) {
                v12 = *(ptr_u *)&g_14abbe2e8;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v9 = *(ptr_u *)(v15 + v13 * v12->f0x8_32 + 32);
                        goto L_b18;
                    }
                }
            }
            v16 = v10->f0x10_64;
            goto L_b22;
        L_b18:
            if (v9 != NULL) {
                v16 = v9->f0x60_64;
                goto L_b22;
            }
        }
        v16 = 0;
    L_b22:
        *(uint32_u *)local_c8 = 0;
        if ((uint8_t)sub_140a35100(v2, local_c8, v16, 0, 0) == 0) {
            return;
        }
        v17 = *(uint32_u *)local_c8;
        if (sub_1400ff260(v2->f0x8_64, v2->f0x10_16, v17) == 0) {
            return;
        }
        v18 = v17;
    } else {
        v18 = v3;
    }
    sub_14201ee30(local_c8, a2);
    *(uint32_u *)&local_c8[12] = 4;
    *(uint32_u *)&local_c8[36] = v18;
    *(uint32_u *)&local_c8[44] = a3;
    sub_1433ec9e0(a1, local_c8);
    v19 = (struct s_1450cb0e0_0 *)local_70;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_70);
    }
    local_70 = 0;
    v20 = *(ptr_u *)local_c8;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, local_c8);
    }
    return;
}
