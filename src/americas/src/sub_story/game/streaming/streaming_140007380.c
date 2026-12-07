#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140007380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_144394c30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140007380(void *a1, uint64_t a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v9, *v16, *v27, *v32;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v18, v23, v28, v33;
    uint128_t v3, v7;
    uint64_t v13, v15, v21, v25, v26, v29, v31;
    bool v14, v24;
    struct s_140007380_33 *v17;
    struct s_140007380_37 *v19;
    uint8_t v20;
    struct s_140007380_38 *v22;
    v256_t v30;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint32_t local_98;
    uint8_t local_88[63];

    if (a3 == 0) {
        v1 = NULL;
    } else {
        v2 = a3 - 1;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = (uint32_t)a2 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = a4 + (uint64_t)v5 * 1296;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + v11 * 80) != (uint32_t)a2) goto continue_1400073e8;
                    v12 = (v5 << 4) | v11;
                    v13 = (v11 & 0xf) * 80 + ((uint64_t)a4 + (uint64_t)(v12 >> 4) * 1296);
                    v14 = v12 == -1;
                    v15 = v14 ? 0 : v13 + 16;
                    if (v14) {
                        return NULL;
                    }
                    v16 = a1 + 8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    local_b4 = a2;
                    if (v17->f0x8_8 == 0) {
                        sub_1455db994();
                        v18 = local_b4;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            local_98 = v18;
                            v20 = v19->f0x8_8;
                            *(uint64_u *)local_88 = 0;
                            *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                            *(uint64_u *)&local_88[48] = 0;
                            *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_88[56] = 0xffffffff;
                            *(uint8_t *)&local_88[60] = 10;
                            if (v20 != 0) {
                                v21 = (uint64_t)local_88;
                                *(uint8_t *)&local_88[61] = 0;
                                goto L_b14;
                            }
                            sub_1455db994();
                            v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint8_t *)&local_88[61] = 0;
                            if (v22->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                            v21 = (uint64_t)local_88;
                            goto L_b14;
                        }
                        a2 = v18;
                    }
                    local_98 = a2;
                    *(uint64_u *)local_88 = 0;
                    *(uint64_u *)&local_88[8] = 0x3f80000000000000;
                    *(uint64_u *)&local_88[48] = 0;
                    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_88[56] = 0xffffffff;
                    *(uint8_t *)&local_88[60] = 10;
                    v21 = (uint64_t)local_88;
                    *(uint8_t *)&local_88[61] = 0;
                L_b14:
                    *(uint8_t *)&local_88[62] = 0;
                    sub_144394fd0(v16, local_b0, &local_98);
                    v23 = *(uint32_u *)&local_b0[12];
                    v24 = *(uint8_t *)&local_b0[16] == 0;
                    if (v24) {
                        v25 = v23 >> 4;
                        v26 = v23 & 0xf;
                        v27 = *(ptr_u *)local_b0;
                    } else {
                        v27 = *(ptr_u *)local_b0;
                        v28 = v23 & 0xf;
                        v25 = v23 >> 4;
                        v29 = v28 * 80 + (v25 * 1296 + (uint64_t)v27);
                        *(uint32_u *)(v29 + 16) = local_b4;
                        v30 = *(v256_u *)v21;
                        *(v256_u *)(v29 + 61) = *(v256_u *)(v21 + 29);
                        *(v256_u *)(v29 + 32) = v30;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint8_t *)(v29 + 93) = *(uint8_t *)&local_88[61];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint8_t *)(v29 + 94) = 0;
                        v26 = v28;
                    }
                    v31 = ((uint32_t)(v26 * 5) << 4) + (v25 * 1296 + (uint64_t)v27);
                    v1 = (void *)(v31 + 32);
                    if (v24) {
                        return v1;
                    }
                    *(v256_u *)v1 = *(v256_u *)(v15 + 16);
                    *(uint128_t *)(v31 + 64) = *(uint128_t *)(v13 + 64);
                    *(uint32_u *)(v31 + 80) = *(uint32_u *)(v13 + 80);
                    *(uint32_u *)(v31 + 84) = *(uint32_u *)(v13 + 84);
                    *(uint32_u *)(v31 + 88) = *(uint32_u *)(v13 + 88);
                    *(uint8_t *)(v31 + 92) = *(uint8_t *)(v13 + 92);
                    v32 = (void *)(v31 + 93);
                    *(uint8_t *)v32 = *(uint8_t *)(v13 + 93);
                    *(uint8_t *)(v31 + 94) = *(uint8_t *)(v13 + 94);
                    *(uint8_t *)v32 = 0;
                    return v1;
                continue_1400073e8:
                    v33 = (v10 - 1) & v10;
                    v10 = v33;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = NULL;
                break;
            }
            v4 = v5 + 1;
        }
    }
    return v1;
}
