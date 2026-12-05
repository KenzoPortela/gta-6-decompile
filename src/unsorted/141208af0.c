#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141208af0.h"
#include "unsorted/14052f920.h"
#include "unsorted/1406c5210.h"
#include "unsorted/141208cd0.h"

uint64_t sub_141208af0(struct s_141208af0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v2, v3;
    uint32_t v4, v6, v7, v8;
    void *v5, *v14, *v15, *v16;
    uint64_t v9, v10, v11, v12, v13;

    v1 = a1->f0x4c_8;
    v2 = a1->f0x47_8;
    a1->f0x47_8 = a2;
    if (v2 == a2) {
        v3 = v1 & 4;
        if (v3 == 0) {
            return (rax & 0xffffffffffffff00) | v3;
        }
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x8_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 784 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 784;
    v10 = (uint64_t)(v7 >> 4) * 784;
    v11 = v10 + (v7 & 0xf) * 48;
    if (v11 == v9) {
        a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
        return v10;
    }
    v12 = v9 + 16;
    v13 = v11 + 16;
    if (a3 == 0) {
        for (;;) {
            v14 = v5 + 8 + v13;
            if ((uint8_t)sub_1406c5210(v14) != 0) {
                sub_141208cd0(v14, a2, 0);
            }
            if (v7 == v6) {
                v10 = v6;
                goto continue_b20;
            }
            v10 = v7 + 1;
            for (;;) {
                if ((uint32_t)v10 >= v6) {
                    if ((uint32_t)v10 == v6) {
                        v10 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v10 >> 4) * 784 + ((uint32_t)v10 & 0xf)))) break;
                v10 = (uint32_t)v10 + 1;
            }
        continue_b20:
            v13 = (uint64_t)((uint32_t)v10 >> 4) * 784 + ((uint32_t)v10 & 0xf) * 48 + 16;
            if (v13 == v12) {
                a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
                return v10;
            }
            v7 = v10;
        }
    }
    for (;;) {
        v15 = v5 + v13;
        if (*(uint16_u *)v15 != 5) {
            v16 = v15 + 8;
            if ((uint8_t)sub_1406c5210(v16) != 0) {
                sub_141208cd0(v16, a2, 0);
            }
        }
        if (v7 == v6) {
            v10 = v6;
        } else {
            v10 = v7 + 1;
            for (;;) {
                if ((uint32_t)v10 >= v6) {
                    if ((uint32_t)v10 == v6) {
                        v10 = v6;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)((uint32_t)v10 >> 4) * 784 + ((uint32_t)v10 & 0xf)))) break;
                v10 = (uint32_t)v10 + 1;
            }
        }
        v13 = (uint64_t)((uint32_t)v10 >> 4) * 784 + ((uint32_t)v10 & 0xf) * 48 + 16;
        if (v13 == v12) break;
        v7 = v10;
    }
    a1->f0x4c_8 = a1->f0x4c_8 & 0xfb;
    return v10;
}
