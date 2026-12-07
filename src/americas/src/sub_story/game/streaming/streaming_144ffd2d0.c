#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffd2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7120.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

void sub_144ffd2d0(struct s_144ffd2d0_0 *a1, struct s_144ffd2d0_1 *a2, uint64_t a3)
{
    uint16_t v1, v7, v9, v10, v34, v39;
    struct s_144ffd2d0_32 *v2;
    uint8_t v3, v23, v24, v28, v29;
    uint32_t v4, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v26, v27, v31, v32, v36,
        v38, v40;
    struct s_144ffd2d0_33 *v8;
    struct s_144ffd2d0_34 *v20, *v21;
    bool v30, v37;
    uint64_t v33, v35, v41, v42;
    uint16_t local_78;
    uint32_t local_6c;
    uint8_t local_68[6];
    uint8_t local_62[10];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_144ffd2d0_32 *)a1->f0x8_64;
    v3 = v2->f0x12295_8;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_62 = 0xffffffff;
    *(uint16_u *)&local_62[4] = 0xffff;
    v4 = v3 == 0 ? (uint32_t)64 : 256;
    if (v2->f0x1220c_8 != 1) {
        return;
    }
    v5 = v2->f0x12190_32;
    v6 = v2->f0x12194_32;
    v7 = v4 | (uint32_t)a3;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v9 = v8->f0x80_16;
    if (v9 != 1) {
        *(ptr_u *)&local_56[14] = v2;
        *(ptr_u *)&local_56[6] = a2;
        sub_144dbe210(local_62, local_56, a2);
        v10 = *(uint16_u *)&local_56[2];
        if (v10 < 32) {
            return;
        }
        v11 = *(uint16_u *)local_56;
        v12 = *(uint16_u *)&local_56[4];
        v13 = v11 & 0xf;
        v14 = (uint32_t)v10 & 0xf;
        *(uint32_u *)&local_62[6] = v12;
        v15 = v12 >> 12;
        v16 = v14 + v13;
        v17 = v11 >> 5;
        v18 = ((uint32_t)v10 >> 5) + v17;
        v19 = v15 - v14;
        v20 = (void *)v8 + ((uint64_t)(v5 * v9) << 3) + ((uint64_t)(v15 * v17 + v13) << 3) + 132;
        v21 = v20;
        v22 = v13;
        v23 = 0;
        v24 = 0;
        v25 = v17;
        do {
            v26 = v21->f0x4_32;
            v27 = v22 + 1;
            v28 = v23 | (v26 == v6);
            v29 = v24 | (v26 != v6);
            v30 = v27 == v16;
            v31 = v25 + v30;
            v21 = (void *)v21 + ((uint64_t)(v30 ? v19 : 0) << 3) + 8;
            v22 = v30 ? v13 : v27;
            v23 = v28;
            v24 = v29;
            v25 = v31;
        } while (v25 != v18);
        a2 = *(ptr_u *)&local_56[6];
        v2 = *(ptr_u *)&local_56[14];
        if ((v29 & 1) != 0) {
            if ((v28 & 1) == 0) {
                return;
            }
            *(uint32_u *)&local_62[6] = *(uint32_u *)&local_62[6] & 0xf000;
            local_6c = v13;
            v32 = v17;
            do {
                if (v20->f0x4_32 == v6) {
                    v33 = *(uint64_u *)&local_56[6];
                    v34 = *(uint32_u *)&local_62[6];
                    *(uint16_u *)local_68 = (v32 << 5) | (local_6c & 0xf);
                    v35 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_68[2] = 33;
                    *(uint16_u *)&local_68[4] = v34;
                    sub_14506d4f0(v35, 1, v33, local_68, v7);
                }
                v36 = local_6c + 1;
                v37 = v36 == v16;
                local_6c = v37 ? v13 : v36;
                v38 = v32 + v37;
                v20 = (void *)v20 + ((uint64_t)(v37 ? v19 : 0) << 3) + 8;
                v32 = v38;
            } while (v32 != v18);
            return;
        }
        v39 = *(uint16_u *)&local_62[4];
        v40 = *(uint32_u *)local_62;
        local_78 = v7;
        *(uint32_u *)local_68 = v40;
        *(uint16_u *)&local_68[4] = v39;
        v41 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        v42 = (uint64_t)local_68;
    } else {
        if (*(uint32_u *)((void *)v8 + ((uint64_t)v5 << 3) + 136) != v6) {
            return;
        }
        local_78 = v7;
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v41 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v42 = (uint64_t)local_56;
    }
    sub_14506d4f0(v2, v41, a2, v42, local_78);
    return;
}
