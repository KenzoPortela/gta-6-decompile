#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14450d6e0(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14450d6e0_34 *v1;
    uint128_t v2, v3, v8, v12, v28, v32;
    uint8_t v4;
    uint32_t v5, v7, v9, v10, v13, v15, v16, v17, v21, v24, v25, v26, v27, v29, v30, v33, v35, v36, v37,
        v40, v41;
    void *v6, *v11, *v14, *v23, *v31, *v34;
    uint64_t v18, v19, v38;
    v256_t v20, v22, v39;

    if (*(int32_u *)&g_149e24f10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e24f10);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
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
        v2 = 0;
        v3 = 0;
        v4 = 0;
        *(v256_u *)a3 = concat256_128(v3, v2);
        return v4;
    }
    v5 = v1->f0x10_32;
    if (v5 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        *(v256_u *)a3 = concat256_128(v3, v2);
        return v4;
    }
    v6 = (void *)v1->f0x18_64;
    v7 = v5 - 1;
    v8 = (uint8_t)a1 & 0x7f;
    v9 = (uint32_t)a1 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 1168;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (uint64_t)v16 * 72) != (uint32_t)a1) goto continue_14450d77c;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 1168 + (uint64_t)(v16 & 0xf) * 72;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    v2 = 0;
                    v3 = 0;
                    v4 = 0;
                    *(v256_u *)a3 = concat256_128(v3, v2);
                    return v4;
                }
                if ((uint8_t)a2 == 0) {
                    v20 = *(v256_u *)(v18 + 32);
                    v2 = trunc128_256(v20);
                    v3 = extract128_256(v20, 128);
                } else {
                    v21 = *(uint32_u *)(v18 + 64);
                    if (v21 == 0) {
                        v22 = *(v256_u *)(v19 + 16);
                        v2 = trunc128_256(v22);
                        v3 = extract128_256(v22, 128);
                        v4 = 1;
                        *(v256_u *)a3 = concat256_128(v3, v2);
                        return v4;
                    }
                    v23 = *(ptr_u *)(v18 + 72);
                    v24 = v21 - 1;
                    v25 = (uint32_t)(uint8_t)a2 * 0x85ebca6b;
                    v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                    v27 = (v26 >> 16) ^ v26;
                    v28 = (uint8_t)v27 & 0x7f;
                    v29 = v27 >> 7;
                    for (;;) {
                        v30 = v29 & v24;
                        v31 = v23 + (uint64_t)v30 * 656;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = v31 + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint8_t *)(v34 + (uint64_t)v36 * 40) != (uint8_t)a2) goto continue_14450d854;
                                v37 = (v30 << 4) | v36;
                                if (v37 == -1) {
                                    v22 = *(v256_u *)(v19 + 16);
                                    v2 = trunc128_256(v22);
                                    v3 = extract128_256(v22, 128);
                                    v4 = 1;
                                    *(v256_u *)a3 = concat256_128(v3, v2);
                                    return v4;
                                }
                                v38 = v36 & 0xf;
                                v39 = *(v256_u *)(v23 + (uint64_t)(v37 >> 4) * 656 + v38 * 40 + 24);
                                v19 = v38 * 5;
                                v2 = trunc128_256(v39);
                                v3 = extract128_256(v39, 128);
                                v4 = 1;
                                *(v256_u *)a3 = concat256_128(v3, v2);
                                return v4;
                            continue_14450d854:
                                v40 = (v35 - 1) & v35;
                                v35 = v40;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                    v22 = *(v256_u *)(v19 + 16);
                    v2 = trunc128_256(v22);
                    v3 = extract128_256(v22, 128);
                }
                v4 = 1;
                *(v256_u *)a3 = concat256_128(v3, v2);
                return v4;
            continue_14450d77c:
                v41 = (v15 - 1) & v15;
                v15 = v41;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = 0;
    *(v256_u *)a3 = concat256_128(v3, v2);
    return v4;
}
