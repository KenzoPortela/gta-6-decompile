#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf0960.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/peds/peds_1410eb270.h"
#include "americas/src/sub_story/game/system/system_1444898b0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"

void sub_140cf0960(struct s_140cf0990_0 *a1, void *a2, uint32_t a3)
{
    uint8_t local_10[12];

    *(uint64_u *)local_10 = 0;
    *(uint32_u *)&local_10[8] = 0;
    sub_140cf0990(a1, a2, a3, local_10);
    return;
}

void sub_140cf0990(struct s_140cf0990_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_140cf0990_32 *v1;
    uint64_t v2, v4, v16, v18, v19, v20, v23, v25, v28;
    uint32_t v3, v6, v7, v12, v13, v14, v15, v17, v21, v22;
    uint16_t v5, v9, v10, v11;
    struct s_140cf0990_34 *v8;
    void *v24, *v26, *v27;
    struct s_140cf0990_35 *v29;
    uint8_t local_62[34];

    *(ptr_u *)&local_62[26] = a4;
    if (a4 == NULL) {
        *(uint64_u *)&local_62[18] = 0;
    } else {
        *(uint64_u *)&local_62[18] = *(uint64_u *)a4;
    }
    v1 = (struct s_140cf0990_32 *)sub_144fc3bf0(a1->f0x0_16);
    if (a3 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = a3;
        v4 = 0;
        for (;;) {
            v5 = a1->f0x2_16;
            v6 = a1->f0x0_16;
            *(uint64_u *)&local_62[10] = v2;
            if (v5 != 0) {
                v7 = 0;
                for (;;) {
                    v8 = (struct s_140cf0990_34 *)(((v6 & 0x7fff) << 14) + *(uint64_u *)(sub_144fc3bf0((uint16_t)v6) + 8));
                    v9 = v8->f0x6_16;
                    v10 = v8->f0x8_16;
                    if (v9 < v10) break;
                    v11 = *(uint16_u *)((void *)v8 + 2);
                    v12 = v7 + 1;
                    a1->f0x0_16 = v11;
                    if ((uint16_t)v12 >= a1->f0x2_16) {
                        v2 = *(uint64_u *)&local_62[10];
                        *(ptr_u *)&local_62[2] = v8;
                        v6 = v11;
                        goto L_b11;
                    }
                    v6 = v11;
                    v7 = v12;
                }
                v13 = v10;
                v14 = v9;
                v2 = *(uint64_u *)&local_62[10];
                goto L_b13;
            }
            *(uint64_u *)&local_62[2] = 0;
        L_b11:
            v8 = (struct s_140cf0990_34 *)sub_1401174e0((uint16_t)v6);
            sub_14448b760(v8, *(uint64_u *)&local_62[2]);
            sub_1410eb270(local_62, v8);
            a1->f0x0_16 = *(uint16_u *)local_62;
            a1->f0x2_16 = a1->f0x2_16 + 1;
            v13 = v8->f0x8_16;
            v14 = v8->f0x6_16;
        L_b13:
            v15 = v13 - v14;
            if (v3 >= (uint16_t)v15) {
                v16 = v15;
            } else {
                v16 = sub_144db6ef0(v3);
            }
            if ((uint16_t)v16 == 0) {
                v17 = 0;
            } else {
                *(uint32_u *)&local_62[2] = v3;
                v18 = 0;
                do {
                    v19 = (uint32_t)(v4 + v18);
                    v20 = sub_144db6ef0(v8->f0x6_16 + (uint32_t)v18);
                    v21 = a1->f0x0_32;
                    v22 = (uint32_t)v18 + 1;
                    v23 = v8->f0x0_16 + (uint64_t)v8;
                    v24 = (void *)(v23 + ((uint64_t)(uint16_t)v20 << 2));
                    v25 = (*(uint32_u *)v24 >> 8) & 0xfff;
                    v26 = a2 + (v19 << 3);
                    *(uint16_u *)v26 = v21;
                    *(uint16_u *)(v26 + 2) = *(uint16_u *)(v24 + 1) & 0xfff;
                    *(uint16_u *)(v26 + 4) = *(uint8_t *)(v23 + (v25 << 2));
                    *(uint16_u *)(v26 + 6) = (uint16_t)((uint32_t)*(uint16_u *)(v1->f0x10_64 + ((uint64_t)(v21 & 0x7fff) << 1)) >> 1);
                    v18 = v22;
                } while ((uint16_t)v16 != v22);
                v2 = *(uint64_u *)&local_62[10];
                v17 = (uint16_t)v16;
                v3 = *(uint32_u *)&local_62[2];
                v4 = (uint32_t)v4 + v22;
            }
            v27 = *(ptr_u *)&local_62[18];
            if (v27 != NULL) {
                *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v2 << 2)) = v17;
            }
            v8->f0x6_16 = (uint16_t)sub_144db6ef0(v8->f0x6_16 + v17);
            v28 = sub_144db6ef0(a1->f0x4_16 + v17);
            v2 = (uint32_t)v2 + 1;
            a1->f0x4_16 = v28;
            if (v3 != v17) {
                v3 = v3 - v17;
            } else {
                break;
            }
        }
    }
    v29 = *(ptr_u *)&local_62[26];
    if (v29 != NULL) {
        v29->f0x8_32 = v2;
    }
    return;
}
