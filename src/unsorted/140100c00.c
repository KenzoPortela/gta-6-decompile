#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140100c00.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140073c90.h"
#include "unsorted/140100770.h"
#include "unsorted/140137970.h"
#include "unsorted/140312470.h"
#include "unsorted/14047cb80.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d11850.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1418916e0.h"
#include "unsorted/141d3ece0.h"
#include "unsorted/1432ed900.h"
#include "unsorted/143344de0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/145310cd0.h"

int32_t sub_140100c00(struct s_140100c00_0 *a1, struct s_140100c00_1 *a2)
{
    struct s_140100c00_32 *r13;
    struct s_140100c00_33 *v1;
    struct s_140100c00_34 *v2;
    uint32_t v3, v6, v9, v12, v16, v22, v23, v24, v25, v35;
    struct s_140100c00_35 *v4;
    struct s_140d0e1c0_1 *v5;
    uint64_t v7, v15, v20, v21, v26, v27, v33;
    struct s_140100c00_36 *v8;
    struct s_140100c00_38 *v10;
    struct s_140100c00_37 *v11;
    void *v13, *v14, *v18, *v19;
    int32_t v17, v34;
    struct s_140100c00_39 *v28;
    struct s_140100c00_40 *v29;
    struct s_140100c00_41 *v30;
    struct s_140100c00_42 *v31;
    struct s_1418916e0_0 *v32;
    uint32_t local_50;
    uint8_t local_4c[12];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    if (a2->f0x30_8 != 4) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v1 = (struct s_140100c00_33 *)sub_144fa4a90(a2->f0x9c_32);
    if (v1 == NULL) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v2 = (struct s_140100c00_34 *)v1->f0x18_64;
    if (v2 == NULL) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    if (v2->f0x114_32 == 0) {
        r13 = NULL;
        return (uint64_t)r13;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_140100c00_35 *)sub_14047cb80(v2, v3);
        if (v4 == NULL) goto continue_b48;
        if ((uint32_t)VCALL(v4, 13)(v4)   == 1) {
            v5 = (struct s_140d0e1c0_1 *)sub_145310cd0(v1->f0x8_64);
            if ((uint8_t)sub_143344de0(v4->f0x10_32, v5, a1) != 0) break;
        }
        if ((uint32_t)VCALL(v4, 13)(v4)   == 8192) {
            if (v4->f0x19_8 == 1) {
                sub_140312470(local_4c, a2, *(uint64_u *)&g_14ab56e38, 1);
                v6 = *(uint32_u *)local_4c;
                if (v6 != 0) {
                    r13 = (struct s_140100c00_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
                    if ((uint8_t)sub_140100770(a1, v6, 1, 0) != 0) {
                        return (uint64_t)r13;
                    }
                }
            }
        }
        if ((uint32_t)VCALL(v4, 13)(v4)   != 128) goto continue_b48;
        v7 = sub_141d3ece0(v4, a2);
        v8 = (struct s_140100c00_36 *)sub_1411ffe60((uint32_t)v7);
        if (v8 == NULL) goto continue_b48;
        v9 = (uint32_t)sub_1418916e0(v1);
        if (v9 == 0) {
            if (v8->f0x118_16 == 0) goto continue_b48;
            v10 = *(ptr_u *)v8->f0x110_64;
            if (v10 == NULL) goto continue_b48;
            r13 = (struct s_140100c00_32 *)v10->f0x28_64;
            if (r13 == NULL) goto continue_b48;
        } else {
            v11 = *(ptr_u *)&g_14a922f80;
            if (v11 == NULL) goto continue_b48;
            if (v11->f0x20_8 != 1 || v11->f0x21_8 == 1) {
                v12 = v11->f0x14_32;
                if (v12 == 0) goto continue_b48;
                v13 = (void *)v11->f0x18_64;
                v14 = *(ptr_u *)&g_14ab83ec0;
                v15 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(v13 + v15);
                    r13 = v14 + v16;
                    if (*(uint32_u *)((v16 != 0 ? (uint64_t)r13 : (uint64_t)v16) + 32) == v9) break;
                    v15 = v15 + 4;
                    if ((uint64_t)v12 << 2 == v15) goto continue_b48;
                }
            } else {
                v17 = v11->f0x14_32 - 1;
                if (v17 < 0) goto continue_b48;
                v18 = (void *)v11->f0x18_64;
                v19 = *(ptr_u *)&g_14ab83ec0;
                v20 = 0;
                v21 = (uint32_t)v17;
                for (;;) {
                    v22 = (uint32_t)(v20 + v21) >> 1;
                    v23 = *(uint32_u *)(v18 + ((uint64_t)v22 << 2));
                    r13 = v19 + v23;
                    v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)r13 : (uint64_t)v23) + 32);
                    if (v24 == v9) break;
                    if (v24 > v9) {
                        v21 = v22 - 1;
                    } else {
                        v20 = v22 + 1;
                    }
                    if ((int32_t)v20 > (int32_t)v21) goto continue_b48;
                }
            }
            if (r13 == NULL || r13->f0x19_8 == 0) goto continue_b48;
        }
        v25 = a1->f0x9c_32;
        local_50 = v9;
        v26 = sub_1450ab0d0(v25);
        if (v26 == 0) goto continue_b48;
        v27 = sub_140d15860(v26 + 400, r13->f0x20_32);
        v28 = (struct s_140100c00_39 *)v8->f0x10_64;
        *(uint64_u *)&local_4c[4] = (int32_t)v27;
        if ((v28->f0x364_8 & 2) != 0) {
            v29 = (struct s_140100c00_40 *)sub_140137970(a1, 2);
            if (v29 != NULL) {
                v30 = (struct s_140100c00_41 *)sub_141778ed0(v29->f0x158_64, v29->f0x3a4_32);
                if (v30 != NULL) {
                    if ((uint32_t)VCALL(v30, 6)(v30)   == 2) {
                        v31 = (struct s_140100c00_42 *)sub_14134cfa0(v30, 0);
                        if ((((void *)v31 == a2) | (v31 == NULL)) == 0) {
                            v32 = (struct s_1418916e0_0 *)sub_144fa4a90(v31->f0x9c_32);
                            if (v32 != NULL) {
                                v33 = sub_1418916e0(v32);
                                *(uint64_u *)&local_4c[4] = *(uint64_u *)&local_4c[4] + (local_50 == (uint32_t)v33);
                            }
                        }
                    }
                }
            }
        }
        v34 = (uint32_t)sub_1432ed900(r13->f0x20_32, a1);
        if (v34 != -1 && *(int64_u *)&local_4c[4] >= v34) break;
    continue_b48:
        v35 = v3 + 1;
        if (v35 >= v2->f0x114_32) {
            r13 = NULL;
            return (uint64_t)r13;
        }
        v3 = v35;
    }
    r13 = (struct s_140100c00_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
    return (uint64_t)r13;
}
