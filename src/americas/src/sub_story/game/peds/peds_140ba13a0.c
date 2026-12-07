#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba13a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"

void sub_140ba13a0(struct s_140ba13a0_0 *a1, struct s_140ba13a0_1 *a2)
{
    struct s_140ba13a0_32 *v1;
    struct s_140ba13a0_33 *v2;
    uint16_t v3, v7, v8, v10, v36;
    uint32_t v4, v5, v9, v11, v12, v13, v14, v15, v16, v17, v20, v23, v24, v25, v29, v30, v33, v35;
    struct s_140ba13a0_34 *v6;
    struct s_140ba13a0_35 *v18, *v19;
    uint8_t v21, v22, v26, v27;
    bool v28, v34;
    uint64_t v31, v32, v37;
    uint32_t local_68;
    uint8_t local_64[6];
    uint8_t local_5c[6];
    uint8_t local_56[22];

    v1 = (struct s_140ba13a0_32 *)a2->f0x8_64;
    v2 = (struct s_140ba13a0_33 *)a1->f0x8_64;
    if ((v1->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)((uint32_t)v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_5c[4] = a2->f0x16_16;
            *(uint32_u *)local_5c = a2->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_145464120(v2, 0, v1, local_5c, 68);
        }
    } else {
        v3 = v1->f0x12_16;
        if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        if (v2->f0x1220c_8 != 1) {
            return;
        }
        v4 = v2->f0x12190_32;
        v5 = v2->f0x12194_32;
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
        v7 = v6->f0x80_16;
        if (v7 != 1) {
            *(ptr_u *)&local_56[14] = v2;
            *(ptr_u *)&local_56[6] = v1;
            sub_144dbe210(local_56, local_5c, v1);
            v8 = *(uint16_u *)&local_5c[2];
            if (v8 < 32) {
                return;
            }
            v9 = *(uint16_u *)local_5c;
            v10 = *(uint16_u *)&local_5c[4];
            v11 = (uint32_t)v8 & 0xf;
            v12 = v9 & 0xf;
            v13 = v11 + v12;
            v14 = v9 >> 5;
            v15 = (uint32_t)v10 >> 12;
            v16 = ((uint32_t)v8 >> 5) + v14;
            v17 = v15 - v11;
            v18 = (void *)v6 + ((uint64_t)(v4 * v7) << 3) + ((uint64_t)(v15 * v14 + v12) << 3) + 132;
            v19 = v18;
            v20 = v12;
            v21 = 0;
            v22 = 0;
            v23 = v14;
            do {
                v24 = v19->f0x4_32;
                v25 = v20 + 1;
                v26 = v21 | (v24 == v5);
                v27 = v22 | (v24 != v5);
                v28 = v25 == v13;
                v29 = v23 + v28;
                v19 = (void *)v19 + ((uint64_t)(v28 ? v17 : 0) << 3) + 8;
                v20 = v28 ? v12 : v25;
                v21 = v26;
                v22 = v27;
                v23 = v29;
            } while (v23 != v16);
            v1 = *(ptr_u *)&local_56[6];
            v2 = *(ptr_u *)&local_56[14];
            if ((v27 & 1) != 0) {
                if ((v26 & 1) == 0) {
                    return;
                }
                local_68 = v12;
                v30 = v14;
                do {
                    if (v18->f0x4_32 == v5) {
                        v31 = *(uint64_u *)&local_56[6];
                        *(uint16_u *)local_64 = (v30 << 5) | (local_68 & 0xf);
                        v32 = *(uint64_u *)&local_56[14];
                        *(uint16_u *)&local_64[2] = 33;
                        *(uint16_u *)&local_64[4] = v10 & 0xf000;
                        sub_14506d4f0(v32, 0, v31, local_64, 68);
                    }
                    v33 = local_68 + 1;
                    v34 = v33 == v13;
                    local_68 = v34 ? v12 : v33;
                    v35 = v30 + v34;
                    v18 = (void *)v18 + ((uint64_t)(v34 ? v17 : 0) << 3) + 8;
                    v30 = v35;
                } while (v30 != v16);
                return;
            }
            v36 = *(uint16_u *)&local_56[4];
            *(uint32_u *)local_64 = *(uint32_u *)local_56;
            *(uint16_u *)&local_64[4] = v36;
            v37 = (uint64_t)local_64;
        } else {
            if (*(uint32_u *)((void *)v6 + ((uint64_t)v4 << 3) + 136) != v5) {
                return;
            }
            *(uint32_u *)local_5c = 0xffffffff;
            *(uint16_u *)&local_5c[4] = 0xffff;
            v37 = (uint64_t)local_5c;
        }
        sub_14506d4f0(v2, 0, v1, v37, 68);
    }
    return;
}
