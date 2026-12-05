#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f9f00.h"
#include "unsorted/140007b80.h"

void sub_1400f9f00(struct s_1400f9f00_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v3, v4, v5, v11, v19, v22;
    int32_t v6, v8, v13, v14, v16, v17, v18, v21, v23, v24;
    void *v7;
    uint64_t v9, v15, v20, v25;
    uint8_t v10, v12;

    v1 = *(uint32_u *)&g_14760e17c;
    v2 = (uint32_t)((a2 + 15) >> 4);
    if (__builtin_expect(!!(v2 < 1), 0)) {
        do {
            v3 = *(uint32_u *)&g_14760e168;
            v4 = *(uint32_u *)&g_14760e168;
            *(uint32_u *)&g_14760e168 = v3 == v4 ? (v3 < v1 ? v3 : 0) : v4;
        } while (v3 != v4);
        v5 = v3;
    } else {
        v6 = *(uint32_u *)&g_14760e178;
        v7 = *(ptr_u *)&g_14760e170;
        do {
            v8 = *(uint32_u *)&g_14760e168;
            v9 = v8;
            v10 = 0;
            v5 = v8;
            for (;;) {
                v11 = v9 + 1;
                if (v11 >= v1) {
                    v12 = (uint32_t)v9 & 0x1f;
                } else {
                    v13 = (uint32_t)v9 & 0x1f;
                    if (lshr32(*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v9 >> 5) << 2)), v13) & 1) {
                        v14 = v11;
                        goto continue_b19;
                    }
                    v12 = v13;
                }
                v15 = (uint32_t)((int32_t)((int32_t)v9 > -1 ? (uint32_t)v9 : (uint32_t)(v9 + 31)) >> 5);
                v16 = (uint32_t)((uint64_t)0xffffffffffffffff << ((v12 + 1) & 0x3f)) & *(uint32_u *)(v7 + (v15 << 2));
                if (v16 != 0) {
                    v17 = v16;
                } else {
                    do {
                        if (v6 - 1 == (uint32_t)v15) goto L_1400f9fc4;
                        v15 = (uint32_t)v15 + 1;
                        v18 = *(uint32_u *)(v7 + (v15 << 2));
                    } while (v18 == 0);
                    v17 = v18;
                }
                v19 = ((uint32_t)v15 << 5) | ctz32(v17);
                if (((v19 == -1) | (v19 >= v1)) == 0) {
                    v14 = v19;
                    v5 = v19;
                    goto continue_b19;
                }
            L_1400f9fc4:
                if ((v10 & 1) != 0) {
                    v14 = v9;
                    v5 = 0xffffffff;
                    break;
                }
                v10 = 1;
                if (v6 != 0) {
                    v20 = 0;
                    do {
                        v21 = *(uint32_u *)(v7 + (v20 << 2));
                        if (v21 != 0) {
                            v14 = ((uint32_t)v20 << 5) | ctz32(v21);
                            v5 = v14;
                            goto continue_b19;
                        }
                        v20 = v20 + 1;
                    } while (v6 != v20);
                }
                v14 = 0xffffffff;
                v5 = 0xffffffff;
            continue_b19:
                if ((int32_t)(v14 - v5) >= v2) break;
                v9 = v14;
            }
            v22 = *(uint32_u *)&g_14760e168;
            *(uint32_u *)&g_14760e168 = v8 == (uint32_t)v22 ? ((int32_t)v14 < v1 ? v14 : 0) : (uint32_t)v22;
        } while (v8 != (uint32_t)v22);
        if (v5 < (int32_t)v14) {
            v23 = v5;
            do {
                v24 = v23 + 1;
                v25 = *(uint64_u *)&g_14760e170 + ((uint64_t)(v23 >> 5) << 2);
                *(uint32_u *)v25 = *(uint32_u *)v25 & rol32(0xfffffffe, (uint8_t)v23 & 0x1f);
                v23 = v24;
            } while (v14 != v23);
        }
    }
    a1->f0x0_64 = ((int64_t)v5 << 4) + *(uint64_u *)&g_14760e158;
    a1->f0x8_64 = 0;
    return;
}
