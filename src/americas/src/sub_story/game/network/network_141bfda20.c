#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfda20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/script/script_14088fa20.h"
#include "americas/src/sub_story/game/peds/peds_14399eff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141bfda20(struct s_141bfda20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_141bfda20_33 *v1;
    uint32_t v2, v3, v12, v13, v16, v18, v20, v27, v28, v31, v32;
    void *v4, *v5, *v7, *v8, *v10, *v30, *v34, *v35;
    uint64_t v6, v9, v11, v15, v29, v33;
    bool v14, v17, v22, v26;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50[8];
    uint32_t local_44;

    v1 = (struct s_141bfda20_33 *)a5;
    local_44 = a3;
    v2 = a4 + *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 != a2) goto continue_141bfda65;
            v7 = v4 + (uint64_t)(uint32_t)v6 * 12;
            v8 = v7 + 4;
            v9 = a2;
            *(uint32_u *)v8 = (*(uint32_u *)v8 & 0x80000000) | (v2 & 0x7fffffff);
            v10 = v7 + 8;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v11 = sub_14046e530(v1, v9, 0, 0);
            sub_1404b8950(v1, v9, &local_44, 0x8000);
            if ((uint8_t)v11 != 0) {
                return;
            }
            v12 = v1->f0x4088_32;
            for (;;) {
                if ((v12 & 0x10000ff) == 0) {
                    v13 = atomic_cas32((uint64_t)&v1->f0x4088_32, v12, v12 | 0x1000000);
                    v14 = v12 == v13;
                    if (v12 == v13) {
                        sub_140438010(v1->f0x13d0_32, v1->f0x13e0_64, v9);
                        sub_140465670((void *)v1 + 0x4088); return;
                    }
                    v12 = v14 ? (uint64_t)v12 : (uint64_t)v13;
                } else {
                    v15 = v12;
                    v16 = atomic_cas32((uint64_t)&v1->f0x4088_32, v12, v12 + 0x10000);
                    v17 = v12 == v16;
                    if (v12 != v16) {
                        v12 = v17 ? v15 : (uint64_t)v16;
                        continue;
                    }
                    v18 = ((uint32_t)v1->f0x4098_64 >> 7) & 0xffffff;
                    v19 = v1->f0x4098_64;
                    v20 = v18;
                    while (v20 != 0) {
                        if (v19 < 4294967296) {
                            pause();
                            v19 = v1->f0x4098_64;
                        } else {
                            v21 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b30;
                            v19 = v23;
                        }
                        v20 = v20 - 1;
                    }
                    v24 = v1->f0x4098_64;
                    do {
                        *(uint64_u *)local_50 = v24;
                        for (; v24 <= 4294967295; v24 = *(uint64_u *)local_50) {
                            if ((uint8_t)sub_140006180((void *)v1 + 0x4098, 1, local_50) != 0) goto L_b30;
                        }
                        v25 = atomic_cas64((uint64_t)&v1->f0x4098_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                        v26 = v24 == v25;
                        v24 = v26 ? v24 : v25;
                    } while (*(uint64_u *)local_50 != (uint64_t)v24);
                L_b30:
                    v12 = v15;
                }
            }
        continue_141bfda65:
            v6 = v6 + 1;
            v5 = v5 + 12;
        } while (v3 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_52 = 24;
    sub_1404b8950(v1, a2, &local_44, 0x8000);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_51 = 1;
    sub_14088fa20(v1, a2, sub_14399eff0, a1, &local_52, &local_51);
    v27 = a1->f0x4_32;
    v28 = v2 & 0x7fffffff;
    if (v27 != a1->f0x0_32) {
        v29 = v27;
        v30 = (void *)a1->f0x8_64;
    } else {
        v31 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        if (v31 < 5) {
            v32 = v27;
            v30 = (void *)a1 + 16;
        } else {
            v30 = (void *)sub_144d9c140(4, ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3));
            v32 = a1->f0x4_32;
        }
        if (v32 != 0) {
            v33 = v32;
            memcpy(v30, a1->f0x8_64, (v33 << 2) + (v33 << 3));
        }
        v34 = (void *)a1->f0x8_64;
        if (((v34 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v34)) == 0) {
            sub_144d9c130(v34);
        }
        a1->f0x8_64 = (uint64_t)v30;
        a1->f0x0_32 = v31;
        v29 = a1->f0x4_32;
    }
    a1->f0x4_32 = v29 + 1;
    v35 = v30 + (uint64_t)(uint32_t)v29 * 12;
    *(uint32_u *)v35 = a2;
    *(uint32_u *)(v35 + 4) = v28;
    *(uint8_t *)(v35 + 8) = 0;
    *(uint16_u *)(v35 + 9) = *(uint16_u *)local_50;
    *(uint8_t *)(v35 + 11) = *(uint8_t *)&local_50[2];
    return;
}
