#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145464120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

void sub_145464120(struct s_145464120_0 *a1, uint64_t a2, struct s_145464120_2 *a3, struct s_144dbe210_0 *a4, uint16_t a5)
{
    uint16_t v1, v5, v6, v32;
    uint32_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v26, v28, v29, v34,
        v36;
    struct s_145464120_32 *v4;
    struct s_145464120_33 *v16;
    uint8_t v18, v19, v23, v24, v30;
    bool v25, v35;
    struct s_145464120_34 *v27;
    uint64_t v31, v33, v37;
    uint8_t local_85;
    uint32_t local_84;
    uint8_t local_7e[14];
    uint8_t local_6e[30];
    uint8_t local_4c[6];
    uint8_t local_46[6];

    if (a1->f0x1220c_8 != 1) {
        return;
    }
    v1 = a5;
    v2 = a1->f0x12190_32;
    v3 = a1->f0x12194_32;
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)a3->f0x12_16 << 3) - 8);
    v5 = v4->f0x80_16;
    if (v5 != 1) {
        *(ptr_u *)&local_6e[14] = a1;
        local_85 = a2;
        *(ptr_u *)&local_6e[22] = a4;
        *(ptr_u *)&local_6e[6] = a3;
        sub_144dbe210(a4, local_6e, a3);
        v6 = *(uint16_u *)&local_6e[2];
        if (v6 < 32) {
            return;
        }
        v7 = *(uint16_u *)local_6e;
        v8 = *(uint16_u *)&local_6e[4];
        a2 = ((uint64_t)local_6e & 0xffffffffffffff00) | local_85;
        v9 = (uint32_t)v6 & 0xf;
        v10 = v7 & 0xf;
        local_84 = v8;
        v11 = v8 >> 12;
        v12 = v9 + v10;
        v13 = v7 >> 5;
        v14 = ((uint32_t)v6 >> 5) + v13;
        v15 = v11 - v9;
        v16 = (void *)v4 + ((uint64_t)(v2 * v5) << 3) + ((uint64_t)(v11 * v13 + v10) << 3) + 132;
        *(ptr_u *)&local_7e[6] = v16;
        v17 = v10;
        v18 = 0;
        v19 = 0;
        v20 = v13;
        do {
            v21 = v16->f0x4_32;
            v22 = v17 + 1;
            v23 = v18 | (v21 == v3);
            v24 = v19 | (v21 != v3);
            v25 = v22 == v12;
            v26 = v20 + v25;
            v16 = (void *)v16 + ((uint64_t)(v25 ? v15 : 0) << 3) + 8;
            v17 = v25 ? v10 : v22;
            v18 = v23;
            v19 = v24;
            v20 = v26;
        } while (v20 != v14);
        a3 = *(ptr_u *)&local_6e[6];
        v27 = *(ptr_u *)&local_6e[22];
        a1 = *(ptr_u *)&local_6e[14];
        if ((v24 & 1) != 0) {
            if ((v23 & 1) == 0) {
                return;
            }
            local_84 = local_84 & 0xf000;
            v28 = v10;
            v29 = v13;
            do {
                if (*(uint32_u *)(*(uint64_u *)&local_7e[6] + 4) == v3) {
                    v30 = local_85;
                    v31 = *(uint64_u *)&local_6e[6];
                    v32 = local_84;
                    *(uint16_u *)local_7e = (v29 << 5) | (v28 & 0xf);
                    v33 = *(uint64_u *)&local_6e[14];
                    *(uint16_u *)&local_7e[2] = 33;
                    *(uint16_u *)&local_7e[4] = v32;
                    sub_14506d4f0(v33, v30, v31, local_7e, v1);
                }
                v34 = v28 + 1;
                v35 = v34 == v12;
                v36 = v29 + v35;
                *(uint64_u *)&local_7e[6] = *(uint64_u *)&local_7e[6] + ((uint64_t)(v35 ? v15 : 0) << 3) + 8;
                v28 = v35 ? v10 : v34;
                v29 = v36;
            } while (v29 != v14);
            return;
        }
        *(uint16_u *)&local_4c[4] = v27->f0x4_16;
        *(uint32_u *)local_4c = v27->f0x0_32;
        v37 = (uint64_t)local_4c;
    } else {
        if (*(uint32_u *)((void *)v4 + ((uint64_t)v2 << 3) + 136) != v3) {
            return;
        }
        *(uint32_u *)local_46 = 0xffffffff;
        *(uint16_u *)&local_46[4] = 0xffff;
        v37 = (uint64_t)local_46;
    }
    sub_14506d4f0(a1, a2, a3, v37, v1);
    return;
}
