#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a0b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_14038c8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794d70.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/network/network_141478470.h"
#include "americas/src/sub_story/game/animation/animation_1435f2060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/physics/physics_14517df60.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1415a0b20(struct s_1415a0b20_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint16_t v1, v60;
    void *v2, *v10, *v17, *v24, *v25, *v27, *v28, *v30, *v31, *v33, *v47, *v49, *v52, *v53;
    struct s_1415a0b20_32 *v3;
    v256_t v4, v5;
    uint128_t v6, v20, v22;
    float v7;
    int32_t v8, v14;
    uint32_t v9, v13, v16, v18, v29, v32, v34, v35, v36, v37, v40, v42, v43, v45, v46, v50, v51, v55,
        v56, v57, v59, v61, v63;
    int64_t v11;
    uint64_t v12, v15, v19, v21, v23, v26, v38, v39, v41, v44, v48, v54, v58, v62;
    uint8_t local_258[52];
    uint8_t local_224[12];
    uint32_t local_214;
    uint8_t local_210[64];
    uint8_t local_1cc[4];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[164];
    uint8_t local_f8[48];
    uint8_t local_c8[80];

    v1 = a1->f0xbe0_16;
    if (__builtin_expect(!!(v1 > 4799), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x8_16 == 0) {
        return;
    }
    if ((uint8_t)sub_141478470(a1->f0xbe0_32) == 0) {
        return;
    }
    v4 = concat256_128(ymm0h, xmm0);
    v5 = v_eq32x8(v4, v4);
    a1->f0xc5d_8 = 1;
    *(v256_u *)&local_1a0[100] = v5;
    *(v256_u *)&local_1a0[68] = v5;
    *(v256_u *)&local_1a0[36] = v5;
    *(v256_u *)&local_1a0[4] = v5;
    *(uint32_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[136] = 0;
    *(uint64_u *)&local_1a0[144] = 4;
    *(uint64_u *)&local_1a0[152] = 0;
    *(uint32_u *)&local_1a0[160] = 0xffffffff;
    v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 3104), *(uint128_u *)((void *)a1 + 3088));
    v7 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    sub_14038c8f0(local_f8);
    *(uint128_t *)&local_f8[16] = *(uint128_t *)((void *)a1 + 3072);
    *(float_u *)&local_f8[32] = v7;
    *(ptr_u *)local_f8 = (void *)sub_1435f2060;
    *(ptr_u *)&local_f8[40] = local_1a0;
    sub_14522b4e0(v2, local_f8);
    v8 = *(uint32_u *)local_1a0;
    if (v8 < 1) {
        return;
    }
    a1->f0xc4a_8 = 1;
    v9 = a1->f0x4_32;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)a1 + 8;
    *(ptr_u *)&local_210[24] = (void *)a1 + 2272;
    *(ptr_u *)&local_210[56] = v10;
    v11 = 0;
    v12 = 1;
    v13 = v9;
    v14 = v8;
    for (;;) {
        *(uint64_u *)&local_210[48] = v11;
        if ((uint32_t)v12 == 0) {
            v12 = 0;
        } else {
            v15 = (uint64_t)local_258 + (v11 << 3);
            v16 = *(uint32_u *)(v15 + 188);
            v17 = *(ptr_u *)&g_14ab7f678;
            v18 = *(uint32_u *)(v15 + 192);
            *(uint64_u *)&local_224[4] = 0;
            v19 = *(uint64_u *)*(uint64_u *)(v17 + ((uint64_t)(v16 & 0xffff) << 3) + 32) + (v16 >> 16 << 6);
            v20 = *(uint128_t *)(v19 + 32);
            *(uint64_u *)&local_210[40] = v19;
            v21 = *(uint64_u *)*(uint64_u *)(v17 + ((uint64_t)(v18 & 0xffff) << 3) + 32) + (v18 >> 16 << 6);
            v22 = *(uint128_t *)(v21 + 32);
            *(uint64_u *)&local_210[32] = v21;
            v23 = 0;
            do {
                v24 = v10 + v23 * 80;
                v25 = v24 + 12;
                if (*(uint32_u *)v25 == 0) goto continue_b25;
                v26 = 0;
                for (;;) {
                    v27 = (void *)(*(uint64_u *)(v24 + 16) + v26 * 176);
                    v28 = v27 + 108;
                    if (*(uint32_u *)v28 > 7) break;
                    sub_144e2cc80(local_c8);
                    sub_1453bc230(a1->f0xbe0_32, *(uint32_u *)(v24 + 24), *(uint8_t *)(v24 + 70), v27, local_c8);
                    local_214 = 0;
                    local_1c8 = v22;
                    local_1b8 = v20;
                    if (__builtin_expect(!!((uint8_t)sub_14517e0f0(local_c8, &local_1b8, &local_1c8, local_1cc, &local_214) != 0), 1)) {
                        if (*(uint64_u *)&local_224[4] == 0) {
                            v29 = a1->f0x8dc_32;
                            v30 = (void *)(*(uint64_u *)&local_210[24] + (uint64_t)v29 * 20);
                            a1->f0x8dc_32 = v29 + 1;
                            sub_1415a10d0(v30);
                            sub_1415a1140(v30);
                            v31 = *(ptr_u *)&local_210[40];
                            *(ptr_u *)&local_224[4] = v30;
                            v32 = *(uint32_u *)v31;
                            v33 = *(ptr_u *)&local_210[32];
                            *(uint32_u *)v30 = v32;
                            *(uint32_u *)(v30 + 4) = *(uint32_u *)v33;
                            v34 = a1->f0x754_32;
                            if (v34 != 0) {
                                v35 = a1->f0xbf0_32;
                                if (v35 == -1) {
                                    v36 = 0;
                                    do {
                                        v37 = v36 + 1;
                                        v38 = *(uint64_u *)&local_224[4] + ((uint64_t)(v36 >> 5) << 2) + 8;
                                        *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
                                        v36 = v37;
                                    } while (v34 != v36);
                                } else {
                                    v39 = *(uint64_u *)&local_224[4] + ((uint64_t)(v35 >> 5) << 2) + 8;
                                    *(uint32_u *)v39 = *(uint32_u *)v39 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                                }
                            }
                            *(uint32_u *)local_224 = v32;
                            sub_1415a1160(&g_14a1e78e0, local_210, local_224);
                            if (*(uint8_t *)&local_210[16] == 1) {
                                v40 = *(uint32_u *)&local_210[12];
                                v41 = ((v40 & 0xf) << 4) + ((uint64_t)(v40 >> 4) * 272 + *(uint64_u *)local_210);
                                *(uint32_u *)(v41 + 16) = v32;
                                *(ptr_u *)(v41 + 24) = a1;
                            }
                            v42 = *(uint32_u *)(*(uint64_u *)&local_224[4] + 4);
                            *(uint32_u *)local_224 = v42;
                            sub_1415a1160(&g_14a1e78e0, local_210, local_224);
                            if (*(uint8_t *)&local_210[16] == 1) {
                                v43 = *(uint32_u *)&local_210[12];
                                v44 = ((v43 & 0xf) << 4) + ((uint64_t)(v43 >> 4) * 272 + *(uint64_u *)local_210);
                                *(uint32_u *)(v44 + 16) = v42;
                                *(ptr_u *)(v44 + 24) = a1;
                            }
                        }
                        v45 = a1->f0x8dc_32;
                        v46 = *(uint32_u *)v28;
                        v47 = v27 + 104;
                        if (__builtin_expect(!!(v46 != *(uint32_u *)v47), 0)) {
                            v48 = v46;
                            v49 = *(ptr_u *)(v27 + 112);
                        } else {
                            v50 = (v46 < 2 ? 1 : v46 >> 1) + v46;
                            v49 = (void *)sub_144d9c140(4, (uint64_t)v50 << 2);
                            v51 = *(uint32_u *)v28;
                            if (v51 != 0) {
                                v52 = *(ptr_u *)(v27 + 112);
                                if (v51 != 1) {
                                    memcpy(v49, v52, (uint64_t)v51 << 2);
                                } else {
                                    *(uint32_u *)v49 = *(uint32_u *)v52;
                                }
                            }
                            v53 = v27 + 112;
                            v54 = *(uint64_u *)v53;
                            if (v54 != 0) {
                                sub_144d9c130(v54);
                            }
                            *(ptr_u *)v53 = v49;
                            *(uint32_u *)v47 = v50;
                            v48 = *(uint32_u *)v28;
                        }
                        *(uint32_u *)v28 = v48 + 1;
                        *(uint32_u *)(v49 + ((uint64_t)(uint32_t)v48 << 2)) = v45 - 1;
                        v10 = *(ptr_u *)&local_210[56];
                        v55 = a1->f0x754_32;
                        if (v55 != 0 && a1->f0xbf0_32 == -1) {
                            v56 = *(uint32_u *)(v27 + 120);
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v56 << 3) + 3120) + (uint64_t)(v56 >> 16) * 52 + 43) <= 4) {
                                if (0.33f > as_f32(local_214)) {
                                    v57 = v55;
                                } else {
                                    v58 = sub_1402b1050(v27);
                                    v59 = a1->f0x754_32;
                                    if (((v59 != 0) & ((uint32_t)v58 == 1)) != 1) goto L_b14;
                                    v57 = v59;
                                }
                                v60 = *(uint16_u *)(v24 + 68);
                                v61 = 0;
                                do {
                                    if (((uint32_t)v60 >> (v61 & 0x1f)) & 1) {
                                        v62 = *(uint64_u *)&local_224[4] + ((uint64_t)(v61 >> 5) << 2) + 8;
                                        *(uint32_u *)v62 = *(uint32_u *)v62 & rol32(0xfffffffe, (uint8_t)v61 & 0x1f);
                                        v57 = a1->f0x754_32;
                                    }
                                    v63 = v61 + 1;
                                    v61 = v63;
                                } while (v61 < v57);
                            }
                        }
                    }
                L_b14:
                    v26 = v26 + 1;
                    if (v26 >= *(uint32_u *)v25) break;
                }
                v13 = a1->f0x4_32;
            continue_b25:
                v23 = v23 + 1;
                v12 = v13;
            } while (v23 < v12);
            v14 = *(uint32_u *)local_1a0;
        }
        v11 = *(uint64_u *)&local_210[48] + 1;
        if (v11 >= v14) break;
    }
    return;
}

struct s_1415a10d0_0 *sub_1415a10d0(struct s_1415a10d0_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0xc_64 = 0;
    sub_1415a1140(a1);
    return a1;
}

void sub_1415a1140(struct s_1415a1140_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x10_32, 0));
    return;
}

void sub_1415a1160(struct s_1415a1160_0 *a1, struct s_1415a1160_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v28, v29, v30;
    void *v7, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (v15 << 4)) == v2) {
                            v17 = v15 | (v9 << 4);
                            v16 = v1 << 4;
                            if (__builtin_expect(!!(v17 == v16), 1)) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b20;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b20:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b22;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(v10 + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b22:
        sub_1415a1340(a1, v24 << 1);
    }
    return;
}

void sub_1415a1340(struct s_1415a1340_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v20;
    uint32_t v2, v3, v14, v15, v16, v17, v18, v22, v24, v25, v26;
    uint64_t v4, v5, v6, v7, v10, v19;
    uint128_t v21, v23;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = v8 + 16;
        v10 = 0;
        do {
            v11 = v8 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = v9 + (v10 << 4);
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (v18 >> 7) & v15;
            v20 = v12 + v19 * 272;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            if (v22 == 0) {
                for (;;) {
                    v19 = ((uint32_t)v19 + 1) & v15;
                    v20 = v12 + v19 * 272;
                    v23 = *(uint128_t *)v20;
                    v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                    if (v24 != 0) {
                        v25 = v24;
                        break;
                    }
                }
            } else {
                v25 = v22;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v20 + v26) = (uint8_t)v18 & 0x7f;
            *(uint128_u *)(v20 + (v26 << 4) + 16) = *(uint128_u *)v13;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = v8 + 272;
    } while ((uint64_t)v8 != v7);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
