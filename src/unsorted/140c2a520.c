#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2a520.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140276920.h"
#include "unsorted/140521ee0.h"
#include "unsorted/144f82a00.h"
#include "unsorted/1456cffc0.h"

int32_t sub_140c2a520(struct s_140c2a520_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v19, v21, v22;
    uint64_t v2, v5, v13, v14, v15, v16, v17, v18, v20;
    struct s_140c2a520_32 *v3;
    bool v4;
    uint8_t v6;
    void *v7, *v9;
    uint16_t v8, v10;
    struct s_140c2a520_33 *v11, *v12;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = a1->f0x30_64;
    v3 = (struct s_140c2a520_32 *)sub_1456cffc0(v1, v2, a2, 0x2000000000000000);
    v4 = v3 != NULL;
    if (!v4) {
        sub_140522430(a1);
        return (v2 & 0xffffffffffffff00) | (uint8_t)v4;
    }
    v5 = v3->f0x8_64;
    if ((uint16_t)(v5 >> 26) != 0) {
        v3->f0x8_64 = (v5 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v5 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v6 = 0;
        } else {
            v7 = (void *)a1->f0x68_64;
            v8 = v5 >> 42;
            v6 = 0;
            do {
                v9 = v7 + ((uint32_t)v8 << 4);
                v10 = *(uint16_u *)(v9 + 8);
                v6 = v6 | *(uint8_t *)(*(uint64_u *)v9 + 16);
                v8 = v10;
            } while (v8 != 0xffff);
        }
        sub_144f82a00(a1, a2, a3, 8, v6);
    } else {
        v11 = (struct s_140c2a520_33 *)sub_1456cffc0(v1, v2, a2, 0x2000000000000000);
        if (v11 != NULL) {
            v12 = (struct s_140c2a520_33 *)(v2 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v2 + 16) >> 4) & (v1 - 1)) << 4));
            v13 = *(uint64_u *)v12;
            v14 = v1;
            while (v13 != 0) {
                v15 = (v12->f0x8_64 >> 58) & 0xf;
                v16 = (uint32_t)v14;
                v17 = ((v13 + 0x651e95c4d06fbfb1) ^ v15) * 0x9ddfea08eb382d69;
                v18 = ((v17 >> 47) ^ (v15 ^ v17)) * 0x9ddfea08eb382d69;
                v19 = v14 - 1;
                v20 = ((uint64_t)((((uint32_t)(v18 >> 47) ^ (uint32_t)v18) * 0xeb382d69) & v19) << 4) + v2;
                if ((uint32_t)(((((uint64_t)v11 < v20 ? v16 : 0) << 4) + (uint64_t)v11 - v20) >> 4) < (uint32_t)(((((uint64_t)v12 >= v20 ? 0 : v16) << 4) + (uint64_t)v12 - v20) >> 4)) {
                    *(uint128_u *)v11 = *(uint128_u *)v12;
                    v21 = a1->f0x28_32;
                    v2 = a1->f0x30_64;
                    v22 = v21 - 1;
                    v14 = v21;
                    v11 = v12;
                } else {
                    v22 = v19;
                }
                v12 = (struct s_140c2a520_33 *)(v2 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v12 - v2 + 16) >> 4)) << 4));
                v13 = *(uint64_u *)v12;
            }
            *(uint128_u *)v11 = 0;
            a1->f0x2c_32 = a1->f0x2c_32 - 1;
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v5 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v5, 8);
    }
    sub_140522430(a1);
    return (v2 & 0xffffffffffffff00) | (uint8_t)v4;
}
