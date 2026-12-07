#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450f210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4e0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14450f210(uint64_t a1, struct s_14450f210_1 *a2)
{
    struct s_14450f210_34 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17, v18, v24, v36;
    void *v3, *v8, *v11, *v21, *v23, *v25, *v27, *v35;
    uint128_t v5, v9;
    uint64_t v15, v19, v20, v22, v29, v30, v31, v33, v34;
    struct s_14450f210_35 *v16;
    struct s_1451a42f0_0 *v26;
    struct s_14450f210_36 *v28, *v32;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_149e24f10 == -1) {
            *(uint8_t *)&g_149e24f08 = 0;
            *(v256_u *)&g_149e24e78 = v256(0, 0, 0, 0);
            *(uint32_u *)&g_149e24f00 = 0;
            *(uint32_u *)&g_149e24f03 = 0;
            atexit(sub_142b36d20);
            sub_1455db934(&g_149e24f10);
        }
    }
    v1 = *(ptr_u *)&g_149e24e78;
    if (v1 == NULL) {
        *(uint128_u *)a2 = 0;
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        *(uint128_u *)a2 = 0;
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 5)) != (uint32_t)a1) goto continue_14450f2b7;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    *(uint128_u *)a2 = 0;
                    return 0;
                }
                *(uint128_u *)a2 = 0;
                v15 = ((v13 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 528);
                a2->f0x0_32 = *(uint32_u *)(v15 + 24);
                a2->f0x4_32 = *(uint32_u *)(v15 + 28);
                sub_144f61f00(&local_44);
                v16 = (struct s_14450f210_35 *)sub_144f61f30(local_44);
                local_50 = 0x193e733a91e00a7d;
                v17 = v16->f0x248_32;
                if (v17 != 0) {
                    v18 = v17 - 1;
                    v19 = v16->f0x250_64;
                    v20 = v18 & 0x91e00a7d;
                    v21 = (void *)(v19 + (v20 << 4));
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0 && v22 != 0x193e733a91e00a7d) {
                        v23 = (void *)(v19 + 16);
                        do {
                            v20 = (uint32_t)(((v20 << 4) + (uint64_t)v23 - v19) >> 4) & v18;
                            v21 = (void *)(v19 + (v20 << 4));
                            v22 = *(uint64_u *)v21;
                        } while (v22 != 0x193e733a91e00a7d && v22 != 0);
                    }
                    if (v22 != 0) {
                        v24 = ((uint64_t)v21 - v19) >> 4;
                        for (;;) {
                            if (v17 == v24) break;
                            v25 = (void *)(v19 + ((uint64_t)v24 << 4));
                            if (*(uint64_u *)v25 == 0) goto continue_14450f3ca;
                            if (v24 == v17) break;
                            v26 = *(ptr_u *)(v25 + 8);
                            goto L_b30;
                        continue_14450f3ca:
                            v24 = v24 + 1;
                        }
                    }
                }
                v26 = (struct s_1451a42f0_0 *)sub_140c275f0(v16->f0x270_64, 0x193e733a91e00a7d);
                if (v26 != NULL) {
                    sub_140c27880((void *)v16 + 584, local_40, &local_50);
                    if (*(uint8_t *)&local_40[16] == 1) {
                        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v26;
                    }
                }
            L_b30:
                v27 = (void *)(v15 + 36);
                v28 = (struct s_14450f210_36 *)sub_140aeb590(*(uint32_u *)v27, 0, v26);
                a2->f0x8_64 = (uint64_t)v28;
                v29 = *(uint64_u *)&g_14abce178;
                if (v29 <= (uint64_t)v28 && v29 + 0x1fffff >= (uint64_t)v28) {
                    v30 = *(uint64_u *)&g_14abce1e8;
                    v28 = (void *)a2 + 8 - v30;
                    if ((((uint64_t)v28 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v30)) == 0) {
                        v28 = (struct s_14450f210_36 *)((uint64_t)v28 >> 9);
                        *(uint8_t *)((void *)v28 + *(uint64_u *)&g_14abce1f8) = 1;
                    }
                }
                if (*(uint32_u *)v27 != 0) {
                    v28 = NULL;
                    v31 = 0;
                    do {
                        v32 = (struct s_14450f210_36 *)a2->f0x8_64;
                        v33 = *(uint64_u *)(v15 + 40) + (uint64_t)v28;
                        v34 = v31 + 1;
                        v35 = (void *)v32 + v32->f0x10_32 * (uint32_t)v31;
                        *(uint32_u *)(v35 + 48) = *(uint32_u *)(v33 + 8);
                        v28 = (void *)v28 + 12;
                        *(uint64_u *)(v35 + 40) = *(uint64_u *)v33;
                        v31 = v34;
                    } while (v31 < *(uint32_u *)v27);
                }
                return 1;
            continue_14450f2b7:
                v36 = (v12 - 1) & v12;
                v12 = v36;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    *(uint128_u *)a2 = 0;
    return 0;
}
