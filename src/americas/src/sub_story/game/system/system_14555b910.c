#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555b910.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

uint64_t sub_14555b910(void *a1, uint32_t a2, struct s_14555b910_2 *a3, uint8_t a4)
{
    uint32_t v1, v7, v10, v12, v14, v21;
    uint64_t v2, v9, v15, v17, v23;
    void *v3, *v4, *v6, *v13, *v16, *v20, *v22;
    int32_t v5, v8;
    uint8_t v11;
    struct s_14555b910_32 *v18, *v19;
    struct s_14555b910_33 *v24;
    uint32_t local_44;

    sub_140003c10(a3->f0x0_64, &local_44);
    v1 = local_44;
    if (v1 != 0) {
        v2 = (uint64_t)a2 * 48;
        v3 = a1 + v2;
        v4 = v3 + 16;
        v5 = *(uint32_u *)v4;
        if (v5 < *(int32_u *)&g_147455788) {
            v6 = v3 + 8;
            v7 = *(uint32_u *)v6;
            if (v7 == 0) {
                v8 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)v6 = v8;
                *(uint64_u *)v3 = sub_144f97130(v8 > -1 ? (uint64_t)(uint32_t)v8 << 3 : 0xffffffffffffffff);
                if (v8 != 0) {
                    v9 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)v3 + (v9 << 3)) = 0;
                        v9 = v9 + 1;
                    } while ((uint32_t)v8 != v9);
                }
                *(uint8_t *)(v3 + 23) = 1;
                v10 = v8;
                v11 = 0;
            } else {
                v10 = v7;
                v11 = *(uint8_t *)(v3 + 23) == 0;
            }
            v12 = v5 + 1;
            *(uint32_u *)v4 = v12;
            if (v12 != v10 || v11 != 0) {
                v13 = *(ptr_u *)v3;
            } else {
                v14 = (uint32_t)sub_1400f6200(v10);
                v15 = (uint64_t)v14 << 3;
                v13 = (void *)sub_144f97130((int32_t)v14 > -1 ? v15 : 0xffffffffffffffff);
                memset(v13, 0, v15);
                v16 = *(ptr_u *)v3;
                if (v10 != 0) {
                    v17 = 0;
                    do {
                        v18 = *(ptr_u *)(v16 + (v17 << 3));
                        while (v18 != NULL) {
                            v19 = (struct s_14555b910_32 *)v18->f0x10_64;
                            v20 = v13 + ((uint64_t)(v18->f0x0_32 % v14) << 3);
                            v18->f0x10_64 = *(uint64_u *)v20;
                            *(ptr_u *)v20 = v18;
                            v18 = v19;
                        }
                        v17 = v17 + 1;
                    } while (v17 != v10);
                }
                *(uint32_u *)v6 = v14;
                if (v16 == NULL) {
                    v21 = v14;
                } else {
                    sub_144d9c130(v16);
                    v21 = *(uint32_u *)v6;
                }
                *(ptr_u *)v3 = v13;
                v10 = v21;
            }
            v22 = v13 + ((uint64_t)(v1 % v10) << 3);
            v23 = *(uint64_u *)v22;
            v24 = (struct s_14555b910_33 *)sub_144f97130(24);
            if (v24 != NULL) {
                v24->f0x0_32 = v1;
                v24->f0x8_64 = (uint64_t)a3;
                v24->f0x10_64 = v23;
            }
            *(ptr_u *)v22 = v24;
            if (a4 != 0) {
                return sub_14526ac00(a3->f0x0_64);
            }
            return 0;
        }
    }
    sub_144d9c180(a3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a3, 24);
    return 0;
}
