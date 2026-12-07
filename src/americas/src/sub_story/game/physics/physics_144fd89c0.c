#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fd89c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

void sub_144fd89c0(struct s_144fd89c0_0 *a1, struct s_144fd89c0_1 *a2, uint64_t a3)
{
    struct s_144fd89c0_32 *v1;
    uint16_t v2, v8, v10, v11, v35, v40;
    struct s_144fd89c0_33 *v3;
    uint8_t v4, v24, v25, v29, v30;
    uint32_t v5, v6, v7, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v26, v27, v28, v32, v33, v37,
        v39;
    struct s_144fd89c0_34 *v9;
    struct s_144fd89c0_35 *v21, *v22;
    bool v31, v38;
    uint64_t v34, v36, v41;
    uint32_t local_70;
    uint8_t local_6c[6];
    uint8_t local_64[12];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144fd89c0_32 *)a2->f0x8_64;
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = (struct s_144fd89c0_33 *)a1->f0x8_64;
    v4 = v3->f0x12295_8;
    *(uint16_u *)&local_6c[4] = a2->f0x16_16;
    v5 = v4 == 0 ? (uint32_t)64 : 256;
    *(uint32_u *)local_6c = a2->f0x12_32;
    v3->f0x121a4_8 = 1;
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v6 = v3->f0x12190_32;
    v7 = v3->f0x12194_32;
    v8 = v5 | (uint32_t)a3;
    v9 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v10 = v9->f0x80_16;
    if (v10 != 1) {
        *(ptr_u *)&local_56[14] = v3;
        *(ptr_u *)&local_56[6] = v1;
        sub_144dbe210(local_6c, local_56, v1);
        v11 = *(uint16_u *)&local_56[2];
        if (v11 < 32) {
            return;
        }
        v12 = *(uint16_u *)local_56;
        v13 = *(uint16_u *)&local_56[4];
        v14 = v12 & 0xf;
        v15 = (uint32_t)v11 & 0xf;
        *(uint32_u *)&local_64[8] = v13;
        v16 = v13 >> 12;
        v17 = v15 + v14;
        v18 = v12 >> 5;
        v19 = ((uint32_t)v11 >> 5) + v18;
        v20 = v16 - v15;
        v21 = (void *)v9 + ((uint64_t)(v6 * v10) << 3) + ((uint64_t)(v16 * v18 + v14) << 3) + 132;
        v22 = v21;
        v23 = v14;
        v24 = 0;
        v25 = 0;
        v26 = v18;
        do {
            v27 = v22->f0x4_32;
            v28 = v23 + 1;
            v29 = v24 | (v27 == v7);
            v30 = v25 | (v27 != v7);
            v31 = v28 == v17;
            v32 = v26 + v31;
            v22 = (void *)v22 + ((uint64_t)(v31 ? v20 : 0) << 3) + 8;
            v23 = v31 ? v14 : v28;
            v24 = v29;
            v25 = v30;
            v26 = v32;
        } while (v26 != v19);
        v1 = *(ptr_u *)&local_56[6];
        v3 = *(ptr_u *)&local_56[14];
        if ((v30 & 1) != 0) {
            if ((v29 & 1) == 0) {
                return;
            }
            *(uint32_u *)&local_64[8] = *(uint32_u *)&local_64[8] & 0xf000;
            local_70 = v14;
            v33 = v18;
            do {
                if (v21->f0x4_32 == v7) {
                    v34 = *(uint64_u *)&local_56[6];
                    v35 = *(uint32_u *)&local_64[8];
                    *(uint16_u *)local_64 = (v33 << 5) | (local_70 & 0xf);
                    v36 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v35;
                    sub_14506d4f0(v36, 0, v34, local_64, v8);
                }
                v37 = local_70 + 1;
                v38 = v37 == v17;
                local_70 = v38 ? v14 : v37;
                v39 = v33 + v38;
                v21 = (void *)v21 + ((uint64_t)(v38 ? v20 : 0) << 3) + 8;
                v33 = v39;
            } while (v33 != v19);
            return;
        }
        v40 = *(uint16_u *)&local_6c[4];
        *(uint32_u *)local_64 = *(uint32_u *)local_6c;
        *(uint16_u *)&local_64[4] = v40;
        v41 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v9 + ((uint64_t)v6 << 3) + 136) != v7) {
            return;
        }
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v41 = (uint64_t)local_56;
    }
    sub_14506d4f0(v3, 0, v1, v41, v8);
    return;
}
