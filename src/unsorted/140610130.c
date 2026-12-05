#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140610130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140070090.h"
#include "unsorted/1400bc280.h"
#include "unsorted/1420b19a0.h"
#include "unsorted/143f2ea50.h"
#include "unsorted/144ecec30.h"
#include "unsorted/14501c1e0.h"
#include "unsorted/145350d00.h"
#include "unsorted/1455db8cc.h"

void sub_140610130(struct s_140610130_0 *a1, uint64_t a2, uint32_t a3, struct s_140610130_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v15, v19, v24, v26;
    void *v2, *v4, *v7, *v8, *v17;
    uint8_t v5, v11, v23;
    uint64_t v9, v10, v14, v18, v22, v25, v28, v29, v30, v33;
    struct s_140610130_35 *v12;
    struct s_140610130_36 *v13;
    struct s_140610130_37 *v16;
    int64_t v20;
    uint16_t v21, v32;
    bool v27;
    struct s_140610130_38 *v31;
    uint8_t local_6d[5];
    uint8_t local_66[14];
    uint8_t local_58[24];

    *(uint32_u *)&local_6d[1] = a3;
    *(uint64_u *)&local_66[6] = a2;
    v1 = a4->f0x8_32;
    v2 = (void *)a4->f0x0_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a4->f0x8_32;
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    if (v3 == 0) {
        v5 = 0;
        v6 = v1 - 1;
        v7 = v2;
    } else {
        v8 = (void *)a4->f0x0_64;
        v9 = 0;
        v5 = 0;
        do {
            v7 = v8 + (v9 << 1);
            v10 = (uint64_t)a1 + 1088 + (uint64_t)*(uint16_u *)v7 * 24;
            v11 = *(uint8_t *)v10;
            if (v11 == 2) {
                v5 = v5 | *(uint8_t *)(*(uint64_u *)(v10 + 8) + 10);
            } else if (v11 == 3) {
                v5 = 0;
                v6 = 0;
                goto L_b12;
            }
            v9 = v9 + 1;
        } while (v3 != v9);
        v6 = v1 - 1;
        v7 = v2;
    }
L_b12:
    v12 = *(ptr_u *)&local_66[6];
    v13 = *(ptr_u *)v4;
    *(uint8_t *)local_6d = v5;
    v14 = *(uint32_u *)&local_6d[1];
    v15 = a5;
    v16 = (struct s_140610130_37 *)a1->f0x18_64;
    v17 = (void *)v12->f0x10_64;
    v18 = v14 * 3;
    v19 = *(uint32_u *)(v17 + v14 * 12);
    *(uint32_u *)local_58 = v19;
    *(uint64_u *)&local_58[8] = v19;
    *(uint8_t *)&local_58[4] = 0;
    if ((int32_t)v6 >= 0) {
        *(uint64_u *)&local_58[16] = v18;
        v20 = v6;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v13->f0x1448_64 == 0) {
                *(uint8_t *)local_66 = 0;
            }
            *(uint8_t *)&local_66[1] = 0;
            *(uint16_u *)&local_66[2] = 0xffff;
            *(uint8_t *)&local_66[4] = 255;
            v21 = *(uint16_u *)(v7 + (v20 << 1));
            v22 = (uint64_t)a1 + 1088 + (uint64_t)v21 * 24;
            v23 = *(uint8_t *)v22;
            if (v23 == 1) {
                *(uint8_t *)&local_58[4] = 1;
            } else {
                if (v23 == 2) {
                    sub_1420b19a0(v16, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], *(uint64_u *)(v22 + 8), local_6d);
                    goto L_b25;
                }
                if (v23 == 3) {
                    *(uint8_t *)&local_66[1] = 2;
                }
            }
            *(uint8_t *)local_66 = v5;
            sub_14501c1e0(v16->f0x78_64, v16->f0x80_16, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], local_66);
        L_b25:
            v24 = a1->f0x3470_32;
            v25 = a1->f0x3474_32;
            for (;;) {
                if ((uint32_t)v25 == v24) break;
                v26 = a1->f0x3474_32;
                v27 = (uint32_t)v25 == v26;
                a1->f0x3474_32 = v27 ? (uint32_t)(v25 + 1) : v26;
                v28 = v27 ? v25 : (uint64_t)v26;
                if ((uint32_t)v25 == v26) {
                    *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)v28 << 1) + 0x3478) = v21;
                    break;
                }
                v25 = v28;
            }
            if (v20 > 0) {
                v20 = v20 - 1;
            } else {
                break;
            }
        }
        v17 = *(ptr_u *)(*(uint64_u *)&local_66[6] + 16);
        v18 = *(uint64_u *)&local_58[16];
        v15 = a5;
    }
    v29 = v15;
    if (*(uint16_u *)(v17 + (v18 << 2) + 6) != 0 || (a1->f0x397c_32 > v15 && *(uint32_u *)(a1->f0x3980_64 + (v29 << 4) + 4) != 0)) {
        v30 = sub_143f2edb0(a1, *(uint64_u *)&local_66[6], *(uint32_u *)&local_6d[1], local_58);
        if ((int32_t)v30 >= 0) {
            sub_144ecec30(a1, (uint16_t)v30);
            sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v29 * 3));
            return;
        }
    }
    if (a1->f0x39a5_8 != 1 || v16->f0xfb4_8 != 1) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v29 * 3));
        return;
    }
    v31 = *(ptr_u *)(v16->f0xf90_64 + (v29 << 3));
    if (v31 == NULL) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v29 * 3));
        return;
    }
    v32 = *(uint16_u *)(v31->f0x40_64 + ((uint64_t)((uint32_t)*(uint64_u *)&local_58[8] & 0x1ffff) << 1));
    if (v32 == 0xffff) {
        sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v29 * 3));
        return;
    }
    v33 = sub_143f2edb0(a1, v31, v32, local_58);
    if ((int32_t)v33 > -1) {
        sub_144ecec30(a1, (uint16_t)v33);
    }
    sub_145350d00(a1, *(uint8_t *)(a1->f0x3848_64 + v29 * 3));
    return;
}
