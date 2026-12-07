#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a3130.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1453a3130(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v6, v11, v12, v13, v15, v23, v30, v32, v34, v35, v40, v41, v43, v44, v45, v47,
        v49;
    void *v4, *v5, *v7, *v9, *v17, *v39, *v42, *v50;
    uint32_t v8, v10, v14, v16, v20, v21, v24, v25, v26, v27, v31, v33, v46, v48;
    float v18, v19, v22, v28;
    int64_t v29, v37;
    struct s_1453a3130_34 *v36;
    struct s_1453a3130_32 *v38;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    local_2e8 = a3;
    if (__builtin_expect(!!(a2 < 2), 0)) {
        return;
    }
    local_2e0 = (uint64_t)a1;
    local_2f0 = (uint64_t)local_2c8;
    v1 = 0;
    for (;;) {
        v2 = a2 - v1;
        if (__builtin_expect(!!((int64_t)v2 > 9), 0)) {
            local_2d8 = v1;
            v3 = (v2 >> 1) + v1;
            v4 = *(ptr_u *)(a1 + (v3 >> 4 << 3));
            v5 = *(ptr_u *)(a1 + (v1 >> 4 << 3));
            v6 = (uint32_t)v1 & 0xf;
            local_300 = v6;
            v7 = v4 + ((uint64_t)((uint32_t)v3 & 0xf) << 2);
            v8 = *(uint32_u *)v7;
            v9 = v5 + (v6 << 2);
            v10 = *(uint32_u *)v9;
            local_2f8 = (uint64_t)v5;
            *(uint32_u *)v9 = v8;
            v11 = v1 + 1;
            *(uint32_u *)v7 = v10;
            v12 = a2 - 1;
            v13 = *(uint64_u *)(a1 + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 2);
            v14 = *(uint32_u *)v13;
            v15 = *(uint64_u *)(a1 + (v12 >> 4 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2);
            v16 = *(uint32_u *)v15;
            v17 = *(ptr_u *)(local_2e8 + 32);
            v18 = *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v16 >> 4) << 3)) + ((uint64_t)(v16 & 0xf) << 3) + 4);
            v19 = *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v14 >> 4) << 3)) + ((uint64_t)(v14 & 0xf) << 3) + 4);
            if (v19 > v18) {
                *(uint32_u *)v15 = v14;
                *(uint32_u *)v13 = v16;
                v19 = v18;
                v20 = v16;
            } else {
                v20 = v14;
            }
            v21 = *(uint32_u *)(local_2f8 + (local_300 << 2));
            v22 = *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v21 >> 4) << 3)) + ((uint64_t)(v21 & 0xf) << 3) + 4);
            if (__builtin_expect(!!(v19 > v22), 0)) {
                v23 = local_2f8 + (local_300 << 2);
                *(uint32_u *)v13 = v21;
                *(uint32_u *)v23 = v20;
                v24 = *(uint32_u *)v23;
                v22 = *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v24 >> 4) << 3)) + ((uint64_t)(v24 & 0xf) << 3) + 4);
                v25 = v24;
            } else {
                v25 = v21;
            }
            v26 = *(uint32_u *)v15;
            if (v22 > *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v26 >> 4) << 3)) + ((uint64_t)(v26 & 0xf) << 3) + 4)) {
                *(uint32_u *)v15 = v25;
                *(uint32_u *)(local_2f8 + (local_300 << 2)) = v26;
                v27 = v26;
            } else {
                v27 = v25;
            }
            for (;;) {
                v28 = *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v27 >> 4) << 3)) + ((uint64_t)(v27 & 0xf) << 3) + 4);
                v29 = v11;
                for (;;) {
                    v11 = v29 + 1;
                    v30 = *(uint64_u *)(a1 + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 2);
                    v31 = *(uint32_u *)v30;
                    if (__builtin_expect(!!(v28 > *(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v31 >> 4) << 3)) + ((uint64_t)(v31 & 0xf) << 3) + 4)), 1)) {
                        v29 = v11;
                    } else {
                        break;
                    }
                }
                do {
                    v12 = v12 - 1;
                    v32 = *(uint64_u *)(a1 + (v12 >> 4 << 3)) + ((uint64_t)((uint32_t)v12 & 0xf) << 2);
                    v33 = *(uint32_u *)v32;
                } while (*(float_u *)(*(uint64_u *)(v17 + ((uint64_t)(v33 >> 4) << 3)) + ((uint64_t)(v33 & 0xf) << 3) + 4) > v28);
                if (v29 >= (int64_t)v12) break;
                *(uint32_u *)v30 = v33;
                *(uint32_u *)v32 = v31;
                v27 = *(uint32_u *)(local_2f8 + (local_300 << 2));
            }
            v1 = local_2d8;
            *(uint32_u *)(local_2f8 + (local_300 << 2)) = v33;
            *(uint32_u *)v32 = v27;
            if ((int64_t)(v12 - v1) > (int64_t)(a2 - v11)) {
                v34 = v1;
                v1 = v11;
                v11 = v34;
            } else {
                v35 = a2;
                a2 = v12;
                v12 = v35;
            }
            v36 = (struct s_1453a3130_34 *)local_2f0;
            v36->f0x0_64 = v11;
            v36->f0x8_64 = v12;
            local_2f0 = (uint64_t)v36 + 16;
        } else {
            v37 = v1 + 1;
            if (v37 < (int64_t)a2) {
                v38 = (struct s_1453a3130_32 *)local_2e8;
                local_2d0 = a2;
                v39 = (void *)v38->f0x20_64;
                v40 = 0xffffffffffffffff;
                do {
                    v41 = 0;
                    do {
                        v42 = (void *)local_2e0;
                        v43 = v1 + v41;
                        v44 = v37 + v41;
                        v45 = *(uint64_u *)(v42 + (v43 >> 4 << 3)) + ((uint64_t)((uint32_t)v43 & 0xf) << 2);
                        v46 = *(uint32_u *)v45;
                        v47 = *(uint64_u *)(v42 + (v44 >> 4 << 3)) + ((uint64_t)((uint32_t)v44 & 0xf) << 2);
                        v48 = *(uint32_u *)v47;
                        if (!(*(float_u *)(*(uint64_u *)(v39 + ((uint64_t)(v46 >> 4) << 3)) + ((uint64_t)(v46 & 0xf) << 3) + 4) > *(float_u *)(*(uint64_u *)(v39 + ((uint64_t)(v48 >> 4) << 3)) + ((uint64_t)(v48 & 0xf) << 3) + 4))) break;
                        v41 = v41 - 1;
                        *(uint32_u *)v45 = v48;
                        *(uint32_u *)v47 = v46;
                    } while (v40 != v41);
                    v37 = v37 + 1;
                    v1 = v1 + 1;
                    v40 = v40 - 1;
                } while ((uint64_t)v37 != local_2d0);
            }
            v49 = local_2f0;
            if (v49 <= (uint64_t)local_2c8) break;
            v50 = (void *)(v49 - 16);
            v1 = *(uint64_u *)v50;
            a2 = *(uint64_u *)(v49 - 8);
            a1 = (void *)local_2e0;
            local_2f0 = (uint64_t)v50;
        }
    }
    return;
}
