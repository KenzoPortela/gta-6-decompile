#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145899590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/network/network_1406864f0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/stats/stats_141ba8f50.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

int8_t sub_145899590(struct s_145899590_0 *a1)
{
    uint64_t v1, v13, v14, v17, v20, v22, v23;
    struct s_145899590_32 *v2;
    uint32_t v3, v5, v6, v11, v12, v15, v16, v19, v21, v24;
    struct s_145899590_34 *v4;
    void *v7, *v18;
    struct s_140686650_0 *v8;
    struct s_145899590_33 *v9;
    struct s_145899590_35 *v10;
    uint8_t local_118[47];
    uint8_t local_e9;
    uint8_t local_e8[56];

    v1 = sub_141ba8f50(a1->f0x30_32, a1->f0x38_64);
    if (v1 == 0 || *(int8_t *)(v1 + 54) > -1) {
        return 0;
    }
    v2 = (struct s_145899590_32 *)sub_1406864f0(*(uint8_t *)(v1 + 261));
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x13_8 != 1) {
        return 0;
    }
    sub_1406886f0(v2, local_e8, a1->f0x8_64);
    if (*(uint8_t *)local_e8 != 0) {
        return 1;
    }
    v3 = a1->f0x30_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140686650_0 *)sub_144fbbe70(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return 0;
    }
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[10] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[48] = 16;
    sub_140686650(v8, local_e8);
    *(uint8_t *)&local_e8[41] = 1;
    v9 = (struct s_145899590_33 *)a1->f0x8_64;
    v10 = (struct s_145899590_35 *)sub_144eb3780(v9->f0x9c_32);
    if (v10 == NULL) {
        VCALL(v2, 1)(v2, &local_e9, local_e8);
        return local_e9;
    }
    v11 = *(uint32_u *)&local_e8[48];
    v12 = *(uint32_u *)&local_e8[52];
    if (v12 != v11) {
        v13 = (uint64_t)v12 << 3;
        if (v12 != 0) {
            v14 = 0;
            do {
                if (*(uint64_u *)(local_118 + v14 + 104) == (uint64_t)v9) {
                    v15 = v12;
                    goto L_b13;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        }
        v16 = v12 + 1;
        *(uint32_u *)&local_e8[52] = v16;
        *(ptr_u *)(local_118 + v13 + 104) = v9;
        v15 = v16;
    } else {
        v15 = v12;
    }
L_b13:
    v17 = v10->f0x8_64;
    v18 = (void *)v10 + 64;
    v19 = 0;
    for (;;) {
        if (v19 >= (uint32_t)sub_144db6280(v17)) break;
        v20 = sub_144db6390(v18, v19);
        if (v20 != 0) {
            if (v15 == v11) {
                v21 = v11;
                goto continue_b23;
            }
            v22 = (uint64_t)v15 << 3;
            if (v15 != 0) {
                v23 = 0;
                do {
                    if (*(uint64_u *)(local_118 + v23 + 104) == v20) goto L_b22;
                    v23 = v23 + 8;
                } while (v22 != v23);
            }
            v24 = v15 + 1;
            *(uint32_u *)&local_e8[52] = v24;
            *(uint64_u *)(local_118 + v22 + 104) = v20;
            v15 = v24;
        }
    L_b22:
        v21 = v15;
    continue_b23:
        v19 = v19 + 1;
        v15 = v21;
    }
    VCALL(v2, 1)(v2, &local_e9, local_e8);
    return local_e9;
}
