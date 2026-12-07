#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/audio/audio_1419780b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69030.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142261740_0 *sub_142261740(struct s_142261740_0 *a1, uint32_t a2, uint8_t a3)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_32 = 1000;
    sub_142261790(a1, a2, a3);
    return a1;
}

void sub_142261790(struct s_142261790_0 *a1, uint32_t a2, uint8_t a3)
{
    uint128_t xmm1;
    uint128_t ymm1h;
    v256_t v1;
    uint32_t local_8c;
    uint8_t local_88[120];

    v1 = concat256_128(ymm1h, xmm1);
    a1->f0x18_32 = 0;
    *(v256_u *)&local_88[56] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[48] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[88] = v_eq32x8(v1, v1);
    *(uint32_u *)local_88 = a2;
    *(uint16_u *)&local_88[4] = 44;
    *(uint8_t *)&local_88[6] = 0;
    *(uint128_u *)&local_88[8] = 0;
    *(uint16_u *)&local_88[24] = 0;
    *(uint8_t *)&local_88[26] = a3;
    *(uint8_t *)&local_88[27] = a3 ^ 1;
    *(uint32_u *)&local_88[28] = 0;
    *(uint8_t *)&local_88[46] = a3;
    *(uint8_t *)&local_88[47] = a3;
    sub_1418501e0(&local_8c, local_88);
    a1->f0x18_32 = local_8c;
    return;
}

void sub_142261820(struct s_142261820_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v24, v25;
    struct s_142261820_35 *v2;
    void *v4, *v10, *v14, *v21;
    uint128_t v11, v15;
    uint64_t v20, v22, v23, v26;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = atomic_add32((uint64_t)&a1->f0x1c_32, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x8_64 + 840);
    local_3c = v3;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1 + 32;
    sub_140004b40(v4);
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)a1->f0x8_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = v10 + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v3) goto continue_142261903;
                    if ((v18 | (v13 << 4)) == -1) goto break_b16;
                    sub_1422619e0(a1, local_38, &local_3c);
                    v19 = *(uint32_u *)&local_38[12];
                    if (*(uint8_t *)&local_38[16] == 0) {
                        v20 = v19 >> 4;
                        v21 = *(ptr_u *)local_38;
                        v22 = v19 & 0xf;
                    } else {
                        v21 = *(ptr_u *)local_38;
                        v22 = v19 & 0xf;
                        v20 = v19 >> 4;
                        *(uint32_u *)(v21 + v20 * 144 + (v22 << 3) + 16) = v3;
                    }
                    v23 = v20 * 144 + (uint64_t)v21 + (v22 << 3) + 20;
                    *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                    sub_144d9dab0(v4); return;
                continue_142261903:
                    v24 = (v17 - 1) & v17;
                    v17 = v24;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b16:
    sub_1422619e0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] != 1) {
        sub_144d9dab0(v4); return;
    }
    v25 = *(uint32_u *)&local_38[12];
    v26 = (uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v25 & 0xf) << 3);
    *(uint32_u *)(v26 + 16) = v3;
    *(uint32_u *)(v26 + 20) = 1;
    sub_144d9dab0(v4); return;
}

void sub_1422619e0(struct s_1422619e0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25,
        v26, v27, v29, v30, v31, v33, v48, v49, v50, v51, v52, v57;
    void *v2, *v12, *v28, *v44, *v46, *v53, *v55;
    uint8_t v10;
    uint128_t v13, v56;
    struct s_1422619e0_32 *v22;
    struct s_1422619e0_33 *v32;
    uint64_t v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v54, v58;
    uint64_t local_70;
    uint8_t local_68[16];

    *(ptr_u *)&local_68[8] = a3;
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
                        if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v6) goto continue_142261aa6;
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
                        v22 = (struct s_1422619e0_32 *)local_70;
                        v22->f0x8_32 = v17;
                        v22->f0xc_32 = v19;
                        v22->f0x10_8 = 0;
                        v22->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142261aa6:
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
                v32 = (struct s_1422619e0_33 *)local_70;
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

int32_t sub_142261d50(struct s_142261d50_0 *a1, void *a2)
{
    uint64_t rbx;
    void *v1, *v9, *v13, *v20, *v27, *v35, *v47;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v24, v25, v26, v28, v29, v30,
        v31, v33, v34, v37, v38, v39, v40, v41, v42, v43, v49, v50, v51, v54, v55, v56, v57, v62, v63,
        v65, v66, v67, v68;
    uint128_t v10, v14, v32, v36, v48, v61;
    uint64_t v21, v22, v23, v44, v45, v46, v52, v53, v58, v59, v60, v64;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    if (*(uint32_u *)a2 != 0) {
        v1 = (void *)a1 + 32;
        sub_140004b40(v1);
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
            sub_144d9dab0(v1);
            return v3;
        }
        v4 = *(uint32_u *)a2;
        v5 = v2 - 1;
        v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)a1->f0x8_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v9 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v4) goto continue_142261df9;
                    if ((v17 | (v12 << 4)) == -1) {
                        v3 = 0;
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v18 = atomic_add32((uint64_t)&a1->f0x1c_32, 0xffffffff);
                    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v18 == 1);
                    sub_1422619e0(a1, local_58, a2);
                    v19 = *(uint32_u *)&local_58[12];
                    v21 = v19 & 0xf;
                    v20 = *(ptr_u *)local_58;
                    v22 = v19 >> 4;
                    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] == 1), 0)) {
                        *(uint32_u *)(v20 + v22 * 144 + (v21 << 3) + 16) = *(uint32_u *)a2;
                    }
                    v23 = (uint64_t)v20 + v22 * 144 + (v21 << 3) + 20;
                    v24 = *(uint32_u *)v23;
                    *(uint32_u *)v23 = v24 - 1;
                    if (v24 != 1) {
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v25 = a1->f0x0_32;
                    if (v25 == 0) {
                        sub_144d9dab0(v1);
                        return v3;
                    }
                    v26 = *(uint32_u *)a2;
                    v27 = (void *)a1->f0x8_64;
                    v28 = v25 - 1;
                    v29 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
                    v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
                    v31 = (v30 >> 16) ^ v30;
                    v32 = (uint8_t)v31 & 0x7f;
                    v33 = v31 >> 7;
                    for (;;) {
                        v34 = v33 & v28;
                        v35 = v27 + (uint64_t)v34 * 144;
                        v36 = *(uint128_t *)v35;
                        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v37 != 0) {
                            v38 = (uint16_t)v37;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) != v26) goto continue_142261f03;
                                v40 = (v34 << 4) | v39;
                                if (v40 == -1) {
                                    sub_144d9dab0(v1);
                                    return v3;
                                }
                                v41 = v40 >> 4;
                                v42 = v41;
                                v43 = v39 & 0xf;
                                v44 = v25;
                                for (;;) {
                                    v45 = v41;
                                    v46 = v45 * 144;
                                    v47 = v27 + v46;
                                    v48 = *(uint128_t *)v47;
                                    v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                    v50 = v49 == 0 ? 16 : ctz32(v49);
                                    if (__builtin_expect(!!(v41 != v42), 1)) {
                                        if (v50 == 0) break;
                                        local_68 = (uint64_t)v27;
                                        v51 = v44 - 1;
                                        local_60 = v50;
                                        v52 = 0;
                                        for (;;) {
                                            v53 = (uint64_t)v47 + (v52 << 3) + 16;
                                            v54 = *(uint32_u *)v53;
                                            v55 = ((v54 >> 16) ^ v54) * 0x85ebca6b;
                                            v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                                            v57 = ((v56 >> 7) ^ (v56 >> 23)) & v51;
                                            if (v42 - v57 + (v42 < v57 ? (uint32_t)v44 : 0) <= (v41 < v57 ? (uint32_t)v44 : 0) + (v41 - v57)) break;
                                            v52 = v52 + 1;
                                            if (v50 == v52) {
                                                v58 = local_60;
                                                v27 = (void *)local_68;
                                                goto L_b38;
                                            }
                                        }
                                        v59 = v43;
                                        v60 = local_68 + (uint64_t)v42 * 144;
                                        *(uint8_t *)(v59 + v60) = *(uint8_t *)(v47 + v52);
                                        *(uint64_u *)(v60 + (v59 << 3) + 16) = *(uint64_u *)v53;
                                        v27 = (void *)a1->f0x8_64;
                                        v47 = v27 + v46;
                                        v61 = *(uint128_t *)v47;
                                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                        v58 = v62 == 0 ? 16 : ctz32(v62);
                                    } else {
                                        v58 = v50;
                                        v52 = v43;
                                    }
                                    v63 = v58 - 1;
                                    if (v63 != (uint32_t)v52) {
                                        v64 = (uint32_t)v52;
                                        *(uint8_t *)(v47 + v64) = *(uint8_t *)(v47 + v63);
                                        *(uint64_u *)(v47 + (v64 << 3) + 16) = *(uint64_u *)(v47 + ((uint64_t)v63 << 3) + 16);
                                        v27 = (void *)a1->f0x8_64;
                                        v42 = v45;
                                        v43 = v63;
                                    } else {
                                        v42 = v45;
                                        v43 = v52;
                                    }
                                L_b38:
                                    if ((uint32_t)v58 != 16) break;
                                    v65 = a1->f0x0_32;
                                    v41 = (v41 + 1) & (v65 - 1);
                                    v44 = v65;
                                }
                                *(uint8_t *)(v27 + (uint64_t)v42 * 144 + v43) = 128;
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                sub_144d9dab0(v1);
                                return v3;
                            continue_142261f03:
                                v66 = (v38 - 1) & v38;
                                v38 = v66;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                            sub_144d9dab0(v1);
                            return v3;
                        }
                        v33 = v34 + 1;
                    }
                continue_142261df9:
                    v67 = (v16 - 1) & v16;
                    v16 = v67;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v3 = 0;
        sub_144d9dab0(v1);
        return v3;
    }
    v68 = atomic_add32((uint64_t)&a1->f0x1c_32, 0xffffffff);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v68 == 1);
}

int8_t sub_1422620d0(struct s_1422620d0_0 *a1)
{
    struct s_1419780b0_0 *v1;

    if (__builtin_expect(!!(a1->f0x1c_32 == 0), 1)) {
        v1 = (struct s_1419780b0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1419780b0(v1, 0) != 0) {
                a1->f0x10_64 = 0;
            }
        }
    }
    return a1->f0x10_64 != 0;
}

int8_t sub_142262110(uint64_t a1, uint32_t a2)
{
    return (a2 != 0) | (a1 != 0);
}

int32_t sub_142262120(struct s_142262120_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v20, v38, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v70;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v17, v18, v22, v24, v25, v26, v27, v28, v31, v33, v34,
        v35, v36, v37, v40, v41, v42, v43, v44, v47, v48, v49, v51, v68, v69, v73, v74;
    void *v4, *v9, *v12, *v23, *v29, *v32, *v46, *v62, *v63, *v65, *v66, *v67, *v71;
    uint128_t v6, v10, v30, v72;
    struct s_142261820_0 *v16, *v39, *v45;
    struct s_142262120_32 *v19;
    uint8_t v21;
    uint8_t local_88[32];

    v1 = (void *)a1 + 40;
    v2 = a2;
    sub_140004b40(v1);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x10_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a2) goto continue_1422621b1;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b10;
                    v16 = *(ptr_u *)(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v16 == NULL) goto break_b10;
                    sub_142261820(v16);
                    v17 = (v2 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(v1);
                    return v17;
                continue_1422621b1:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    v19 = (struct s_142262120_32 *)sub_144f97130(64);
    sub_142261740(v19, a2, (uint8_t)a3);
    if (__builtin_expect(!!((uint8_t)sub_142262110(v19->f0x10_64, v19->f0x18_32) == 0), 0)) {
        sub_1422625b0(v19);
        v20 = v19->f0x8_64;
        sub_144fc9930(local_88, 0);
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 64);
        v17 = 0;
        sub_144d9dab0(v1);
        return v17;
    }
    *(ptr_u *)&local_88[16] = v1;
    *(ptr_u *)&local_88[8] = v19;
    v21 = (uint8_t)a2 & 0x7f;
    *(uint32_u *)&local_88[28] = a2 >> 7;
    *(uint32_u *)&local_88[24] = (v2 & 0xffffffffffffff00) | v21;
    for (;;) {
        v22 = a1->f0x8_32;
        v23 = (void *)a1->f0x10_64;
        if (v22 == 0) {
            v24 = 0;
            v25 = 0;
        } else {
            v26 = v22 - 1;
            v27 = *(uint32_u *)&local_88[28];
            for (;;) {
                v28 = v27 & v26;
                v29 = v23 + (uint64_t)v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = v29 + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(v32 + (v34 << 4)) != a2) goto continue_1422622b9;
                        v35 = v22 << 4;
                        v36 = v34 | (v28 << 4);
                        if (v36 != v35) {
                            v1 = *(ptr_u *)&local_88[16];
                            v37 = v35 - 1;
                            v38 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)((uint32_t)v38 >> 4) * 272 + ((uint32_t)v38 & 0xf)))) break;
                                if (v37 != (uint32_t)v38) {
                                    v38 = (uint32_t)(v38 + 1);
                                } else {
                                    break;
                                }
                            }
                        } else {
                            v1 = *(ptr_u *)&local_88[16];
                        }
                        v39 = *(ptr_u *)&local_88[8];
                        sub_142261820(v39);
                        v17 = (v2 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v17;
                    continue_1422622b9:
                        v40 = (v33 - 1) & v33;
                        v33 = v40;
                    } while (v33 != 0);
                }
                v41 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v41 != 0) break;
                v27 = v28 + 1;
            }
            v42 = a1->f0xc_32;
            if (v42 != v22 * 1392 / 100) {
                v43 = ctz32(v41);
                v44 = (v28 << 4) | v43;
                *(uint8_t *)(v29 + v43) = *(uint32_u *)&local_88[24];
                a1->f0xc_32 = a1->f0xc_32 + 1;
                v45 = *(ptr_u *)&local_88[8];
                v46 = (void *)a1->f0x10_64;
                v47 = a1->f0x8_32 << 4;
                if (v44 != v47) {
                    v1 = *(ptr_u *)&local_88[16];
                    v48 = v44;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                        v49 = v48 + 1;
                        if (v47 == v49) {
                            v48 = v47;
                            break;
                        }
                        v48 = v49;
                    }
                } else {
                    v48 = v44;
                    v1 = *(ptr_u *)&local_88[16];
                }
                v50 = ((v48 & 0xf) << 4) + ((uint64_t)v46 + (uint64_t)(v48 >> 4) * 272);
                *(uint32_u *)(v50 + 16) = a2;
                *(ptr_u *)(v50 + 24) = v45;
                sub_142261820(v45);
                v17 = (v2 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v1);
                return v17;
            }
            v24 = v42;
            v25 = v22;
        }
        v51 = v24 << 1;
        v52 = mulhi_u64((uint64_t)(v51 < 17 ? 16 : v51) * 100 + 86, 0x2f149902f149903) - 1;
        v53 = (v52 >> 1) | v52;
        v54 = (v53 >> 2) | v53;
        v55 = (v54 >> 4) | v54;
        v56 = (v55 >> 8) | v55;
        v57 = ((v56 >> 16) | v56) + 1;
        v58 = (v57 >> 4) * 272;
        sub_144fc9930(local_88, 0);
        v59 = sub_144d9c140(16, v58);
        sub_144fd9d80(*(uint64_u *)local_88);
        a1->f0x10_64 = v59;
        a1->f0x8_32 = (uint32_t)(v57 >> 4);
        v60 = 0;
        do {
            *(uint64_u *)(v59 + v60) = 0x8080808080808080;
            *(uint64_u *)((void *)(v59 + v60) + 8) = 0x8080808080808080;
            v60 = v60 + 272;
        } while (v58 != v60);
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v61 = (uint64_t)v25 * 272 + (uint64_t)v23;
            v62 = v23;
            do {
                v63 = v62 + 16;
                v64 = 0;
                do {
                    v65 = v62 + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b31;
                    v66 = (void *)a1->f0x10_64;
                    v67 = v63 + (v64 << 4);
                    v68 = *(uint32_u *)v67;
                    v69 = a1->f0x8_32 - 1;
                    v70 = (v68 >> 7) & v69;
                    for (;;) {
                        v71 = v66 + v70 * 272;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                        if (v73 != 0) break;
                        v70 = ((uint32_t)v70 + 1) & v69;
                    }
                    v74 = ctz32(v73);
                    *(uint8_t *)(v71 + v74) = (uint8_t)v68 & 0x7f;
                    *(uint128_u *)(v71 + (v74 << 4) + 16) = *(uint128_u *)v67;
                    *(uint8_t *)v65 = 128;
                continue_b31:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v62 = v62 + 272;
            } while ((uint64_t)v62 != v61);
        }
        sub_144fc9930(local_88, 0);
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            sub_144d9c130(v23);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
}

void sub_1422625b0(struct s_1422625b0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_18;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(&local_18, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void *sub_1422626e0(struct s_1422626e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    struct s_1422626e0_32 *v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_1422626e0_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v2->f0x10_64;
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142262730(struct s_142262730_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_142262730_32 *v3;
    uint32_t v4;
    struct s_142262730_33 *v5;

    v1 = (void *)a1 + 40;
    v2 = a2;
    sub_140004b40(v1);
    v3 = (struct s_142262730_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v3 == NULL) {
        v4 = 0;
        sub_144d9dab0(v1);
        return v4;
    }
    if ((uint8_t)sub_1422627b0(a1, a2) != 0) {
        v4 = (uint32_t)sub_1455347f0(a2, 0);
        sub_144d9dab0(v1);
        return v4;
    }
    v5 = (struct s_142262730_33 *)v3->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x1c4_8 == 9) {
            v4 = (v2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v4;
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}

int32_t sub_1422627b0(struct s_1422627b0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1422627b0_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_1422627b0_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_140006170(v2->f0x18_32);
    }
    sub_144d9dab0(v1);
    return v3;
}

int32_t sub_142262800(struct s_142262800_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_142262800_32 *v3;
    uint32_t v4;
    struct s_142262800_33 *v5;

    v1 = (void *)a1 + 40;
    v2 = a2;
    sub_140004b40(v1);
    v3 = (struct s_142262800_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v3 == NULL) {
        v4 = 0;
        sub_144d9dab0(v1);
        return v4;
    }
    if ((uint8_t)sub_1422627b0(a1, a2) != 0) {
        v4 = (uint32_t)sub_143a1b710(a2);
        sub_144d9dab0(v1);
        return v4;
    }
    v5 = (struct s_142262800_33 *)v3->f0x10_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (v5->f0x1c4_8 == 11) {
            v4 = (v2 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v1);
            return v4;
        }
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}

int32_t sub_142262880(struct s_142262880_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142262880_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142262880_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x18_32;
    }
    sub_144d9dab0(v1);
    return v3;
}

void sub_1422628d0(struct s_1422628d0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142261820_0 *v2;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = (struct s_142261820_0 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v2 != NULL) {
        sub_142261820(v2);
    }
    sub_144d9dab0(v1); return;
}

uint64_t sub_142262920(struct s_142262920_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v11;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if (sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2) == 0) {
        return sub_144d9dab0(v1);
    }
    if ((uint8_t)sub_142262a00(a1, a2, 0) == 0) {
        return sub_144d9dab0(v1);
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return sub_144d9dab0(v1);
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_1422629c1;
                v14 = v13 | (v7 << 4);
                if (v14 == -1) {
                    return sub_144d9dab0(v1);
                }
                sub_141010e60((void *)a1 + 8, v14);
                return sub_144d9dab0(v1);
            continue_1422629c1:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return sub_144d9dab0(v1);
}

int8_t sub_142262a00(struct s_142262a00_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142262a00_32 *v1;
    uint32_t v2, v3, v6, v8;
    uint64_t v4, v7, v9, v10, v11;
    void *v5;
    uint64_t local_38;
    uint32_t local_2c;

    local_2c = a3;
    v1 = (struct s_142262a00_32 *)sub_14014a7b0(a1->f0x8_32, a1->f0x10_64, a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142261d50(v1, &local_2c) == 0) {
        return 0;
    }
    v2 = v1->f0x18_32;
    if ((uint8_t)sub_140006170(v2) == 0) {
        if ((uint8_t)sub_1422620d0(v1) == 0) {
            v3 = a1->f0x1c_32;
            if (v3 != a1->f0x18_32) {
                v4 = v3;
                v5 = (void *)a1->f0x20_64;
            } else {
                v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                v7 = (uint64_t)v6 << 3;
                sub_144fc9930(&local_38, 0);
                v5 = (void *)sub_144d9c140(8, v7);
                sub_144fd9d80(local_38);
                v8 = a1->f0x1c_32;
                if (v8 != 0) {
                    memcpy(v5, a1->f0x20_64, (uint64_t)v8 << 3);
                }
                v9 = a1->f0x20_64;
                sub_144fc9930(&local_38, 0);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                sub_144fd9d80(local_38);
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = v6;
                v4 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v4 + 1;
            v10 = (uint32_t)v4;
            *(ptr_u *)(v5 + (v10 << 3)) = v1;
            return 1;
        }
    } else {
        sub_14175b290(v2);
    }
    sub_1422625b0(v1);
    v11 = v1->f0x8_64;
    sub_144fc9930(&local_38, 0);
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    sub_144fd9d80(local_38);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64,   &v10);
    return 1;
}
