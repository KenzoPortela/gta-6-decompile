#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141152320.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_141152320(void)
{
    uint8_t v1;
    float v2, v46, v47, v48, v52, v58;
    struct s_141152320_32 *v3;
    uint64_t v4, v6, v7, v14, v15, v20, v22, v23, v30, v31, v36, v38, v39, v49, v50;
    uint32_t v5, v8, v10, v12, v13, v16, v18, v21, v24, v26, v28, v29, v32, v34, v37, v40, v42, v45, v55,
        v56;
    void *v9, *v17, *v25, *v33, *v41, *v54;
    struct s_141152320_33 *v11;
    struct s_141152320_34 *v19;
    struct s_141152320_35 *v27;
    struct s_141152320_36 *v35;
    uint128_t v43, v44, v53;
    struct s_141152320_37 *v51;
    struct s_141152320_38 *v57;
    uint128_t local_588;
    uint32_t local_55c;
    uint8_t local_558[16];
    uint64_t local_540;
    uint128_t local_538;
    uint8_t local_520[56];
    uint8_t local_4e8[56];
    uint8_t local_4b0[56];
    uint8_t local_478[40];
    uint8_t local_440[56];
    uint64_t local_408;
    uint8_t local_8e[30];

    sub_144ec37c0(local_558);
    local_55c = 0;
    v1 = *(uint8_t *)&g_14a9f3c7f;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        sub_1411528f0(&g_14a9f03b0);
        return;
    }
    if ((uint8_t)sub_144e6bf20() != 0) {
        sub_1411528f0(&g_14a9f03b0);
        return;
    }
    local_408 = 0x4cbebc204cbebc20;
    local_538 = *(uint128_t *)local_558;
    local_588 = 0;
    if ((uint32_t)sub_144f413e0(&local_538, &local_55c, 1, 0, __unset(stack_28), __unset(stack_30), 1, &local_408, 0) == 0) {
        sub_1411528f0(&g_14a9f03b0);
        return;
    }
    v2 = *(float_u *)&local_558[8] - as_f32(local_55c);
    if ((int32_t)(as_u32(v2) & 0x7fffffff) > 2139095039) {
        return;
    }
    if ((int32_t)(*(uint32_u *)&g_14a9f3c4c & 0x7fffffff) > 2139095039) {
        return;
    }
    sub_144f86dc0(local_440);
    sub_144f86dc0(local_478);
    sub_144f86dc0(local_4b0);
    sub_144f86dc0(local_4e8);
    sub_144f86dc0(local_520);
    v3 = *(ptr_u *)&g_14a9f3848;
    if (v3 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = v3->f0x8_32;
        if (v5 == 0) {
            v4 = 0xffffffff;
        } else if ((int32_t)v5 < 1) {
            v4 = 0xffffffff;
        } else {
            v6 = 0;
            v7 = v5 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                if (v5 > v8) {
                    v9 = (void *)v3 + ((uint64_t)v8 << 3);
                    v10 = *(uint32_u *)(v9 + 12);
                    if (v10 >= 0x1b97b0cc) {
                        if (v10 == 0x1b97b0cc) {
                            v4 = *(uint32_u *)(v9 + 16);
                            goto L_b19;
                        }
                        v7 = v8 - 1;
                        continue;
                    }
                }
                v6 = v8 + 1;
            } while ((int32_t)v6 <= (int32_t)v7);
            v4 = 0xffffffff;
        }
    }
L_b19:
    sub_144f86e10(local_4b0, v4);
    v11 = *(ptr_u *)&g_14a9f3848;
    if (v11 == NULL) {
        v12 = 0xffffffff;
    } else {
        v13 = v11->f0x8_32;
        if (v13 == 0) {
            v12 = 0xffffffff;
        } else if ((int32_t)v13 < 1) {
            v12 = 0xffffffff;
        } else {
            v14 = 0;
            v15 = v13 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                if (v13 > v16) {
                    v17 = (void *)v11 + ((uint64_t)v16 << 3);
                    v18 = *(uint32_u *)(v17 + 12);
                    if (v18 >= 0x586e5f02) {
                        if (v18 == 0x586e5f02) {
                            v12 = *(uint32_u *)(v17 + 16);
                            goto L_b31;
                        }
                        v15 = v16 - 1;
                        continue;
                    }
                }
                v14 = v16 + 1;
            } while ((int32_t)v14 <= (int32_t)v15);
            v12 = 0xffffffff;
        }
    }
L_b31:
    sub_144f86e10(local_4e8, v12);
    v19 = *(ptr_u *)&g_14a9f3848;
    if (v19 == NULL) {
        v20 = 0xffffffff;
    } else {
        v21 = v19->f0x8_32;
        if (v21 == 0) {
            v20 = 0xffffffff;
        } else if ((int32_t)v21 < 1) {
            v20 = 0xffffffff;
        } else {
            v22 = 0;
            v23 = v21 - 1;
            do {
                v24 = (uint32_t)(v22 + v23) >> 1;
                if (v21 > v24) {
                    v25 = (void *)v19 + ((uint64_t)v24 << 3);
                    v26 = *(uint32_u *)(v25 + 12);
                    if (v26 >= 0xc13f021a) {
                        if (v26 == 0xc13f021a) {
                            v20 = *(uint32_u *)(v25 + 16);
                            goto L_b43;
                        }
                        v23 = v24 - 1;
                        continue;
                    }
                }
                v22 = v24 + 1;
            } while ((int32_t)v22 <= (int32_t)v23);
            v20 = 0xffffffff;
        }
    }
L_b43:
    sub_144f86e10(local_520, v20);
    v27 = *(ptr_u *)&g_14a9f3848;
    if (v27 == NULL) {
        v28 = 0xffffffff;
    } else {
        v29 = v27->f0x8_32;
        if (v29 == 0) {
            v28 = 0xffffffff;
        } else if ((int32_t)v29 < 1) {
            v28 = 0xffffffff;
        } else {
            v30 = 0;
            v31 = v29 - 1;
            do {
                v32 = (uint32_t)(v30 + v31) >> 1;
                if (v29 > v32) {
                    v33 = (void *)v27 + ((uint64_t)v32 << 3);
                    v34 = *(uint32_u *)(v33 + 12);
                    if (v34 >= 0xbe14c86f) {
                        if (v34 == 0xbe14c86f) {
                            v28 = *(uint32_u *)(v33 + 16);
                            goto L_b55;
                        }
                        v31 = v32 - 1;
                        continue;
                    }
                }
                v30 = v32 + 1;
            } while ((int32_t)v30 <= (int32_t)v31);
            v28 = 0xffffffff;
        }
    }
L_b55:
    sub_144f86e10(local_440, v28);
    v35 = *(ptr_u *)&g_14a9f3848;
    if (v35 == NULL) {
        v36 = 0xffffffff;
    } else {
        v37 = v35->f0x8_32;
        if (v37 == 0) {
            v36 = 0xffffffff;
        } else if ((int32_t)v37 < 1) {
            v36 = 0xffffffff;
        } else {
            v38 = 0;
            v39 = v37 - 1;
            do {
                v40 = (uint32_t)(v38 + v39) >> 1;
                if (v37 > v40) {
                    v41 = (void *)v35 + ((uint64_t)v40 << 3);
                    v42 = *(uint32_u *)(v41 + 12);
                    if (v42 >= 0xc248a61f) {
                        if (v42 == 0xc248a61f) {
                            v36 = *(uint32_u *)(v41 + 16);
                            goto L_b67;
                        }
                        v39 = v40 - 1;
                        continue;
                    }
                }
                v38 = v40 + 1;
            } while ((int32_t)v38 <= (int32_t)v39);
            v36 = 0xffffffff;
        }
    }
L_b67:
    sub_144f86e10(local_478, v36);
    v43 = sub_144d9ff70(local_4b0, *(uint32_u *)&g_14a9f3c4c);
    v44 = sub_144d9ff70(local_4e8, v2);
    if (__builtin_expect(!!(*(uint64_u *)&local_478[32] == 0), 0)) {
        v45 = 0;
    } else {
        v46 = f32_max_x86(0.0f, as_f32((uint32_t)sub_144d9ff70(local_478, sub_141152920(0))));
        v47 = f32_max_x86(v46, as_f32((uint32_t)sub_144d9ff70(local_478, sub_141152920(1))));
        v48 = f32_max_x86(v47, as_f32((uint32_t)sub_144d9ff70(local_478, sub_141152920(2))));
        v45 = f32_to_i64_trunc(f32_max_x86(v48, as_f32((uint32_t)sub_144d9ff70(local_478, sub_141152920(3)))));
    }
    if (sub_144da31b0(&g_14a9f3690) == 0) {
        sub_1452b3070(&local_408);
        v49 = *(int32_u *)&g_14a9f3678;
        *(uint8_t *)&local_8e[29] = *(uint8_t *)&local_8e[29] | 3;
        v50 = v49 * 24;
        sub_1451fcd00(*(uint64_u *)(g_14a9f37e8 + v50), *(uint32_u *)(g_14a9f37f4 + v50), &local_540, 0x4fd62429);
        sub_1404a75b0(&g_14a9ecd60, local_540, &g_14a9f3690, &local_408);
        sub_144de1380(local_8e);
    }
    v51 = (struct s_141152320_37 *)sub_144da31b0(&g_14a9f3690);
    if (v51 == NULL) {
        return;
    }
    v52 = as_f32((uint32_t)v44) * as_f32((uint32_t)v43);
    v53 = sub_144d9ff70(local_520, v2);
    v54 = *(ptr_u *)&g_14ab73aa0;
    v55 = *(uint32_u *)&g_14ab73a8c;
    v56 = f32_to_i64_trunc(as_f32((uint32_t)v53));
    sub_145020b00(v51->f0xd4_16 * v55 + *(uint64_u *)(v54 + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0), v45 < v56 ? v45 : v56);
    v57 = (struct s_141152320_38 *)sub_144da31b0(&g_14a9f3690);
    v58 = as_f32((as_u32(v52) & 0x7fffff) | 0x3f800000);
    sub_144e63040(v57->f0xd4_16 * v55 + *(uint64_u *)(v54 + (uint64_t)v57->f0x7e_8 * 0x8ad0 + 0x8ac0), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v58, f32_fma(v58, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v52) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    return;
}

void sub_1411528f0(void *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(a1 + 0x32e0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d); return;
    }
    return;
}

float sub_141152920(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0.0f;
    }
    return *(float_u *)(g_149ed7be4 + ((uint64_t)a1 << 2));
}
