#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e09d20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

void sub_143e09d20(struct s_143e09d20_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v8, v17, v22;
    uint64_t v2, v3, v4, v7, v10, v11, v13, v15, v18, v19, v21, v23, v24, v25, v29, v30, v31;
    struct s_143e09d20_0 *v6, *v9;
    struct s_143e09d20_32 *v12, *v14;
    void *v16, *v26, *v27, *v28, *v32, *v33, *v34, *v35;
    struct s_143e09d20_34 *v20;
    uint64_t local_40;

    v1 = a1->f0x144_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    v4 = a2;
    do {
        v5 = 0;
        for (;;) {
            if (v3 == (uint32_t)v2 - 1) {
                v6 = a1;
            } else {
                v7 = VCALL(a1, 1)(a1);
                v6 = *(ptr_u *)(a1->f0x148_64 + (uint64_t)*(uint16_u *)(v7 + (v3 << 1)) * 24 + 24);
                v4 = __clobbered_rdx;
            }
            if (v5 >= v6->f0x2c_32) break;
            v8 = a1->f0x144_32;
            if (v3 == v8 - 1) {
                v9 = a1;
                v10 = v8;
            } else {
                v11 = VCALL(a1, 1)(a1, v4, v8);
                v9 = *(ptr_u *)(a1->f0x148_64 + (uint64_t)*(uint16_u *)(v11 + (v3 << 1)) * 24 + 24);
                v10 = v9->f0x144_32;
            }
            v12 = (struct s_143e09d20_32 *)v9->f0x148_64;
            v13 = (uint32_t)v10;
            if ((uint32_t)v10 == 0) {
                v14 = v12;
            } else {
                v10 = v13;
                v14 = v12;
                do {
                    v15 = v10 >> 1;
                    v16 = (void *)v14 + ((v15 + (v10 & 0xfffffffffffffffe)) << 3);
                    v17 = *(uint32_u *)(v16 + 20);
                    v10 = v17 > v5 ? v15 : ~v15 + v10;
                    v14 = (struct s_143e09d20_32 *)(v17 <= v5 ? (uint64_t)v16 + 24 : (uint64_t)v14);
                } while ((int64_t)v10 > 0);
            }
            if ((uint64_t)v14 == (uint64_t)v12 + v13 * 24) {
                v4 = v13 * 3;
                goto continue_b15;
            }
            v18 = v5 - v14->f0x10_32;
            v19 = *(uint64_u *)(v14->f0x0_64 + 48);
            v20 = (struct s_143e09d20_34 *)(v19 + ((v18 << 7) + (v18 << 3)));
            if ((int32_t)v20->f0x6c_32 < 0) {
                v21 = (((uint64_t)v20 >> 33) ^ (uint64_t)v20) * 0xff51afd7ed558ccd;
                v22 = *(uint32_u *)&g_14aae3870 - 1;
                v23 = *(uint64_u *)&g_14aae3878;
                v24 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                v25 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v22;
                v26 = *(ptr_u *)(v23 + (v25 << 4));
                if (v26 != NULL && v26 != v20) {
                    v27 = (void *)(v23 + 16);
                    do {
                        v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v23) >> 4) & v22;
                        v28 = *(ptr_u *)(v23 + (v25 << 4));
                    } while (v28 != NULL && v28 != v20);
                }
                v10 = v25 << 4;
                v20 = *(ptr_u *)(v23 + v10 + 8);
                if (v20 == NULL) {
                    v4 = v22;
                    goto continue_b15;
                }
                if ((int32_t)v20->f0x6c_32 > -1) {
                    v19 = v22;
                } else {
                    v29 = (((uint64_t)v20 >> 33) ^ (uint64_t)v20) * 0xff51afd7ed558ccd;
                    v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                    v31 = ((uint32_t)(v30 >> 33) ^ (uint32_t)v30) & v22;
                    v32 = *(ptr_u *)(v23 + (v31 << 4));
                    if (v32 != NULL && v32 != v20) {
                        v33 = (void *)(v23 + 16);
                        do {
                            v31 = (uint32_t)(((v31 << 4) + (uint64_t)v33 - v23) >> 4) & v22;
                            v34 = *(ptr_u *)(v23 + (v31 << 4));
                        } while (v34 != NULL && v34 != v20);
                    }
                    v10 = v31 << 4;
                    v20 = *(ptr_u *)(v23 + v10 + 8);
                    v19 = v22;
                }
            }
            local_40 = (uint64_t)v20;
            v35 = *(ptr_u *)(a2 + 56);
            if (v35 == NULL) {
                std__Xbad_function_call(v35, v19, v10);
                __trap("bp");
            }
            VCALL(v35, 2)(v35, &local_40, v10);
            v4 = __clobbered_rdx;
        continue_b15:
            v2 = a1->f0x144_32;
            v5 = v5 + 1;
        }
        v2 = a1->f0x144_32;
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
