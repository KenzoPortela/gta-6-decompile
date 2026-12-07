#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145487ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

uint64_t sub_145487ae0(struct s_145487ae0_0 *a1, struct s_145487ae0_1 *a2)
{
    struct s_145487ae0_32 *v1;
    uint32_t v2, v6, v7, v12, v14, v15, v16, v17, v18, v19, v20, v23, v25, v26, v27, v31, v32, v35, v37;
    struct s_145487ae0_33 *v3;
    uint16_t v4, v5, v9, v11, v13, v38;
    struct s_145487ae0_34 *v8;
    uint64_t v10, v33, v34, v39;
    struct s_145487ae0_35 *v21, *v22;
    uint8_t v24, v28, v29;
    bool v30, v36;
    uint32_t local_70;
    uint32_t local_6c;
    uint16_t local_68;
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[24];

    v1 = (struct s_145487ae0_32 *)a1->f0x8_64;
    local_68 = a2->f0x16_16;
    v2 = a2->f0x12_32;
    local_6c = v2;
    v3 = (struct s_145487ae0_33 *)a2->f0x8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x12_16;
    if ((uint16_t)(v4 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return v4;
    }
    v1->f0x121a4_8 = 1;
    v5 = local_68;
    *(uint32_u *)local_58 = local_6c;
    *(uint16_u *)&local_58[4] = v5;
    if (v1->f0x1220c_8 != 1) {
        return v4;
    }
    v6 = v1->f0x12190_32;
    v7 = v1->f0x12194_32;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v4 << 3) - 8);
    v9 = v8->f0x80_16;
    if (v9 != 1) {
        *(ptr_u *)&local_58[16] = v1;
        *(ptr_u *)&local_58[8] = v3;
        v10 = sub_144dbe210(local_58, local_5e, v3);
        v11 = *(uint16_u *)&local_5e[2];
        if (v11 < 32) {
            return v10;
        }
        v12 = *(uint16_u *)local_5e;
        v13 = *(uint16_u *)&local_5e[4];
        v14 = (uint32_t)v11 & 0xf;
        v15 = v12 & 0xf;
        v16 = v14 + v15;
        v17 = v12 >> 5;
        v18 = (uint32_t)v13 >> 12;
        v19 = ((uint32_t)v11 >> 5) + v17;
        v20 = v18 - v14;
        v21 = (void *)v8 + ((uint64_t)(v6 * v9) << 3) + ((uint64_t)(v18 * v17 + v15) << 3) + 132;
        v22 = v21;
        v23 = v15;
        v10 = 0;
        v24 = 0;
        v25 = v17;
        do {
            v26 = v22->f0x4_32;
            v27 = v23 + 1;
            v28 = (uint8_t)v10 | (v26 == v7);
            v10 = (v10 & 0xffffffffffffff00) | v28;
            v29 = v24 | (v26 != v7);
            v30 = v27 == v16;
            v31 = v25 + v30;
            v22 = (void *)v22 + ((uint64_t)(v30 ? v20 : 0) << 3) + 8;
            v23 = v30 ? v15 : v27;
            v24 = v29;
            v25 = v31;
        } while (v25 != v19);
        v3 = *(ptr_u *)&local_58[8];
        v1 = *(ptr_u *)&local_58[16];
        if ((v29 & 1) != 0) {
            if ((v28 & 1) == 0) {
                return v10;
            }
            local_70 = v15;
            v32 = v17;
            do {
                if (v21->f0x4_32 == v7) {
                    v33 = *(uint64_u *)&local_58[8];
                    *(uint16_u *)local_64 = (v32 << 5) | (local_70 & 0xf);
                    v34 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v13 & 0xf000;
                    sub_14506d4f0(v34, 1, v33, local_64, 69);
                }
                v35 = local_70 + 1;
                v36 = v35 == v16;
                local_70 = v36 ? v15 : v35;
                v37 = v32 + v36;
                v21 = (void *)v21 + ((uint64_t)(v36 ? v20 : 0) << 3) + 8;
                v32 = v37;
            } while (v32 != v19);
            return v36;
        }
        v38 = local_68;
        *(uint32_u *)local_64 = local_6c;
        *(uint16_u *)&local_64[4] = v38;
        v39 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v8 + ((uint64_t)v6 << 3) + 136) != v7) {
            return v4;
        }
        *(uint32_u *)local_5e = 0xffffffff;
        *(uint16_u *)&local_5e[4] = 0xffff;
        v39 = (uint64_t)local_5e;
    }
    v10 = sub_14506d4f0(v1, 1, v3, v39, 69);
    return v10;
}
