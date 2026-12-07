#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a6010.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t class_1461a4170__vf3_off1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422a65b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3((struct class_146310470 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1461a4170__vf4_off1(uint64_t a1, void *a2)
{
    sub_1422a65b0(a2);
    return a2;
}

void *sub_1422a6070(uint64_t a1, void *a2)
{
    class_146310470__vf4((struct class_146310470 *)__noarg, a2);
    return a2;
}

int32_t sub_1422a6090(void)
{
    return 464;
}

uint64_t sub_1422a60a0(void)
{
    return (uint64_t)"flash.display.Sprite";
}

void sub_1422a60b0(struct s_1422a60b0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v48, v49, v50, v51, v52, v57;
    void *v2, *v12, *v28, *v44, *v46, *v53, *v55;
    uint8_t v10;
    uint128_t v13, v56;
    struct s_1422a60b0_32 *v22;
    struct s_1422a60b0_33 *v32;
    uint64_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v54, v58;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v2 + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v6) goto continue_1422a6176;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b31;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b31:
                        v22 = (struct s_1422a60b0_32 *)local_70;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1422a6176:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(v12 + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = (struct s_1422a60b0_33 *)local_70;
                v32->f0x0_64 = (uint64_t)v28;
                v32->f0x8_32 = v29;
                v32->f0xc_32 = v30;
                v32->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v33 = v3 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_68, 0);
        v41 = sub_144d9c140(16, v40);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v41;
        a1->f0x0_32 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
            v42 = v42 + 144;
        } while (v40 != v42);
        if (v4 != 0) {
            v43 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v44 = v2;
            do {
                v45 = 0;
                do {
                    v46 = v44 + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b20;
                    v47 = (uint64_t)v44 + (v45 << 3) + 16;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (v52 >> 7) & v49;
                    for (;;) {
                        v55 = v53 + v54 * 144;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    *(uint64_u *)(v55 + (v58 << 3) + 16) = *(uint64_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b20:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = v44 + 144;
            } while ((uint64_t)v44 != v43);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

void *sub_1422a6420(struct s_1422a6420_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v4, *v7, *v21, *v26;
    uint64_t v5, v6, v13, v14, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint32_u *)v14;
                v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b12;
                }
            }
            v20 = v3;
            v21 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v13);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if (__builtin_expect(!!((uint32_t)v19 != 16), 1)) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v26 = v4 + (uint64_t)v2 * 144;
    *(uint8_t *)(v26 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v26;
}

void sub_1422a65b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146856380;
    return;
}
