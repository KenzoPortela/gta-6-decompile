#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140090430.h"
#include "unsorted/140018d40.h"
#include "unsorted/140086830.h"
#include "unsorted/14336d9f0.h"

void sub_140090430(struct class_146529350 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14;
    void *v2;
    uint64_t v6, v7, v15;
    struct s_140090430_32 *v8;
    struct s_140090430_33 *v10;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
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
    v6 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 912) {
        return;
    }
    v7 = a1->f0x10_64;
    v8 = v2 + (v6 + 16);
    v9 = v3;
    for (;;) {
        v10 = (struct s_140090430_33 *)v8->f0x30_64;
        VCALL(v10, 1)(v10, v8, v7, 0);
        if (v10->f0x8_8 != 5) {
            if (v4 != v9) {
                for (;;) {
                    v11 = v4 + 1;
                    if (v11 >= v9) {
                        if (v11 == v9) break;
                        v4 = v11;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 912 + (v11 & 0xf)))) {
                            v4 = v11;
                            goto L_b19;
                        }
                        v4 = v11;
                    }
                }
                v4 = v9;
            } else {
                v9 = v4;
            }
        } else {
            VCALL(v10, 0)(v10, 1);
            if (v4 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v9 == v12) {
                        v4 = v9;
                        break;
                    }
                    v4 = v12;
                }
            }
            sub_14336fe00((void *)a1 + 32, v4);
            v2 = (void *)a1->f0x28_64;
            v13 = a1->f0x20_32 << 4;
            if (v4 == v13) {
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) {
                        v9 = v13;
                        break;
                    }
                    v14 = v4 + 1;
                    if (v13 == v14) {
                        v9 = v13;
                        v4 = v9;
                        break;
                    }
                    v4 = v14;
                }
            }
        }
    L_b19:
        v15 = (uint64_t)(v4 & 0xf) * 56 + ((uint64_t)(v4 >> 4) * 912 + (uint64_t)v2);
        if (v15 == (uint64_t)(a1->f0x20_32 & 0xfffffff) * 912 + a1->f0x28_64) break;
        v8 = (struct s_140090430_32 *)(v15 + 16);
    }
    return;
}
