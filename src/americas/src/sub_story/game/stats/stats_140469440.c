#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140469440.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/stats/stats_145293160.h"

void sub_140469440(struct s_140469440_0 *a1, uint8_t a2)
{
    bool v1;
    uint32_t v2, v7, v16, v19, v27, v30, v33;
    void *v3, *v5, *v10, *v11, *v14, *v15, *v22, *v23, *v26, *v38;
    uint64_t v4, v6, v9, v12, v13, v17, v21, v24, v25, v28, v31, v35, v36, v37;
    struct s_140469440_32 *v8;
    struct s_140469440_33 *v18;
    struct s_140469440_34 *v20;
    struct s_140469440_35 *v29;
    struct s_140469440_36 *v32;
    struct s_140469440_37 *v34;

    v1 = a2 == 0;
    a1->f0x3d_8 = (v1 << 2) | (a2 == 3) | ((a2 < 2) << 1) | (a1->f0x3d_8 & 0xf8);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        sub_145293160(a1); return;
    }
    if (a2 == 2) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v5 = (void *)(a1->f0x20_64 + 44);
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)v5;
            if ((~v7 & 0x3fffff) != 0) {
                v8 = *(ptr_u *)sub_14003b530(&g_14a92e700, v7);
                if (v8 != NULL) {
                    v9 = *(uint64_u *)v8->f0x30_64;
                    goto continue_b11;
                }
            }
            v9 = 0;
        continue_b11:
            v10 = v3 + v6;
            *(uint64_u *)v10 = v9;
            *(uint64_u *)(v10 + 24) = 0;
            *(uint64_u *)(v10 + 48) = 0;
            v6 = v6 + 80;
            if (v4 == v6) {
                sub_145293160(a1); return;
            }
            v5 = v5 + 272;
        }
    }
    if (a2 == 1) {
        v11 = (void *)a1->f0x20_64;
        v12 = (uint64_t)v2 * 272;
        v13 = 0;
        v14 = (void *)a1->f0x30_64;
        do {
            v15 = v11 + v13;
            v16 = *(uint32_u *)(v15 + 44);
            if ((~v16 & 0x3fffff) == 0) {
                v17 = 0;
            } else {
                v18 = *(ptr_u *)sub_14003b530(&g_14a92e700, v16);
                if (v18 == NULL) {
                    v17 = 0;
                } else {
                    v17 = *(uint64_u *)v18->f0x30_64;
                }
            }
            *(uint64_u *)v14 = v17;
            v19 = *(uint32_u *)(v15 + 40);
            if ((~v19 & 0x3fffff) != 0) {
                v20 = *(ptr_u *)sub_14003b530(&g_14a92e700, v19);
                if (v20 != NULL) {
                    v21 = *(uint64_u *)v20->f0x30_64;
                    goto continue_b20;
                }
            }
            v21 = 0;
        continue_b20:
            *(uint64_u *)(v14 + 24) = v21;
            *(uint64_u *)(v14 + 48) = 0;
            v13 = v13 + 272;
            v14 = v14 + 80;
        } while (v12 != v13);
    } else {
        v22 = (void *)a1->f0x30_64;
        if (v1) {
            v23 = (void *)a1->f0x20_64;
            v24 = (uint64_t)v2 * 272;
            v25 = 0;
            do {
                v26 = v23 + v25;
                v27 = *(uint32_u *)(v26 + 44);
                if ((~v27 & 0x3fffff) == 0) {
                    v28 = 0;
                } else {
                    v29 = *(ptr_u *)sub_14003b530(&g_14a92e700, v27);
                    if (v29 == NULL) {
                        v28 = 0;
                    } else {
                        v28 = *(uint64_u *)v29->f0x30_64;
                    }
                }
                *(uint64_u *)v22 = v28;
                v30 = *(uint32_u *)(v26 + 40);
                if ((~v30 & 0x3fffff) == 0) {
                    v31 = 0;
                } else {
                    v32 = *(ptr_u *)sub_14003b530(&g_14a92e700, v30);
                    if (v32 == NULL) {
                        v31 = 0;
                    } else {
                        v31 = *(uint64_u *)v32->f0x30_64;
                    }
                }
                *(uint64_u *)(v22 + 24) = v31;
                v33 = *(uint32_u *)(v26 + 48);
                if ((~v33 & 0x3fffff) != 0) {
                    v34 = *(ptr_u *)sub_14003b530(&g_14a92e700, v33);
                    if (v34 != NULL) {
                        v35 = *(uint64_u *)v34->f0x30_64;
                        goto continue_b33;
                    }
                }
                v35 = 0;
            continue_b33:
                *(uint64_u *)(v22 + 48) = v35;
                v25 = v25 + 272;
                v22 = v22 + 80;
            } while (v24 != v25);
        } else {
            v36 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
            v37 = 0;
            do {
                v38 = v22 + v37;
                *(uint64_u *)v38 = 0;
                *(uint64_u *)(v38 + 24) = 0;
                *(uint64_u *)(v38 + 48) = 0;
                v37 = v37 + 80;
            } while (v36 != v37);
        }
    }
    sub_145293160(a1); return;
}
