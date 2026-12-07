#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145307830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_140576e90.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/scene/scene_140576f70.h"
#include "americas/src/sub_story/game/scene/scene_140576fb0.h"
#include "americas/src/sub_story/game/scene/scene_140577040.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145307830(struct s_145307830_0 *a1)
{
    void *v1, *v14, *v30, *v31, *v39, *v46, *v54, *v59;
    uint8_t v2, v13;
    struct s_1452578f0_1 *v3, *v4, *v5;
    uint32_t v6, v11, v15, v18, v21, v25, v26, v29, v32, v34, v36, v37, v42, v43, v49, v51, v56, v57,
        v58, v60;
    uint64_t v7, v16, v19, v27, v35, v40, v41, v45, v47, v48, v52, v53, v55;
    struct s_145307830_34 *v8;
    struct s_145307830_33 *v9;
    uint16_t v10;
    bool v12;
    struct s_145307830_36 *v17;
    uint128_t v20;
    uint32_t v22, v38;
    uint64_t v23, v28;
    struct s_145307830_37 *v24;
    struct s_145307830_38 *v33;
    struct s_145307830_39 *v44;
    struct s_145307830_40 *v50;
    uint8_t local_2a1;
    uint64_t local_2a0;
    uint8_t local_298[4];
    uint8_t local_294[4];
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint128_t local_278;
    uint8_t local_268[104];

    v1 = (void *)a1 + 48;
    if (__builtin_expect(!!(a1->f0x16_8 != 1), 0)) {
        v2 = a1->f0x1b_8;
        if (a1->f0x17_8 != 1) {
            v3 = (struct s_1452578f0_1 *)&g_14a1e9da8;
            v4 = (struct s_1452578f0_1 *)&g_14a1eccd8;
        } else {
            v3 = (struct s_1452578f0_1 *)&g_14a1e9438;
            v4 = (struct s_1452578f0_1 *)&g_14a1ec368;
        }
        v5 = v2 != 0 ? v4 : v3;
    } else {
        v5 = a1->f0x1b_8 != 0 ? (struct s_1452578f0_1 *)&g_14a1eb9f8 : (struct s_1452578f0_1 *)&g_14a1e8ac8;
    }
    sub_1452578f0(v1, v5);
    sub_145307db0(v1);
    sub_140576fb0(v1);
    v6 = a1->f0x1348_32;
    v7 = (uint64_t)v6 & 0xffff;
    if (v7 == 0xffff) {
        v8 = NULL;
    } else if ((uint32_t)v7 > 4799) {
        v8 = NULL;
    } else {
        v9 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120);
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v10 = v9->f0x8_16;
            v11 = v6 >> 16;
            v12 = v10 != 0;
            v13 = v9->f0x48_16 != 0;
            if (v11 >= v10 || (v12 | v13) == 0) {
                v8 = NULL;
            } else {
                v8 = (struct s_145307830_34 *)((uint64_t)v11 * 52 + v9->f0x0_64);
            }
        }
    }
    v14 = (void *)a1 + 4912;
    local_278 = *(uint128_t *)v14;
    v15 = a1->f0x1340_32;
    local_2a1 = (uint8_t)sub_145307d90(&local_278, v15);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_268[88] = 0x20000006d;
    v16 = *(uint64_u *)&g_14ab76e54;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint32_u *)&local_268[60] = 0x800000;
    *(uint64_u *)&local_268[96] = v16;
    v17 = (struct s_145307830_36 *)sub_1452afc90(local_268);
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        v17 = (struct s_145307830_36 *)sub_144f93d60(v17->f0x24_32, v17->f0x28_64, 23);
        local_290 = v17 == NULL ? (uint64_t)v17 : (uint64_t)v17 + 8;
    } else {
        local_290 = 0;
    }
    if (__builtin_expect(!!(a1->f0x1f_8 != 1), 0)) {
        *(uint32_u *)local_294 = 0;
        *(uint32_u *)local_298 = 0;
    } else {
        v18 = a1->f0x8_32;
        *(uint32_u *)local_298 = ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_14ab46204 > 0.5f);
        v19 = ((uint64_t (*)(FD_ANYARGS))sub_140576f70)(v18,   &v20);
        *(uint32_u *)local_294 = (v19 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v20) > 60.0f);
    }
    v21 = a1->f0x34_32;
    local_2a0 = v21;
    v22 = v21 - 1;
    if (v22 < 0) {
        v23 = (uint32_t)v22;
    } else {
        v24 = *(ptr_u *)&g_14a922f30;
        v25 = *(uint32_u *)local_298;
        v26 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | a1->f0x1a_8);
        v27 = *(uint64_u *)&g_14ab83ec0;
        local_280 = (uint64_t)v14;
        local_288 = v27;
        *(uint32_u *)local_298 = v26;
        local_2a1 = local_2a1 & (v24 != NULL);
        v28 = (uint32_t)v22;
        v29 = local_2a0;
        for (;;) {
            v30 = (void *)a1->f0x38_64;
            v31 = v30 + (v28 << 3);
            v32 = *(uint32_u *)v31;
            v33 = (struct s_145307830_38 *)sub_144e929d0(v32);
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                if ((uint8_t)sub_140576e90((uint8_t)v33->f0x404_32, (uint16_t)v33->f0x418_32, v8->f0xc_32, v8->f0x2b_8) == 0) goto L_b27;
            }
            if (__builtin_expect(!!(*(uint8_t *)local_298 == 0 || v33->f0x1dc_32 - 7 > 1), 0)) {
                if (*(uint8_t *)local_294 != 0) {
                    if (v33->f0x48_f32 - v33->f0x38_f32 > 6.0f) goto L_b27;
                }
                if (a1->f0x15_8 == 1) {
                    v34 = v33->f0x404_32;
                    if (((((uint8_t)v34 & 8) == 0) | (a1->f0x1310_32 == 0)) != 1 || (v34 & 2) != 0) goto L_b27;
                }
                if (__builtin_expect(!!(local_2a1 != 0), 1)) {
                    v35 = v33->f0x60_64;
                    if (v35 != 0) {
                        if (__builtin_expect(!!(v24->f0x20_8 == 0), 1)) {
                            v36 = v24->f0x14_32;
                        } else {
                            v37 = v24->f0x14_32;
                            if (v24->f0x21_8 == 1) {
                                v36 = v37;
                            } else {
                                v38 = v37 - 1;
                                if (v38 < 0) goto L_b21;
                                v39 = (void *)v24->f0x18_64;
                                v40 = 0;
                                v41 = (uint32_t)v38;
                                for (;;) {
                                    v42 = (uint32_t)(v40 + v41) >> 1;
                                    v43 = *(uint32_u *)(v39 + ((uint64_t)v42 << 2));
                                    v44 = (struct s_145307830_39 *)(local_288 + v43);
                                    v45 = *(uint64_u *)((v43 != 0 ? (uint64_t)v44 : (uint64_t)v43) + 32);
                                    if (v45 == v35) goto L_b49;
                                    if (v45 > v35) {
                                        v41 = v42 - 1;
                                    } else {
                                        v40 = v42 + 1;
                                    }
                                    if ((int32_t)v40 > (int32_t)v41) goto L_b21;
                                }
                            }
                        }
                        if (v36 == 0) goto L_b21;
                        v46 = (void *)v24->f0x18_64;
                        v47 = (uint64_t)v36 << 2;
                        v48 = 0;
                        for (;;) {
                            v49 = *(uint32_u *)(v46 + v48);
                            v44 = (struct s_145307830_39 *)(local_288 + v49);
                            if (*(uint64_u *)((v49 != 0 ? (uint64_t)v44 : (uint64_t)v49) + 32) == v35) break;
                            v48 = v48 + 4;
                            if (v47 == v48) goto L_b21;
                        }
                    L_b49:
                        if (v44 != NULL && v44->f0x19_8 == 1) {
                            v50 = (struct s_145307830_40 *)sub_1401ec9a0(v44->f0x10_64);
                            if ((uint8_t)sub_140576f20(local_280, v50->f0x4_32, v50->f0x8_64) != 0) goto L_b27;
                        }
                    }
                }
            L_b21:
                if (local_290 != 0) {
                    v51 = *(uint32_u *)(local_290 + 4);
                    if (v51 != 0) {
                        v52 = v33->f0x60_64;
                        v53 = (uint64_t)v51 << 3;
                        v54 = *(ptr_u *)(local_290 + 8);
                        v55 = 0;
                        do {
                            if (*(uint64_u *)(v54 + v55) == v52) goto L_b27;
                            v55 = v55 + 8;
                        } while (v53 != v55);
                    }
                }
                if ((uint32_t)sub_145024890(a1->f0x9a4_32, a1->f0x9a8_64, v32) == -1) goto continue_b23;
            }
        L_b27:
            v56 = local_2a0;
            if (__builtin_expect(!!(v56 != v29), 1)) {
                *(uint64_u *)v31 = *(uint64_u *)(v30 + ((uint64_t)(v56 - 1) << 3));
                v56 = a1->f0x34_32;
            }
            v57 = v56 - 1;
            local_2a0 = v57;
            a1->f0x34_32 = v57;
        continue_b23:
            v23 = v28 - 1;
            if (v28 > 0) {
                v29 = v28;
                v28 = v23;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1b_8 == 0) {
        a1->f0x2c_8 = 1;
        return v23;
    }
    v23 = sub_140577040();
    if (__builtin_expect(!!((uint8_t)v23 != 0), 1)) {
        a1->f0x2c_8 = 1;
        return v23;
    }
    v23 = *(uint64_u *)&g_14ab56e38;
    if (v23 == 0) {
        a1->f0x2c_8 = 1;
        return v23;
    }
    v23 = sub_144dd7510(*(uint32_u *)(v23 + 156));
    if (v23 == 0) {
        a1->f0x2c_8 = 1;
        return v23;
    }
    v58 = a1->f0x34_32;
    v59 = (void *)a1->f0x38_64;
    v23 = sub_145024890(v58, v59, *(uint32_u *)(*(uint64_u *)(v23 + 32) + 92));
    if ((int32_t)v23 >= 0) {
        v60 = v58 - 1;
        if (v60 != (uint32_t)v23) {
            *(uint64_u *)(v59 + ((uint64_t)(uint32_t)v23 << 3)) = *(uint64_u *)(v59 + ((uint64_t)v60 << 3));
            v23 = a1->f0x34_32 - 1;
        }
        a1->f0x34_32 = v23;
    }
    a1->f0x2c_8 = 1;
    return v23;
}

int8_t sub_145307d90(void *a1, uint32_t a2)
{
    return (*(uint128_t *)a1 != 0) | (a2 != 0);
}

void sub_145307db0(struct s_145307db0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    void *v4, *v6;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x8_64;
        v5 = v2;
        v6 = v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        if ((~v7 & 0x3fffff) != 0) {
            if ((uint8_t)sub_144e92980(v7, 1) != 0) goto continue_b4;
        }
        v8 = v3 - 1;
        if (v8 != v2) {
            *(uint64_u *)v6 = *(uint64_u *)(v4 + ((uint64_t)v8 << 3));
            v5 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v5;
        v2 = v2 - 1;
        v3 = v5;
    continue_b4:
        v9 = v2 + 1;
        v2 = v9;
    } while (v2 < v3);
    return;
}
