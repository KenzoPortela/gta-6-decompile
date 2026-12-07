#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/script/script_140d20ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419322e0(uint64_t a1)
{
    sub_141932350(a1);
    sub_141932300(a1); return;
}

void sub_141932300(void *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_141932300_32 *v5;

    v1 = *(uint32_u *)&g_1498c4854;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498c4858;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        if (v5 != NULL && v5->f0x50_64 == (uint64_t)a1) {
            sub_143dde680(v5);
            v4 = *(uint32_u *)&g_1498c4854;
            v2 = *(ptr_u *)&g_1498c4858;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_141932350(uint64_t a1)
{
    uint32_t v1, v11, v18, v23;
    void *v2, *v3, *v8, *v19, *v20;
    uint64_t v4, v5, v6, v9, v12, v14, v15, v16;
    struct s_141932350_33 *v7, *v10, *v21;
    struct s_141932350_35 *v13;
    struct s_141932350_36 *v17;
    struct s_141932350_41 *v22;
    bool v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = *(ptr_u *)&g_147bc4d28;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint64_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (v1 == v4) {
                return;
            }
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 == v1) {
        return;
    }
    v5 = (uint32_t)v4;
    for (;;) {
        v6 = (uint64_t)v2 + (v5 << 4) + 8;
        v7 = *(ptr_u *)*(uint64_u *)v6;
        if (v7 != NULL) {
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_50[8] = v6;
            v9 = *(uint64_u *)v8;
            local_68 = v9 + 5232;
            local_58 = v9 + 5208;
            v10 = NULL;
            do {
                local_60 = (uint64_t)v10;
                v10 = v7;
                for (;;) {
                    v11 = v10->f0x4_32;
                    if (v11 == 0) break;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((int32_t)v11 < 0) {
                        v12 = *(uint64_u *)local_68 + ((v11 & 0xf) << 6);
                        v13 = (struct s_141932350_35 *)(*(uint64_u *)(*(uint64_u *)(v12 + 5520) + ((v11 >> 4) & 0xffff) * *(uint32_u *)(v12 + 5532)) & 0xffffffffffffff);
                    } else {
                        v13 = NULL;
                    }
                    v14 = *(uint64_u *)&g_14abce178;
                    *(ptr_u *)local_50 = v13;
                    if (((v14 + 0x1fffff >= (uint64_t)v13) & (v14 <= (uint64_t)v13)) == 1) {
                        v15 = *(uint64_u *)&g_14abce1e8;
                        v16 = (uint64_t)local_50 - v15;
                        if (((v16 > 0xffffff) | ((uint64_t)local_50 < v15)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
                            v13 = *(ptr_u *)local_50;
                        }
                    }
                    v17 = (struct s_141932350_36 *)v13->f0x0_64;
                    while (v17->f0x50_64 != a1) {
                        v17 = (struct s_141932350_36 *)v17->f0x20_64;
                        if (v17 == NULL) goto break_b45;
                    }
                    sub_143e205c0(v13);
                    v18 = v10->f0x4_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v19 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
                    sub_140004b40(v19);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)local_68;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v20 = *(ptr_u *)local_68;
                    }
                    sub_140c18c80(v20 + 5512, v18, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
                    sub_144d9dab0(v19);
                    v21 = (struct s_141932350_33 *)v10->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
                    if (local_60 != 0) {
                        *(ptr_u *)(local_60 + 8) = v21;
                    }
                    v22 = *(ptr_u *)*(uint64_u *)&local_50[8];
                    if ((uint64_t)v10 == v22->f0x0_64) {
                        v22->f0x0_64 = (uint64_t)v21;
                    }
                    if ((uint64_t)v10 == v22->f0x8_64) {
                        v22->f0x8_64 = local_60;
                    }
                    if (v21 == NULL) goto break_b46;
                    v10 = v21;
                }
            break_b45:
                v7 = (struct s_141932350_33 *)v10->f0x8_64;
            } while (v7 != NULL);
        }
    break_b46:
        if ((uint32_t)v4 != v1) {
            v23 = (uint32_t)v4 + 1;
            for (;;) {
                v24 = v23 == v1;
                if (v23 >= v1) {
                    if (v24) break;
                } else {
                    v5 = v23;
                    if (*(uint64_u *)(v2 + (v5 << 4)) != 0) goto L_b47;
                }
                v23 = v23 + 1;
            }
            v5 = v1;
            v23 = v1;
        } else {
            v5 = v1;
            v23 = v1;
        }
    L_b47:
        if ((v5 << 4) + (uint64_t)v2 == ((uint64_t)*(uint32_u *)&g_147bc4d20 << 4) + *(uint64_u *)&g_147bc4d28) {
            return;
        }
        v4 = v23;
    }
}
