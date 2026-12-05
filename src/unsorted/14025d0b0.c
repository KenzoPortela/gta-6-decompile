#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025d0b0.h"
#include "unsorted/14002d3d0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/143e40490.h"
#include "unsorted/144770ea0.h"

uint64_t sub_14025d0b0(struct s_14025d0b0_0 *a1, struct s_14025d0b0_1 *a2)
{
    uint8_t v1, v4, v5, v6, v20, v21, v22, v23, v24, v25, v27, v29;
    uint64_t v2, v19;
    bool v3, v9;
    struct s_14025d0b0_32 *v7, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17;
    uint32_t v18, v28, v30;
    struct s_14025d0b0_33 *v26;
    void *v31;
    uint8_t local_38[12];

    v1 = a1->f0x9_8;
    v2 = (uint32_t)v1 >> 5;
    v3 = (((uint32_t)1 << (v1 & 0x1f)) & *(uint32_u *)((void *)a1 + (v2 << 2))) != 0;
    if (!v3) {
        v4 = a1->f0x8_8;
        v5 = v4;
        v6 = ~v4;
        if (((((v6 & 0xa) != 0) | v6) & 1) != 0) {
            if ((v4 & 2) != 0) {
                *(uint64_u *)local_38 = 0;
                *(uint32_u *)&local_38[8] = 0x1000002;
                if (a2->f0x14_8 == 0) {
                    v7 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                    if (((v7 == NULL) | ((a2->f0x16_8 & 4) == 0)) != 0) goto L_b17;
                } else {
                    v7 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                    if (v7 == NULL) goto L_b17;
                }
                do {
                    v8 = (struct s_14025d0b0_32 *)v7->f0x10_64;
                    VCALL(v7, 2)(v7, local_38);
                    v7 = v8;
                } while (v7 != NULL);
                v5 = a1->f0x8_8;
            }
        L_b17:
            v9 = (v5 & 8) == 0;
            if (((v9 | ~v5) & 1) != 0) {
                if ((v5 & 1) == 0) {
                    if (!v9) {
                        *(uint64_u *)local_38 = 0;
                        *(uint32_u *)&local_38[8] = 0x1000003;
                        if (a2->f0x14_8 == 0) {
                            v10 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                            if (((v10 == NULL) | ((a2->f0x16_8 & 8) == 0)) != 0) goto L_b40;
                        } else {
                            v10 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                            if (v10 == NULL) goto L_b40;
                        }
                        do {
                            v11 = (struct s_14025d0b0_32 *)v10->f0x10_64;
                            VCALL(v10, 2)(v10, local_38);
                            v10 = v11;
                        } while (v10 != NULL);
                    }
                } else {
                    *(uint64_u *)local_38 = 0;
                    *(uint32_u *)&local_38[8] = 0x1000001;
                    if (a2->f0x14_8 == 0) {
                        v12 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                        if (((v12 == NULL) | ((a2->f0x16_8 & 2) == 0)) != 0) goto L_b40;
                    } else {
                        v12 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                        if (v12 == NULL) goto L_b40;
                    }
                    do {
                        v13 = (struct s_14025d0b0_32 *)v12->f0x10_64;
                        VCALL(v12, 2)(v12, local_38);
                        v12 = v13;
                    } while (v12 != NULL);
                }
            } else {
                *(uint64_u *)local_38 = 0;
                *(uint32_u *)&local_38[8] = 0x1000004;
                if (a2->f0x14_8 == 0) {
                    v14 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                    if (((v14 == NULL) | ((a2->f0x16_8 & 0x10) == 0)) != 0) goto L_b40;
                } else {
                    v14 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                    if (v14 == NULL) goto L_b40;
                }
                do {
                    v15 = (struct s_14025d0b0_32 *)v14->f0x10_64;
                    VCALL(v14, 2)(v14, local_38);
                    v14 = v15;
                } while (v14 != NULL);
            }
        } else {
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)&local_38[8] = 0x1000000;
            if (a2->f0x14_8 == 0) {
                v16 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                if (((v16 == NULL) | ((a2->f0x16_8 & 1) == 0)) != 0) goto L_b40;
            } else {
                v16 = (struct s_14025d0b0_32 *)a2->f0x30_64;
                if (v16 == NULL) goto L_b40;
            }
            do {
                v17 = (struct s_14025d0b0_32 *)v16->f0x10_64;
                VCALL(v16, 2)(v16, local_38);
                v16 = v17;
            } while (v16 != NULL);
        }
    }
L_b40:
    v18 = (uint32_t)a2->f0x14_8 - 27;
    if (v18 > 6) {
        return v18;
    }
    v19 = *(int32_u *)(g_14676c990 + ((uint64_t)v18 << 2)) + (uint64_t)g_14676c990;
    switch ((uint64_t)v18) {
    case 0:
        if (!v3) {
            v20 = a1->f0x8_8;
            v21 = (v20 & 4) == 0;
            if ((v21 & (v20 ^ 1)) != 0) {
                v19 = (v19 & 0xffffffffffffff00) | v21;
            } else {
                v19 = sub_144772e40(a2);
            }
        }
        break;
    case 1:
        v22 = a1->f0x8_8;
        v23 = (v22 & 4) == 0;
        v19 = (v19 & 0xffffffffffffff00) | v23;
        if ((v23 & (v22 ^ 1)) == 0) {
            sub_144772e30(a2);
        }
        break;
    case 2: case 4: case 5:
        break;
    case 3:
        v24 = a1->f0x8_8;
        v25 = (v24 & 4) == 0;
        v19 = (v19 & 0xffffffffffffff00) | v25;
        if ((v25 & (v24 ^ 1)) == 0) {
            sub_143e41190(a2);
        }
        break;
    case 6:
        v26 = (struct s_14025d0b0_33 *)a2->f0x50_64;
        if (v26 != NULL) {
            v27 = v26->f0x62_8;
            if ((v27 & 1) == 0) {
                v28 = a1->f0x4_32;
                v26->f0x4c_32 = 0;
                v26->f0x50_32 = v28;
                v26->f0x62_8 = v27 | 1;
                VCALL(v26, 10)(v26, v28);
            }
            v29 = a1->f0x9_8;
            v30 = (uint64_t)v29 - 1;
            v31 = (void *)a1 + ((uint64_t)((uint32_t)v29 >> 5) << 2);
            *(uint32_u *)v31 = *(uint32_u *)v31 & rol32(0xfffffffe, v29 & 0x1f);
            a1->f0x9_8 = v30;
            v19 = v30;
        }
        break;
    default:
        __unreachable();
    }
    return v19;
}
