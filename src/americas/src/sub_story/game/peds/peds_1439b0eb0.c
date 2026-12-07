#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439b0eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/peds/peds_142069e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"

void sub_1439b0eb0(struct s_1439b0eb0_0 *a1, uint32_t a2, struct s_1439b0eb0_2 *a3)
{
    struct s_140216ca0_0 *v1;
    uint8_t v2, v6;
    struct s_1439b0eb0_32 *v3;
    uint32_t v4, v5, v11, v13, v14;
    uint64_t v7, v9, v10, v16, v17, v18, v19, v22;
    struct s_1439b0eb0_33 *v8;
    struct s_1439b0eb0_34 *v12;
    void *v15, *v20;
    struct s_1439b0eb0_35 *v21;
    uint8_t local_250[56];
    uint8_t local_218[424];

    *(uint64_u *)&local_250[4] = 3;
    *(uint8_t *)&local_250[12] = 0;
    *(uint16_u *)&local_250[13] = 257;
    *(uint32_u *)&local_250[15] = 0;
    *(uint16_u *)&local_250[19] = 0;
    *(uint64_u *)&local_250[40] = 0;
    v1 = (void *)a1 + 88;
    *(uint128_u *)&local_250[24] = 0;
    v2 = a3->f0x8_32;
    *(uint8_t *)&local_250[8] = (v2 >> 1) & 1;
    *(uint8_t *)&local_250[17] = 1;
    *(uint32_u *)local_250 = a3->f0x4_32;
    v3 = (struct s_1439b0eb0_32 *)sub_140216ca0(v1, a2, 0);
    v4 = v3->f0x20_32;
    v5 = v4 + 1;
    if (v5 > 18) {
        v6 = 0;
    } else if (((uint32_t)0x78006 >> (v5 & 0x1f)) & 1) {
        v6 = 1;
    } else {
        if (v4 == -1) goto L_b23;
        v6 = 0;
    }
    if ((uint8_t)sub_140543f80(a2) != 0) {
        if ((uint8_t)sub_145315c50(a1->f0x90_64) != 0) {
            *(uint32_u *)local_250 = 0;
        }
    }
    if ((((v2 & 1) == 0) & v6) == 1) {
        v7 = a1->f0x8_64;
        v8 = (struct s_1439b0eb0_33 *)v3->f0x8_64;
        *(ptr_u *)&local_250[48] = v1;
        v9 = v7 & 0xfffffffffffffff0;
        if (v8 == NULL) {
            v10 = 0;
        } else {
            v11 = v8->f0x18_32;
            if (v11 == 0x1ffff) {
                v10 = 0;
            } else {
                v12 = *(ptr_u *)&g_14abbe2e8;
                v13 = v11 & 0x1ffff;
                v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                if ((~v14 & v12->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) {
                        v10 = 0;
                    } else {
                        v10 = sub_144eaa5a0(*(uint32_u *)(v15 + v13 * v12->f0x8_32 + 156));
                    }
                }
            }
        }
        sub_1450e13f0(local_218, v10, v9);
        v16 = sub_141138050(local_218);
        *(uint32_u *)&local_218[412] = 0;
        v17 = *(uint64_u *)&local_218[416];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v1 = *(ptr_u *)&local_250[48];
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v18 = *(uint64_u *)&local_218[384];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        if ((uint8_t)v16 == 0) {
            *(uint8_t *)&local_250[8] = 1;
        }
    }
    v19 = v3->f0x8_64;
    v20 = (void *)a1 + 16;
    if (((v6 ^ 1) | (uint8_t)sub_140532b80(v20, v19 != 0 ? v19 : (uint64_t)&g_14abb6900, v3->f0x20_32, local_250)) == 0) {
        sub_141a84900(v20, v3->f0x20_32, local_250);
    }
L_b23:
    if (a3->f0x4_32 != 0) {
        return;
    }
    if (v3->f0x20_32 != -1) {
        if (v3->f0x0_64 == v3->f0x8_64) {
            return;
        }
    }
    v21 = (struct s_1439b0eb0_35 *)sub_140216ca0(v1, a2, 1);
    if (v21->f0x20_32 != -1) {
        v22 = v21->f0x0_64;
        sub_1418b50d0(v1, v22 != 0 ? v22 : (uint64_t)&g_14ab6c9c8);
    }
    return;
}
