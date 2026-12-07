#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555ec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_141f79670.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d4f0.h"

void sub_14555ec50(struct s_14555ec50_0 *a1, struct s_14555ec50_1 *a2)
{
    uint16_t v1, v6, v7, v9, v35;
    struct s_14555ec50_32 *v2;
    uint32_t v3, v4, v8, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v24, v28, v29, v32, v34;
    struct s_14555ec50_33 *v5;
    struct s_14555ec50_34 *v17, *v18;
    uint8_t v20, v21, v25, v26;
    bool v27, v33;
    uint64_t v30, v31, v36;
    uint32_t local_68;
    uint8_t local_64[6];
    uint8_t local_5c[6];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_14555ec50_32 *)a1->f0x8_64;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_5c = 0xffffffff;
    *(uint16_u *)&local_5c[4] = 0xffff;
    if (v2->f0x1220c_8 != 1) {
        return;
    }
    v3 = v2->f0x12190_32;
    v4 = v2->f0x12194_32;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v6 = v5->f0x80_16;
    if (v6 != 1) {
        *(ptr_u *)&local_56[14] = v2;
        *(ptr_u *)&local_56[6] = a2;
        sub_144dbe210(local_5c, local_56, a2);
        v7 = *(uint16_u *)&local_56[2];
        if (v7 < 32) {
            return;
        }
        v8 = *(uint16_u *)local_56;
        v9 = *(uint16_u *)&local_56[4];
        v10 = (uint32_t)v7 & 0xf;
        v11 = v8 & 0xf;
        v12 = v10 + v11;
        v13 = v8 >> 5;
        v14 = (uint32_t)v9 >> 12;
        v15 = ((uint32_t)v7 >> 5) + v13;
        v16 = v14 - v10;
        v17 = (void *)v5 + ((uint64_t)(v3 * v6) << 3) + ((uint64_t)(v14 * v13 + v11) << 3) + 132;
        v18 = v17;
        v19 = v11;
        v20 = 0;
        v21 = 0;
        v22 = v13;
        do {
            v23 = v18->f0x4_32;
            v24 = v19 + 1;
            v25 = v20 | (v23 == v4);
            v26 = v21 | (v23 != v4);
            v27 = v24 == v12;
            v28 = v22 + v27;
            v18 = (void *)v18 + ((uint64_t)(v27 ? v16 : 0) << 3) + 8;
            v19 = v27 ? v11 : v24;
            v20 = v25;
            v21 = v26;
            v22 = v28;
        } while (v22 != v15);
        a2 = *(ptr_u *)&local_56[6];
        v2 = *(ptr_u *)&local_56[14];
        if ((v26 & 1) != 0) {
            if ((v25 & 1) == 0) {
                return;
            }
            local_68 = v11;
            v29 = v13;
            do {
                if (v17->f0x4_32 == v4) {
                    v30 = *(uint64_u *)&local_56[6];
                    *(uint16_u *)local_64 = (v29 << 5) | (local_68 & 0xf);
                    v31 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v9 & 0xf000;
                    sub_14506d4f0(v31, 0, v30, local_64, 68);
                }
                v32 = local_68 + 1;
                v33 = v32 == v12;
                local_68 = v33 ? v11 : v32;
                v34 = v29 + v33;
                v17 = (void *)v17 + ((uint64_t)(v33 ? v16 : 0) << 3) + 8;
                v29 = v34;
            } while (v29 != v15);
            return;
        }
        v35 = *(uint16_u *)&local_5c[4];
        *(uint32_u *)local_64 = *(uint32_u *)local_5c;
        *(uint16_u *)&local_64[4] = v35;
        v36 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v5 + ((uint64_t)v3 << 3) + 136) != v4) {
            return;
        }
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v36 = (uint64_t)local_56;
    }
    sub_14506d4f0(v2, 0, a2, v36, 68);
    return;
}
