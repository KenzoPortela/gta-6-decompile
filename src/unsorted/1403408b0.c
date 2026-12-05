#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403408b0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b720.h"
#include "unsorted/140218f50.h"
#include "unsorted/144e99720.h"
#include "unsorted/144e99940.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/1451f6e60.h"
#include "unsorted/145647140.h"

void sub_1403408b0(struct s_1403408b0_0 *a1)
{
    int32_t v1, v14, v25;
    struct s_1450f6b70_0 *v2;
    uint64_t v3, v8, v11, v13, v16, v18, v21, v23, v27;
    struct s_1403408b0_32 *v4;
    uint32_t v5, v7, v9, v10, v15, v17, v19, v20, v24, v26, v28, v29;
    struct s_1403408b0_33 *v6;
    void *v12, *v22;
    uint32_t local_406c;
    uint8_t local_4068[16];
    uint8_t local_4058[16408];

    __chkstk();
    v1 = a1->f0x78_32 - 1;
    a1->f0x78_32 = v1;
    if (v1 < 0) {
        return;
    }
    v2 = (struct s_1450f6b70_0 *)sub_1451f7160(a1);
    local_406c = 0;
    v3 = a1->f0xc0f8_64;
    *(uint64_u *)local_4068 = a1->f0x88_64;
    *(uint64_u *)&local_4068[8] = v3;
    *(uint32_u *)&local_4058[16384] = 0;
    v4 = *(ptr_u *)&g_14abbf348;
    *(ptr_u *)&local_4058[16392] = v2;
    *(ptr_u *)&local_4058[16400] = &local_406c;
    v5 = a1->f0x6c_32;
    v6 = (struct s_1403408b0_33 *)v4->f0x141a8_64;
    v7 = a1->f0x7c_32;
    a1->f0x7c_32 = v7 + 100;
    if (v7 < v5) {
        if (v2 == NULL) {
            v8 = v7;
            do {
                v9 = v8 + 100;
                v10 = v9 >= v5 ? v5 : v9;
                if ((uint32_t)v8 >= v10) goto continue_b22;
                v11 = (uint32_t)v8;
                do {
                    v12 = (void *)v6->f0x68_64;
                    v13 = a1->f0x70_64 + (v11 << 2);
                    if ((uint8_t)sub_144e99940(*(uint64_u *)(v12 + ((uint32_t)((uint64_t)*(uint16_u *)v13 * 5) << 4)), *(uint64_u *)(v12 + ((uint32_t)((uint64_t)*(uint16_u *)(v13 + 2) * 5) << 4)), a1->f0xc0f8_64, a1->f0x88_64, local_4068) != 0) {
                        local_406c = local_406c + 1;
                    }
                    for (;;) {
                        v14 = *(uint32_u *)&local_4058[16384];
                        if (v14 <= 0) break;
                        v15 = v14 - 1;
                        *(uint32_u *)&local_4058[16384] = v15;
                        v16 = (uint64_t)local_4058 + ((uint64_t)v15 << 4);
                        sub_144e99720(*(uint64_u *)v16, *(uint64_u *)(v16 + 8), local_4068);
                    }
                    v11 = v11 + 1;
                } while (v11 != v10);
            continue_b22:
                v17 = a1->f0x7c_32;
                a1->f0x7c_32 = v17 + 100;
                v8 = v17;
            } while (v17 < v5);
        } else {
            v18 = v7;
            do {
                v19 = v18 + 100;
                v20 = v19 >= v5 ? v5 : v19;
                if ((uint32_t)v18 >= v20) goto continue_b12;
                v21 = (uint32_t)v18;
                do {
                    v22 = (void *)v6->f0x68_64;
                    v23 = a1->f0x70_64 + (v21 << 2);
                    if ((uint8_t)sub_144e99940(*(uint64_u *)(v22 + ((uint32_t)((uint64_t)*(uint16_u *)v23 * 5) << 4)), *(uint64_u *)(v22 + ((uint32_t)((uint64_t)*(uint16_u *)(v23 + 2) * 5) << 4)), a1->f0xc0f8_64, a1->f0x88_64, local_4068) != 0) {
                        v24 = local_406c + 1;
                        local_406c = v24;
                        if (v24 >= 5) {
                            sub_1450f6b70(v2);
                            local_406c = 0;
                        }
                    }
                    for (;;) {
                        v25 = *(uint32_u *)&local_4058[16384];
                        if (v25 <= 0) break;
                        v26 = v25 - 1;
                        *(uint32_u *)&local_4058[16384] = v26;
                        v27 = (uint64_t)local_4058 + ((uint64_t)v26 << 4);
                        sub_144e99720(*(uint64_u *)v27, *(uint64_u *)(v27 + 8), local_4068);
                    }
                    v21 = v21 + 1;
                } while (v21 != v20);
            continue_b12:
                v28 = a1->f0x7c_32;
                a1->f0x7c_32 = v28 + 100;
                v18 = v28;
            } while (v28 < v5);
        }
    }
    v29 = a1->f0xc0e8_32;
    a1->f0xc0e8_32 = v29 - 1;
    if (v29 == 0x80000001) {
        SetEvent(a1->f0xc0f0_64);
    }
    return;
}
