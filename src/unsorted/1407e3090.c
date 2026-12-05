#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e3090.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402e9cc0.h"
#include "unsorted/140323580.h"
#include "unsorted/145467830.h"

void *sub_1407e3090(struct s_1407e3090_0 *a1, struct s_145467830_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v4, v7, v19, v21, v23, v25, v27;
    bool v3, v8, v15, v18, v24, v29, v33;
    void *v5, *v17;
    uint64_t v6, v9, v10, v12, v13, v14, v16, v22;
    struct s_1407e3090_32 *v11;
    struct s_1407e3090_33 *v20;
    int64_t v26, v28, v30, v31, v32;
    uint32_t local_6c;
    uint8_t local_68[32];

    local_6c = a3;
    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x18_32;
            if (a1->f0x1c_32 == v4) {
                v5 = NULL;
                sub_140323580(a1);
                return v5;
            }
            v6 = a1->f0x1c_32;
            for (;;) {
                if ((uint32_t)v6 == v4) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
                v7 = a1->f0x1c_32;
                v8 = (uint32_t)v6 == v7;
                a1->f0x1c_32 = v8 ? (uint32_t)(v6 + 1) : v7;
                v9 = v8 ? v6 : (uint64_t)v7;
                if ((uint32_t)v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            v10 = (uint64_t)a1 + ((uint64_t)(uint32_t)v9 << 2) + 32;
            *(uint32_u *)v10 = 0x1ffff;
            if ((uint32_t)v9 == v4) {
                v5 = NULL;
                sub_140323580(a1);
                return v5;
            }
            v11 = *(ptr_u *)&g_149e2ff58;
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = v11->f0x20_64;
                v15 = v12 == v14;
                v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                if (v12 != v14) {
                    v12 = v15 ? v12 : v14;
                } else {
                    break;
                }
            }
            v11->f0x10_32 = v11->f0x10_32 + 1;
            v16 = v11->f0x28_64 + v13;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
            v17 = (void *)v11->f0x0_64;
            v5 = v17 + v11->f0x8_32 * (uint32_t)v12;
            v18 = v17 == NULL;
            if (v18 || v11->f0x18_64 == 0) {
                if (v18) {
                    v5 = NULL;
                    sub_140323580(a1);
                    return v5;
                }
            } else {
                sub_14004c030(v11, v5);
            }
            v19 = local_6c;
            *(v256_u *)local_68 = *(v256_u *)a4;
            sub_145467830(v5, a2, v19, local_68);
            v20 = *(ptr_u *)&g_149e2ff58;
            v21 = (uint32_t)(((uint64_t)v5 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            *(uint32_u *)v10 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
            sub_140323580(a1);
            return v5;
        }
        v22 = v1;
        v23 = a1->f0x0_32;
        v24 = v1 == v23;
        a1->f0x0_32 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v26 = a1->f0x8_64;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = a1->f0x8_64;
            } else {
                v28 = a1->f0x8_64;
                v29 = v26 == v28;
                a1->f0x8_64 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = a1->f0x8_64;
        do {
            *(uint64_u *)local_68 = v31;
            for (; v31 <= 4294967295; v31 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, local_68) != 0) goto L_b16;
            }
            v32 = a1->f0x8_64;
            v33 = v31 == v32;
            a1->f0x8_64 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (*(uint64_u *)local_68 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}
