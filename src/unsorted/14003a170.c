#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14003a170.h"
#include "unsorted/140004b40.h"
#include "unsorted/1421bac40.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144e463f0.h"

void sub_14003a170(void)
{
    uint32_t v1, v3, v4, v5, v13, v16, v17, v21, v22, v25;
    void *v2, *v9, *v10, *v15, *v18, *v23;
    uint64_t v6, v7, v8, v14, v19, v20, v24, v26, v29;
    struct s_14003a170_33 *v11;
    struct s_1421c1400_0 *v12;
    struct s_14003a170_32 *v27, *v28;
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
        v8 = v7 + 16;
        for (;;) {
            v9 = v2 + v8;
            v10 = v9 + 8;
            v11 = *(ptr_u *)v10;
            sub_1421f9620(v11);
            if ((uint8_t)sub_1421f9640(v11->f0x4c_32) != 0) {
                v12 = *(ptr_u *)v10;
                if (v12 != NULL) {
                    sub_1421c1400(v12);
                    sub_144d9c130(v12);
                }
                *(uint64_u *)v10 = 0;
                v13 = *(uint32_u *)&local_850[4];
                if (v13 != *(uint32_u *)local_850) {
                    v14 = v13;
                } else {
                    sub_1422000a0(local_850, (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v14 = *(uint32_u *)&local_850[4];
                }
                v15 = *(ptr_u *)&local_850[8];
                *(uint32_u *)&local_850[4] = v14 + 1;
                *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = *(uint32_u *)v9;
            }
            if (v4 != v3) {
                v16 = v4 + 1;
                for (;;) {
                    if (v16 >= v3) {
                        if (v16 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto L_b23;
                    v16 = v16 + 1;
                }
                v16 = v3;
            } else {
                v16 = v3;
            }
        L_b23:
            v8 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
            if (v8 == v6 + 16) break;
            v4 = v16;
        }
        v17 = *(uint32_u *)&local_850[4];
        if (v17 != 0) {
            v18 = *(ptr_u *)&local_850[8];
            v19 = 0;
            for (;;) {
                v20 = sub_142200120(*(uint32_u *)(v18 + v19));
                if ((uint32_t)v20 != -1) {
                    sub_142200200((uint32_t)v20);
                }
                v19 = v19 + 4;
                if ((uint64_t)v17 << 2 == v19) break;
            }
        }
    }
    v21 = *(uint32_u *)&g_147128808;
    v22 = *(uint32_u *)&g_147128810;
    *(uint32_u *)&g_1471287fc = 0;
    if (((v22 != 0) & (v21 != 0)) == 1) {
        v23 = *(ptr_u *)&g_147128800;
        v24 = 0;
        v25 = v22;
        for (;;) {
            v26 = v24 << 3;
            v27 = *(ptr_u *)(v23 + v26);
            if (v27 != NULL) {
                do {
                    v28 = (struct s_14003a170_32 *)v27->f0x10_64;
                    sub_144d9c130(v27);
                    v25 = v25 - 1;
                    v27 = v28;
                } while (v27 != NULL);
                v23 = *(ptr_u *)&g_147128800;
            }
            *(uint64_u *)(v23 + v26) = 0;
            v24 = v24 + 1;
            if (((v24 < v21) & (v25 != 0)) == 0) break;
        }
    }
    *(uint32_u *)&local_850[4] = 0;
    *(uint32_u *)&g_147128810 = 0;
    v29 = *(uint64_u *)&local_850[8];
    if ((uint64_t)local_840 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    sub_144d9dab0(&g_147128880);
    return;
}
