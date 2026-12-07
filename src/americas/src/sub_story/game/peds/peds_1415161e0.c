#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1415161e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_1412219a0.h"
#include "americas/src/sub_story/game/network/network_141221a60.h"
#include "americas/src/sub_story/game/camera/camera_142f7c7c0.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/task/ai_14530f130.h"
#include "americas/src/sub_story/game/task/ai_145767960.h"

int32_t sub_1415161e0(struct s_1415161e0_0 *a1, struct s_1415161e0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v10, v13, v15, v18, v19;
    struct s_1415161e0_32 *v2;
    uint8_t v3;
    struct s_1415161e0_36 *v6;
    struct s_14530f130_1 *v7;
    struct s_1415161e0_33 *v8;
    struct s_1415161e0_34 *v9;
    uint64_t v11, v12, v14, v16, v20;
    struct s_1415161e0_37 *v17;
    uint128_t v21, v22, v23, v25;
    float v24;
    uint32_t local_4c;
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if ((a2->f0x154_8 & 1) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1415161e0_32 *)a2->f0x48_64;
    }
    if ((uint8_t)sub_1415164b0(v2, (a1->f0x188_8 & 4) >> 2, 0) != 0) {
        return 0;
    }
    if (v2 != NULL) {
        v3 = a1->f0x188_8;
        if ((((v3 & 0x12) == 0) & (v3 ^ 1)) == 0 && v2->f0x30_8 == 3) {
            if ((v3 & 1) != 0) {
                v4 = v2->f0x9c_32;
                if ((uint8_t)sub_144db7b20(v4) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144eb1320(v4) != 0) {
                    return 0;
                }
            }
            if ((v3 & 2) != 0) {
                if ((uint8_t)sub_145767960(v2, &local_4c) != 0) {
                    v5 = local_4c;
                    if ((uint8_t)sub_143429a20(v5, 18) != 0) {
                        return 0;
                    }
                    if ((uint8_t)sub_143429a20(v5, 17) != 0) {
                        return 0;
                    }
                }
            }
            if ((v3 & 0x10) != 0) {
                v6 = (struct s_1415161e0_36 *)sub_144fa1860(v2->f0x9c_32);
                if (v6 != NULL && (v6->f0xe48_8 & 0x40) != 0) {
                    return 0;
                }
            }
        }
        if ((v3 & 8) != 0 && ((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1) {
            v7 = *(ptr_u *)&g_14ab56e38;
            local_44 = 0;
            if ((uint8_t)sub_142f7df00(v2, v7, &local_44, local_48) != 0) {
                return 0;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
        return v1;
    }
    v8 = (struct s_1415161e0_33 *)sub_141221a60(a2);
    if (v8 == NULL) {
        v9 = (struct s_1415161e0_34 *)a2->f0x170_64;
        if (v9 == NULL) goto L_1415162ad;
        v10 = v9->f0x4ac_32;
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto L_1415162ad;
        v8 = *(ptr_u *)v11;
        if (v8 == NULL) goto L_1415162ad;
    }
    if ((v8->f0x154_8 & 1) == 0) {
        v12 = 0;
    } else {
        v12 = v8->f0x48_64;
    }
    v13 = a1->f0x4_32;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = *(uint32_u *)((void *)a1 + (v14 << 2) + 8);
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) goto continue_141516466;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 == NULL) goto continue_141516466;
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v19 = v17->f0x30_32;
            v20 = (((v15 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64;
            if (v20 != 0 && v12 == v20) {
                return 0;
            }
        continue_141516466:
            v14 = v14 + 1;
        } while (v13 != v14);
    }
L_1415162ad:
    if ((a1->f0x188_8 & 4) == 0) {
        return v1;
    }
    v21 = *(uint128_t *)((void *)a2 + 160);
    v22 = v_fadd32x4(v21, v21);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = *(float_u *)&g_1499f72b4;
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (!(v24 * v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
        return v1;
    }
    return 0;
}

int32_t sub_1415164b0(struct s_1415164b0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v5, v7;
    uint8_t v3;
    struct s_1415164b0_33 *v4, *v8;
    struct s_1415164b0_32 *v6;
    uint128_t v9, v10, v12, v13, v14, v16;
    float v11, v15;
    uint8_t local_48[32];

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144e8f2f0(a1, &g_147f04480);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x30_8;
    if (v3 != 4) {
        if (v3 == 3) {
            v4 = (struct s_1415164b0_33 *)a1->f0x20_64;
            if ((uint8_t)sub_144ead9e0(v4->f0x264_32) == 0 && (v4->f0x295_8 & 0x1e) == 0) {
                return v2;
            }
        }
    } else {
        v5 = a1->f0x9c_32;
        v6 = (struct s_1415164b0_32 *)sub_144fbbe70(v5);
        if (v6 == NULL || (v7 = *(uint32_u *)(v6->f0x40_64 + 52), ((uint8_t)v7 & ((v7 & 0x280000) != 0x80000)) == 0)) {
            if ((uint8_t)sub_144f40600(v5) != 0 || (a1->f0x101_8 & 8) != 0 || (a1->f0x100_8 & 0x30) != 0) {
                return v2;
            }
            if (a3 == 0) {
                v8 = (struct s_1415164b0_33 *)a1->f0x20_64;
                if ((a1->f0xb0_8 & 0x20) != 0) {
                    if (v8 == NULL) {
                        VCALL(a1, 70)(a1, local_48);
                        v9 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
                        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v11 = *(float_u *)&g_1499f72b8;
                        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                        return ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11);
                    }
                } else if (v8 == NULL || (v8->f0x53_8 & 0x10) == 0) goto L_141516556;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 16))(v8, &g_149e714b0)   != 0) {
                    return 0;
                }
                VCALL(a1, 70)(a1, local_48);
                v9 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = *(float_u *)&g_1499f72b8;
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                return ((uint64_t)local_48 & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11);
            }
        L_141516556:
            if (a2 != 0) {
                VCALL(a1, 70)(a1, local_48);
                v13 = v_fsub32x4(*(uint128_t *)&local_48[16], *(uint128_u *)local_48);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = *(float_u *)&g_1499f72b4;
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if (v15 * v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                    return v2;
                }
            }
        }
    }
    return 0;
}
