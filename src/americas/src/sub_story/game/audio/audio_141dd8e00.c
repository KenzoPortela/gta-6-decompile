#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd8e00.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140048d80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/audio/audio_1407a4ca0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/physics/physics_140de72a0.h"
#include "americas/src/sub_story/game/audio/audio_141d2d840.h"
#include "americas/src/sub_story/game/audio/audio_141f8bd50.h"
#include "americas/src/sub_story/game/audio/audio_141f8be10.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68b90.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141dd8e00(int32_t a1)
{
    struct s_141dd8e00_32 *v1, *v3;
    struct s_144dd33e0_1 *v2;
    uint32_t v4, v5, v8, v11, v27, v49, v52;
    uint8_t v6;
    uint64_t v7, v9, v10, v12, v17, v18, v22, v23, v24, v25, v26, v28, v29, v34, v38, v42, v48, v53;
    void *v13, *v15, *v16, *v19, *v35, *v41, *v44, *v45, *v47;
    uint16_t v14, v36, v37, v43, v46, v50, v51;
    struct s_141dd8e00_33 *v20;
    struct s_1407a4ca0_1 *v21;
    struct s_144e7e0f0_0 *v30;
    struct s_141dd8e00_34 *v31;
    struct s_144e7e0f0_0 *v32;
    struct s_141dd8e00_36 *v33;
    struct s_144e68b90_0 *v39;
    struct s_141dd8e00_35 *v40;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[32];

    *(uint128_t *)local_78 = 0;
    if (a1 < 0) {
        return;
    }
    if ((*(uint32_u *)&g_14764b5b8 >> ((uint32_t)a1 & 0x1f)) & 1) {
        return;
    }
    if ((uint8_t)sub_1408423a0(sub_144ddb100(6), 0x1ac6a07b, (uint32_t)a1, local_78) == 0) {
        return;
    }
    v1 = *(ptr_u *)local_78;
    v2 = *(ptr_u *)&local_78[8];
    local_98 = a1;
    v3 = (uint8_t)sub_144dd33e0(v1, v2, 5, 6) != 0 ? v1 : NULL;
    v4 = local_98;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = v3->f0x5_8;
        v7 = (uint64_t)v6 + 148;
        if ((uint32_t)v7 > *(uint16_u *)&g_14764b5a0) {
            sub_141d2d840(v7, *(uint16_u *)&g_14764b598);
        }
        v8 = *(uint16_u *)&g_14764b588;
        *(uint16_u *)&g_14764b598 = v7;
        if ((uint32_t)v7 > v8) {
            sub_141f8bd50(v7, *(uint16_u *)&g_14764b580);
        }
        *(uint64_u *)&local_94[4] = v7;
        *(uint16_u *)&g_14764b580 = v7;
        v9 = (uint64_t)((uint32_t)v6 << 4) + 2368;
        v10 = 0;
        do {
            v11 = *(uint32_u *)&g_14764b5b0;
            v12 = *(uint64_u *)&g_14764b590 + v10;
            v13 = (void *)(v12 + 10);
            if (v11 <= *(uint16_u *)v13) goto continue_b12;
            v14 = *(uint16_u *)(v12 + 8);
            v15 = *(ptr_u *)v12;
            v16 = (void *)sub_144d9c140(8, (int64_t)(int32_t)v11 << 3);
            memcpy(v16, v15, (uint32_t)v14 << 3);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            *(uint16_u *)v13 = v11;
            *(ptr_u *)v12 = v16;
        continue_b12:
            *(uint16_u *)(v12 + 8) = v11;
            v10 = v10 + 16;
        } while (v9 != v10);
        v17 = *(uint64_u *)&local_94[4];
        v18 = (uint32_t)(v17 << 2);
        *(uint64_u *)&g_14764b5a8 = sub_144f97130(v18);
        *(uint64_u *)&g_149e53410 = sub_144d9c140(16, v17);
        v19 = (void *)sub_140de72a0(16, v17);
        *(ptr_u *)&g_14764b5c0 = v19;
        memset(v19, 0, v18);
        memset(*(uint64_u *)&g_149e53410, (__clobbered_rdx & 0xffffffffffffff00) | 255, v17);
        v5 = local_98;
    }
    v20 = *(ptr_u *)&g_149f148e0;
    if ((int32_t)v20->f0x18_32 < 1 || (*(uint8_t *)v20->f0x40_64 & 1) == 0) {
        v21 = NULL;
    } else {
        v21 = (struct s_1407a4ca0_1 *)v20->f0x10_64;
    }
    if (v3->f0x5_8 == 0) {
        v22 = 0;
        v23 = *(uint32_u *)&g_14764b5b4;
    } else {
        v24 = 0;
        do {
            v25 = sub_144e66270(*(uint32_u *)((void *)v3 + (v24 << 2) + 6));
            v23 = *(uint32_u *)&g_14764b5b4;
            v26 = v24 + 1;
            *(uint32_u *)(*(uint64_u *)&g_14764b5a8 + ((uint64_t)(uint32_t)(v24 + v23) << 2)) = v25;
            v22 = v3->f0x5_8;
            v24 = v26;
        } while (v24 < v22);
    }
    v27 = (uint32_t)v22 + (uint32_t)v23;
    *(uint32_u *)&local_94[4] = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
    *(uint32_u *)&g_14764b5b4 = v27;
    if (v27 == 0) {
        *(uint32_u *)&g_14764b5b8 = *(uint32_u *)&g_14764b5b8 | *(uint32_u *)&local_94[4];
        sub_1425a48f0(); return;
    }
    *(ptr_u *)&local_78[24] = v21;
    v28 = 0;
    v29 = 7;
    do {
        v30 = (struct s_144e7e0f0_0 *)sub_144ddb100(6);
        v31 = (struct s_141dd8e00_34 *)sub_144e7e0f0(v30, *(uint32_u *)(*(uint64_u *)&g_14764b5a8 + (v28 << 2)), 4);
        *(uint32_u *)local_94 = 0;
        if (v28 >= (uint32_t)v23) {
            v32 = (struct s_144e7e0f0_0 *)sub_144ddb100(6);
            v33 = (struct s_141dd8e00_36 *)sub_144e7e0f0(v32, v31->f0x11_32, 9);
            if (v33 == NULL) goto continue_b47;
            v34 = *(uint64_u *)&g_14764b578 + v28 * 8199;
            v35 = (void *)(v34 + 5);
            *(uint8_t *)v34 = v33->f0x0_8;
            *(uint32_u *)(v34 + 1) = v33->f0x1_32;
            *(uint16_u *)v35 = 0;
            v36 = v33->f0x5_16;
            if (v36 == 0 || v33->f0x7_32 != 0x44e21c90) {
                *(uint64_u *)(v34 + 7) = 0x3adb335744e21c90;
                *(uint16_u *)v35 = 1;
                v37 = v33->f0x5_16;
                v38 = 1;
            } else {
                v37 = v36;
                v38 = 0;
            }
            memcpy(v34 + (v38 << 3) + 7, (void *)v33 + 7, (uint32_t)v37 << 3);
            *(uint16_u *)v35 = *(uint16_u *)v35 + v33->f0x5_16;
        } else {
            *(uint128_t *)local_88 = 0;
            v39 = (struct s_144e68b90_0 *)sub_144ddb100(6);
            if ((uint8_t)sub_1408423a0(v39, v31->f0x11_32, v5, local_88) == 0) goto continue_b47;
            v40 = *(ptr_u *)local_88;
            if (((v40 != NULL) & (uint8_t)sub_144dd33e0(v40, *(uint64_u *)&local_88[8], 9, 6)) != 1) goto continue_b47;
            v41 = *(ptr_u *)&g_14764b578;
            v42 = v28 * 8199;
            v43 = v40->f0x5_16;
            v44 = v41 + v42;
            v45 = v44 + 5;
            v46 = *(uint16_u *)v45;
            if ((((uint32_t)(v43 + (uint64_t)v46) > 1023) | (v43 == 0)) != 0) goto continue_b47;
            v47 = v41 + v29;
            v48 = 0;
            v49 = 0;
            v50 = v43;
            do {
                v51 = *(uint16_u *)v45;
                if (v51 != 0) {
                    v52 = *(uint32_u *)((void *)v40 + (v48 << 3) + 7);
                    v53 = 0;
                    do {
                        if (v52 == *(uint32_u *)(v47 + (v53 << 3))) goto continue_b37;
                        v53 = v53 + 1;
                    } while (v51 != v53);
                }
                *(uint64_u *)(v44 + ((uint64_t)((uint16_t)v49 + (uint32_t)v46) << 3) + 7) = *(uint64_u *)((void *)v40 + (v48 << 3) + 7);
                v50 = v40->f0x5_16;
                v49 = v49 + 1;
            continue_b37:
                v48 = v48 + 1;
            } while (v48 < v50);
            v5 = local_98;
            v21 = *(ptr_u *)&local_78[24];
            if ((uint16_t)v49 == 0) goto continue_b47;
            *(uint16_u *)v45 = *(uint16_u *)v45 + (uint16_t)v49;
            sub_141f8be10((uint32_t)v28);
            v33 = (struct s_141dd8e00_36 *)(v42 + *(uint64_u *)&g_14764b578);
        }
        sub_1407a4ca0((v28 << 4) + *(uint64_u *)&g_14764b590, v21, local_94, v33, 0);
    continue_b47:
        v28 = v28 + 1;
        v29 = v29 + 8199;
    } while (v28 < *(uint32_u *)&g_14764b5b4);
    *(uint32_u *)&g_14764b5b8 = *(uint32_u *)&g_14764b5b8 | *(uint32_u *)&local_94[4];
    sub_1425a48f0(); return;
}
