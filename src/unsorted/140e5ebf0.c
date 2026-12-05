#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e5ebf0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/140e5efb0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

uint64_t sub_140e5ebf0(void)
{
    struct s_140e5ebf0_32 *v1;
    uint32_t v2, v3, v8, v12, v14, v15, v16, v21;
    uint64_t v4, v5, v7, v17, v18, v19;
    void *v6, *v9, *v13, *v20;
    struct s_1451a42f0_0 *v10;
    struct s_140e5eee0_0 *v11;
    uint64_t local_a8;
    uint32_t local_9c;
    uint8_t local_98[64];

    sub_144f61f00(&local_9c);
    v1 = (struct s_140e5ebf0_32 *)sub_144f61f30(local_9c);
    local_a8 = 0x269040bce56ebbdf;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xe56ebbdf;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x269040bce56ebbdf) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x269040bce56ebbdf && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_140e5ecbb;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_140e5ecbb:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x269040bce56ebbdf);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_98, &local_a8);
    if (*(uint8_t *)&local_98[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_98 + ((uint64_t)*(uint32_u *)&local_98[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = (struct s_140e5eee0_0 *)sub_140aeb590(0, *(uint32_u *)&g_1498f81f4, v10);
    v12 = *(uint32_u *)&g_1498f81f0;
    v13 = *(ptr_u *)&g_1498f81f8;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf)))) break;
            v16 = v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)(v12 & 0xfffffff) * 1296;
    v18 = (uint64_t)(v15 >> 4) * 1296 + (v15 & 0xf) * 80;
    if (v18 == v17) {
        return (uint64_t)v11;
    }
    v19 = v18 + 16;
    do {
        *(uint64_u *)&local_98[48] = 0;
        *(uint32_u *)&local_98[60] = 0;
        v20 = v13 + v19;
        *(uint128_u *)&local_98[8] = 0;
        if ((uint8_t)sub_140e5ee80(*(uint64_u *)v20, v20 + 16, local_98) != 0) {
            sub_140e5eee0(v11, local_98);
        }
        if (v15 == v14) {
            v21 = v14;
            goto continue_b28;
        }
        v21 = v15 + 1;
        for (;;) {
            if (v21 >= v14) {
                if (v21 == v14) {
                    v21 = v14;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v13 + (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b28:
        v19 = (uint64_t)(v21 >> 4) * 1296 + (v21 & 0xf) * 80 + 16;
        v15 = v21;
    } while (v19 != v17 + 16);
    return (uint64_t)v11;
}

int32_t sub_140e5ee80(uint64_t a1, struct s_140e5ee80_1 *a2, struct s_140e5ee80_2 *a3)
{
    a3->f0x0_64 = a1;
    a3->f0x8_32 = a2->f0x10_32;
    a3->f0xc_32 = a2->f0x14_32;
    a3->f0x10_32 = a2->f0x18_32;
    a3->f0x14_32 = a2->f0x1c_32;
    *(uint128_t *)((void *)a3 + 32) = *(uint128_t *)((void *)a2 + 32);
    a3->f0x34_32 = a2->f0x34_32;
    a3->f0x30_32 = a2->f0x30_32;
    a3->f0x38_32 = a2->f0x38_32;
    a3->f0x3c_32 = a2->f0x3c_32;
    return sub_140e5efb0(a2, (void *)a3 + 24);
}
