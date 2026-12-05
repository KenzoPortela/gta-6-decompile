#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e90f0.h"
#include "unsorted/140003a10.h"
#include "unsorted/141bc3de0.h"
#include "unsorted/1425aca30.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7e150.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451a7560.h"

uint64_t sub_1402e90f0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144fc21d0("_VD", a1);
    return sub_144e7e150(sub_144ddb100(3), (uint32_t)v1, 1, 1);
}

void sub_1402e9130(struct s_1402e9130_0 *a1, struct s_1402e9130_1 *a2, struct s_1402e9130_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v14, v16, v19;
    uint32_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v17;
    void *v8, *v15, *v20, *v21;
    uint16_t v18;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3->f0x8_8;
    a1->f0x2c_32 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a3 + 9 + v2 * 12;
        v4 = *(uint32_u *)v3 * 9;
        v5 = ((v4 >> 11) ^ v4) * 0x8001;
        v6 = *(uint32_u *)(v3 + 4) * 9;
        v7 = ((v6 >> 11) ^ v6) * 0x8001;
        v8 = (void *)sub_1402e9340(v5, v7);
        if (v8 != NULL) {
            v9 = *(uint32_u *)&g_14764e78c;
            local_58 = (uint64_t)v8;
            if (v9 != 0) {
                sub_1425aca30(a1, a3, v8, v9, (uint32_t)v2);
            }
            v10 = *(uint32_u *)&g_14764e790;
            if (v10 != 0) {
                sub_1425aca30(a1, a3, v8, v10, (uint32_t)v2);
            }
            v11 = *(uint32_u *)&g_14764e794;
            if (v11 != 0) {
                sub_1425aca30(a1, a3, v8, v11, (uint32_t)v2);
            }
            v12 = *(uint32_u *)&g_14764e798;
            if (v12 != 0) {
                sub_1425aca30(a1, a3, v8, v12, (uint32_t)v2);
            }
            v13 = *(uint32_u *)&g_14764e79c;
            if (v13 != 0) {
                sub_1425aca30(a1, a3, v8, v13, (uint32_t)v2);
            }
            if (a2->f0x18_16 != 0) {
                v14 = 0;
                do {
                    v15 = (void *)a2->f0x10_64;
                    local_50 = v14;
                    sub_1425aca30(a1, a3, v8, *(uint32_u *)(v15 + (v14 << 2)), (uint32_t)v2);
                    v14 = v14 + 1;
                } while (v14 < a2->f0x18_16);
            }
        }
        if (a2->f0x20_8 != 1) goto continue_b4;
        v16 = sub_1402e9360(v5, v7);
        if (v16 == 0) goto continue_b4;
        v17 = *(uint32_u *)(v3 + 8) - 1;
        if (v17 >= *(uint8_t *)v16) goto continue_b4;
        v18 = a1->f0x10_16;
        if (v18 != a1->f0x12_16) {
            v19 = v18;
        } else {
            sub_141bc3de0((void *)a1 + 8, (uint64_t)v18 + 16, v18);
            v19 = a1->f0x10_16;
        }
        v20 = (void *)a1->f0x8_64;
        a1->f0x10_16 = v19 + 1;
        v21 = v20 + ((uint32_t)(uint16_t)v19 << 4);
        *(uint64_u *)v21 = v16 + ((uint64_t)v17 << 1) + 1;
        *(uint32_u *)(v21 + 8) = v2 + 1;
        *(uint32_u *)(v21 + 12) = 0;
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < a3->f0x8_8);
    return;
}

uint64_t sub_1402e9340(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1451a7650(a1, a2);
    return sub_1451a78e0((uint32_t)v1);
}

uint64_t sub_1402e9360(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1451a7650(a1, a2);
    return sub_1402e90f0((uint32_t)v1);
}
