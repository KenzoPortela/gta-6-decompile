#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b96d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"

void sub_145b96d20(uint64_t a1, struct s_145b96d20_1 *a2, void *a3, struct s_145b96d20_3 *a4)
{
    uint32_t v1, v6, v8, v12, v13, v15, v17, v20, v22;
    uint64_t v2, v3, v5, v7, v9, v10, v11, v14, v16, v19, v21;
    void *v4, *v18;
    uint8_t local_1c8[36];
    uint32_t local_1a4;
    uint8_t local_1a0[24];
    uint8_t local_188[66];
    uint8_t local_144[8];

    *(ptr_u *)local_1a0 = (void *)&g_146682458;
    *(uint64_u *)&local_1a0[16] = 16;
    *(uint16_u *)&local_188[64] = 256;
    *(uint64_u *)local_144 = 32;
    *(ptr_u *)&local_1a0[8] = a3;
    if (a4 != NULL && (void *)local_144 != a4) {
        v1 = a4->f0x4_32;
        if (v1 != 0) {
            if (v1 >= 33) {
                *(uint32_u *)local_144 = v1;
            }
            v2 = (uint64_t)v1 << 3;
            v3 = 0;
            do {
                v4 = (void *)a4 + v3;
                v5 = (uint64_t)local_1c8 + v3;
                *(uint32_u *)(v5 + 140) = *(uint32_u *)(v4 + 8);
                *(uint32_u *)(v5 + 144) = *(uint32_u *)(v4 + 12);
                v3 = v3 + 8;
            } while (v2 != v3);
            *(uint32_u *)&local_144[4] = v1;
        }
    }
    local_1a4 = 0;
    sub_14068c2c0(a1, local_1a0, &local_1a4);
    v6 = *(uint32_u *)&local_1a0[20];
    if (v6 == 0) {
        v7 = (uint64_t)local_188;
        v8 = 0;
    } else {
        v9 = (uint64_t)v6 << 2;
        v10 = v9 - 4;
        v11 = 0;
        for (;;) {
            if ((uint8_t)sub_14068c1b0(*(uint32_u *)(local_1c8 + v11 + 64)) != 0) break;
            v11 = v11 + 4;
            if (v9 == v11) {
                v12 = v6;
                goto L_b12;
            }
        }
        v7 = (uint64_t)local_188 + v11;
        if (v10 == v11) {
            v8 = v6;
        } else {
            do {
                v13 = *(uint32_u *)(local_1c8 + v11 + 68);
                if ((uint8_t)sub_14068c1b0(v13) == 0) {
                    *(uint32_u *)v7 = v13;
                    v7 = v7 + 4;
                }
                v11 = v11 + 4;
            } while (v10 != v11);
            v8 = *(uint32_u *)&local_1a0[20];
        }
    }
    v14 = (uint64_t)local_1c8 + ((uint64_t)v6 << 2) + 64;
    if (v7 == v14) {
        v12 = v8;
    } else {
        memmove(v7, v14, (v8 - (uint64_t)v6) << 2);
        v15 = *(uint32_u *)&local_1a0[20] - (uint32_t)((v14 - v7) >> 2);
        *(uint32_u *)&local_1a0[20] = v15;
        v12 = v15;
    }
L_b12:
    if (v12 == 0) {
        return;
    }
    v16 = 0;
    for (;;) {
        v17 = a2->f0x4_32;
        v18 = (void *)a2->f0x8_64;
        v19 = (uint64_t)local_1c8 + (v16 << 2) + 64;
        v20 = *(uint32_u *)v19;
        if ((uint8_t)sub_1408eb140(v17, v18, v20) == 0) {
            if (v17 != a2->f0x0_32) {
                v21 = v17;
                v22 = v20;
            } else {
                sub_141cb3580(a2, (v17 < 2 ? 1 : v17 >> 1) + v17);
                v21 = a2->f0x4_32;
                v22 = *(uint32_u *)v19;
                v18 = (void *)a2->f0x8_64;
            }
            a2->f0x4_32 = v21 + 1;
            *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v21 << 2)) = v22;
            v12 = *(uint32_u *)&local_1a0[20];
        }
        v16 = v16 + 1;
        if (v16 >= v12) break;
    }
    return;
}
