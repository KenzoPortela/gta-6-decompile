#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450dff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_141e03e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b36d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d4e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14450dff0(uint64_t a1, uint64_t a2, struct s_14450dff0_2 *a3)
{
    struct s_14450dff0_34 *v1;
    uint128_t v2, v7, v11, v25, v29;
    uint8_t v3;
    uint32_t v4, v6, v8, v9, v12, v14, v15, v16, v19, v20, v21, v22, v23, v26, v27, v30, v32, v33, v34,
        v36, v37;
    void *v5, *v10, *v13, *v24, *v28, *v31;
    uint64_t v17, v35;
    struct s_14450dff0_35 *v18;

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
        a3->f0x10_64 = 0;
        v2 = 0;
        v3 = 0;
    } else {
        v4 = v1->f0x0_32;
        if (v4 == 0) {
            a3->f0x10_64 = 0;
            v2 = 0;
            v3 = 0;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = v4 - 1;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = (uint32_t)a1 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = v5 + (uint64_t)v9 * 912;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 56) != (uint32_t)a1) goto continue_14450e08b;
                        v16 = (v9 << 4) | v15;
                        v17 = (uint64_t)(v15 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 912);
                        v18 = (struct s_14450dff0_35 *)(v16 != -1 ? v17 + 16 : 0);
                        if (v16 == -1) {
                            a3->f0x10_64 = 0;
                            v2 = 0;
                            v3 = 0;
                            *(uint128_u *)a3 = v2;
                            return v3;
                        }
                        if ((uint8_t)a2 == 0) {
                            v18 = *(ptr_u *)(v17 + 48);
                            a3->f0x10_64 = (uint64_t)v18;
                            v2 = *(uint128_u *)(v17 + 32);
                        } else {
                            v19 = *(uint32_u *)(v17 + 56);
                            if (v19 == 0) {
                                a3->f0x10_64 = v18->f0x20_64;
                                v2 = *(uint128_u *)((void *)v18 + 16);
                            } else {
                                v20 = v19 - 1;
                                v21 = (uint32_t)(uint8_t)a2 * 0x85ebca6b;
                                v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
                                v23 = (v22 >> 16) ^ v22;
                                v24 = *(ptr_u *)(v17 + 64);
                                v25 = (uint8_t)v23 & 0x7f;
                                v26 = v23 >> 7;
                                for (;;) {
                                    v27 = v26 & v20;
                                    v28 = v24 + (uint64_t)v27 * 528;
                                    v29 = *(uint128_t *)v28;
                                    v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v30 != 0) {
                                        v31 = v28 + 16;
                                        v32 = (uint16_t)v30;
                                        do {
                                            v33 = ctz32(v32);
                                            if (*(uint8_t *)(v31 + (v33 << 5)) != (uint8_t)a2) goto continue_14450e165;
                                            v34 = (v27 << 4) | v33;
                                            if (v34 == -1) {
                                                a3->f0x10_64 = v18->f0x20_64;
                                                v2 = *(uint128_u *)((void *)v18 + 16);
                                                v3 = 1;
                                                *(uint128_u *)a3 = v2;
                                                return v3;
                                            }
                                            v35 = ((v33 & 0xf) << 5) + ((uint64_t)v24 + (uint64_t)(v34 >> 4) * 528);
                                            v18 = *(ptr_u *)(v35 + 40);
                                            a3->f0x10_64 = (uint64_t)v18;
                                            v2 = *(uint128_u *)(v35 + 24);
                                            v3 = 1;
                                            *(uint128_u *)a3 = v2;
                                            return v3;
                                        continue_14450e165:
                                            v36 = (v32 - 1) & v32;
                                            v32 = v36;
                                        } while (v32 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                                        a3->f0x10_64 = v18->f0x20_64;
                                        v2 = *(uint128_u *)((void *)v18 + 16);
                                        break;
                                    }
                                    v26 = v27 + 1;
                                }
                            }
                        }
                        v3 = 1;
                        *(uint128_u *)a3 = v2;
                        return v3;
                    continue_14450e08b:
                        v37 = (v14 - 1) & v14;
                        v14 = v37;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    a3->f0x10_64 = 0;
                    v2 = 0;
                    v3 = 0;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    }
    *(uint128_u *)a3 = v2;
    return v3;
}
