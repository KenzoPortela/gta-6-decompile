#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9430.h"
#include "americas/src/sub_story/game/scene/scene_1418f5df0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e900.h"
#include "americas/src/sub_story/game/animation/animation_1431b86f0.h"
#include "americas/src/sub_story/game/audio/audio_143efa950.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/task/ai_145074600.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/audio/audio_1456a2650.h"
#include "americas/src/sub_story/game/network/network_1456a27b0.h"
#include "americas/src/sub_story/game/animation/animation_1456a2830.h"

void sub_140014c60(struct s_140014c60_0 *a1, uint64_t a2, float a3, uint64_t a4)
{
    struct s_140014c60_32 *v1;
    int32_t v2, v3, v4, v5, v33, v34;
    uint64_t v6, v8, v9, v10, v12, v13, v15, v16, v17, v20, v29, v40, v44, v45, v46, v49, v50, v51, v53,
        v54, v55, v56;
    void *v7, *v14, *v31, *v32, *v39, *v41, *v43, *v48;
    struct s_140014c60_34 *v11;
    uint32_t v18, v23, v24, v27, v35, v42, v47;
    uint128_t v19;
    uint8_t v21;
    float v22, v25, v26, v28;
    struct s_140014c60_35 *v30;
    struct s_140014c60_33 *v36, *v37, *v38, *v52;
    uint8_t local_11d;
    uint32_t local_11c;
    uint8_t local_118[40];
    uint8_t local_f0[56];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_8 = 1;
    *(uint64_u *)local_f0 = a2;
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_f0[8] = 0xffffffff;
    *(uint64_u *)&local_f0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_f0[24] = 0;
    *(uint64_u *)&local_f0[32] = 0x3f80000000000000;
    *(uint32_u *)&local_f0[40] = 0x753aca7f;
    sub_144dd6e40(local_f0);
    v1 = *(ptr_u *)local_f0;
    v2 = *(uint32_u *)&local_f0[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v2 >= v3) | (v2 < *(int32_u *)&local_f0[16])) == 0), 0)) {
        v4 = v2;
        v5 = v3;
        do {
            v6 = v1->f0x20_64;
            if (v6 == 1) break;
            if (v6 == 0xffffffffffffffe0 - (uint64_t)v1) break;
            v7 = (void *)v1 + 32 + v6 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_f0[12]) % v5) * 80;
            sub_140092750(&local_a0, sub_144d9e2f0(v7, 0x13964a31));
            v8 = sub_1400154f0(local_a0);
            *(uint64_u *)&local_118[32] = v8;
            if (v8 == 0) goto continue_b29;
            sub_140092750(&local_a8, sub_144d9e2f0(v7, 0x6dc2a849));
            v9 = sub_1400154f0(local_a8);
            *(uint64_u *)&local_118[24] = v9;
            if (v9 == 0) goto continue_b29;
            if (*(uint32_u *)*(uint64_u *)&local_118[32] != 0 || *(uint32_u *)*(uint64_u *)&local_118[24] != 0) {
                sub_144debac0(&local_b0, sub_144d9e2f0(v7, 0x7e68c088));
                v10 = sub_1418f5df0(local_b0);
                if (v10 == 0) goto continue_b29;
                if (1e-6f > *(float_u *)v10) goto continue_b29;
                *(uint64_u *)&local_f0[48] = v10;
                sub_144debac0(&local_b8, sub_144d9e2f0(v7, 0x5549e35f));
                v11 = (struct s_140014c60_34 *)local_b8;
                if ((uint8_t)sub_144d9db40(v11) == 0) goto continue_b29;
                v12 = v11->f0x18_64;
                if (v12 == 1) goto continue_b29;
                v13 = v12 + (uint64_t)v11;
                v14 = (void *)(v13 + 24);
                if (v13 == -24) goto continue_b29;
                v15 = *(uint64_u *)(v7 + 72);
                if (!(as_f32((uint32_t)(v15 >> 32)) > as_f32((uint32_t)v15))) goto continue_b29;
                v16 = *(uint64_u *)(v13 + 56);
                v17 = v16 + (uint64_t)v14 + 32;
                v18 = *(uint32_u *)v17;
                if (v18 < 2) goto continue_b29;
                v19 = sub_145076410(v14, 0);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)))) goto continue_b29;
                v20 = v16 != 1 ? v17 : 0;
                v21 = *(uint8_t *)(v20 + 5);
                local_11d = v21;
                if (v21 != 0) {
                    v22 = as_f32((uint32_t)sub_1401b4bc0(v14, 0));
                } else {
                    v23 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v20 + 4) << 3));
                    v22 = *(float_u *)(v20 + (-v23 & ((uint32_t)(((uint64_t)v18 << 2) + 0x100000007) + v23)));
                }
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22))) goto continue_b29;
                v24 = v18 - 1;
                v25 = 1.0f - as_f32((uint32_t)sub_145076410(v14, v24));
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v25), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v25))) goto continue_b29;
                if (local_11d != 0) {
                    v26 = as_f32((uint32_t)sub_1401b4bc0(v14, v24));
                } else {
                    v27 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v20 + 4) << 3));
                    v26 = *(float_u *)((-v27 & ((uint32_t)(((uint64_t)v18 << 2) + 0x100000007) + v27)) + v20 + ((uint64_t)v24 << 2));
                }
                v28 = 1.0f - v26;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v28), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v28))) goto continue_b29;
                local_11c = 0x3f800000;
                v29 = a4 + 32;
                if ((*(uint64_u *)(a4 + 48) | *(uint64_u *)v29) != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(a4 + 56)))(v29, v7, &local_11c)   == 0) goto continue_b29;
                }
                v30 = (struct s_140014c60_35 *)sub_1456a26a0(local_118);
                v31 = *(ptr_u *)&local_118[32];
                v30->f0x0_64 = (uint64_t)v14;
                v32 = *(ptr_u *)&local_f0[48];
                v30->f0x8_32 = *(uint32_u *)v31;
                v30->f0xc_32 = *(uint32_u *)*(uint64_u *)&local_118[24];
                v30->f0x10_64 = v15;
                v30->f0x18_f32 = f32_max_x86(0.01f, as_f32(local_11c) * *(float_u *)v32);
            }
        continue_b29:
            sub_14549f490(local_f0);
            v1 = *(ptr_u *)local_f0;
            v33 = *(uint32_u *)&local_f0[8];
            v34 = v1->f0x1c_32 & 0x7fffffff;
            v4 = v33;
            v5 = v34;
        } while (((v4 >= *(int32_u *)&local_f0[16]) & (v4 < v5)) != 0);
        v35 = *(uint32_u *)&local_118[4];
        if (v35 != 0) {
            v36 = (struct s_140014c60_33 *)a1->f0x0_64;
            if (v36 != NULL) {
                sub_1456a2830(v36, 1);
            } else {
                sub_1456a27b0(local_f0);
                v37 = (struct s_140014c60_33 *)a1->f0x0_64;
                v38 = *(ptr_u *)local_f0;
                if (v37 != v38) {
                    a1->f0x0_64 = (uint64_t)v38;
                    sub_140015520(v37);
                    v38 = NULL;
                }
                sub_140015520(v38);
            }
            v39 = (void *)(*(uint64_u *)&local_118[8] + 12);
            v40 = (uint64_t)v35 << 5;
            do {
                v41 = v39 - 4;
                sub_1400155c0(a1->f0x0_64 + 48, local_f0, v41);
                v42 = *(uint32_u *)&local_f0[12];
                v43 = *(ptr_u *)local_f0;
                v44 = v42 & 0xf;
                v45 = v42 >> 4;
                if (*(uint8_t *)&local_f0[16] == 1) {
                    *(uint32_u *)(v43 + v45 * 208 + v44 * 12 + 16) = *(uint32_u *)v41;
                }
                v46 = (uint64_t)v43 + v45 * 208 + v44 * 12;
                *(uint8_t *)(v46 + 20) = 0;
                *(uint32_u *)(v46 + 24) = 0x3f800000;
                sub_1400155c0(a1->f0x0_64 + 48, local_f0, v39);
                v47 = *(uint32_u *)&local_f0[12];
                v48 = *(ptr_u *)local_f0;
                v49 = v47 & 0xf;
                v50 = v47 >> 4;
                if (*(uint8_t *)&local_f0[16] == 1) {
                    *(uint32_u *)(v48 + v50 * 208 + v49 * 12 + 16) = *(uint32_u *)v39;
                }
                v51 = (uint64_t)v48 + v50 * 208 + v49 * 12;
                *(uint8_t *)(v51 + 20) = 0;
                *(uint32_u *)(v51 + 24) = 0x3f800000;
                v39 = v39 + 32;
                v40 = v40 - 32;
            } while (v40 != 0);
            sub_1456a2650(a1->f0x0_64 + 32, local_118);
            if ((*(uint64_u *)(a4 + 16) | *(uint64_u *)a4) == 0) {
                sub_144dd57c0(local_f0, 0, sub_143efa950, 0, 0);
                *(ptr_u *)&local_f0[24] = (void *)sub_142e7e900;
                a4 = (uint64_t)local_f0;
            }
            *(v256_u *)a1->f0x0_64 = *(v256_u *)a4;
            goto L_b3;
        }
    }
    v52 = (struct s_140014c60_33 *)a1->f0x0_64;
    if (v52 != NULL) {
        v52->f0x134_32 = 0;
        v53 = v52->f0x138_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        v52->f0x130_32 = 0;
        v52->f0x138_64 = 0;
        v52->f0x124_32 = 0;
        v54 = v52->f0x128_64;
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        v52->f0x120_32 = 0;
        v52->f0x128_64 = 0;
        sub_1403c9430((void *)v52 + 48);
        v52->f0x24_32 = 0;
        v55 = v52->f0x28_64;
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 80);
    }
    a1->f0x0_64 = 0;
L_b3:
    *(uint32_u *)&local_118[4] = 0;
    v56 = *(uint64_u *)&local_118[8];
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    return;
}

void sub_1400152e0(struct s_140015390_0 *a1, struct s_1400152e0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1400152e0_32 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_1400152e0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_10 = 0xffffffff00000000;
        if (__builtin_expect(!!((uint8_t)sub_140015380(a1, a3, v2, &local_10) != 0), 0)) {
            v1->f0xb8_64 = local_10;
        }
    }
    return;
}

void sub_140015330(struct s_140015390_0 *a1, struct s_140015330_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140015330_32 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_140015330_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        local_10 = 0xffffffff00000000;
        if (__builtin_expect(!!((uint8_t)sub_140015380(a1, a3, v2, &local_10) != 0), 0)) {
            v1->f0xb0_64 = local_10;
        }
    }
    return;
}

int8_t sub_140015380(struct s_140015390_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_140015390(a1, a2, a3, a4);
}

int8_t sub_140015390(struct s_140015390_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5;
    uint8_t local_48[32];

    v1 = a1->f0x18_8;
    if ((v1 & 4) != 0) {
        sub_144dc9d50(a1->f0x10_64, local_48, (uint32_t)a2, 15);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    } else {
        if ((v1 & 8) == 0) {
            return sub_140015430(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, local_48, (uint32_t)a2, 15);
        v2 = (uint64_t)local_48;
        v3 = a3;
        v4 = a2;
    }
    v5 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a2 = v4;
        a3 = v3;
        return sub_140015430(a1, a2, a3, a4);
    }
    sub_140198500(*(uint64_u *)v5, a4);
    return 1;
}

int8_t sub_140015430(struct s_140015430_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_140015430_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_140015430_33 *v5;
    uint64_t v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_140015430_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 == 2) goto L_b4;
        } else if (v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_140015430_33 *)sub_14000ed20(v1, a2, 15, &local_38);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
L_b4:
    v5 = (struct s_140015430_33 *)sub_144e28fc0(v1, a2, 15);
    if (v5 != NULL) {
        v6 = v5->f0x10_64;
        *(uint64_u *)a4 = v6;
        return 1;
    }
    return 0;
}

void *sub_1400154f0(struct s_1431b86f0_0 *a1)
{
    return (void *)((uint8_t)sub_1431b86f0(a1) != 0 ? (uint64_t)a1 + 8 : 0);
}

void sub_140015520(struct s_140015520_0 *a1)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    a1->f0x134_32 = 0;
    v1 = a1->f0x138_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x124_32 = 0;
    v2 = a1->f0x128_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    sub_1403c9430((void *)a1 + 48);
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80); return;
}

void sub_1400155c0(struct s_1400155c0_0 *a1, struct s_1400155c0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v13, *v26, *v39, *v44, *v45, *v47, *v48, *v49, *v53, *v57;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v40, v50, v51, v55;
    uint8_t v8;
    uint128_t v11, v54;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v46, v52, v56;

    v1 = (void *)a1 + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint32_u *)a3;
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = v3 + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = v10 + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v13 + (uint64_t)v15 * 12) != v7) goto continue_14001566c;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 208 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b31;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b31:
                        a2->f0x8_32 = v16;
                        a2->f0xc_32 = v18;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14001566c:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v23 = a1->f0x4_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v10 + v24) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v9 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x10_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 208 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v30 = v4 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = (v35 >> 16) | v35;
        v37 = v36 + 1;
        v38 = v37 >> 4;
        if (__builtin_expect(!!(v36 < 31), 0)) {
            v39 = v1;
            v40 = 1;
        } else {
            v39 = (void *)sub_144d9c140(16, v38 * 208);
            v40 = (uint32_t)(v37 >> 4);
        }
        a1->f0x10_64 = (uint64_t)v39;
        a1->f0x0_32 = v40;
        v41 = v38 * 208;
        v42 = (uint64_t)v5 * 208 + (uint64_t)v3;
        v43 = 0;
        do {
            *(uint64_u *)(v39 + v43) = 0x8080808080808080;
            *(uint64_u *)(v39 + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 208;
        } while (v41 != v43);
        if (v5 != 0) {
            v44 = v3;
            do {
                v45 = v44 + 16;
                v46 = 0;
                do {
                    v47 = v44 + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b21;
                    v48 = (void *)a1->f0x10_64;
                    v49 = v45 + v46 * 12;
                    v50 = *(uint32_u *)v49;
                    v51 = a1->f0x0_32 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = v48 + v52 * 208;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(v53 + v56) = (uint8_t)v50 & 0x7f;
                    v57 = v53 + v56 * 12;
                    *(uint32_u *)(v57 + 24) = *(uint32_u *)(v49 + 8);
                    *(uint64_u *)(v57 + 16) = *(uint64_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b21:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = v44 + 208;
            } while ((uint64_t)v44 != v42);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(v3);
        }
    }
    return;
}
