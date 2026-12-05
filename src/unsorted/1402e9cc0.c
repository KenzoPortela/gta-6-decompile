#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140323580.h"
#include "unsorted/141f70a60.h"

void sub_1402e9cc0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v20, v22, v24, v26;
    bool v3, v7, v14, v18, v23, v28, v32;
    uint64_t v5, v8, v9, v11, v12, v13, v15, v21;
    struct s_1402e9cc0_32 *v10;
    void *v16, *v17;
    struct s_1402e9cc0_33 *v19;
    int64_t v25, v27, v29, v30, v31;
    uint8_t local_58[32];

    v1 = *(uint32_u *)&g_149ce2718;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149ce2718;
            v3 = v1 == v2;
            *(uint32_u *)&g_149ce2718 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149ce2730;
            if (*(uint32_u *)&g_149ce2734 == v4) {
                sub_140323580(&g_149ce2718); return;
            }
            v5 = *(uint32_u *)&g_149ce2734;
            for (;;) {
                if ((uint32_t)v5 == v4) {
                    sub_140323580(&g_149ce2718); return;
                }
                v6 = *(uint32_u *)&g_149ce2734;
                v7 = (uint32_t)v5 == v6;
                *(uint32_u *)&g_149ce2734 = v7 ? (uint32_t)(v5 + 1) : v6;
                v8 = v7 ? v5 : (uint64_t)v6;
                if ((uint32_t)v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            v9 = ((uint64_t)(uint32_t)v8 << 2) + (uint64_t)g_149ce2738;
            *(uint32_u *)v9 = 0x1ffff;
            if ((uint32_t)v8 == v4) {
                sub_140323580(&g_149ce2718); return;
            }
            v10 = *(ptr_u *)&g_149e2ff58;
            v11 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0x1fffe) {
                    sub_140323580(&g_149ce2718); return;
                }
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = v10->f0x20_64;
                v14 = v11 == v13;
                v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                if (v11 != v13) {
                    v11 = v14 ? v11 : v13;
                } else {
                    break;
                }
            }
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            v17 = v16 + v10->f0x8_32 * (uint32_t)v11;
            v18 = v16 == NULL;
            if (v18 || v10->f0x18_64 == 0) {
                if (v18) {
                    sub_140323580(&g_149ce2718); return;
                }
            } else {
                sub_14004c030(v10, v17);
            }
            *(v256_u *)local_58 = *(v256_u *)a2;
            sub_141f70a60(v17, a1, local_58);
            v19 = *(ptr_u *)&g_149e2ff58;
            v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            *(uint32_u *)v9 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            sub_140323580(&g_149ce2718); return;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_149ce2718;
        v23 = v1 == v22;
        *(uint32_u *)&g_149ce2718 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_149ce2720 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_149ce2720;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_149ce2720;
            } else {
                v27 = *(uint64_u *)&g_149ce2720;
                v28 = v25 == v27;
                *(uint64_u *)&g_149ce2720 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_149ce2720;
        do {
            *(uint64_u *)local_58 = v30;
            for (; v30 <= 4294967295; v30 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149ce2720, 1, local_58) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_149ce2720;
            v32 = v30 == v31;
            *(uint64_u *)&g_149ce2720 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (*(uint64_u *)local_58 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}
