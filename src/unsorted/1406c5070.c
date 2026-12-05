#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c5070.h"
#include "unsorted/14052f920.h"
#include "unsorted/1406c5210.h"
#include "unsorted/1406c5220.h"
#include "unsorted/141208cd0.h"

int8_t sub_1406c5070(struct s_1406c5070_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v11, v12, v16;
    void *v3, *v15;
    bool v4;
    uint32_t v5, v6, v7, v8, v18;
    uint64_t v9, v10, v13, v14, v17;

    v1 = a5;
    v2 = a1->f0x4c_8;
    v3 = (void *)a1->f0x8_64;
    v4 = (v2 & 2) == 0;
    v5 = a1->f0x0_32;
    v6 = v5 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v7 >> 4) * 784 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v5 & 0xfffffff) * 784;
    v10 = (uint64_t)(v7 >> 4) * 784 + (v7 & 0xf) * 48;
    if (v10 == v9) {
        v11 = v2;
        v12 = v11 | 4;
        a1->f0x4c_8 = v12;
        return v12;
    }
    v13 = v10 + 16;
    do {
        v14 = v13 + (uint64_t)v3;
        if (v1 == 0 || *(uint16_u *)v14 != 5) {
            v15 = (void *)(v14 + 8);
            if ((uint8_t)sub_1406c5210(v15) != 0) {
                v16 = *(uint8_t *)(v14 + 44);
                if ((v16 & 8) != 0) {
                    v17 = v4 ? a2 : a3;
                } else if ((v16 & 0x10) != 0) {
                    v17 = v4 ? a3 : a2;
                } else {
                    if ((v16 & 4) == 0) goto L_b14;
                    v17 = a4;
                }
                if ((v16 & 0x20) != 0) {
                    sub_141208cd0(v15, (uint8_t)((uint32_t)v17 >> 24), 0);
                } else {
                    sub_1406c5220(v15, v17);
                }
            }
        }
    L_b14:
        if (v7 == v6) {
            v18 = v6;
            goto continue_b21;
        }
        v18 = v7 + 1;
        for (;;) {
            if (v18 >= v6) {
                if (v18 == v6) {
                    v18 = v6;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) break;
            v18 = v18 + 1;
        }
    continue_b21:
        v13 = (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf) * 48 + 16;
        v7 = v18;
    } while (v13 != v9 + 16);
    v11 = a1->f0x4c_8;
    v12 = v11 | 4;
    a1->f0x4c_8 = v12;
    return v12;
}
