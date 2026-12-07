#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144516a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/stats/stats_143b6ec10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

void sub_144516a90(struct s_144516a90_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v12, v14;
    void *v2, *v7, *v13, *v16;
    uint64_t v5, v17, v19;
    struct s_144516a90_32 *v15, *v18;
    uint8_t local_80[16];
    uint8_t local_6c[20];
    uint8_t local_58[16];

    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)&local_80[4] = 0;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_6c[12] = a2;
    *(uint64_u *)&local_6c[4] = v1;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = *(uint64_u *)&local_6c[4];
    *(ptr_u *)&local_80[8] = v2;
    *(uint32_u *)local_80 = v3;
    v4 = 0;
    v5 = 0;
    v6 = v3;
    v7 = v2;
    do {
        v8 = *(uint32_u *)((void *)a1 + a1->f0x10_32 * v4 + 40);
        if (v8 == 0) goto continue_b12;
        if ((uint32_t)v5 != v6) {
            v9 = v6;
        } else {
            v10 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            if (v6 != 0) {
                memcpy(v7, v2, (uint64_t)v6 << 2);
            }
            if (v2 != NULL) {
                sub_144d9c130(v2);
            }
            v3 = *(uint64_u *)&local_6c[4];
            *(ptr_u *)&local_80[8] = v7;
            *(uint32_u *)local_80 = v10;
            v9 = v10;
        }
        v11 = v5 + 1;
        *(uint32_u *)&local_80[4] = v11;
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v5 << 2)) = v8;
        v5 = v11;
        v6 = v9;
        v2 = v7;
    continue_b12:
        v12 = v4 + 1;
        v4 = v12;
    } while (v3 != v4);
    *(uint128_t *)local_58 = 0;
    sub_143b6ec10(local_58, local_80);
    v13 = *(ptr_u *)&local_6c[12];
    v14 = *(uint32_u *)&local_58[4];
    v15 = *(ptr_u *)v13;
    if (v15 == NULL || v15->f0xc_32 < v14) {
        sub_1414a2360(v13, sub_140aeb590(v14, v14, &g_14abc4288));
    } else {
        v15->f0x8_32 = v14;
    }
    v16 = *(ptr_u *)&local_58[8];
    if ((int32_t)v14 < 1) {
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    } else {
        v17 = 0;
        do {
            v18 = *(ptr_u *)v13;
            *(uint32_u *)local_6c = *(uint32_u *)(*(uint64_u *)(v16 + (v17 << 3)) + 280);
            sub_1453c7f30(v18, (uint32_t)v17, local_6c);
            v17 = v17 + 1;
        } while (v14 != v17);
        sub_144d9c130(v16);
    }
    v19 = *(uint64_u *)&local_80[8];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    return;
}
