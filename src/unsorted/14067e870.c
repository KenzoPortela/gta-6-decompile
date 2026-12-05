#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14067e870.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14078b250.h"
#include "unsorted/14078b530.h"
#include "unsorted/14078c500.h"
#include "unsorted/141cfc1e0.h"
#include "unsorted/143819750.h"
#include "unsorted/143819830.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145299ca0.h"
#include "unsorted/1453c4830.h"
#include "unsorted/145a68a20.h"

void sub_14067e870(struct s_14067e870_0 *a1, struct s_14067e870_1 *a2, uint32_t a3, struct s_14067e870_3 *a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v9, v12, v15, v17, v23, v24, v31, v38, v44;
    uint64_t v4, v7, v11, v18, v22, v26, v27, v28, v29, v30, v34, v39, v40, v43;
    struct s_14067e870_32 *v10;
    void *v13, *v14, *v35, *v36;
    struct s_14067e870_33 *v16;
    struct s_143819750_0 *v19;
    int32_t v20;
    struct s_14067e870_34 *v21;
    uint8_t v25;
    bool v32, v41, v42;
    struct s_14067e870_35 *v33;
    float v37;
    uint8_t local_ac[28];
    uint8_t local_90[56];

    v1 = a1->f0x34_32;
    *(ptr_u *)&local_ac[4] = (void *)a1 + 48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)sub_14078c500(*(uint64_u *)&local_ac[4], v2);
            v5 = a2->f0x4_32;
            v6 = *(uint32_u *)v4;
            if (v5 != 0) {
                v7 = 0;
                do {
                    if (*(uint64_u *)((void *)a2 + v7 + 8) == v4) goto continue_b7;
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            sub_145a68a20(*(uint64_u *)&local_ac[4], v2);
            v8 = a4->f0x114_32;
            a4->f0x114_32 = v8 + 1;
            *(uint32_u *)((void *)a4 + ((uint64_t)v8 << 2) + 280) = v6;
            v3 = a1->f0x34_32;
        continue_b7:
            v9 = v2 + 1;
            v2 = v9;
        } while (v2 < v3);
    }
    v10 = (struct s_14067e870_32 *)a1->f0x8_64;
    *(ptr_u *)&local_90[16] = a4;
    if (v10 == NULL) {
        return;
    }
    v11 = sub_144ec2d10(v10->f0x9c_32);
    v12 = a2->f0x4_32;
    *(uint64_u *)&local_ac[12] = v11;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a2 + 8;
    *(uint32_u *)&local_ac[20] = a3;
    *(ptr_u *)&local_90[24] = a1;
    *(ptr_u *)&local_90[40] = v13;
    v14 = v13;
    v15 = a3;
    do {
        v16 = *(ptr_u *)v13;
        *(ptr_u *)&local_90[48] = v13;
        v17 = v16->f0x0_32;
        sub_140019da0(a1->f0x1c_32, local_ac);
        if (*(uint32_u *)local_ac == v17) {
            v18 = 0;
        } else {
            sub_140019da0(a1->f0x28_32, local_ac);
            v18 = ((uint64_t)(*(uint32_u *)local_ac != v17) << 1) + 1;
        }
        v19 = *(ptr_u *)&local_ac[4];
        *(uint32_u *)local_ac = 0xffffffff;
        sub_143819750(v19, v16, (uint32_t)(((uint64_t)v13 - (uint64_t)v14) >> 3) >= v15, v18, local_ac);
        v20 = *(uint32_u *)local_ac;
        if (v20 < 0) goto continue_b36;
        v21 = (struct s_14067e870_34 *)sub_14078c500(*(uint64_u *)&local_ac[4], (uint32_t)v20);
        v22 = sub_14078b250(a1->f0x8_64, v16);
        if ((uint8_t)sub_143819830(v21, (uint32_t)v22) == 0) goto continue_b36;
        v23 = v16->f0x44_32;
        v24 = v21->f0x10_32;
        *(ptr_u *)&local_90[32] = v21;
        *(uint32_u *)&local_ac[24] = v24;
        if (v23 == 0) {
            v25 = 0;
        } else {
            v26 = v16->f0x48_64;
            if (*(uint64_u *)&local_ac[12] == 0) {
                v27 = v26;
                v25 = 0;
                v28 = v26;
                do {
                    v25 = v25 | (uint8_t)sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v20, (uint32_t)((v26 - v27) >> 3) * 0xcccccccd);
                    v27 = v16->f0x48_64;
                    v28 = v28 + 40;
                    v26 = v26 + 40;
                } while (v28 != v27 + (uint64_t)v16->f0x44_32 * 40);
            } else {
                *(uint64_u *)&local_90[8] = v16->f0x18_64;
                v29 = v26;
                v25 = 0;
                v30 = v26;
                do {
                    v31 = ((int64_t)(v26 - v29) >> 3) * -3689348814741910323;
                    v32 = (uint32_t)v22 == v31;
                    if (!v32) {
                        v33 = *(ptr_u *)&local_ac[12];
                        if ((uint8_t)sub_14529a9f0(v33->f0x1c_32, v33->f0x20_64, *(uint64_u *)&local_90[8]) == 0) {
                            v34 = sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v20, v31);
                            goto continue_b28;
                        }
                    }
                    v35 = (void *)v16->f0x28_64;
                    *(uint32_u *)local_90 = 0;
                    v36 = v35 + ((uint64_t)v31 << 3);
                    v37 = *(float_u *)v36;
                    if (v37 != 3.4028235e38f) {
                        sub_144ec2e30(local_90, v37);
                    } else {
                        v38 = *(uint32_u *)(v36 + 4);
                        if (v38 != -1) {
                            sub_144ec3e30(local_90, v38);
                        }
                    }
                    if ((uint8_t)sub_14078b530(*(uint64_u *)&local_ac[12], *(uint64_u *)&local_90[8], local_90) == 0) {
                        v34 = sub_141cfc1e0(*(uint64_u *)&local_ac[4], (uint32_t)v20, v31);
                    } else {
                        v34 = sub_1453c4830(*(uint64_u *)&local_ac[4], (uint32_t)v20, v31, v32);
                    }
                continue_b28:
                    v25 = v25 | (uint8_t)v34;
                    v29 = v16->f0x48_64;
                    v30 = v30 + 40;
                    v26 = v26 + 40;
                } while (v30 != v29 + (uint64_t)v16->f0x44_32 * 40);
            }
        }
        v39 = *(uint64_u *)&local_90[32] + 16;
        if (*(uint32_u *)v39 == 0) {
            sub_145a68a20(*(uint64_u *)&local_ac[4], (uint32_t)v20);
        }
        a1 = *(ptr_u *)&local_90[24];
        v15 = *(uint32_u *)&local_ac[20];
        if ((v25 & 1) != 0) {
            v40 = *(uint64_u *)&local_90[16];
            v41 = *(uint32_u *)&local_ac[24] == 0;
            v42 = *(uint32_u *)v39 == 0;
            v43 = v40 + (v42 ? 276 : (v41 ? (uint64_t)140 : 4));
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 + 1;
            *(uint32_u *)((v42 ? 280 : (v41 ? (uint64_t)144 : 8)) + v40 + ((uint64_t)v44 << 2)) = v16->f0x0_32;
        }
    continue_b36:
        v14 = *(ptr_u *)&local_90[40];
        v13 = (void *)(*(uint64_u *)&local_90[48] + 8);
    } while ((uint64_t)v13 != (uint64_t)v14 + ((uint64_t)a2->f0x4_32 << 3));
    return;
}
