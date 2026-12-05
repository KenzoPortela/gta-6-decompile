#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f40070.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1404f6d30.h"
#include "unsorted/1404f7900.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140626740.h"
#include "unsorted/140f40380.h"
#include "unsorted/140f40900.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f56730.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1452dd750.h"

int8_t class_1465cee40::vf5()
{
    struct s_140f400a0_0 *v1;

    v1 = (struct s_140f400a0_0 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        sub_140f400a0(v1, 0);
    }
    return 1;
}

void sub_140f400a0(struct s_140f400a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v10, v11, v15, v23, v25, v27;
    struct s_140f400a0_32 *v2;
    struct s_140f400a0_33 *v3;
    struct s_1404f79e0_0 *v4;
    struct s_140f400a0_34 *v5;
    uint8_t v6, v12, v13, v21;
    bool v7, v20, v32;
    struct s_140f400a0_35 *v8;
    struct s_140f400a0_36 *v9;
    uint64_t v14, v24;
    struct s_140f400a0_38 *v16, *v19;
    struct s_140f400a0_37 *v17;
    struct s_140f400a0_39 *v18;
    struct s_140f400a0_40 *v22;
    struct s_140f400a0_42 *v26;
    struct s_140f400a0_43 *v28;
    struct s_140f400a0_44 *v29;
    struct s_140f400a0_46 *v30;
    struct s_140f400a0_47 *v31;
    void *v33;
    uint8_t local_4d;
    uint8_t local_4c[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f400a0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140f400a0_33 *)v2->f0x1eb0_64;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x487_8 != 0) {
        return;
    }
    local_4d = a2;
    v4 = (struct s_1404f79e0_0 *)sub_1451cada0(v1);
    v5 = (struct s_140f400a0_34 *)sub_1450e1520(v1);
    v6 = 1;
    *(ptr_u *)&local_4c[4] = a1;
    v7 = v5 == NULL;
    if (!v7) {
        v8 = (struct s_140f400a0_35 *)v5->f0x88_64;
        if (v8 != NULL) {
            v9 = (struct s_140f400a0_36 *)v8->f0x20_64;
            if (v9 != NULL && v9->f0x28_64 != 0) {
                if ((uint8_t)sub_1452dd750(v3->f0xd8_32) != 0) {
                    sub_140627af0(local_4c, v1, 0);
                    v10 = *(uint32_u *)local_4c;
                    if (v10 != 0x438acf8c) {
                        v11 = v10;
                        v12 = 0;
                        goto L_b12;
                    }
                    v6 = 0;
                    goto L_b20;
                }
                v6 = 0;
            }
        }
    }
    if (v4 == NULL) {
        v13 = 1;
    } else {
        v14 = sub_144f56730(v4);
        v13 = (uint8_t)v14 ^ 1;
    }
    sub_140627af0(local_4c, v1, v13);
    v15 = *(uint32_u *)local_4c;
    if (v15 != 0x438acf8c) {
        v11 = v15;
        v12 = 0;
        goto L_b12;
    }
    if (v7) {
        v16 = NULL;
        goto L_b22;
    }
L_b20:
    v17 = (struct s_140f400a0_37 *)v5->f0x1a8_64;
    if (v17 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct s_140f400a0_38 *)v17->f0x28_64;
    }
L_b22:
    v18 = (struct s_140f400a0_39 *)v5->f0x90_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v18 = (struct s_140f400a0_39 *)v18->f0x20_64;
        if (v18 == NULL) {
            v19 = NULL;
        } else {
            v19 = (struct s_140f400a0_38 *)v18->f0x28_64;
        }
    }
    v12 = 1;
    if (v16 == NULL) {
        v11 = 0x438acf8c;
    } else {
        v20 = v19 == NULL;
        if (v20) {
            v21 = 0;
        } else {
            v22 = (struct s_140f400a0_40 *)v19->f0x10_64;
            v21 = v22->f0x30_32 == 0;
        }
        if (v6 == 0) {
            v11 = 0x438acf8c;
        } else {
            v3->f0x114_32 = *(uint32_u *)(*(uint64_u *)((v20 ? (uint64_t)v16 : (v21 != 0 ? (uint64_t)v16 : (uint64_t)v19)) + 16) + 48);
            v11 = 0x438acf8c;
        }
    }
L_b12:
    v23 = v3->f0xe0_32;
    if (v11 != v23 || local_4d != 0) {
        v3->f0x488_8 = 1;
        v3->f0xe0_32 = v11;
        if (v4 != NULL) {
            if ((v12 | (v23 == 0x438acf8c)) != 0) {
                sub_1404f7900(v4, 0);
            }
        }
        if (v11 == 0x438acf8c) {
            v24 = *(uint64_u *)&local_4c[4] + 156;
            v25 = *(uint32_u *)v24;
            v26 = (struct s_140f400a0_42 *)sub_1450e1520(v25);
            if (v26 == NULL) {
                v27 = v25;
            } else {
                v28 = (struct s_140f400a0_43 *)v26->f0x1a8_64;
                if (v28 == NULL) {
                    v27 = v25;
                } else {
                    v29 = (struct s_140f400a0_44 *)v28->f0x28_64;
                    if (v29 == NULL) {
                        v27 = v25;
                    } else {
                        v3->f0x114_32 = *(uint32_u *)(v29->f0x10_64 + 48);
                        v27 = *(uint32_u *)v24;
                    }
                }
            }
            v30 = (struct s_140f400a0_46 *)sub_144edb7b0(v27);
            if (v30 != NULL) {
                v31 = (struct s_140f400a0_47 *)sub_144eda820(v27);
                if (v31 != NULL && (v31->f0x36a_8 & 1) != 0) {
                    v32 = v30->f0x1824_32 == 2;
                    v33 = (void *)sub_1451cada0(v27);
                    sub_140f40900(v2, *(uint64_u *)(sub_144e59150(v27) + 8), v33, v32, 10);
                }
            }
        }
    }
    if (v4 != NULL) {
        sub_140f40380(v4, ((struct s_140f40380_1 *)(v3)), 0);
    }
    return;
}
