#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a76c50.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141701e60.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142a76c50(struct s_142a76c50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v8, v10, v11, v12, v18;
    struct s_142a76c50_32 *v2;
    void *v3, *v4, *v6, *v9;
    struct s_142a76c50_33 *v7;
    uint64_t v13, v14, v15, v16, v17;
    bool v19;
    uint8_t local_50[16];

    v1 = a1->f0x128_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a2) goto continue_142a76c96;
        v3 = (void *)a1->f0x20_64;
        VCALL(v3, 11)(v3, local_50, a3);
        v4 = *(ptr_u *)&local_50[8];
        v5 = *(uint32_u *)&local_50[4];
        if (v5 != 0) {
            v6 = v4 + ((uint64_t)v5 << 2);
            do {
                v7 = (struct s_142a76c50_33 *)v2->f0x8_64;
                v8 = v7->f0x88_32;
                v9 = (void *)v7->f0x90_64;
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 1040 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                v13 = *(uint32_u *)v4;
                v14 = (uint64_t)(v8 & 0xfffffff) * 1040;
                v15 = (uint64_t)(v11 >> 4) * 1040 + ((v11 & 0xf) << 6);
                if (v15 != v14) {
                    v16 = v14 + 16;
                    v17 = v15 + 16;
                    do {
                        if (*(uint32_u *)(v9 + v17 + 8) == a3) {
                            if (v17 != v16) goto continue_b26;
                            break;
                        }
                        if (v11 == v10) {
                            v18 = v10;
                            goto continue_b23;
                        }
                        v18 = v11 + 1;
                        for (;;) {
                            v19 = v18 == v10;
                            if (v18 >= v10) {
                                if (v19) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v18 >> 4) * 1040 + (v18 & 0xf)))) goto continue_b23;
                            v18 = v18 + 1;
                        }
                        v18 = v10;
                    continue_b23:
                        v17 = (uint64_t)(v18 >> 4) * 1040 + ((v18 & 0xf) << 6) + 16;
                        v11 = v18;
                    } while (v17 != v16);
                }
                sub_142a76e20(a1->f0x120_64, a1->f0x128_32, a2, v13, 2, 1);
            continue_b26:
                v4 = v4 + 4;
            } while (v4 != v6);
            v4 = *(ptr_u *)&local_50[8];
        }
        *(uint32_u *)&local_50[4] = 0;
        if (v4 == NULL) break;
        sub_144d9c130(v4);
        break;
    continue_142a76c96:
        v2 = (struct s_142a76c50_32 *)v2->f0x10_64;
    }
    return;
}

void sub_142a76e20(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    struct s_142a76e20_32 *v1;
    uint8_t v2, v3;
    struct s_142a76e20_33 *v4;
    uint16_t v5;
    void *v6, *v8, *v11, *v12, *v13, *v14, *v15, *v17, *v18, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v41;
    uint64_t v7, v9, v10, v16;
    v256_t v19, v20, v21, v22, v23, v34, v35, v36, v37, v38;
    uint128_t v24, v25, v39, v40;
    uint32_t local_4c;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    v3 = a5;
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142a76e20_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    v4 = (struct s_142a76e20_33 *)v1->f0x8_64;
    v5 = v4->f0xb0_16;
    v6 = (void *)v4->f0xa8_64;
    if (v5 != v4->f0xb2_16) {
        v7 = v5;
        v8 = v6;
    } else {
        local_4c = a4;
        v9 = (uint64_t)v5 << 3;
        v10 = v9 + 128;
        sub_144fc9930(&local_48, 0);
        v8 = (void *)sub_144d9c140(4, v10);
        sub_144fd9d80(local_48);
        memcpy(v8, v6, v9);
        v11 = v8 + v9;
        v12 = v11 + 16;
        v13 = v11 + 24;
        v14 = v11 + 48;
        v15 = v11 + 56;
        v16 = (uint64_t)v11 + 32;
        v17 = v11 + 40;
        v18 = v11 + 8;
        v19 = v_eq32x8(zext256_64(v16), zext256_64(v16));
        v20 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2c0, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v19));
        v21 = v_shuffle64x4(v20, v20, 0, 2, 1, 3);
        v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)v16, (uint128_t)(uint64_t)v17, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v19);
        v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23)));
        v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
        if (((uint8_t)v24 & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        if (((uint8_t)(v25 >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        if (((uint8_t)(v25 >> 32) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        if (((uint8_t)(v25 >> 48) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        if (((uint8_t)(v25 >> 64) & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        if (((uint8_t)(v25 >> 80) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        if (((uint8_t)(v25 >> 96) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        if (((uint8_t)(v25 >> 112) & 1) != 0) {
            *(uint32_u *)v15 = 0;
        }
        v26 = v11 + 80;
        v27 = v11 + 88;
        v28 = v11 + 64;
        v29 = v11 + 72;
        v30 = v11 + 96;
        v31 = v11 + 104;
        v32 = v11 + 112;
        v33 = v11 + 120;
        v34 = concat256_128(v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b300, v256(0xf, 0xf, 0xf, 0xf))), v_truncsats32to16x8(v_slt64x4(*(v256_u *)&g_14615b2e0, v256(0xf, 0xf, 0xf, 0xf))));
        v35 = v_shuffle64x4(v34, v34, 0, 2, 1, 3);
        v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2)), v256(0, 0, 0, 0));
        v37 = concat256_128(v_truncsats32to16x8(v36), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2)), v256(0, 0, 0, 0))));
        v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v_eq32x8(v36, v36));
        v39 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
        v40 = v_shuffle32x4(v39, v39, 0, 2, 1, 3);
        if (((uint8_t)v39 & 1) != 0) {
            *(uint32_u *)v28 = 0;
        }
        if (((uint8_t)(v40 >> 16) & 1) != 0) {
            *(uint32_u *)v29 = 0;
        }
        if (((uint8_t)(v40 >> 32) & 1) != 0) {
            *(uint32_u *)v26 = 0;
        }
        if (((uint8_t)(v40 >> 48) & 1) != 0) {
            *(uint32_u *)v27 = 0;
        }
        if (((uint8_t)(v40 >> 64) & 1) != 0) {
            *(uint32_u *)v30 = 0;
        }
        if (((uint8_t)(v40 >> 80) & 1) != 0) {
            *(uint32_u *)v31 = 0;
        }
        if (((uint8_t)(v40 >> 96) & 1) != 0) {
            *(uint32_u *)v32 = 0;
        }
        if (((uint8_t)(v40 >> 112) & 1) != 0) {
            *(uint32_u *)v33 = 0;
        }
        sub_144fc9930(&local_48, 0);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(local_48);
        v4->f0xb2_16 = v5 + 16;
        v4->f0xa8_64 = (uint64_t)v8;
        v7 = v4->f0xb0_16;
        a4 = local_4c;
    }
    v4->f0xb0_16 = v7 + 1;
    v41 = v8 + ((uint64_t)(uint16_t)v7 << 3);
    *(uint32_u *)v41 = a4;
    *(uint8_t *)(v41 + 4) = v3;
    *(uint8_t *)(v41 + 5) = v2;
    return;
}
