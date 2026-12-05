#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c7de0.h"
#include "unsorted/140006180.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140323580.h"
#include "unsorted/14048dba0.h"
#include "unsorted/144f855e0.h"

int32_t sub_1404c7de0(struct s_1404c7de0_0 *a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3, v12;
    struct s_1404c7de0_32 *v5;
    uint32_t v6, v7, v9, v10, v11, v13, v15, v17;
    bool v8, v14, v19, v23;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_40;

    if (a1->f0x90_32 != 1) {
        return 0;
    }
    v1 = a1->f0x6c_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x70_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint32_u *)(v4 + 80) != 0 && *(uint8_t *)(v4 + 60) == 1 && (~*(uint32_u *)(v4 + 116) & 0x3fffff) == 0) {
                return 0;
            }
            v3 = v3 + 160;
        } while ((uint64_t)(((int64_t)v1 << 5) + ((int64_t)v1 << 7)) != v3);
    }
    v5 = *(ptr_u *)&g_14aad3cd0;
    v6 = v5->f0x0_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = v5->f0x0_32;
            v8 = v6 == v7;
            v5->f0x0_32 = v8 ? v6 + 1 : v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            v9 = v5->f0x18_32;
            v10 = v5->f0x1c_32;
            sub_140323580(v5);
            v11 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            if (v9 == v10) {
                return v11;
            }
            if (*(uint8_t *)(sub_144f855e0(*(uint32_u *)(a1->f0x30_64 + 156)) + 480) != 14) break;
            return v11;
        }
        v12 = v6;
        v13 = v5->f0x0_32;
        v14 = v6 == v13;
        v5->f0x0_32 = v14 ? v6 + 256 : v13;
        if (v6 != v13) {
            v6 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)v5->f0x8_64 >> 7) & 0xffffff;
        v16 = v5->f0x8_64;
        v17 = v15;
        while (v17 != 0) {
            if (v16 < 4294967296) {
                pause();
                v16 = v5->f0x8_64;
            } else {
                v18 = v5->f0x8_64;
                v19 = v16 == v18;
                v5->f0x8_64 = v19 ? v16 + -4294967296 : v18;
                v20 = v19 ? v16 : v18;
                if (v16 == v20) goto L_b23;
                v16 = v20;
            }
            v17 = v17 - 1;
        }
        v21 = v5->f0x8_64;
        do {
            local_40 = v21;
            for (; v21 <= 4294967295; v21 = local_40) {
                if ((uint8_t)sub_140006180((void *)v5 + 8, 1, &local_40) != 0) goto L_b23;
            }
            v22 = v5->f0x8_64;
            v23 = v21 == v22;
            v5->f0x8_64 = v23 ? v21 + -4294967296 : v22;
            v21 = v23 ? v21 : v22;
        } while (local_40 != (uint64_t)v21);
    L_b23:
        v6 = v12;
    }
    return 0;
}
