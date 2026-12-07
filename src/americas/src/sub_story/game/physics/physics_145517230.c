#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145517230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fa060.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d35e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14575ac00.h"

int32_t sub_145517230(uint64_t a1)
{
    v256_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    void *v3, *v14, *v20, *v23;
    uint8_t v10;
    uint128_t v11, v15, v24;
    uint64_t v19;
    uint8_t local_68[32];
    uint8_t local_48[16];

    if (*(int32_u *)&g_1484db7a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1484db7a0);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1484db7a0 == -1) {
            v1 = *(v256_u *)&g_1463dd708;
            *(ptr_u *)local_48 = local_68;
            *(ptr_u *)&local_48[8] = local_48;
            *(v256_u *)local_68 = v1;
            sub_14575ac00(local_48);
            atexit(sub_1432882e0);
            sub_1455db934(&g_1484db7a0);
        }
    }
    v2 = *(uint32_u *)&g_1484db790;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)&g_1484db798;
    v4 = *(uint32_u *)(g_1463dd6d0 + ((uint64_t)(uint32_t)a1 << 2));
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v2 - 1;
    v9 = v7 >> 7;
    v10 = (uint8_t)v7 & 0x7f;
    v11 = v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9;
    for (;;) {
        v13 = v12 & v8;
        v14 = v3 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v11));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v4) goto continue_1455172f5;
                if ((v18 | (v13 << 4)) == -1) {
                    return 0xffffffff;
                }
                v19 = v2;
                for (;;) {
                    if ((uint32_t)v19 != 0) {
                        v20 = *(ptr_u *)&g_1484db798;
                        v21 = v19 - 1;
                        v22 = v21 & v9;
                        for (;;) {
                            v23 = v20 + (uint64_t)v22 * 144;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v11));
                            if (v25 != 0) {
                                v26 = (uint16_t)v25;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint32_u *)(v23 + ((uint64_t)v27 << 3) + 16) != v4) goto continue_1455173cc;
                                    v28 = (uint32_t)v19 << 4;
                                    v29 = v27 | (v22 << 4);
                                    if (v29 == v28) {
                                        v30 = v28;
                                        return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                                    }
                                    v31 = v29;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v31 >> 4) * 144 + (v31 & 0xf)))) {
                                            v30 = v31;
                                            return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                                        }
                                        v32 = v31 + 1;
                                        v31 = v32;
                                    } while (v28 != v31);
                                    v30 = v28;
                                    return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                                continue_1455173cc:
                                    v33 = (v26 - 1) & v26;
                                    v26 = v33;
                                } while (v26 != 0);
                            }
                            v34 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                            if (v34 != 0) break;
                            v22 = (v22 + 1) & v21;
                        }
                        v35 = *(uint32_u *)&g_1484db794;
                        if (v35 == (uint32_t)v19 * 1392 / 100) {
                            v36 = v35;
                            goto continue_b29;
                        }
                        v37 = ctz32(v34);
                        *(uint8_t *)(v23 + v37) = v10;
                        *(uint32_u *)&g_1484db794 = *(uint32_u *)&g_1484db794 + 1;
                        v38 = (v22 << 4) | v37;
                        v20 = *(ptr_u *)&g_1484db798;
                        v39 = *(uint32_u *)&g_1484db790 << 4;
                        if (v38 == v39) {
                            v30 = v38;
                            *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16) = v4;
                            return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                        }
                        v30 = v38;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16) = v4;
                                return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                            }
                            v40 = v30 + 1;
                            v30 = v40;
                        } while (v39 != v30);
                        v30 = v39;
                        *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16) = v4;
                        return *(uint32_u *)(v20 + (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                    }
                    v36 = 0;
                continue_b29:
                    sub_1454d35e0(&g_1484db790, v36 << 1);
                    v19 = *(uint32_u *)&g_1484db790;
                }
            continue_1455172f5:
                v41 = (v17 - 1) & v17;
                v17 = v41;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v42 = 0xffffffff;
            break;
        }
        v12 = v13 + 1;
    }
    return v42;
}
