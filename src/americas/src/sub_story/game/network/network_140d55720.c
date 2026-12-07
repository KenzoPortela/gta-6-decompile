#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d560e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

uint64_t sub_140d55720(struct s_140d55720_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140d55720_32 *v1;
    float v2, v4, v6, v8, v10;
    uint128_t v3, v5, v7, v9, v12, v17, v30, v71;
    uint64_t v11, v16, v37, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v63, v69, v74;
    uint8_t v13, v27;
    uint16_t v14;
    struct s_140d55720_33 *v15;
    uint32_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v31, v32, v33, v34, v35, v36, v38, v39, v40,
        v41, v42, v44, v45, v46, v48, v64, v65, v66, v67, v68, v72;
    void *v19, *v29, *v43, *v59, *v61, *v62, *v70, *v73, *v75, *v76;
    uint64_t local_78;
    uint8_t local_70[8];

    sub_140cf18b0(a1);
    a1->f0x20_32 = a2;
    v1 = (struct s_140d55720_32 *)sub_14505a200(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144e523e0(local_70, a3);
    a1->f0x0_32 = (uint32_t)sub_140d55d90((void *)v1 + 16, local_70);
    a1->f0x4_32 = (uint32_t)sub_140d55d90((void *)v1 + 8, local_70);
    v2 = as_f32((uint32_t)sub_140d55d90((void *)v1 + 24, local_70));
    a1->f0x8_f32 = v2;
    a1->f0xc_32 = (uint32_t)sub_140d55d50(v1->f0x20_32, v1->f0x24_32, local_70);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8480, *(uint32_u *)&g_14a1e8484,   &v3);
    a1->f0x24_8 = (a1->f0x24_8 & 0xfd) | ((v2 > as_f32((uint32_t)v3)) << 1);
    v4 = a1->f0x8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8478, *(uint32_u *)&g_14a1e847c,   &v5);
    a1->f0x24_8 = (a1->f0x24_8 & 0xfe) | (v4 > as_f32((uint32_t)v5));
    v6 = a1->f0x8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e84ac, *(uint32_u *)&g_14a1e84b0,   &v7);
    a1->f0x24_8 = (a1->f0x24_8 & 0xfb) | ((v6 > as_f32((uint32_t)v7)) << 2);
    v8 = a1->f0x8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e84c4, *(uint32_u *)&g_14a1e84c8,   &v9);
    a1->f0x24_8 = (a1->f0x24_8 & 0xf7) | ((v8 > as_f32((uint32_t)v9)) << 3);
    v10 = a1->f0x8_f32;
    v11 = ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e84dc, *(uint32_u *)&g_14a1e84e0,   &v12);
    v13 = (v10 > as_f32((uint32_t)v12)) << 4;
    a1->f0x24_8 = (a1->f0x24_8 & 0xef) | v13;
    v14 = v1->f0x228_16;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return (v11 & 0xffffffffffffff00) | v13;
    }
    v15 = (struct s_140d55720_33 *)v1->f0x220_64;
    v16 = ((uint32_t)v14 << 5) + (uint64_t)v15;
    do {
        v17 = sub_140d55c90(v15->f0x4_32, v15->f0x8_32, local_70);
        for (;;) {
            v18 = a1->f0x10_32;
            v19 = (void *)a1->f0x18_64;
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v20 = 0;
                v21 = 0;
            } else {
                v22 = v15->f0x0_32;
                v23 = v18 - 1;
                v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                v26 = (v25 >> 16) ^ v25;
                v27 = (uint8_t)v26 & 0x7f;
                v28 = (v26 >> 7) & v23;
                for (;;) {
                    v29 = v19 + (uint64_t)v28 * 336;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v31 != 0), 1)) {
                        v32 = (uint16_t)v31;
                        for (;;) {
                            v33 = ctz32(v32);
                            if (*(uint32_u *)(v29 + (uint64_t)v33 * 20 + 16) == v22) {
                                v34 = v18 << 4;
                                v35 = v33 | (v28 << 4);
                                if (__builtin_expect(!!(v35 == v34), 0)) {
                                    v1 = (struct s_140d55720_32 *)(uint64_t)v34;
                                    goto break_b12;
                                }
                                v36 = v34 - 1;
                                v37 = v35;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v37 >> 4) * 336 + ((uint32_t)v37 & 0xf)))) {
                                        v1 = (struct s_140d55720_32 *)(uint64_t)v36;
                                        goto break_b12;
                                    }
                                    if (v36 == (uint32_t)v37) {
                                        v1 = (struct s_140d55720_32 *)(uint64_t)v36;
                                        goto break_b12;
                                    }
                                    v37 = (uint32_t)(v37 + 1);
                                }
                            }
                            v38 = (v32 - 1) & v32;
                            if (v38 == 0) break;
                            v32 = v38;
                        }
                    }
                    v39 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    if (v39 != 0) break;
                    v28 = (v28 + 1) & v23;
                }
                v40 = a1->f0x14_32;
                if (v40 != v18 * 1392 / 100) {
                    v41 = ctz32(v39);
                    *(uint8_t *)(v29 + v41) = v27;
                    a1->f0x14_32 = a1->f0x14_32 + 1;
                    v42 = (v28 << 4) | v41;
                    v43 = (void *)a1->f0x18_64;
                    v44 = a1->f0x10_32 << 4;
                    if (v42 == v44) {
                        v45 = v42;
                    } else {
                        v45 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 336 + (v45 & 0xf)))) break;
                            v46 = v45 + 1;
                            if (v44 == v46) {
                                v45 = v44;
                                break;
                            }
                            v45 = v46;
                        }
                    }
                    v47 = (uint64_t)v43 + (uint64_t)(v45 >> 4) * 336 + (uint64_t)(v45 & 0xf) * 20;
                    *(uint32_u *)(v47 + 16) = v15->f0x0_32;
                    v1 = (struct s_140d55720_32 *)sub_140d55c70(v47 + 20, v17, v15->f0xc_8);
                    break;
                }
                v20 = v40;
                v21 = v18;
            }
            v48 = v20 << 1;
            v49 = mulhi_u64((uint64_t)(v48 < 17 ? 16 : v48) * 100 + 86, 0x2f149902f149903) - 1;
            v50 = (v49 >> 1) | v49;
            v51 = (v50 >> 2) | v50;
            v52 = (v51 >> 4) | v51;
            v53 = (v52 >> 8) | v52;
            v54 = ((v53 >> 16) | v53) + 1;
            v55 = (v54 >> 4) * 336;
            v56 = sub_144d9c140(16, v55);
            a1->f0x18_64 = v56;
            a1->f0x10_32 = (uint32_t)(v54 >> 4);
            v57 = 0;
            do {
                *(uint64_u *)(v56 + v57) = 0x8080808080808080;
                *(uint64_u *)((void *)(v56 + v57) + 8) = 0x8080808080808080;
                v57 = v57 + 336;
            } while (v55 != v57);
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v58 = (uint64_t)v21 * 336 + (uint64_t)v19;
                v59 = v19;
                for (;;) {
                    local_78 = (uint64_t)v59 + 16;
                    v60 = 0;
                    do {
                        v61 = v59 + v60;
                        if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b40;
                        v62 = (void *)a1->f0x18_64;
                        v63 = v60 * 20;
                        v64 = *(uint32_u *)(local_78 + v63);
                        v65 = a1->f0x10_32 - 1;
                        v66 = ((v64 >> 16) ^ v64) * 0x85ebca6b;
                        v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
                        v68 = (v67 >> 16) ^ v67;
                        v69 = (v68 >> 7) & v65;
                        for (;;) {
                            v70 = v62 + v69 * 336;
                            v71 = *(uint128_t *)v70;
                            v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                            if (v72 != 0) break;
                            v69 = ((uint32_t)v69 + 1) & v65;
                        }
                        v73 = (void *)local_78;
                        v74 = ctz32(v72);
                        *(uint8_t *)(v70 + v74) = (uint8_t)v68 & 0x7f;
                        v75 = v73 + v63;
                        v76 = v70 + v74 * 20;
                        *(uint32_u *)(v76 + 32) = *(uint32_u *)(v75 + 16);
                        *(uint128_u *)(v76 + 16) = *(uint128_u *)v75;
                        *(uint8_t *)v61 = 128;
                    continue_b40:
                        v60 = v60 + 1;
                    } while (v60 != 16);
                    v59 = v59 + 336;
                    if ((uint64_t)v59 == v58) break;
                }
            }
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        }
    break_b12:
        v15 = (void *)v15 + 32;
    } while ((uint64_t)v15 != v16);
    return (uint64_t)v1;
}

struct s_140d55c70_0 *sub_140d55c70(struct s_140d55c70_0 *a1, float a2, uint8_t a3)
{
    a1->f0x0_32 = as_u32(a2);
    a1->f0x4_8 = a3;
    a1->f0x8_64 = 0;
    return a1;
}

float sub_140d55c90(float a1, float a2, void *a3)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 > a1), 0)) {
        v1 = *(uint64_u *)a3;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)a3 = v2;
        return f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), (a2 - a1) * 1.1920929e-7f, a1);
    }
    return 1.0f;
}

uint64_t sub_140d55ce0(uint128_t a1, uint128_t a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_30[8];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e523e0(local_30, (uint32_t)v2 & 0x7fff);
    ((float (*)(FD_ANYARGS))sub_140d55d50)(a1, a2, local_30,   &v3);
    return v3;
}

float sub_140d55d50(float a1, float a2, void *a3)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a3;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)a3 = v2;
    return f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fffff), (a2 - a1) * 1.1920929e-7f, a1);
}

uint128_t sub_140d55d90(struct s_140d55d90_0 *a1, void *a2)
{
    uint128_t v1;

    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)), 1)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (!(0.0f > as_f32((uint32_t)v1)) && !(as_f32((uint32_t)v1) > 1.0f)) {
        return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    }
    v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
    if (0.0f > as_f32((uint32_t)v1) || as_f32((uint32_t)v1) > 1.0f) {
        v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
        if (0.0f > as_f32((uint32_t)v1) || as_f32((uint32_t)v1) > 1.0f) {
            v1 = sub_140d560e0(a2, a1->f0x0_32, a1->f0x4_32);
        }
    }
    return ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
}
