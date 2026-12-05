#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb0180.h"
#include "unsorted/140003c30.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140fb0050.h"
#include "unsorted/143d4def0.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db7b80.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144ed5cb0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/14501f9c0.h"
#include "unsorted/1452f71a0.h"

uint64_t sub_140fb0180(struct s_140fb0180_0 *a1, void *a2)
{
    uint64_t v1, v5, v7, v9, v10, v11, v13, v14, v28;
    void *v2, *v19;
    struct s_140fb0180_33 *v3;
    uint32_t v4, v22;
    struct s_140fb0050_0 *v6;
    struct s_140fb0180_34 *v8;
    struct s_140fb0180_36 *v12;
    struct s_140fb0180_37 *v15, *v20, *v23;
    uint8_t v16, v17, v24, v26, v27, v29;
    bool v18;
    struct s_140fb0180_38 *v21;
    float v25;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[4];

    v1 = a1->f0x8_64;
    local_a0 = (uint64_t)a1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_140fb0180_33 *)sub_144e98ae0(*(uint64_u *)(sub_144e258f0(v2) + 368));
    v4 = *(uint32_u *)(v2 + 156);
    v5 = sub_144db7b80(v4);
    v6 = (struct s_140fb0050_0 *)v3->f0x78_64;
    local_a8 = v5;
    local_88 = (uint64_t)v3;
    v7 = sub_140fb0050(v6);
    if ((uint32_t)v7 == 0) {
        return v7;
    }
    local_98 = sub_144f1bf10(v4);
    v8 = (struct s_140fb0180_34 *)sub_1452f71a0(v4);
    local_a0 = local_a0 + 1432;
    local_90 = (uint64_t)v8;
    v9 = 0;
    v10 = (uint64_t)v8;
    do {
        v11 = (uint64_t)a2 + v9 + 16;
        if ((*(uint8_t *)v11 & 1) == 0) goto continue_b26;
        v12 = *(ptr_u *)(local_88 + 120);
        v13 = sub_14501f9c0(v12, (uint32_t)v9);
        v14 = sub_1409d7040(v12->f0x30_64, (uint32_t)v13);
        if ((uint32_t)v13 == 0) {
            v15 = (struct s_140fb0180_37 *)local_a8;
            if (v15 == NULL || (v15->f0x10_8 & 2) != 0) {
                if (v8 == NULL) {
                    v16 = 0;
                } else {
                    v16 = (v8->f0x10_8 & 0x14) != 0;
                }
                v17 = v16 ^ 1;
            } else {
                v17 = 0;
            }
        } else {
            v18 = local_98 == 0;
            v19 = (void *)sub_144e258f0(v2);
            v20 = (struct s_140fb0180_37 *)VCALL(v19, 143)(v19);
            if ((v18 | (uint8_t)(uint64_t)v20) != 0) {
                v15 = v20;
            } else {
                v21 = (struct s_140fb0180_38 *)local_98;
                v15 = (struct s_140fb0180_37 *)sub_144ed5cb0(v21->f0x24_32, v21->f0x30_64, (uint32_t)v14);
                if (v15 != NULL) {
                    v22 = v15->f0x58_32;
                    if (((uint8_t)v22 & 1) == 0) {
                        v17 = 0;
                        goto L_b25;
                    }
                    v23 = (struct s_140fb0180_37 *)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v15->f0x0_64 + 14));
                    if ((uint8_t)(uint64_t)v23 == 0) {
                        v15 = v23;
                        v17 = 0;
                        goto L_b25;
                    }
                    v15 = (struct s_140fb0180_37 *)v15->f0x8_64;
                    v24 = v15->f0x18_8;
                    if ((v24 & 1) != 0) {
                        v17 = 0;
                        goto L_b25;
                    }
                    if ((v22 & 0x40000) != 0) {
                        v17 = 0;
                        goto L_b25;
                    }
                    if ((v24 & 2) == 0 || (v24 & 4) != 0 || (v22 & 0x400000) != 0) {
                        v25 = v15->f0x8_f32;
                        if (!(0.0f > v25)) {
                            if (!(0.01f > f32_min_x86(1.0f, v25))) {
                                v17 = 0;
                                goto L_b25;
                            }
                        }
                    }
                }
            }
            v26 = (uint8_t)(uint64_t)v20 ^ 1;
            v17 = v26;
            v27 = (local_a8 == 0) | (uint8_t)(uint64_t)v20;
            if (v27 != 0) {
                v15 = (struct s_140fb0180_37 *)(((uint64_t)v15 & 0xffffffffffffff00) | v27);
            } else {
                if ((uint8_t)VCALL(v2, 81)(v2)   == 0) {
                    v28 = 0;
                } else {
                    v28 = *(uint32_u *)(sub_144da1090(VCALL(v2, 21)(v2, __noarg, 0), (uint32_t)v14, local_7c) + 28);
                }
                v15 = (struct s_140fb0180_37 *)sub_143d4def0(local_a0, local_a8, v28);
                if (v15 != NULL) {
                    v17 = v15->f0x18_8 == 0 ? 0 : (uint32_t)v26;
                    v15 = NULL;
                }
            }
        }
    L_b25:
        v8 = (struct s_140fb0180_34 *)local_90;
        v29 = (*(uint8_t *)v11 & 0xfe) | v17;
        *(uint8_t *)v11 = v29;
        v10 = ((uint64_t)v15 & 0xffffffffffffff00) | v29;
    continue_b26:
        v9 = v9 + 1;
    } while ((uint32_t)v7 != v9);
    return v10;
}
