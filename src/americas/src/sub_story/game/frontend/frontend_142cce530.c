#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cce530.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_142cce530(struct s_142cce530_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v10, v17;
    bool v2;
    struct s_142cce530_32 *v3;
    uint8_t v5;
    int32_t v6;
    uint64_t v7, v11, v13, v18, v20;
    void *v9, *v12, *v16, *v19;
    struct s_142cce530_33 *v14, *v15;
    struct s_142cce530_34 *v21;

    v1 = a1->f0x12f8_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)(a1->f0x12f0_64 + ((uint64_t)(a2 % v1) << 3));
        if (v3 != NULL) {
            do {
                if (v3->f0x0_32 == a2) {
                    v3->f0x8_32 = a3;
                    return (uint64_t)v3 + 4;
                }
                v3 = (struct s_142cce530_32 *)v3->f0x10_64;
            } while (v3 != NULL);
            if (v2) goto L_b6;
        }
        v4 = v1;
        v5 = a1->f0x1307_8 == 0;
        goto L_b10;
    }
L_b6:
    v6 = (uint32_t)sub_1400f6200(10);
    a1->f0x12f8_32 = v6;
    a1->f0x12f0_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
    if (v6 != 0) {
        v7 = 0;
        do {
            *(uint64_u *)(a1->f0x12f0_64 + (v7 << 3)) = 0;
            v7 = v7 + 1;
        } while ((uint32_t)v6 != v7);
    }
    a1->f0x1307_8 = 1;
    v4 = v6;
    v5 = 0;
L_b10:
    v8 = a1->f0x1300_32 + 1;
    a1->f0x1300_32 = v8;
    if (v8 != v4 || v5 != 0) {
        v9 = (void *)a1->f0x12f0_64;
    } else {
        v10 = (uint32_t)sub_1400f6200(v4);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = (void *)a1->f0x12f0_64;
        if (v4 != 0) {
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + (v13 << 3));
                while (v14 != NULL) {
                    v15 = (struct s_142cce530_33 *)v14->f0x10_64;
                    v16 = v9 + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                    v14->f0x10_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v4);
        }
        a1->f0x12f8_32 = v10;
        if (v12 == NULL) {
            v17 = v10;
        } else {
            sub_144d9c130(v12);
            v17 = a1->f0x12f8_32;
        }
        a1->f0x12f0_64 = (uint64_t)v9;
        v4 = v17;
    }
    v18 = (uint64_t)(a2 % v4) << 3;
    v19 = v9 + v18;
    v20 = *(uint64_u *)v19;
    v21 = (struct s_142cce530_34 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        v21->f0x4_64 = ((uint64_t)a3 << 32) | 0xffffffff;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    v3 = *(ptr_u *)(a1->f0x12f0_64 + v18);
    for (; v3 != NULL; v3 = v3->f0x10_64) {
        if (v3->f0x0_32 == a2) {
            return (uint64_t)v3 + 4;
        }
    }
    return 0;
}
