#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e463f0.h"

void sub_14003a170(void)
{
    uint32_t v1, v3, v4, v5, v14, v17, v19, v24, v25, v28;
    void *v2, *v10, *v11, *v16, *v20, *v26;
    uint64_t v6, v7, v8, v9, v15, v21, v22, v23, v27, v29, v32;
    struct s_14003a170_33 *v12;
    struct s_1421c1400_0 *v13;
    bool v18;
    struct s_14003a170_32 *v30, *v31;
    uint8_t local_858[8];
    uint8_t local_850[16];
    uint8_t local_840[2048];

    sub_140004b40(&g_147128880);
    sub_144daa2b0(local_858);
    sub_144e463f0(&g_147129070);
    sub_144e463f0(&g_147129080);
    v1 = *(uint32_u *)&g_1471288c0;
    v2 = *(ptr_u *)&g_1471288c8;
    *(ptr_u *)&local_850[8] = local_840;
    *(uint64_u *)local_850 = 512;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        for (;;) {
            v10 = v2 + v9;
            v11 = v10 + 8;
            v12 = *(ptr_u *)v11;
            sub_1421f9620(v12);
            if ((uint8_t)sub_1421f9640(v12->f0x4c_32) != 0) {
                v13 = *(ptr_u *)v11;
                if (v13 != NULL) {
                    sub_1421c1400(v13);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 88);
                }
                *(uint64_u *)v11 = 0;
                v14 = *(uint32_u *)&local_850[4];
                if (v14 != *(uint32_u *)local_850) {
                    v15 = v14;
                } else {
                    sub_1422000a0(local_850, (v14 < 2 ? 1 : v14 >> 1) + v14);
                    v15 = *(uint32_u *)&local_850[4];
                }
                v16 = *(ptr_u *)&local_850[8];
                *(uint32_u *)&local_850[4] = v15 + 1;
                *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = *(uint32_u *)v10;
            }
            if (v4 != v3) {
                v17 = v4 + 1;
                for (;;) {
                    v18 = v17 == v3;
                    if (v17 >= v3) {
                        if (v18) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto L_b23;
                    v17 = v17 + 1;
                }
                v17 = v3;
            } else {
                v17 = v3;
            }
        L_b23:
            v9 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
            if (v9 == v8) break;
            v4 = v17;
        }
        v19 = *(uint32_u *)&local_850[4];
        if (v19 != 0) {
            v20 = *(ptr_u *)&local_850[8];
            v21 = (uint64_t)v19 << 2;
            v22 = 0;
            for (;;) {
                v23 = sub_142200120(*(uint32_u *)(v20 + v22));
                if ((uint32_t)v23 != -1) {
                    sub_142200200((uint32_t)v23);
                }
                v22 = v22 + 4;
                if (v21 == v22) break;
            }
        }
    }
    v24 = *(uint32_u *)&g_147128808;
    v25 = *(uint32_u *)&g_147128810;
    *(uint32_u *)&g_1471287fc = 0;
    if (((v25 != 0) & (v24 != 0)) == 1) {
        v26 = *(ptr_u *)&g_147128800;
        v27 = 0;
        v28 = v25;
        for (;;) {
            v29 = v27 << 3;
            v30 = *(ptr_u *)(v26 + v29);
            if (v30 != NULL) {
                do {
                    v31 = (struct s_14003a170_32 *)v30->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
                    v28 = v28 - 1;
                    v30 = v31;
                } while (v30 != NULL);
                v26 = *(ptr_u *)&g_147128800;
            }
            *(uint64_u *)(v26 + v29) = 0;
            v27 = v27 + 1;
            if (((v27 < v24) & (v28 != 0)) == 0) break;
        }
    }
    *(uint32_u *)&local_850[4] = 0;
    *(uint32_u *)&g_147128810 = 0;
    v32 = *(uint64_u *)&local_850[8];
    if ((uint64_t)local_840 != v32 && v32 != 0) {
        sub_144d9c130(v32);
    }
    sub_144d9dab0(&g_147128880);
    return;
}
