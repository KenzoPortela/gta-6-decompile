#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"

uint64_t sub_1455be840(struct s_1455be840_0 *a1, struct s_1455be840_1 *a2, void *a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v11, v12, v25, v26, v35, v36;
    int32_t v2, v3, v4;
    uint8_t v5;
    uint64_t v6, v14, v15, v19, v28, v32;
    void *v7, *v9, *v10, *v16, *v17, *v18, *v20, *v24, *v29, *v30, *v31, *v33, *v34;
    uint128_t v8, v13, v21, v22, v23, v27;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    v4 = v3 != -1 ? v3 : 65;
    if (v2 > a4) {
        v5 = a1->f0x965_8;
        if (v5 != 0 && v5 > a4) {
            v6 = (uint32_t)a4;
            v7 = (void *)a1 + (v6 << 4);
            v8 = *(uint128_t *)v7;
            *(uint128_t *)a2 = v8;
            a2->f0x10_32 = a4;
            v9 = (void *)a1 + (v6 << 3);
            a2->f0x14_64 = *(uint64_u *)(v9 + 1040);
            v10 = (void *)a1 + (v6 << 2);
            v11 = *(uint32_u *)(v10 + 2080);
            v12 = *(uint32_u *)(v10 + 1820);
            a2->f0x1c_32 = *(uint32_u *)(v10 + 1560);
            a2->f0x20_32 = v12;
            a2->f0x24_32 = v11;
            if (__builtin_expect(!!(a4 + 1 >= v2 || v4 < 2), 0)) {
                v13 = 0;
                v14 = 1;
            } else if (a3 != NULL) {
                v15 = v6 + 2;
                v17 = v9 + 1048;
                v16 = v10 + 1564;
                v18 = v7 + 16;
                v19 = 0;
                v20 = (void *)a2 + 84;
                v13 = 0;
                for (;;) {
                    v21 = *(uint128_t *)v18;
                    v22 = v_fsub32x4(v21, v8);
                    *(uint128_t *)(v20 - 36) = v21;
                    *(uint32_u *)(v20 - 20) = v6 + v19 + 1;
                    *(uint64_u *)(v20 - 16) = *(uint64_u *)(v17 + (v19 << 3));
                    v14 = v19 + 2;
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v16 + (v19 << 2);
                    v25 = *(uint32_u *)(v24 + 520);
                    v26 = *(uint32_u *)(v24 + 260);
                    v27 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    *(uint32_u *)(v20 - 8) = *(uint32_u *)v24;
                    *(uint32_u *)(v20 - 4) = v26;
                    *(uint32_u *)v20 = v25;
                    v13 = v_fadd32x4(rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)))), v13);
                    if ((v_fcmp_uge32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)a3 = v13;
                        return v14;
                    }
                    if (v15 + v19 >= (uint32_t)v2) break;
                    if (v14 >= (uint32_t)v4) break;
                    v8 = v21;
                    v18 = v18 + 16;
                    v19 = v19 + 1;
                    v20 = v20 + 48;
                }
            } else {
                v28 = v6 + 2;
                v29 = v10 + 1564;
                v30 = v9 + 1048;
                v31 = v7 + 16;
                v32 = 0;
                v33 = (void *)a2 + 84;
                for (;;) {
                    *(uint128_t *)(v33 - 36) = *(uint128_t *)v31;
                    *(uint32_u *)(v33 - 20) = v6 + v32 + 1;
                    *(uint64_u *)(v33 - 16) = *(uint64_u *)(v30 + (v32 << 3));
                    v14 = v32 + 2;
                    v34 = v29 + (v32 << 2);
                    v35 = *(uint32_u *)(v34 + 520);
                    v36 = *(uint32_u *)(v34 + 260);
                    *(uint32_u *)(v33 - 8) = *(uint32_u *)v34;
                    *(uint32_u *)(v33 - 4) = v36;
                    *(uint32_u *)v33 = v35;
                    if (v28 + v32 >= (uint32_t)v2) {
                        v13 = 0;
                        break;
                    }
                    if (v14 >= (uint32_t)v4) {
                        v13 = 0;
                        break;
                    }
                    v31 = v31 + 16;
                    v32 = v32 + 1;
                    v33 = v33 + 48;
                }
            }
            if (a3 != NULL) {
                *(uint32_u *)a3 = v13;
            }
            return v14;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
    *(uint32_u *)a3 = 0;
    return 0;
}
