#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c4830.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d87b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c500.h"

int32_t sub_1453c4830(struct s_1453c4830_0 *a1, uint32_t a2, int32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v15, v21, v23, v29, v38;
    struct s_1453c4830_32 *v2;
    struct s_1453c4830_33 *v3;
    void *v5, *v6, *v7, *v8, *v13, *v14, *v25, *v27, *v31, *v33, *v34, *v36;
    uint64_t v9, v10, v11, v20, v22, v24, v26, v28, v30, v32;
    int32_t v12, v16, v17, v18, v19, v35, v37;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x40c_32;
    if (__builtin_expect(!!(v1 >= a1->f0x408_32), 0)) {
        return 0;
    }
    v2 = (struct s_1453c4830_32 *)sub_14078c500(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    if (a3 < 0) {
        return 0;
    }
    v3 = (struct s_1453c4830_33 *)v2->f0x0_64;
    v4 = v3->f0x44_32;
    if (__builtin_expect(!!((int32_t)v4 <= a3), 0)) {
        return 0;
    }
    v5 = (void *)v3->f0x48_64;
    v6 = (void *)a1 + 1040;
    v7 = v5 + (uint64_t)(uint32_t)a3 * 40;
    if (v1 != 0) {
        v8 = v6;
        v9 = (uint64_t)v1 << 3;
        do {
            if (__builtin_expect(!!(*(uint64_u *)v8 == (uint64_t)v7), 1)) {
                v10 = ((uint64_t)v8 - (uint64_t)v6) >> 3;
                v11 = 0;
                goto L_b32;
            }
            v8 = v8 + 8;
            v9 = v9 - 8;
        } while (v9 != 0);
    }
    v12 = v2->f0xc_32;
    v13 = (void *)a1 + ((uint64_t)v1 << 3);
    v14 = v13 + 1040;
    local_50 = (uint64_t)v13;
    if (v12 < 0) {
        v15 = v1;
        v10 = v1;
    } else {
        v16 = v2->f0x10_32;
        if (v16 < 1) {
            v10 = v12;
        } else {
            v17 = v16 + v12;
            v18 = v12 + 1;
            local_64 = v17;
            v19 = v17 > v18 ? v17 : v18;
            local_68 = v19;
            v20 = -v4;
            local_48 = v20;
            v21 = 0;
            v10 = v12;
            for (;;) {
                v22 = v21;
                if (v21 < v4) {
                    v23 = *(uint32_u *)*(uint64_u *)(v6 + (v10 << 3));
                    v24 = v20 + v22;
                    local_58 = v24;
                    v25 = v5 + v22 * 40;
                    v26 = 0;
                    while (v23 != *(uint32_u *)v25) {
                        v25 = v25 + 40;
                        v26 = v26 + 1;
                        local_60 = (uint64_t)v25;
                        if ((uint32_t)v24 + (uint32_t)v26 == 0) goto L_b17;
                    }
                    v22 = v22 + v26;
                }
            L_b17:
                if ((int32_t)v22 >= a3) break;
                v10 = v10 + 1;
                if (v17 <= (int32_t)v10) {
                    v10 = (uint32_t)v19;
                    break;
                }
                v21 = v22;
            }
        }
        if (v1 != (uint32_t)v10) {
            v27 = v6 + ((uint64_t)(uint32_t)v10 << 3);
            *(uint64_u *)v14 = *(uint64_u *)((void *)a1 + ((uint64_t)(v1 - 1) << 3) + 1040);
            v28 = (uint64_t)v13 - (uint64_t)v27 + 1032;
            memmove(v14 - v28, v27, v28);
            v15 = a1->f0x40c_32;
            v14 = v27;
        } else {
            v15 = v1;
            v10 = v1;
        }
    }
    a1->f0x40c_32 = v15 + 1;
    *(ptr_u *)v14 = v7;
    v2->f0x10_32 = v2->f0x10_32 + 1;
    v2->f0x18_32 = 0;
    if (v2->f0xc_32 == -1) {
        v2->f0xc_32 = v10;
    }
    v29 = a1->f0x4_32;
    v11 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    if (v29 != 0) {
        v30 = (uint64_t)v29 << 5;
        v31 = (void *)a1 + 8;
        v32 = 0;
        do {
            if ((uint64_t)v31 + v32 == (uint64_t)v2) goto continue_1453c49d3;
            v33 = (void *)a1 + v32;
            v34 = v33 + 20;
            v35 = *(uint32_u *)v34;
            if (__builtin_expect(!!(v35 >= (int32_t)v10), 0)) {
                *(uint32_u *)v34 = v35 + 1;
            }
            v36 = v33 + 28;
            v37 = *(uint32_u *)v36;
            if (v37 >= (int32_t)v10) {
                *(uint32_u *)v36 = v37 + 1;
            }
        continue_1453c49d3:
            v32 = v32 + 32;
        } while (v30 != v32);
    }
L_b32:
    if (a4 == 0) {
        return v11;
    }
    v38 = v2->f0x14_32;
    v2->f0x14_32 = v10;
    v2->f0x18_32 = 0;
    return (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (v38 != (uint32_t)v10));
}
