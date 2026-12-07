#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca940.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aff30.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

void sub_1457ca940(struct s_1457ca940_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13, v15, v17;
    void *v8, *v9, *v10, *v11, *v12, *v14, *v16, *v18, *v20;
    struct s_1419aff30_0 *v19;

    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x10_64 - v1) >> 3;
    v3 = ((int64_t)(a1->f0x8_64 - v1) >> 3) + 1;
    v4 = v2 >> 1;
    v5 = v4 + v2;
    v6 = v2 > 0x1fffffffffffffff - v4 ? 0x1fffffffffffffff : (v5 <= v3 ? v3 : v5);
    if (v6 >> 61 != 0) {
        sub_14220b8c0();
    }
    v7 = v6 << 3;
    v8 = a2 - v1;
    if (v6 > 511) {
        v9 = (void *)((void * (*)(FD_ANYARGS))sub_1456e18f0)(v7, 255);
    } else {
        if (v6 == 0) {
            v9 = NULL;
            goto L_b6;
        }
        v9 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v7, 255);
    }
    v8 = v8 + (uint64_t)v9;
    if (v9 != NULL) {
        *(uint64_u *)v8 = *(uint64_u *)a3;
    }
L_b6:
    v10 = (void *)a1->f0x0_64;
    v11 = (void *)a1->f0x8_64;
    if (v11 != a2) {
        if (v10 != a2) {
            v12 = v9;
            do {
                if (v12 != NULL) {
                    v13 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)v12 = v13;
                }
                v10 = v10 + 8;
                v12 = v12 + 8;
            } while (v10 != a2);
            v11 = (void *)a1->f0x8_64;
        }
        if (v11 == a2) {
            v10 = (void *)a1->f0x0_64;
        } else {
            v14 = v8 + 8;
            do {
                v15 = *(uint64_u *)a2;
                *(uint64_u *)a2 = 0;
                a2 = a2 + 8;
                *(uint64_u *)v14 = v15;
                v14 = v14 + 8;
            } while (a2 != v11);
            v10 = (void *)a1->f0x0_64;
        }
    } else if (v10 != a2) {
        v16 = v9;
        do {
            if (v16 != NULL) {
                v17 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                *(uint64_u *)v16 = v17;
            }
            v10 = v10 + 8;
            v16 = v16 + 8;
        } while (v10 != a2);
        v10 = (void *)a1->f0x0_64;
    }
    if (v10 != NULL) {
        v18 = (void *)a1->f0x8_64;
        if (v10 != v18) {
            do {
                v19 = *(ptr_u *)v10;
                if (v19 != NULL) {
                    sub_1419aff30(v19);
                }
                v10 = v10 + 8;
            } while (v10 != v18);
            v10 = (void *)a1->f0x0_64;
        }
        if (a1->f0x10_64 - (uint64_t)v10 >= 4096) {
            v20 = v10 - 8;
            v10 = *(ptr_u *)v20;
            if ((uint64_t)v20 - (uint64_t)v10 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v10);
    }
    a1->f0x0_64 = (uint64_t)v9;
    a1->f0x8_64 = (uint64_t)v9 + (v3 << 3);
    a1->f0x10_64 = (uint64_t)v9 + v7;
    return;
}
