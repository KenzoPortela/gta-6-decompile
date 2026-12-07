#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_141072670.h"
#include "americas/src/sub_story/game/script/script_141072710.h"
#include "americas/src/sub_story/game/script/script_141072730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1454f0170(struct s_1454f0170_0 *a1, struct s_141072730_2 *a2)
{
    uint32_t v1, v2, v7, v10, v12, v14, v16, v17, v18, v19, v21;
    uint64_t v3, v5, v8, v9, v13, v20;
    bool v4;
    uint8_t v6;
    void *v11, *v15;
    uint8_t local_38[16];

    sub_141072730(local_38, a1->f0x0_64, a2);
    sub_140004b40(&g_1478ac188);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x14_32;
    if (v1 == 0) {
        v3 = *(uint64_u *)local_38;
        v4 = v2 != 0;
        v5 = 44;
        v6 = v2 == 0;
        v7 = 1;
        v8 = v4;
        v9 = (a1->f0x8_64 == v3) & v4;
        v10 = 0;
        do {
            v11 = (void *)a1 + v5;
            v12 = *(uint32_u *)v11;
            if (v12 != 0) {
                if (v12 == -1 || v12 > v1) {
                    v8 = (uint32_t)v8 + 1;
                    v9 = (uint32_t)v9 + (*(uint64_u *)(v11 - 12) == v3);
                    goto continue_b19;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(v11 - 12) = 0;
            }
            if ((v6 & 1) == 0) {
                v6 = 1;
                v10 = v7;
            }
        continue_b19:
            v5 = v5 + 24;
            v7 = v7 + 1;
        } while (v5 != 0x3074);
    } else {
        v6 = 1;
        if (v2 != 0) {
            if (v2 == -1 || v2 > v1) {
                v8 = 1;
                v9 = a1->f0x8_64 == *(uint64_u *)local_38;
                v6 = 0;
            } else {
                a1->f0x14_32 = 0;
                a1->f0x8_64 = 0;
                v8 = 0;
                v9 = 0;
            }
        } else {
            v8 = v2;
            v9 = v2;
        }
        v3 = *(uint64_u *)local_38;
        v13 = 44;
        v14 = 1;
        v10 = 0;
        do {
            v15 = (void *)a1 + v13;
            v16 = *(uint32_u *)v15;
            if (v16 != 0) {
                if (v16 == -1 || v16 > v1) {
                    v8 = (uint32_t)v8 + 1;
                    v9 = (uint32_t)v9 + (*(uint64_u *)(v15 - 12) == v3);
                    goto continue_b6;
                }
                *(uint32_u *)v15 = 0;
                *(uint64_u *)(v15 - 12) = 0;
            }
            if ((v6 & 1) == 0) {
                v6 = 1;
                v10 = v14;
            }
        continue_b6:
            v13 = v13 + 24;
            v14 = v14 + 1;
        } while (v13 != 0x3074);
    }
    if ((v6 & 1) == 0) {
        v17 = 0;
    } else if ((uint8_t)sub_141072710(*(uint64_u *)&local_38[8], v9, v8) == 0) {
        v17 = 0;
    } else {
        v18 = a1->f0x3068_32;
        v19 = v18 + 1 + (v18 == -1);
        a1->f0x3068_32 = v19;
        v20 = (uint64_t)&a1->f0x8_64 + (uint64_t)v10 * 24;
        *(uint32_u *)(v20 + 12) = 0xffffffff;
        *(uint64_u *)v20 = v3;
        v21 = (v19 << 22) | v10;
        *(uint32_u *)(v20 + 8) = v21;
        v17 = v21;
    }
    sub_144d9dab0(&g_1478ac188);
    return v17;
}
