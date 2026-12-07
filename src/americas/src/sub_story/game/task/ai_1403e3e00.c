#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403e3e00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_145254c80.h"

void sub_1403e3e00(uint32_t a1)
{
    uint64_t v1;

    v1 = (uint64_t)a1 * 192;
    *(v256_u *)(g_14aac0ed0 + v1) = *(v256_u *)&g_14aac14d0;
    *(uint8_t *)(g_14aac0f44 + v1) = *(uint8_t *)&g_14aac1544;
    *(uint64_u *)(g_14aac0f38 + v1) = *(uint64_u *)&g_14aac1538;
    *(uint32_u *)(g_14aac0f40 + v1) = *(uint32_u *)&g_14aac1540;
    *(uint8_t *)(g_14aac0f45 + v1) = *(uint8_t *)&g_14aac1545;
    *(uint8_t *)(g_14aac0f46 + v1) = 0;
    *(uint8_t *)(g_14aac0f5c + v1) = *(uint8_t *)&g_14aac155c;
    *(uint64_u *)(g_14aac0f50 + v1) = *(uint64_u *)&g_14aac1550;
    *(uint32_u *)(g_14aac0f58 + v1) = *(uint32_u *)&g_14aac1558;
    *(uint8_t *)(g_14aac0f5d + v1) = *(uint8_t *)&g_14aac155d;
    *(uint8_t *)(g_14aac0f5e + v1) = 0;
    return;
}

void sub_1403e3ec0(void *a1, uint32_t a2)
{
    if (a2 > 15) {
        *(uint128_t *)a1 = 0;
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)(g_14aab83d0 + ((uint64_t)a2 << 4));
    return;
}

void sub_1403e3ef0(void)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;
    v256_t v5, v6;

    v1 = sub_145254c50(9);
    v2 = *(uint8_t *)&g_149e52420;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 1) == 0) {
            v4 = *(uint32_u *)&g_149f13f40;
            v3 = *(uint8_t *)&g_149e523cc;
            *(uint8_t *)&g_149e52420 = 1;
            v5 = zext256_32(*(uint32_u *)(g_149e523c0 + (v3 << 2)));
            v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
            *(uint32_u *)&g_149e52408 = v4;
            *(v256_t *)&g_149e523e0 = v6;
            *(uint32_u *)&g_149e52400 = trunc32_256(v6);
            *(uint32_u *)&g_149e52404 = trunc32_256(v6);
        }
    } else if ((v2 & 1) != 0) {
        *(uint8_t *)&g_149e52420 = 0;
        *(uint32_u *)&g_149e52408 = 0;
        *(uint64_u *)&g_149e52400 = 0;
        *(v256_t *)&g_149e523e0 = v256(0, 0, 0, 0);
    }
    return;
}

void sub_1403e3f90(uint32_t a1, int32_t a2, uint8_t a3)
{
    float v1, v6, v9, v13, v23, v26, v27, v28, v29, v30, v31, v32, v33, v36, v37, v39, v40, v42, v43,
        v44, v46, v48, v49, v50, v52, v53;
    uint64_t v2, v4, v10, v14, v16, v18, v19, v20, v24, v25, v54;
    uint32_t v3, v7, v11, v12, v17;
    struct s_1403e3f90_32 *v5;
    int32_t v8;
    uint8_t v15, v21, v22, v34, v35;
    uint128_t v38, v41, v45, v47, v51;
    uint8_t local_138[4];
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[22];
    uint8_t local_100[22];

    v1 = *(float_u *)&g_149e70d90;
    v2 = a2;
    if (*(float_u *)&g_149e58140 > 0.0f) {
        v3 = *(uint32_u *)&g_149e52414;
    } else if ((uint8_t)sub_145254c50(9) != 0) {
        v3 = *(uint32_u *)&g_149e52418;
    } else if ((uint8_t)sub_145254c50(7) != 0) {
        v3 = *(uint32_u *)&g_149e5241c;
    } else if ((uint8_t)sub_145254c50(10) != 0) {
        v3 = *(uint32_u *)&g_149e52410;
    } else if (a1 + 2 > 2) {
        v3 = a1;
    } else {
        v4 = v2 * 192;
        sub_145254c80(local_118, *(uint32_u *)(g_14aac0f64 + v4), *(uint32_u *)(g_14aac0f68 + v4), *(uint32_u *)(g_14aac0ed0 + v4), a3);
        v3 = *(uint32_u *)local_118;
    }
    v5 = (struct s_1403e3f90_32 *)sub_144dd3550(sub_144ddb100(0), v3, 175);
    if (v5 == NULL) {
        return;
    }
    *(uint16_u *)&local_100[20] = 264;
    v6 = (float)(int32_t)(uint32_t)v5->f0x12_16;
    local_130 = 0x3dcccccd;
    *(float_u *)&local_100[16] = v6;
    v7 = v5->f0x14_32;
    local_11c = v7;
    v8 = v5->f0x10_16;
    local_124 = 0x3dcccccd;
    v9 = (float)v8;
    local_120 = as_u32(v9);
    if (__builtin_expect(!!(v3 == *(uint32_u *)&g_149e52418 && *(uint8_t *)&g_149e52420 == 1), 0)) {
        v10 = sub_144849270(v5, (uint32_t)a2, &local_11c, &local_120, &local_124);
        v11 = local_124;
        v12 = local_11c;
        v9 = as_f32(local_120);
        *(uint32_u *)local_138 = v10;
        local_130 = v11;
    } else {
        *(uint32_u *)local_138 = 0;
        v12 = v7;
    }
    *(uint32_u *)&local_100[8] = v12;
    *(float_u *)&local_100[12] = v9;
    *(uint16_u *)&local_118[20] = 256;
    v13 = (float)(int32_t)(uint32_t)v5->f0x18_16;
    v14 = v2 * 192;
    v15 = *(uint8_t *)&g_14aac16e0;
    v16 = v14 + (uint64_t)&g_14aac0f30;
    *(float_u *)&local_118[12] = v13;
    *(uint32_u *)&local_118[8] = 0x3f35068d;
    *(uint32_u *)&local_118[16] = 0x42c80000;
    if (v15 != 1) {
        *(uint16_u *)(g_14aac0f44 + v14) = 256;
        *(uint32_u *)(g_14aac0f38 + v14) = 0x3f35068d;
        *(float_u *)(g_14aac0f3c + v14) = v13;
        *(uint32_u *)(g_14aac0f40 + v14) = 0x42c80000;
        *(uint8_t *)(g_14aac0f46 + v14) = 0;
        *(uint8_t *)(g_14aac0f5c + v14) = 8;
        *(uint32_u *)(g_14aac0f50 + v14) = v12;
        *(float_u *)(g_14aac0f54 + v14) = v9;
        *(float_u *)(g_14aac0f58 + v14) = v6;
        *(uint16_u *)(g_14aac0f5d + v14) = 1;
    } else {
        v17 = *(uint32_u *)&g_14aac16c4;
        v18 = v14 + (uint64_t)&g_14aac0790;
        local_12c = as_u32(v9);
        local_128 = v17;
        local_134 = as_u32(v1 * 1000.0f);
        v19 = 0;
        v20 = (uint64_t)local_118;
        v21 = 0;
        v22 = 1;
        for (;;) {
            v23 = *(float_u *)(v20 + 16);
            v24 = v19 * 24;
            v25 = v18 + v24;
            v26 = *(float_u *)(v25 + 16);
            if (v23 > v26) {
                v27 = v26 + as_f32(local_134);
                v28 = v23;
                v26 = v27;
            } else {
                if (!(v26 > v23)) goto L_b13;
                v28 = v26 - as_f32(local_134);
                v27 = v23;
                v26 = v28;
            }
            if (v27 > v28) {
                v26 = v23;
            }
        L_b13:
            v29 = *(float_u *)(v25 + 8);
            v30 = *(float_u *)(v20 + 8);
            if (__builtin_expect(!!(v30 > v29), 0)) {
                v31 = v29 + v1;
                v32 = v30;
                v29 = v31;
            } else {
                if (!(v29 > v30)) goto L_b16;
                v32 = v29 - v1;
                v31 = v30;
                v29 = v32;
            }
            if (v31 > v32) {
                v29 = v30;
            }
        L_b16:
            v33 = *(float_u *)(v25 + 12);
            v34 = *(uint8_t *)(v25 + 20);
            v35 = *(uint8_t *)(v20 + 21);
            if (((uint8_t)v19 & 1) != 0) {
                v36 = 1.0f;
                v37 = as_f32(local_130);
            } else {
                if (*(uint8_t *)(g_14aac07d0 + v14) != 1) {
                    v38 = local_128;
                } else {
                    v38 = *(uint32_u *)(g_14aac07c0 + v14);
                }
                v36 = as_f32((uint32_t)sub_144d9ff70(&g_14aac16a8, v38));
                v37 = 0.1f;
            }
            v39 = v33 * 5e-5f;
            v40 = as_f32((as_u32(v39) & 0x7fffff) | 0x3f800000);
            v41 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v33) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v40, f32_fma(v40, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v39) >> 23) - 127)), 1.0f)), 0, 32);
            v42 = *(float_u *)(v20 + 12);
            v43 = v42 * 5e-5f;
            v44 = as_f32((as_u32(v43) & 0x7fffff) | 0x3f800000);
            v45 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v42) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(-v44, f32_fma(v44, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v43) >> 23) - 127)), 1.0f)), 0, 32);
            v46 = as_f32((uint32_t)v45) * v36;
            v47 = insert128(v45, as_u32(v46), 0, 32);
            if (__builtin_expect(!!((v21 & *(uint8_t *)local_138) == 1), 1)) {
                if (__builtin_expect(!!(!(v46 > as_f32((uint32_t)v41))), 0)) {
                    if (as_f32((uint32_t)v41) > v46) {
                        v48 = f32_fma(-v1, v37, as_f32((uint32_t)v41));
                        if (!(v46 > v48)) {
                            v41 = insert128(v41, as_u32(v48), 0, 32);
                        } else {
                            v41 = v47;
                        }
                    }
                } else {
                    v49 = f32_fma(v1, v37, as_f32((uint32_t)v41));
                    v41 = insert128(v41, as_u32(v49), 0, 32);
                    if (v49 > v46) {
                        v41 = v47;
                    }
                }
                v50 = as_f32(local_12c);
                if (!f32_lessgreater(as_f32((uint32_t)v41), v46) && !f32_unordered(as_f32((uint32_t)v41), v46)) goto continue_b30;
                if (!(as_f32((uint32_t)v41) > 0.0f)) {
                    v50 = 0.0f;
                    goto continue_b30;
                }
                v51 = insert128(v41, as_u32(f32_fma(11.513367f, as_f32((uint32_t)v41), -11.513367f)), 0, 32);
            } else {
                if (f32_lessgreater(as_f32((uint32_t)v41), v46) || f32_unordered(as_f32((uint32_t)v41), v46)) {
                    if (v46 > as_f32((uint32_t)v41)) {
                        v52 = f32_fma(v1, v37, as_f32((uint32_t)v41));
                        v41 = insert128(v41, as_u32(v52), 0, 32);
                        if (v52 > v46) {
                            v41 = v47;
                        }
                    } else if (as_f32((uint32_t)v41) > v46) {
                        v53 = f32_fma(-v1, v37, as_f32((uint32_t)v41));
                        if (!(v46 > v53)) {
                            v41 = insert128(v41, as_u32(v53), 0, 32);
                        } else {
                            v41 = v47;
                        }
                    }
                }
                if (!(as_f32((uint32_t)v41) > 0.0f)) {
                    v50 = 0.0f;
                    goto continue_b30;
                }
                v51 = insert128(v41, as_u32(f32_fma(as_f32((uint32_t)v41), 11.513367f, -11.513367f)), 0, 32);
            }
            v50 = as_f32((uint32_t)as_u128(exp2f(v51))) * 20000.0f;
        continue_b30:
            v54 = v16 + v24;
            *(uint8_t *)(v54 + 20) = v34;
            *(float_u *)(v54 + 8) = v29;
            *(float_u *)(v54 + 12) = v50;
            *(float_u *)(v54 + 16) = v26;
            *(uint8_t *)(v54 + 21) = v35;
            *(uint8_t *)(v54 + 22) = 0;
            if ((v22 & 1) != 0) {
                v19 = 1;
                v20 = (uint64_t)local_100;
                v21 = 1;
                v22 = 0;
            } else {
                break;
            }
        }
    }
    return;
}
