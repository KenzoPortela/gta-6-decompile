#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fef1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140886630.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141fef1e0(struct s_141fef1e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141fef1e0_33 *v1;
    uint16_t v2;
    struct s_141fef1e0_34 *v3, *v5;
    uint64_t v4, v7, v11, v12, v14, v20, v26, v28, v34, v36;
    int64_t v6;
    uint32_t v8, v13, v24, v27, v29, v32, v35, v37;
    void *v9, *v10, *v16, *v19, *v25, *v31, *v33, *v39;
    uint128_t v15, v30, v38;
    int32_t v17;
    struct s_141fef1e0_35 *v18, *v23;
    struct s_141fef1e0_37 *v21;
    struct class_146600350 *v22;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = *(ptr_u *)&g_1498f7fb8;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_141fef1e0_34 *)v1->f0x10_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v4 * 2856;
        if (*(uint32_u *)((void *)v5 + v7) < a2) {
            v4 = ~v4 + v6;
            v5 = (void *)v5 + 2856 + v7;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 2856 || v5->f0x0_32 != a2) {
        return 0;
    }
    a1->f0x4_32 = 0;
    v8 = v5->f0xc4_32;
    if (v8 != 0) {
        v9 = (void *)v5->f0xc8_64;
        v10 = (void *)a1 + 8;
        v11 = ((uint64_t)v8 << 5) + (uint64_t)v9;
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        do {
            v13 = a1->f0x4_32;
            a1->f0x4_32 = v13 + 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                local_150 = a3;
                sub_1455db994();
                a3 = local_150;
            }
            v14 = ((uint64_t)v13 << 5) + (uint64_t)v10;
            if (*(uint64_u *)v12 == 0) {
                *(uint32_u *)v14 = 0;
            }
            *(uint32_u *)v14 = *(uint32_u *)v9;
            v15 = *(uint128_u *)(v9 + 13);
            v16 = v9 + 32;
            *(uint128_u *)(v14 + 4) = *(uint128_u *)(v9 + 4);
            *(uint128_u *)(v14 + 13) = v15;
            v9 = v16;
        } while ((uint64_t)v9 != v11);
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, a3);
    sub_144ed0120(local_148, 1, a4);
    sub_144ed0120(local_148, 2, a5);
    v17 = v5->f0xb20_32;
    if (v17 == 0) {
        v18 = (struct s_141fef1e0_35 *)(uint64_t)v17;
        return 1;
    }
    v19 = (void *)a1 + 8;
    v20 = (uint64_t)v5 + (((int64_t)v17 << 8) + ((int64_t)v17 << 3)) + 208;
    v21 = (void *)v5 + 208;
    do {
        v22 = (struct class_146600350 *)v21->f0x0_64;
        if (v22 != NULL) {
            v18 = (struct s_141fef1e0_35 *)sub_14519fae0(v22, local_148);
            if ((uint8_t)(uint64_t)v18 == 0) goto continue_b17;
        }
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v21->f0xec_32 == 0) {
            v18 = v23;
        } else {
            a1->f0x4_32 = 0;
            v24 = v21->f0xec_32;
            if (v24 == 0) {
                v18 = v23;
            } else {
                v25 = (void *)v21->f0xf0_64;
                v26 = ((uint64_t)v24 << 5) + (uint64_t)v25;
                do {
                    v27 = a1->f0x4_32;
                    a1->f0x4_32 = v27 + 1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v28 = ((uint64_t)v27 << 5) + (uint64_t)v19;
                    if (v23->f0x1448_64 == 0) {
                        *(uint32_u *)v28 = 0;
                    }
                    v29 = *(uint32_u *)v25;
                    *(uint32_u *)v28 = v29;
                    v30 = *(uint128_u *)(v25 + 13);
                    v31 = v25 + 32;
                    *(uint128_u *)(v28 + 4) = *(uint128_u *)(v25 + 4);
                    *(uint128_u *)(v28 + 13) = v30;
                    v25 = v31;
                } while ((uint64_t)v25 != v26);
                v18 = (struct s_141fef1e0_35 *)(uint64_t)v29;
            }
        }
        v32 = v21->f0xfc_32;
        if (v32 == 0) goto continue_b17;
        v33 = (void *)v21->f0x100_64;
        v34 = ((uint64_t)v32 << 5) + (uint64_t)v33;
        do {
            v35 = a1->f0x4_32;
            a1->f0x4_32 = v35 + 1;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v36 = ((uint64_t)v35 << 5) + (uint64_t)v19;
            if (v23->f0x1448_64 == 0) {
                *(uint32_u *)v36 = 0;
            }
            v37 = *(uint32_u *)v33;
            *(uint32_u *)v36 = v37;
            v38 = *(uint128_u *)(v33 + 13);
            v39 = v33 + 32;
            *(uint128_u *)(v36 + 4) = *(uint128_u *)(v33 + 4);
            *(uint128_u *)(v36 + 13) = v38;
            v33 = v39;
        } while ((uint64_t)v33 != v34);
        v18 = (struct s_141fef1e0_35 *)(uint64_t)v37;
    continue_b17:
        v21 = (void *)v21 + 264;
    } while ((uint64_t)v21 != v20);
    return 1;
}
