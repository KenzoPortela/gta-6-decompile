#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145161e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

void sub_145161e80(struct s_145161e80_0 *a1, struct s_145161e80_1 *a2, uint64_t a3)
{
    struct s_145161e80_32 *v1;
    uint16_t v2, v6, v9, v11, v12, v36, v41;
    struct s_145161e80_33 *v3;
    uint8_t v4, v25, v26, v30, v31;
    uint32_t v5, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24, v27, v28, v29, v33, v34, v38,
        v40;
    struct s_145161e80_34 *v10;
    struct s_145161e80_35 *v22, *v23;
    bool v32, v39;
    uint64_t v35, v37, v42;
    uint32_t local_70;
    uint8_t local_6c[6];
    uint8_t local_64[12];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_145161e80_32 *)a2->f0x8_64;
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = (struct s_145161e80_33 *)a1->f0x8_64;
    v4 = v3->f0x12295_8;
    *(uint16_u *)&local_6c[4] = a2->f0x16_16;
    v5 = a2->f0x12_32;
    *(uint32_u *)local_6c = v5;
    v3->f0x121a4_8 = 1;
    if (v4 != 0) {
        v6 = 256;
    } else {
        v6 = 64;
    }
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v7 = v3->f0x12190_32;
    v8 = v3->f0x12194_32;
    v9 = v6 | (uint32_t)a3;
    v10 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v11 = v10->f0x80_16;
    if (v11 != 1) {
        *(ptr_u *)&local_56[14] = v3;
        *(ptr_u *)&local_56[6] = v1;
        sub_144dbe210(local_6c, local_56, v1);
        v12 = *(uint16_u *)&local_56[2];
        if (v12 < 32) {
            return;
        }
        v13 = *(uint16_u *)local_56;
        v14 = *(uint16_u *)&local_56[4];
        v15 = v13 & 0xf;
        v16 = (uint32_t)v12 & 0xf;
        *(uint32_u *)&local_64[8] = v14;
        v17 = v14 >> 12;
        v18 = v16 + v15;
        v19 = v13 >> 5;
        v20 = ((uint32_t)v12 >> 5) + v19;
        v21 = v17 - v16;
        v22 = (void *)v10 + ((uint64_t)(v7 * v11) << 3) + ((uint64_t)(v17 * v19 + v15) << 3) + 132;
        v23 = v22;
        v24 = v15;
        v25 = 0;
        v26 = 0;
        v27 = v19;
        do {
            v28 = v23->f0x4_32;
            v29 = v24 + 1;
            v30 = v25 | (v28 == v8);
            v31 = v26 | (v28 != v8);
            v32 = v29 == v18;
            v33 = v27 + v32;
            v23 = (void *)v23 + ((uint64_t)(v32 ? v21 : 0) << 3) + 8;
            v24 = v32 ? v15 : v29;
            v25 = v30;
            v26 = v31;
            v27 = v33;
        } while (v27 != v20);
        v1 = *(ptr_u *)&local_56[6];
        v3 = *(ptr_u *)&local_56[14];
        if ((v31 & 1) != 0) {
            if ((v30 & 1) == 0) {
                return;
            }
            *(uint32_u *)&local_64[8] = *(uint32_u *)&local_64[8] & 0xf000;
            local_70 = v15;
            v34 = v19;
            do {
                if (v22->f0x4_32 == v8) {
                    v35 = *(uint64_u *)&local_56[6];
                    v36 = *(uint32_u *)&local_64[8];
                    *(uint16_u *)local_64 = (v34 << 5) | (local_70 & 0xf);
                    v37 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v36;
                    sub_14506d4f0(v37, 1, v35, local_64, v9);
                }
                v38 = local_70 + 1;
                v39 = v38 == v18;
                local_70 = v39 ? v15 : v38;
                v40 = v34 + v39;
                v22 = (void *)v22 + ((uint64_t)(v39 ? v21 : 0) << 3) + 8;
                v34 = v40;
            } while (v34 != v20);
            return;
        }
        v41 = *(uint16_u *)&local_6c[4];
        *(uint32_u *)local_64 = *(uint32_u *)local_6c;
        *(uint16_u *)&local_64[4] = v41;
        v42 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v10 + ((uint64_t)v7 << 3) + 136) != v8) {
            return;
        }
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v42 = (uint64_t)local_56;
    }
    sub_14506d4f0(v3, 1, v1, v42, v9);
    return;
}
