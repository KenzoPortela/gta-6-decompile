#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b09570.h"
#include "unsorted/140014c50.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/142bca640.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455b55a0.h"

int32_t sub_140b09570(struct s_140b09570_0 *a1, struct s_140b09570_1 *a2, uint32_t a3, struct s_140b09570_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v8, v11, v16, v17, v19, v20;
    bool v3, v7;
    uint64_t v9, v12, v14, v18;
    void *v10, *v13, *v15, *v21;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a1->f0x4c_32;
    v3 = v2 == 0;
    a1->f0x4c_32 = v3 ? 1 : v2;
    if ((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1) {
        v4 = 8;
        do {
            local_4c = 0;
            v5 = 0;
            for (;;) {
                if (v5 >= v4) break;
                v5 = v5 + 1;
                local_4c = v5;
            }
            v6 = a1->f0x4c_32;
            v7 = v6 == 0;
            a1->f0x4c_32 = v7 ? 1 : v6;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
        } while ((uint32_t)(v7 ? 0 : (uint64_t)v6) == 1);
    }
    sub_1455b55a0(a1, a2);
    v8 = a1->f0x24_32;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = (void *)a1->f0x28_64;
        v11 = a2->f0x10_32;
        local_48 = (uint64_t)a2;
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (*(uint32_u *)(v13 + 32) != a3) goto continue_b11;
            v14 = sub_142bca640(*(uint64_u *)v13, *(uint64_u *)(v13 + 16), a4->f0x0_64, a4->f0x10_64);
            if ((uint8_t)v14 != 0 && *(uint32_u *)(v13 + 36) == v11) {
                a1->f0x4c_32 = 0;
                return v14;
            }
        continue_b11:
            v12 = v12 + 48;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 5) != v12);
        v9 = v8;
    }
    if ((uint32_t)v9 != a1->f0x20_32) {
        v15 = (void *)a1->f0x28_64;
    } else {
        v16 = ((uint32_t)v9 > 1 ? (uint32_t)v9 >> 1 : 1) + (uint32_t)v9;
        v15 = (void *)sub_144d9c140(8, ((uint64_t)v16 << 4) + ((uint64_t)v16 << 5));
        v17 = a1->f0x24_32;
        if (v17 != 0) {
            memcpy(v15, a1->f0x28_64, ((uint64_t)v17 << 4) + ((uint64_t)v17 << 5));
        }
        v18 = a1->f0x28_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x28_64 = (uint64_t)v15;
        a1->f0x20_32 = v16;
        v9 = a1->f0x24_32;
    }
    v19 = v9 + 1;
    a1->f0x24_32 = v19;
    if (v15 == NULL) {
        v14 = v19;
        a1->f0x4c_32 = 0;
        return v14;
    }
    v20 = a2->f0x10_32;
    v21 = v15 + (uint64_t)(uint32_t)v9 * 48;
    *(v256_u *)v21 = *(v256_u *)a4;
    *(uint32_u *)(v21 + 32) = a3;
    *(uint32_u *)(v21 + 36) = v20;
    *(uint8_t *)(v21 + 40) = v1;
    v14 = ((uint64_t)v19 & 0xffffffffffffff00) | v1;
    a1->f0x4c_32 = 0;
    return v14;
}
