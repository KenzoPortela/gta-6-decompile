#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1404bdf60.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_14513c630.h"
#include "americas/src/sub_story/game/audio/audio_14513c7c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140272b90(struct s_140272b90_0 *a1)
{
    uint32_t v1, v8, v28, v30, v39;
    struct s_140272b90_32 *v2, *v29, *v31, *v33;
    uint64_t v3, v4, v7, v10, v11, v32, v34, v35, v38, v40;
    void *v5, *v6, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v36, *v37;
    struct s_140272f40_1 *v41;
    uint8_t local_2068[8208];

    if (a1->f0x9_8 != 0) {
        return;
    }
    a1->f0x9_8 = 1;
    a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    a1->f0xbc_f32 = (float)*(int32_u *)&g_1499aa7c8;
    a1->f0xc0_f32 = (float)*(int32_u *)&g_149e74d90;
    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140272b90_32 *)a1->f0x40_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = 0;
        for (;;) {
            v5 = (void *)v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    a1->f0x3c_32 = 0;
    v8 = a1->f0x48_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0x50_64;
        v10 = (uint64_t)v8 * 272;
        v11 = 0;
        for (;;) {
            v12 = v9 + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v12 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v12 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v12 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v12 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v12 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v12 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v12 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v12 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v12 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v12 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v12 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v12 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v12 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v12 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v12 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 272;
            if (v10 == v11) break;
        }
    }
    a1->f0x4c_32 = 0;
    v28 = a1->f0x2c_32 + 1;
    if (a1->f0x38_32 < v28) {
        v29 = (struct s_140272b90_32 *)sub_144d9c140(8, ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4));
        v30 = a1->f0x3c_32;
        v31 = (struct s_140272b90_32 *)a1->f0x40_64;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            *(ptr_u *)&local_2068[8200] = v29;
            v32 = ((uint64_t)v30 << 3) + ((uint64_t)v30 << 4);
            *(uint64_u *)&local_2068[8192] = v32;
            v33 = v31;
            do {
                if (v29 != NULL) {
                    *(uint128_u *)v29 = 0;
                    sub_143b57420(v29, v33);
                    v29->f0x10_32 = v33->f0x10_32;
                }
                v34 = *(uint64_u *)&local_2068[8192];
                *(uint64_u *)&local_2068[8192] = v34 - 24;
                v29 = (void *)v29 + 24;
                v33 = (void *)v33 + 24;
            } while (v34 != 24);
            v35 = 0;
            do {
                v36 = (void *)v31 + v35;
                *(uint32_u *)(v36 + 4) = 0;
                v37 = v36 + 8;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)v36 = 0;
                *(uint64_u *)v37 = 0;
                v35 = v35 + 24;
            } while (v32 != v35);
            v31 = (struct s_140272b90_32 *)a1->f0x40_64;
            v29 = *(ptr_u *)&local_2068[8200];
        }
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0x40_64 = (uint64_t)v29;
        a1->f0x38_32 = v28;
    }
    if (a1->f0x48_32 * 1392 / 100 < v28) {
        sub_140273400((void *)a1 + 72, v28);
    }
    __chkstk();
    v39 = (uint32_t)sub_1402735c0(*(uint64_u *)&g_14ab5d000, a1->f0x0_64, local_2068, 0xa8d9022d);
    if (v39 == 0) {
        return;
    }
    sub_140273b40(local_2068, local_2068 + ((uint64_t)v39 << 3), v39);
    v40 = 0;
    do {
        v41 = *(ptr_u *)(local_2068 + (v40 << 3));
        if ((uint8_t)sub_14513c630(v41) == 0) goto continue_b12;
        if ((uint8_t)sub_14513c7c0(v41) != 0) {
            sub_1404bdf60(v41);
        } else {
            sub_140272f40(a1, v41);
        }
    continue_b12:
        v40 = v40 + 1;
    } while (v39 != v40);
    return;
}

void sub_140272f40(struct s_140272f40_0 *a1, struct s_140272f40_1 *a2)
{
    uint128_t v1, v2, v3, v12, v16, v36;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v23, v24, v26, v27, v28, v29, v31,
        v33, v34, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    uint64_t v5, v43;
    void *v11, *v15, *v18, *v25, *v32, *v35;
    struct s_1402732e0_0 *v22;
    uint8_t v30;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];

    sub_144f92060(a2, local_68);
    v1 = *(uint32_u *)&local_68[8];
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0xbc_64;
    a1->f0xbc_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v2, 0, 5, 2, 3), v_shuffle32x4(v3, v2, 4, 1, 2, 3)), v3, v2);
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x60_32 = v4;
    a2->f0x78_32 = v4;
    v5 = sub_144ee5920(a2);
    v6 = a1->f0x48_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = (((uint32_t)v5 >> 16) ^ (uint32_t)v5) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)a1->f0x50_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = v11 + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v18 + (v20 << 4)) != (uint32_t)v5) goto continue_140273074;
                    v21 = (v14 << 4) | v20;
                    if (v21 == -1) goto break_b10;
                    v22 = *(ptr_u *)(v11 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                    sub_1402732e0(v22, a2); return;
                continue_140273074:
                    v23 = (v19 - 1) & v19;
                    v19 = v23;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b10:
    v24 = a1->f0x3c_32;
    if (v24 == a1->f0x38_32) {
        return;
    }
    a1->f0x3c_32 = v24 + 1;
    v25 = (void *)a1->f0x40_64;
    v22 = v25 + (uint64_t)v24 * 24;
    if (v25 != NULL) {
        *(uint128_u *)v22 = 0;
    }
    v26 = (((uint32_t)v5 >> 16) ^ (uint32_t)v5) * 0x85ebca6b;
    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
    v28 = (v27 >> 16) ^ v27;
    v29 = v28 >> 7;
    v30 = (uint8_t)v28 & 0x7f;
    v31 = a1->f0x48_32;
    if (v31 == 0) {
        __trap("bp");
    }
    v32 = (void *)a1->f0x50_64;
    v33 = v31 - 1;
    v34 = v29 & v33;
    for (;;) {
        v35 = v32 + (uint64_t)v34 * 272;
        v36 = *(uint128_t *)v35;
        v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v37 != 0), 0)) {
            local_70 = (uint64_t)v35 + 16;
            local_78 = (uint64_t)v22;
            local_7c = v5;
            v38 = (uint16_t)v37;
            for (;;) {
                v39 = ctz32(v38);
                if (*(uint32_u *)(local_70 + (v39 << 4)) == (uint32_t)v5) {
                    v40 = v31 << 4;
                    v41 = v39 | (v34 << 4);
                    if (v41 == v40) {
                        v42 = v40;
                        v43 = v42 >> 4;
                        v44 = v42 & 0xf;
                        v22 = (struct s_1402732e0_0 *)local_78;
                        *(ptr_u *)(v32 + v43 * 272 + (v44 << 4) + 24) = v22;
                        sub_1402732e0(v22, a2); return;
                    }
                    v45 = v41;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) {
                            v42 = v45;
                            v43 = v42 >> 4;
                            v44 = v42 & 0xf;
                            v22 = (struct s_1402732e0_0 *)local_78;
                            *(ptr_u *)(v32 + v43 * 272 + (v44 << 4) + 24) = v22;
                            sub_1402732e0(v22, a2); return;
                        }
                        v46 = v45 + 1;
                        v45 = v46;
                    } while (v40 != v45);
                    v42 = v40;
                    v43 = v42 >> 4;
                    v44 = v42 & 0xf;
                    v22 = (struct s_1402732e0_0 *)local_78;
                    *(ptr_u *)(v32 + v43 * 272 + (v44 << 4) + 24) = v22;
                    sub_1402732e0(v22, a2); return;
                }
                v5 = local_7c;
                v47 = (v38 - 1) & v38;
                if (v47 == 0) {
                    v22 = (struct s_1402732e0_0 *)local_78;
                    break;
                }
                v38 = v47;
            }
        }
        v48 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
        if (v48 == 0) goto continue_14027326b;
        if (a1->f0x4c_32 == v31 * 1392 / 100) {
            __trap("bp");
        }
        v49 = ctz32(v48);
        *(uint8_t *)(v35 + v49) = v30;
        a1->f0x4c_32 = a1->f0x4c_32 + 1;
        v50 = (v34 << 4) | v49;
        v32 = (void *)a1->f0x50_64;
        v51 = a1->f0x48_32 << 4;
        if (v50 == v51) {
            v52 = v50;
        } else {
            v52 = v50;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) break;
                v53 = v52 + 1;
                if (v51 == v53) {
                    v52 = v51;
                    break;
                }
                v52 = v53;
            }
        }
        v54 = v52 & 0xf;
        v43 = v52 >> 4;
        *(uint32_u *)(v32 + v43 * 272 + (v54 << 4) + 16) = v5;
        v44 = v54;
        break;
    continue_14027326b:
        v34 = (v34 + 1) & v33;
    }
    *(ptr_u *)(v32 + v43 * 272 + (v44 << 4) + 24) = v22;
    sub_1402732e0(v22, a2); return;
}

void sub_1402732e0(struct s_1402732e0_0 *a1, void *a2)
{
    uint64_t local_8;

    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    local_8 = (uint64_t)a2;
    sub_140273310(a1, &local_8);
    return;
}

void sub_140273310(struct s_140273310_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v13, v15;
    uint64_t v2, v3, v7, v8, v10, v11;
    void *v6, *v9, *v12;
    struct s_140273310_32 *v14;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 2;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(uint32_u *)v9 = *(uint32_u *)(v6 + v8);
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v11 = *(uint64_u *)a2;
    v12 = (void *)(v3 + ((uint64_t)(uint32_t)v2 << 2));
    *(uint32_u *)v12 = 0x1ffff;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v13 = 0x1ffff;
    } else {
        v14 = *(ptr_u *)&g_14ab7f648;
        v15 = (uint32_t)((v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    *(uint32_u *)v12 = v13;
    return;
}

void sub_140273400(struct s_140273400_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v24, *v26;
    uint32_t v2, v19, v20, v21, v22, v23, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v25;
    uint128_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = v15 + (v16 << 4);
            v19 = *(uint32_u *)v18;
            v24 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = v24 + v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
            *(uint128_u *)(v26 + (v29 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 272;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

int32_t sub_1402735c0(struct s_1402735c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v5, v41;
    uint64_t v2, v6, v10, v15, v18, v19, v21, v27, v28, v31, v32, v35, v38, v39, v46, v47, v49;
    uint32_t v3, v4;
    uint32_t v7, v8, v9, v11, v13, v14, v16, v17, v20, v23, v25, v29, v34, v36, v42, v44;
    struct s_1402735c0_32 *v12;
    void *v22, *v24, *v30, *v37, *v45;
    struct s_1402735c0_33 *v26;
    struct s_1402735c0_37 *v33;
    struct s_1402735c0_36 *v40;
    struct s_1402735c0_34 *v43;
    struct s_1402735c0_35 *v48;
    uint8_t local_4108[64];
    uint128_t local_40c8;
    uint128_t local_40b8;
    uint128_t local_40a8;
    uint128_t local_4098;
    uint128_t local_4088;
    uint8_t local_4078[16];
    uint64_t local_4068;

    __chkstk();
    *(uint64_u *)&local_4108[48] = a3;
    ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14875e4d0,   &v1);
    v2 = *(uint64_u *)a1->f0x38_64;
    if (v2 == 0) {
        sub_144d9dab0(&g_14875e4d0);
    } else {
        *(ptr_u *)&local_4078[8] = &local_4068;
        *(uint32_u *)local_4078 = 1024;
        local_4068 = v2;
        v3 = (uint32_t)(a2 >> 27) & 0xffffffe0;
        v4 = (uint32_t)a2 << 5;
        v5 = insert128(v_shuffle32x4(insert128(__clobbered_xmm1, as_u32((float)(v4 + 32)), 0, 32), insert128(v1, as_u32((float)(v3 + 32)), 0, 32), 0, 4, 2, 3), (uint64_t)(v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)v4), 0, 32), insert128(__clobbered_xmm2, as_u32((float)v3), 0, 32), 0, 4, 2, 3) ^ u128(0x8000000080000000, 0x8000000080000000)), 64, 64) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = 1;
        v7 = 0;
        v8 = 1024;
        v9 = 1024;
        do {
            v10 = *(uint64_u *)&local_4078[8];
            v11 = v6 - 1;
            v12 = *(ptr_u *)(v10 + ((uint64_t)v11 << 3));
            *(uint32_u *)&local_4078[4] = v11;
            if (__builtin_expect(!!(v7 > 1023), 1)) {
                v13 = v11;
                goto continue_b14;
            }
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v5, v_shuffle64x2(*(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)((void *)v12 + 16), 0, 2)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                v13 = v11;
                goto continue_b14;
            }
            if (__builtin_expect(!!(v12->f0x38_64 == 0), 1)) {
                *(uint64_u *)(local_4108 + ((uint64_t)v7 << 3) + 8352) = v12->f0x30_64;
                v13 = v11;
                v7 = v7 + 1;
            } else {
                if (v11 == v8) {
                    v14 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    if (v14 < 1025) {
                        v15 = (uint64_t)&local_4068;
                    } else {
                        v15 = sub_144d9c140(8, (uint64_t)v14 << 3);
                        v8 = *(uint32_u *)&local_4078[4];
                        v10 = *(uint64_u *)&local_4078[8];
                    }
                    if (v8 != 0) {
                        memcpy(v15, v10, (uint64_t)v8 << 3);
                        v10 = *(uint64_u *)&local_4078[8];
                    }
                    if (((v10 == 0) | ((uint64_t)&local_4068 == v10)) == 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint64_u *)&local_4078[8] = v15;
                    *(uint32_u *)local_4078 = v14;
                    v16 = *(uint32_u *)&local_4078[4];
                    v17 = v16 + 1;
                    *(uint32_u *)&local_4078[4] = v17;
                    if (v15 == 0) {
                        v6 = v17;
                        v9 = v14;
                    } else {
                        v6 = v17;
                        v18 = v16;
                        v9 = v14;
                        *(uint64_u *)(v15 + (v18 << 3)) = v12->f0x30_64;
                    }
                } else {
                    *(uint32_u *)&local_4078[4] = v6;
                    v19 = v11;
                    *(uint64_u *)(v10 + (v19 << 3)) = v12->f0x30_64;
                }
                if ((uint32_t)v6 == v9) {
                    v20 = ((uint32_t)v6 < 2 ? 1 : (uint32_t)v6 >> 1) + (uint32_t)v6;
                    if (v20 < 1025) {
                        v21 = (uint64_t)&local_4068;
                    } else {
                        v21 = sub_144d9c140(8, (uint64_t)v20 << 3);
                        v6 = *(uint32_u *)&local_4078[4];
                    }
                    v22 = *(ptr_u *)&local_4078[8];
                    if ((uint32_t)v6 != 0) {
                        memcpy(v21, v22, (uint64_t)(uint32_t)v6 << 3);
                        v22 = *(ptr_u *)&local_4078[8];
                    }
                    if (((v22 == NULL) | ((void *)&local_4068 == v22)) == 0) {
                        sub_144d9c130(v22);
                    }
                    *(uint64_u *)&local_4078[8] = v21;
                    *(uint32_u *)local_4078 = v20;
                    v6 = *(uint32_u *)&local_4078[4];
                    v9 = v20;
                } else {
                    v21 = *(uint64_u *)&local_4078[8];
                }
                v23 = v6 + 1;
                *(uint32_u *)&local_4078[4] = v23;
                if (v21 != 0) {
                    *(uint64_u *)(v21 + ((uint64_t)(uint32_t)v6 << 3)) = v12->f0x38_64;
                }
                v13 = v23;
                v8 = v9;
            }
        continue_b14:
            v6 = v13;
        } while (v13 != 0);
        v24 = *(ptr_u *)&local_4078[8];
        *(uint32_u *)&local_4078[4] = 0;
        if (__builtin_expect(!!((void *)&local_4068 != v24 && v24 != NULL), 1)) {
            sub_144d9c130(v24);
        }
        sub_144d9dab0(&g_14875e4d0);
        if (v7 == 0) {
            return 0;
        }
        *(uint64_u *)&local_4108[40] = 0;
        *(uint64_u *)&local_4108[56] = v7;
        v25 = 0;
        for (;;) {
            v26 = *(ptr_u *)(local_4108 + (*(uint64_u *)&local_4108[40] << 3) + 8352);
            v27 = (uint64_t)v26 & 0xf000000000000000;
            if (v27 != 0) {
                if (__builtin_expect(!!(v27 != 0x2000000000000000), 0)) {
                    if (v27 == 0x1000000000000000) {
                        v28 = (uint64_t)v26 & 0xfffffffffffffff;
                        if (v28 != 0) {
                            v29 = *(uint32_u *)(v28 + 20);
                            if (v29 != 0) {
                                v30 = *(ptr_u *)(v28 + 24);
                                v31 = (uint64_t)v29 << 3;
                                v32 = 0;
                                do {
                                    v33 = *(ptr_u *)(v30 + v32);
                                    if (a4 != 0) {
                                        if ((uint8_t)sub_144f1fc80(v33->f0x4c_16, a4) == 0) goto continue_b64;
                                    }
                                    sub_144f92060(v33, &local_4088);
                                    local_4098 = local_4088;
                                    if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_4098) != 0) {
                                        v34 = v25 + 1;
                                        *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v25 << 3)) = v33;
                                        if (v34 > 1023) {
                                            return v34;
                                        }
                                        v25 = v34;
                                    }
                                continue_b64:
                                    v32 = v32 + 8;
                                } while (v31 != v32);
                            }
                        }
                    }
                } else {
                    v35 = (uint64_t)v26 & 0xfffffffffffffff;
                    v36 = *(uint32_u *)(v35 + 12);
                    if (v36 != 0) {
                        v37 = *(ptr_u *)(v35 + 16);
                        v38 = (uint64_t)v36 << 3;
                        v39 = 0;
                        do {
                            v40 = *(ptr_u *)(v37 + v39);
                            if (a4 != 0) {
                                if ((uint8_t)sub_144f1fc80(v40->f0x4c_16, a4) == 0) goto continue_b53;
                            }
                            if (__builtin_expect(!!((int8_t)v40->f0x5d_8 < 0), 0)) {
                                sub_1433dd9e0(v40, &local_40c8);
                                v41 = local_40c8;
                            } else {
                                v41 = *(uint128_t *)v40;
                                local_40c8 = v41;
                            }
                            local_40a8 = v41;
                            if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_40a8) != 0) {
                                v42 = v25 + 1;
                                *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v25 << 3)) = v40;
                                if (v42 > 1023) {
                                    return v42;
                                }
                                v25 = v42;
                            }
                        continue_b53:
                            v39 = v39 + 8;
                        } while (v38 != v39);
                    }
                }
            } else {
                v43 = (struct s_1402735c0_34 *)((void * (*)(FD_ANYARGS))sub_144eb0080)(v26->f0x9c_32, 0);
                if (v43 != NULL) {
                    v44 = v43->f0x24_32;
                    if (v44 != 0) {
                        v45 = (void *)v43->f0x28_64;
                        v46 = (uint64_t)v44 << 3;
                        v47 = 0;
                        do {
                            v48 = *(ptr_u *)(v45 + v47);
                            if (a4 != 0) {
                                if ((uint8_t)sub_144f1fc80(v48->f0x4c_16, a4) == 0) goto continue_b40;
                            }
                            sub_144f92060(v48, local_4078);
                            local_40b8 = *(uint128_t *)local_4078;
                            if ((uint8_t)sub_144eb99d0((uint32_t)a2, (uint32_t)(a2 >> 32), &local_40b8) == 0) goto continue_b40;
                            *(ptr_u *)(*(uint64_u *)&local_4108[48] + ((uint64_t)v25 << 3)) = v48;
                            if (v25 > 1022) {
                                return 1024;
                            }
                            v25 = v25 + 1;
                        continue_b40:
                            v47 = v47 + 8;
                        } while (v46 != v47);
                    }
                }
            }
            v49 = *(uint64_u *)&local_4108[40] + 1;
            *(uint64_u *)&local_4108[40] = v49;
            if (__builtin_expect(!!(v49 >= *(uint64_u *)&local_4108[56] || v25 > 1023), 1)) {
                return v25;
            }
        }
    }
    return 0;
}

void sub_140273b40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v16, v22, v23, v31, v33, v36, v38, v41, v42, v43, v44, v47, v49, v52, v55,
        v58, v62, v64, v69, v71, v78, v79, v80, v83, v84, v86, v87, v89, v90, v91, v95;
    void *v2, *v10, *v21, *v26, *v27, *v34, *v39, *v45, *v53, *v56, *v60, *v65, *v73, *v74, *v75, *v76,
        *v81, *v85, *v88, *v92, *v93, *v97, *v98;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_140273b40_43 *v7;
    struct s_140273b40_46 *v13;
    struct s_140273b40_32 *v14, *v29, *v30, *v32, *v35, *v37, *v40, *v46, *v48, *v61, *v63, *v77, *v82,
        *v94, *v96;
    struct s_140273b40_49 *v25;
    struct s_140273b40_33 *v50;
    struct s_140273b40_34 *v51, *v54;
    struct s_140273b40_35 *v57;
    struct s_140273b40_36 *v59;
    struct s_140273b40_37 *v66;
    struct s_140273b40_38 *v67;
    struct s_140273b40_39 *v68;
    struct s_140273b40_40 *v70;
    struct s_140273b40_41 *v72;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(v10 + 16) + 16) < *(uint64_u *)(*(uint64_u *)(v10 + 8) + 16)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x10_64;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (v13->f0x10_64 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(v21 + 16) + 16) < *(uint64_u *)(*(uint64_u *)(v21 + 8) + 16)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x10_64;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (v25->f0x10_64 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x10_64;
                if (v31 < v30->f0x10_64) {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v31 = v29->f0x10_64;
                }
                v32 = *(ptr_u *)v26;
                v33 = v32->f0x10_64;
                if (v33 >= v31) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v32;
                    v35 = *(ptr_u *)a1;
                    if (v33 >= v35->f0x10_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v35;
                        *(ptr_u *)a1 = v32;
                        v34 = v27;
                    }
                }
            } else {
                v36 = v28 + 1;
                v37 = *(ptr_u *)a1;
                v38 = v36 & 0xfffffffffffffff8;
                v39 = a1 + v38;
                v40 = *(ptr_u *)v39;
                v41 = v36 >> 3;
                v42 = v40->f0x10_64;
                if (v42 < v37->f0x10_64) {
                    *(ptr_u *)a1 = v40;
                    *(ptr_u *)v39 = v37;
                    v40 = *(ptr_u *)v39;
                    v42 = v40->f0x10_64;
                }
                v43 = v41 << 1;
                v44 = v41 << 4;
                v45 = a1 + v44;
                v46 = *(ptr_u *)v45;
                v47 = v46->f0x10_64;
                if (v47 < v42) {
                    *(ptr_u *)v45 = v40;
                    *(ptr_u *)v39 = v46;
                    v48 = *(ptr_u *)a1;
                    if (v47 < v48->f0x10_64) {
                        *(ptr_u *)v39 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v41;
                v50 = *(ptr_u *)(v27 - v38);
                v51 = *(ptr_u *)v27;
                v52 = v51->f0x10_64;
                if (v52 < v50->f0x10_64) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(v27 + (v49 << 3)) = v51;
                    v51 = *(ptr_u *)v27;
                    v52 = v51->f0x10_64;
                }
                v53 = v27 + v38;
                v54 = *(ptr_u *)v53;
                v55 = v54->f0x10_64;
                if (v55 < v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = v27 + (v49 << 3);
                    v57 = *(ptr_u *)v56;
                    if (v55 < v57->f0x10_64) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -v43;
                v59 = *(ptr_u *)(v26 - v44);
                v60 = v26 + (v49 << 3);
                v61 = *(ptr_u *)v60;
                v62 = v61->f0x10_64;
                if (v62 < v59->f0x10_64) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(v26 + (v58 << 3)) = v61;
                    v61 = *(ptr_u *)v60;
                    v62 = v61->f0x10_64;
                }
                v63 = *(ptr_u *)v26;
                v64 = v63->f0x10_64;
                if (v64 < v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = v26 + (v58 << 3);
                    v66 = *(ptr_u *)v65;
                    if (v64 < v66->f0x10_64) {
                        *(ptr_u *)v65 = v63;
                        *(ptr_u *)v60 = v66;
                    }
                }
                v67 = *(ptr_u *)v27;
                v68 = *(ptr_u *)v39;
                v69 = v67->f0x10_64;
                if (v69 < v68->f0x10_64) {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v39 = v67;
                    v67 = *(ptr_u *)v27;
                    v69 = v67->f0x10_64;
                }
                v70 = *(ptr_u *)v60;
                v71 = v70->f0x10_64;
                if (v71 >= v69) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v70;
                    v72 = *(ptr_u *)v39;
                    if (v71 >= v72->f0x10_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v72;
                        *(ptr_u *)v39 = v70;
                        v34 = v27;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                v73 = v34 - 8;
                if (*(uint64_u *)(*(uint64_u *)v34 + 16) != *(uint64_u *)(*(uint64_u *)v73 + 16)) break;
                v34 = v73;
            }
            v74 = v27 + 8;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (*(uint64_u *)(*(uint64_u *)v34 + 16) != *(uint64_u *)(*(uint64_u *)v74 + 16)) break;
                v74 = v74 + 8;
            }
            v75 = v74;
            v76 = v34;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = *(ptr_u *)v74;
                    v78 = *(uint64_u *)(*(uint64_u *)v34 + 16);
                    v79 = v77->f0x10_64;
                    if (v78 >= v79) {
                        if (v78 > v79) goto L_b42;
                        if (v74 != v75) {
                            v80 = *(uint64_u *)v75;
                            *(ptr_u *)v75 = v77;
                            *(uint64_u *)v74 = v80;
                        }
                        v75 = v75 + 8;
                    }
                    v74 = v74 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v81 = v76;
                } else {
                    do {
                        v81 = v76 - 8;
                        v82 = *(ptr_u *)v81;
                        v83 = *(uint64_u *)(*(uint64_u *)v34 + 16);
                        v84 = v82->f0x10_64;
                        if (v84 >= v83) {
                            if (v84 > v83) {
                                v81 = v76;
                                goto L_b52;
                            }
                            v85 = v34 - 8;
                            if (v76 == v34) {
                                v34 = v85;
                            } else {
                                v86 = *(uint64_u *)v85;
                                *(ptr_u *)v85 = v82;
                                *(uint64_u *)v81 = v86;
                                v34 = v85;
                            }
                        }
                        v76 = v81;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if (v74 == a2 && v81 == a1) break;
                if (v81 == a1) {
                    v87 = *(uint64_u *)v34;
                    if (v75 != v74) {
                        *(uint64_u *)v34 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v87;
                        v87 = *(uint64_u *)v34;
                    }
                    *(uint64_u *)v34 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v87;
                    v74 = v74 + 8;
                    v34 = v34 + 8;
                    v75 = v75 + 8;
                    v76 = v81;
                } else {
                    v76 = v81 - 8;
                    if (v74 == a2) {
                        v88 = v34 - 8;
                        v89 = *(uint64_u *)v88;
                        if (v81 != v34) {
                            v90 = *(uint64_u *)v76;
                            *(uint64_u *)v76 = v89;
                            *(uint64_u *)v88 = v90;
                            v89 = v90;
                        }
                        v75 = v75 - 8;
                        *(uint64_u *)v88 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v89;
                        v34 = v88;
                    } else {
                        v91 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v91;
                        v74 = v74 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75))) {
                sub_140273b40(a1, v34, a3);
                v2 = a2;
                a1 = v75;
            } else {
                sub_140273b40(v75, a2, a3);
                v2 = v34;
                a2 = v34;
                v75 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v75;
    }
    if (a1 == a2) {
        return;
    }
    v92 = a1 + 8;
    if (v92 == a2) {
        return;
    }
    v93 = a1;
    do {
        v94 = *(ptr_u *)(v93 + 8);
        v95 = v94->f0x10_64;
        if (__builtin_expect(!!(v95 >= *(uint64_u *)(*(uint64_u *)a1 + 16)), 0)) {
            v96 = *(ptr_u *)(v92 - 8);
            v97 = v92;
            while (v95 < v96->f0x10_64) {
                *(ptr_u *)v97 = v96;
                v96 = *(ptr_u *)(v97 - 16);
                v97 = v97 - 8;
            }
        } else {
            sub_140301860(a1, v92, v93 + 16);
            v97 = a1;
        }
        v98 = v92 + 8;
        *(ptr_u *)v97 = v94;
        v93 = v92;
        v92 = v98;
    } while (v92 != a2);
    return;
}
