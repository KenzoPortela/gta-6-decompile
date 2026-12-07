#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b33b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/network/network_141910af0.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/network/network_141b820e0.h"
#include "americas/src/sub_story/game/peds/peds_1437c6c90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/scene/scene_1458528a0.h"

void sub_141b33b20(uint64_t a1, uint128_t a2)
{
    struct s_141b33b20_32 *v1;
    struct s_141b33b80_0 *v2;

    v1 = (struct s_141b33b20_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_141b33b80_0 *)sub_144eb7510(v1->f0x650_64, 139);
        if (v2 != NULL) {
            sub_141b33b80(v2, a2); return;
        }
    }
    return;
}

void sub_141b33b80(struct s_141b33b80_0 *a1, float a2)
{
    struct s_141b33b80_32 *v1;
    struct s_141b33b80_33 *v2, *v3;
    uint64_t v4, v6, v13, v16, v17, v50;
    struct s_141b33b80_35 *v5, *v14, *v24, *v43, *v47;
    float v7, v30, v38;
    uint32_t v8, v11, v28, v29, v40, v42, v48, v51;
    struct s_141b33b80_38 *v9;
    void *v10, *v15, *v22;
    bool v12, v23;
    uint8_t v18, v19, v20, v21, v25, v26, v27, v39, v41, v44, v45, v46;
    uint128_t v31, v32, v33, v34, v35, v36, v37;
    struct s_141b33b80_37 *v49;
    struct s_141b33b80_34 *v52;
    struct s_141b33b80_36 *v53;
    struct s_141b33b80_40 *v54;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (__builtin_expect(!!(a1->f0x5f0_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_141b33b80_32 *)a1->f0x10_64;
    if ((uint8_t)sub_14501bbd0(a1->f0x220_32, a1->f0x270_8) == 0) {
        v2 = (struct s_141b33b80_33 *)a1->f0x7d0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 0) {
            return;
        }
    }
    v3 = (struct s_141b33b80_33 *)a1->f0x7d0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        v4 = sub_1458528a0(a1, v1->f0x9c_32);
        if (__builtin_expect(!!(v4 == 0), 0)) {
            return;
        }
        local_100 = v4;
        v5 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
        if (__builtin_expect(!!((v5->f0x38_8 & 8) != 0), 0)) {
            v6 = 0;
            v7 = v5->f0x60_f32;
        } else {
            v7 = v5->f0x50_f32;
            v6 = v5->f0x410_64;
            if (!f32_lessgreater(v7, -1.0f)) {
                if (!f32_unordered(v7, -1.0f)) {
                    v7 = v5->f0x60_f32;
                }
            }
        }
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v8 = a1->f0x500_32;
            if (v8 == 0) {
                v6 = 0;
            } else {
                v9 = *(ptr_u *)&g_14ab73ae8;
                v10 = (void *)v9->f0x28_64;
                v11 = (uint32_t)sub_141abd610(v9->f0x20_32, v10, v8);
                v12 = v11 == -1;
                v13 = v12 ? 0 : ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v10) + 16;
                if (v12) {
                    v6 = 0;
                } else {
                    v14 = (struct s_141b33b80_35 *)a1->f0x128_64;
                    v15 = (void *)(v13 + 4);
                    if (__builtin_expect(!!(v14 == NULL), 0)) {
                        *(uint32_u *)local_f8 = 0;
                    } else {
                        sub_141b820e0(v14->f0x58_64, v14->f0x60_16, local_f8, 0);
                    }
                    v6 = sub_1403854c0(v15, local_f8);
                }
            }
        }
        v16 = sub_141711360(a1, __noarg, __noarg, __noarg);
        if ((uint8_t)v16 == 0) {
            v17 = v16;
            v18 = 0;
        } else {
            v19 = a1->f0xa9a_8;
            if ((v19 & 1) == 0) {
                v20 = v19 | 1;
                a1->f0xa9a_8 = v20;
                v17 = (v16 & 0xffffffffffffff00) | v20;
                v18 = 1;
            } else {
                v17 = (v16 & 0xffffffffffffff00) | v19;
                v18 = 0;
            }
        }
        v21 = a1->f0x450_8;
        v22 = (void *)a1 + 448;
        v23 = (v21 & 1) != 0;
        if (__builtin_expect(!!(v23), 1)) {
            v24 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
            if (__builtin_expect(!!(v24 == NULL || (v24->f0x3a_8 & 2) == 0), 0)) {
                v25 = 0;
            } else {
                v26 = a1->f0xa99_8 & 0x10;
                v24 = (struct s_141b33b80_35 *)(((uint64_t)v24 & 0xffffffffffffff00) | v26);
                v27 = (v26 >> 4) ^ 1;
                v25 = v27;
                if (v26 == 0) {
                    v24 = (struct s_141b33b80_35 *)local_100;
                    if ((v24->f0x41_8 & 0x40) == 0) {
                        v24 = (struct s_141b33b80_35 *)a1->f0x128_64;
                        if ((v24->f0x78_8 & 8) != 0) {
                            v28 = a1->f0x220_32;
                            local_104 = v28;
                            v24 = (struct s_141b33b80_35 *)sub_144de7c70(v28);
                            if (v24 != NULL && v24->f0x30_8 == 3) {
                                v29 = *(uint32_u *)(sub_144de7c70(local_104) + 156);
                                v24 = (struct s_141b33b80_35 *)sub_144d9f7c0(v29);
                                if (v24 != NULL) {
                                    v30 = v24->f0xf04_f32;
                                    if (v30 > 1.501f) {
                                        local_c8 = *(uint128_t *)(sub_144de7c70(local_104) + 112);
                                        sub_144dc3790(&local_c8, local_f8);
                                        local_d8 = *(uint128_t *)((void *)v1 + 112);
                                        sub_144dc3790(&local_d8, &local_e8);
                                        v31 = v_fsub32x4(*(uint128_t *)local_f8, local_e8);
                                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                        v35 = rsqrtps(v34);
                                        v24 = (struct s_141b33b80_35 *)sub_144de7c70(local_104);
                                        v36 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v31, *(uint128_u *)&v24->f0x50_32)), 0, 0, 1, 2, 7);
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > -0.5f) {
                                            v38 = a1->f0x9f4_f32;
                                            v24 = NULL;
                                            v25 = f32_fma(v30, v30, -(v38 * v38)) > 0.95f ? 0 : (uint32_t)v27;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v39 = a1->f0xa99_8;
            v40 = ((uint64_t)v24 & 0xffffffffffffff00) | v39;
            v41 = v39 & 0x20;
            v42 = ((uint64_t)v40 & 0xffffffffffffff00) | v41;
            if (v41 == 0) {
                if (v23) {
                    v43 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
                    if (__builtin_expect(!!(v43 != NULL), 0)) {
                        if ((v39 & 0x10) == 0 && (v43->f0x3a_8 & 2) != 0) goto L_b52;
                        v44 = 0;
                        goto L_b56;
                    }
                }
                v44 = 0;
                goto L_b56;
            }
        } else {
            v45 = a1->f0xa99_8;
            v40 = (v17 & 0xffffffffffffff00) | v45;
            v46 = v45 & 0x20;
            if (__builtin_expect(!!(v46 == 0), 1)) {
                v44 = 0;
                v25 = 0;
                goto L_b56;
            }
            v25 = 0;
            v42 = ((uint64_t)v40 & 0xffffffffffffff00) | v46;
        }
    L_b52:
        if ((v21 & 2) != 0) {
            v44 = v42;
        } else if (v25 != 0) {
            v44 = v42;
        } else {
            a1->f0x450_8 = v21 | 2;
            v44 = v42;
        }
    L_b56:
        v47 = (struct s_141b33b80_35 *)a1->f0x5f0_64;
        v48 = v47->f0x64_32;
        local_b8 = *(uint128_t *)((void *)v47 + 192);
        sub_1437c6c90(local_100, v1, v22, (void *)a1 + 1328, (void *)a1 + 1360, (void *)a1 + 1376, &local_b8, (void *)a1 + 1388, v6, v7, v48, v25, v44 != 0, (uint8_t)v16, ((uint8_t)v40 & 0x40) >> 6, v18 & (uint8_t)v16, a2);
        a1->f0xa99_8 = (a1->f0xa99_8 & 0xdf) | (v25 << 5);
        v49 = (struct s_141b33b80_37 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        v50 = sub_144e52850(v1->f0x9c_32);
        if (__builtin_expect(!!(((uint8_t)v16 | v25) != 1 || (uint8_t)v50 == 0 || v49 == NULL), 0)) {
            return;
        }
    } else {
        if (*(uint8_t *)(a1->f0x7d0_64 + 311) != 1 || (a1->f0xa98_8 & 4) != 0) {
            return;
        }
        v51 = v1->f0x9c_32;
        v52 = (struct s_141b33b80_34 *)sub_144eda700(v51);
        v53 = (struct s_141b33b80_36 *)sub_141910af0(a1->f0x128_64, a1->f0x5e0_32);
        if (v52 == NULL || (v52->f0x10_8 & 2) != 0 || (v53 != NULL && (int8_t)v53->f0x44_8 < 0)) {
            return;
        }
        v49 = (struct s_141b33b80_37 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        if (((v49 == NULL) | ((uint8_t)sub_144e52850(v51) ^ 1)) != 0) {
            return;
        }
    }
    v54 = (struct s_141b33b80_40 *)sub_144fa1860(v49->f0x9c_32);
    if (v54 != NULL) {
        v54->f0xe5d_8 = v54->f0xe5d_8 | 0x10;
    }
    return;
}
