#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cebc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0500.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3bf40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/peds/peds_145316770.h"
#include "americas/src/sub_story/game/peds/peds_1453167c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145316a30.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145908390.h"

int8_t sub_1405cebc0(void)
{
    sub_1405cebd0();
    return 1;
}

void sub_1405cebd0(void)
{
    struct s_1405cebd0_32 *v1;
    struct s_1405cebd0_33 *v2;
    struct s_1405cebd0_34 *v3;
    uint32_t v4;
    uint8_t local_20[12];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1405cebd0_33 *)sub_1450bd950(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405cebd0_34 *)v2->f0x2148_64;
            if (v3 != NULL) {
                *(ptr_u *)local_20 = (void *)v3 + 0x2aa88;
                v4 = v3->f0x2aa84_32;
                *(uint32_u *)&local_20[8] = v4;
                sub_1405cec40((void *)v3 + 0x16980, local_20, v1);
                v3->f0x3049c_32 = 2;
            }
        }
    }
    return;
}

void sub_1405cec40(struct s_1405cec40_0 *a1, struct s_1405cec40_1 *a2, struct s_140aaa390_0 *a3)
{
    uint32_t v1, v23, v25, v30, v35, v36, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v59, v61, v64, v66, v67, v70, v71, v72, v73, v75, v77, v81, v84, v85, v89,
        v92, v93, v94;
    uint64_t v2, v4, v26, v27, v28, v31, v32, v33, v34, v42, v56, v60, v62, v63, v68, v78, v82, v86, v90,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_1405cec40_33 *v21;
    struct s_1405cec40_34 *v22;
    uint128_t v24, v43, v65, v69;
    struct s_1405cec40_35 *v29;
    uint8_t v37;
    struct s_1405cec40_36 *v57;
    struct s_1405cec40_37 *v58;
    uint16_t v74, v76;
    struct s_1405cec40_39 *v79;
    struct s_1405cec40_40 *v80;
    struct s_1405cec40_41 *v83;
    struct s_1405cec40_43 *v87;
    struct s_1405cec40_44 *v88;
    struct s_1405cec40_45 *v91;
    uint8_t local_44e8[54];
    uint8_t local_44b2[18];
    uint8_t local_44a0[32];
    uint8_t local_4478[13328];

    __chkstk();
    *(ptr_u *)&local_44b2[2] = a1;
    a1->f0x14_32 = 0;
    a1->f0x501c_32 = 0;
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v3 = *(ptr_u *)(*(uint64_u *)&local_44b2[2] + 8);
        v4 = 0;
        do {
            v5 = v3 + v4;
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
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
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
        } while (v2 != v4);
    }
    v21 = *(ptr_u *)&local_44b2[2];
    v21->f0x4_32 = 0;
    v21->f0x6024_32 = 0;
    v22 = (struct s_1405cec40_34 *)sub_1405d0500(a3);
    if (v22 != NULL) {
        if (VCALL(v22, 5)(v22)   == 0) {
            v23 = 0x3e800000;
        } else {
            ((void (*)(FD_ANYARGS))sub_145908390)(v22->f0x1d30_64, 0, 0, 0,   &v24);
            v23 = v24;
        }
    } else {
        v23 = 0x3e800000;
    }
    *(uint16_u *)local_44b2 = 0;
    *(uint32_u *)&local_4478[9216] = 512;
    *(uint64_u *)&local_4478[13320] = 512;
    if (a2->f0x8_32 == 0) {
        v25 = 0;
    } else {
        v26 = 0;
        v25 = 0;
        v27 = 0;
        do {
            v28 = sub_144eae720(a2->f0x0_64 + v26);
            if (v28 == 0) goto continue_b46;
            v29 = *(ptr_u *)v28;
            if (v29 == NULL) goto continue_b46;
            if ((v29->f0x87_8 & 0x20) != 0) goto continue_b46;
            if (v29->f0x28_32 == -1) goto continue_b46;
            if (v29->f0x2c_32 != -1 || v29->f0x20_64 != -1) {
                if ((v29->f0x8f_8 & 0x20) == 0) {
                    *(uint64_u *)(local_44e8 + ((uint64_t)v25 << 3) + 9336) = v28;
                    v25 = v25 + 1;
                }
            }
        continue_b46:
            v27 = v27 + 1;
            v26 = v26 + 40;
        } while (v27 < a2->f0x8_32);
    }
    v30 = *(uint32_u *)&local_4478[9220];
    *(uint32_u *)&local_4478[9220] = v25;
    *(uint64_u *)&local_44a0[24] = 64;
    *(uint64_u *)&local_44b2[10] = v30;
    *(uint64_u *)local_4478 = 0x8080808080808080;
    *(uint64_u *)&local_4478[8] = 0x8080808080808080;
    *(uint64_u *)&local_4478[144] = 0x8080808080808080;
    *(uint64_u *)&local_4478[152] = 0x8080808080808080;
    *(uint64_u *)&local_4478[288] = 0x8080808080808080;
    *(uint64_u *)&local_4478[296] = 0x8080808080808080;
    *(uint64_u *)&local_4478[432] = 0x8080808080808080;
    *(uint64_u *)&local_4478[440] = 0x8080808080808080;
    *(uint64_u *)&local_4478[576] = 0x8080808080808080;
    *(uint64_u *)&local_4478[584] = 0x8080808080808080;
    *(uint64_u *)&local_4478[720] = 0x8080808080808080;
    *(uint64_u *)&local_4478[728] = 0x8080808080808080;
    *(uint64_u *)&local_4478[864] = 0x8080808080808080;
    *(uint64_u *)&local_4478[872] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1008] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1016] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1152] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1160] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1296] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1304] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1440] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1448] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1584] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1592] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1728] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1736] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1872] = 0x8080808080808080;
    *(uint64_u *)&local_4478[1880] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2016] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2024] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2160] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2168] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2304] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2312] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2448] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2456] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2592] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2600] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2736] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2744] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2880] = 0x8080808080808080;
    *(uint64_u *)&local_4478[2888] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3024] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3032] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3168] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3176] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3312] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3320] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3456] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3464] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3600] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3608] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3744] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3752] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3888] = 0x8080808080808080;
    *(uint64_u *)&local_4478[3896] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4032] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4040] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4176] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4184] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4320] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4328] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4464] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4472] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4608] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4616] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4752] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4760] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4896] = 0x8080808080808080;
    *(uint64_u *)&local_4478[4904] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5040] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5048] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5184] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5192] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5328] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5336] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5472] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5480] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5616] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5624] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5760] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5768] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5904] = 0x8080808080808080;
    *(uint64_u *)&local_4478[5912] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6048] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6056] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6192] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6200] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6336] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6344] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6480] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6488] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6624] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6632] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6768] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6776] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6912] = 0x8080808080808080;
    *(uint64_u *)&local_4478[6920] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7056] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7064] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7200] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7208] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7344] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7352] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7488] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7496] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7632] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7640] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7776] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7784] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7920] = 0x8080808080808080;
    *(uint64_u *)&local_4478[7928] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8064] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8072] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8208] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8216] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8352] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8360] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8496] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8504] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8640] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8648] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8784] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8792] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8928] = 0x8080808080808080;
    *(uint64_u *)&local_4478[8936] = 0x8080808080808080;
    *(uint64_u *)&local_4478[9072] = 0x8080808080808080;
    *(uint64_u *)&local_4478[9080] = 0x8080808080808080;
    if (v30 != 0) {
        v31 = 0;
        do {
            v32 = *(uint64_u *)*(uint64_u *)(local_44e8 + (v31 << 3) + 9336);
            v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
            v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
            v35 = (v34 >> 33) ^ v34;
            v36 = v35 >> 7;
            v37 = (uint8_t)v35 & 0x7f;
            v38 = *(uint32_u *)&local_44a0[24];
            if (v38 == 0) {
                __trap("bp");
            }
            v39 = v38 - 1;
            v40 = v36;
            for (;;) {
                v41 = v40 & v39;
                v42 = (uint64_t)local_4478 + (uint64_t)v41 * 144;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v44 != 0), 1)) {
                    v45 = (uint16_t)v44;
                    for (;;) {
                        if (*(uint64_u *)(v42 + ((uint64_t)ctz32(v45) << 3) + 16) == v32) goto continue_b58;
                        v46 = (v45 - 1) & v45;
                        if (v46 == 0) break;
                        v45 = v46;
                    }
                }
                v47 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                if (v47 == 0) goto continue_1405cf738;
                v48 = *(uint32_u *)&local_44a0[28];
                if (v48 == v38 * 1392 / 100) break;
                v49 = ctz32(v47);
                v51 = (v41 << 4) | v49;
                v50 = v38 << 4;
                *(uint8_t *)(v42 + v49) = v37;
                *(uint32_u *)&local_44a0[28] = v48 + 1;
                if (v51 == v50) {
                    v52 = v50;
                } else {
                    v53 = v51;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_4478 + (uint64_t)(v53 >> 4) * 144 + (v53 & 0xf)))) {
                            v52 = v53;
                            goto L_b57;
                        }
                        v54 = v53 + 1;
                        v53 = v54;
                    } while (v50 != v53);
                    v52 = v50;
                }
            L_b57:
                *(uint64_u *)(local_4478 + (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3) + 16) = v32;
                goto continue_b58;
            continue_1405cf738:
                v40 = v41 + 1;
            }
            __trap("bp");
        continue_b58:
            v31 = v31 + 1;
        } while (v31 != *(uint64_u *)&local_44b2[10]);
    }
    v55 = *(uint32_u *)&local_4478[13324];
    if (a2->f0x8_32 != 0) {
        v56 = 0;
        do {
            v57 = (struct s_1405cec40_36 *)sub_144eae720(v56 * 40 + a2->f0x0_64);
            if (v57 == NULL) goto continue_b78;
            v58 = (struct s_1405cec40_37 *)v57->f0x0_64;
            if (v58 == NULL) goto continue_b78;
            if ((v58->f0x87_8 & 0x20) != 0) goto continue_b78;
            if (v58->f0x18_32 == -1) goto continue_b78;
            if (__builtin_expect(!!(v58->f0x1c_32 != -1 || v58->f0x10_64 != -1), 0)) {
                if ((v58->f0x7f_8 & 0x20) != 0) goto continue_b78;
                sub_145316770(v57, local_44a0);
                v59 = *(uint32_u *)&local_44a0[24];
                if (v59 != 0) {
                    v60 = *(uint64_u *)local_44a0;
                    v61 = v59 - 1;
                    v62 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                    v63 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v64 = (v63 >> 33) ^ v63;
                    v65 = (uint8_t)v64 & 0x7f;
                    v66 = v64 >> 7;
                    for (;;) {
                        v67 = v66 & v61;
                        v68 = (uint64_t)local_4478 + (uint64_t)v67 * 144;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16(v65, v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v70 != 0) {
                            v71 = (uint16_t)v70;
                            do {
                                v72 = ctz32(v71);
                                if (*(uint64_u *)(v68 + ((uint64_t)v72 << 3) + 16) == v60) {
                                    if ((v72 | (v67 << 4)) == -1) goto break_b80;
                                    goto continue_b78;
                                }
                                v73 = (v71 - 1) & v71;
                                v71 = v73;
                            } while (v71 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                        v66 = v67 + 1;
                    }
                }
            break_b80:
                *(ptr_u *)(local_44e8 + ((uint64_t)v55 << 3) + 0x3480) = v57;
                v55 = v55 + 1;
            }
        continue_b78:
            v56 = v56 + 1;
        } while (v56 < a2->f0x8_32);
    }
    v74 = *(uint16_u *)local_44b2;
    v75 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
    if (*(uint64_u *)&local_44b2[10] == 0) {
        v76 = v74;
        v77 = v75;
    } else if (v74 > 511 || v75 > 510) {
        v76 = v74;
        v77 = v75;
    } else {
        v78 = 1;
        v76 = v74;
        v77 = v75;
        do {
            v79 = *(ptr_u *)(local_44e8 + (v78 << 3) + 9328);
            v80 = (struct s_1405cec40_40 *)v79->f0x0_64;
            if (v80 != NULL) {
                if (v80->f0x28_32 != -1) {
                    if (v80->f0x2c_32 != -1 || v80->f0x20_64 != -1) {
                        sub_1453167c0(v79, local_44a0);
                        if (*(uint64_u *)local_44a0 != 0) {
                            v81 = *(uint32_u *)&local_44a0[16];
                            v82 = (uint64_t)v81 & 0x1ffff;
                            if (__builtin_expect(!!(v82 != 0x1ffff), 1)) {
                                v83 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3));
                                if (v83 == NULL) goto L_b98;
                                v84 = *(uint32_u *)(v83->f0x28_64 + (v82 << 2));
                                if (((v84 >> 17) & 0x3ff) != v81 >> 22 || (v85 = v83->f0x30_32, (v84 & v85) != v85) || v83->f0x0_64 == 0) goto L_b98;
                            }
                            sub_1405cf7a0(*(uint64_u *)&local_44b2[2], v79, local_44a0, local_44b2, v23);
                            v76 = *(uint16_u *)local_44b2;
                        }
                    L_b98:
                        v77 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
                    }
                }
            }
            if (v78 >= *(uint64_u *)&local_44b2[10] || v76 > 511) break;
            v78 = v78 + 1;
        } while (v77 < 511);
    }
    if (v55 != 0) {
        if (v76 <= 511 && v77 <= 510) {
            v86 = 1;
            do {
                v87 = *(ptr_u *)(local_44e8 + (v86 << 3) + 0x3478);
                v88 = (struct s_1405cec40_44 *)v87->f0x0_64;
                if (v88 != NULL) {
                    if (v88->f0x18_32 != -1) {
                        if (v88->f0x1c_32 != -1 || v88->f0x10_64 != -1) {
                            sub_145316770(v87, local_44a0);
                            if (*(uint64_u *)local_44a0 != 0) {
                                v89 = *(uint32_u *)&local_44a0[16];
                                v90 = (uint64_t)v89 & 0x1ffff;
                                if (__builtin_expect(!!(v90 != 0x1ffff), 1)) {
                                    v91 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v89 >> 17) & 0x1f) << 3));
                                    if (v91 == NULL) goto L_b116;
                                    v92 = *(uint32_u *)(v91->f0x28_64 + (v90 << 2));
                                    if (((v92 >> 17) & 0x3ff) != v89 >> 22 || (v93 = v91->f0x30_32, (v92 & v93) != v93) || v91->f0x0_64 == 0) goto L_b116;
                                }
                                sub_1405cf7a0(*(uint64_u *)&local_44b2[2], local_44a0, v87, local_44b2, v23);
                                v76 = *(uint16_u *)local_44b2;
                            }
                        L_b116:
                            v77 = *(uint32_u *)(*(uint64_u *)&local_44b2[2] + 0x6024);
                        }
                    }
                }
                if (v86 >= v55 || v76 > 511) break;
                v86 = v86 + 1;
            } while (v77 < 511);
        }
    }
    v94 = *(uint32_u *)&local_44a0[24];
    if (v94 == 0) {
        return;
    }
    v95 = ((uint64_t)v94 << 4) + ((uint64_t)v94 << 7);
    v96 = 0;
    do {
        v97 = (uint64_t)local_44e8 + v96;
        v98 = v97 + 112;
        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
            *(uint8_t *)v98 = 128;
        }
        v99 = v97 + 113;
        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
            *(uint8_t *)v99 = 128;
        }
        v100 = v97 + 114;
        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
            *(uint8_t *)v100 = 128;
        }
        v101 = v97 + 115;
        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
            *(uint8_t *)v101 = 128;
        }
        v102 = v97 + 116;
        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
            *(uint8_t *)v102 = 128;
        }
        v103 = v97 + 117;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v103)), 0)) {
            *(uint8_t *)v103 = 128;
        }
        v104 = v97 + 118;
        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
            *(uint8_t *)v104 = 128;
        }
        v105 = v97 + 119;
        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
            *(uint8_t *)v105 = 128;
        }
        v106 = v97 + 120;
        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
            *(uint8_t *)v106 = 128;
        }
        v107 = v97 + 121;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v97 + 122;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v97 + 123;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v97 + 124;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v97 + 125;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v97 + 126;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v97 + 127;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v96 = v96 + 144;
    } while (v95 != v96);
    return;
}

void *sub_1405cf780(struct s_1405cf780_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        if (a1->f0x8_16 > a2) {
            return (void *)((uint64_t)a2 * 160 + a1->f0x0_64);
        }
    }
    return NULL;
}

void sub_1405cf7a0(struct s_1405cff10_0 *a1, struct s_1405cf7a0_1 *a2, struct s_1405cf7a0_2 *a3, void *a4, uint32_t a5)
{
    struct s_1405cf7a0_32 *v1, *v3, *v9, *v27, *v45;
    struct s_1405cf7a0_33 *v2, *v10, *v29, *v46;
    uint32_t v4, v5, v6, v7, v8, v44, v50;
    float v11, v12, v13, v15, v18, v19, v24, v25, v26, v30, v32, v35, v36, v41, v42, v43, v53;
    uint64_t v14, v31, v37, v55;
    struct s_1405cf7a0_34 *v16;
    struct s_1405cf7a0_35 *v17;
    uint8_t v20, v28, v54;
    uint128_t v21, v22, v23, v38, v39, v40;
    struct s_1405cf7a0_36 *v33;
    struct s_1405cf7a0_37 *v34;
    struct s_1405cf7a0_38 *v47;
    struct s_1405cf7a0_39 *v48;
    struct s_1405cf7a0_40 *v49;
    struct s_1405cf7a0_41 *v51;
    struct s_1405cf7a0_42 *v52;
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[24];
    uint8_t local_140[24];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint32_u *)&local_160[4] = 0;
    sub_144edb2c0(a2, &local_e8, 0);
    sub_144edb2c0(a3, &local_f8, 0);
    v1 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    v2 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
    if ((uint8_t)sub_1405cfe60(v1, v2) == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v3 = (struct s_1405cf7a0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v1->f0x87_8);
        v5 = ((uint32_t)(uint8_t)sub_1405cfe50(v3, v2->f0x87_8) << 16) + 1;
        *(uint32_u *)&local_160[4] = v5;
        v4 = v5;
    }
    if ((uint8_t)sub_1405cfe20(((uint64_t)v3 & 0xffffffffffffff00) | v1->f0x82_8, v2->f0x82_8) != 0) {
        v6 = v4 | 0x20000;
        *(uint32_u *)&local_160[4] = v6;
        v4 = v6;
    }
    if ((uint8_t)sub_1405cfe30(v1->f0x8f_8, v2) != 0) {
        v7 = v4 | 4;
        *(uint32_u *)&local_160[4] = v7;
        v4 = v7;
    }
    if ((uint8_t)sub_1405cfe90(a2->f0x10_32, a3->f0x10_32) != 0) {
        v8 = v4 | 0x200;
        *(uint32_u *)&local_160[4] = v8;
        v4 = v8;
    }
    v9 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    if (v9->f0x91_8 == 0) {
        v10 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
        if (v10->f0x91_8 == 0) {
            v11 = v10->f0x48_f32;
            v12 = v9->f0x48_f32;
            if (as_f32(a5) >= f32_max_x86(v12, v11)) {
                return;
            }
            v13 = v11 + v12;
            *(uint64_u *)&local_158[16] = a2->f0x10_64;
            *(uint128_t *)local_158 = *(uint128_u *)a2;
            v14 = 0;
            v15 = 0.0f;
            for (;;) {
                sub_145316770(local_158, local_140);
                v16 = *(ptr_u *)local_158;
                if (v16 == NULL) {
                    local_168 = 0;
                    break;
                }
                v17 = *(ptr_u *)local_140;
                if (v17 == NULL) {
                    local_168 = 0;
                    break;
                }
                v18 = v16->f0x48_f32 - v13 + v17->f0x48_f32;
                v19 = v18 * 0.5f;
                if (!(0.2f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f), (uint128_t)as_u32(f32_fma(-0.5f, v18, -0.0f)), (uint128_t)as_u32(v19))))) {
                    local_168 = 0;
                    break;
                }
                v20 = v16->f0x91_8;
                local_168 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                if (v20 != 0 || v17->f0x91_8 != 0) break;
                sub_144edb2c0(local_158, local_118, 0);
                sub_144edb2c0(local_140, &local_128, 0);
                v21 = v_fsub32x4(*(uint128_t *)local_118, local_128);
                *(uint64_u *)&local_158[16] = *(uint64_u *)&local_140[16];
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
                v25 = as_f32(rsqrtss(as_u32(v24)));
                v26 = v15 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24));
                *(uint128_t *)local_158 = *(uint128_u *)local_140;
                if (((0.8f > v26) & ((uint32_t)v14 < 3)) == 0) {
                    local_168 = 0;
                    break;
                }
                v14 = (uint32_t)(v14 + 1);
                v15 = v26;
            }
            v27 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
                if (v29 == NULL) {
                    v28 = 0;
                } else {
                    *(uint64_u *)&local_158[16] = a3->f0x10_64;
                    v30 = v27->f0x48_f32 + v29->f0x48_f32;
                    *(uint128_t *)local_158 = *(uint128_u *)a3;
                    v31 = 0;
                    v32 = 0.0f;
                    for (;;) {
                        *(uint64_u *)&local_118[24] = v31;
                        sub_1453167c0(local_158, local_140);
                        v33 = *(ptr_u *)local_158;
                        if (v33 == NULL) {
                            v28 = 0;
                            break;
                        }
                        v34 = *(ptr_u *)local_140;
                        if (v34 == NULL) {
                            v28 = 0;
                            break;
                        }
                        v35 = v33->f0x48_f32 - v30 + v34->f0x48_f32;
                        v36 = v35 * 0.5f;
                        if (!(0.2f >= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v36 < 0.0f), (uint128_t)as_u32(f32_fma(-0.5f, v35, -0.0f)), (uint128_t)as_u32(v36))))) {
                            v28 = 0;
                            break;
                        }
                        v28 = 1;
                        if (v33->f0x91_8 != 0 || v34->f0x91_8 != 0) break;
                        sub_144edb2c0(local_158, local_118, 0);
                        sub_144edb2c0(local_140, &local_128, 0);
                        v37 = *(uint64_u *)&local_118[24];
                        v38 = v_fsub32x4(*(uint128_t *)local_118, local_128);
                        *(uint64_u *)&local_158[16] = *(uint64_u *)&local_140[16];
                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                        v42 = as_f32(rsqrtss(as_u32(v41)));
                        v43 = v32 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v41) & as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * v41, 0.5f), v42, v42) * v41));
                        *(uint128_t *)local_158 = *(uint128_u *)local_140;
                        if (((0.8f > v43) & ((uint32_t)v37 < 3)) == 0) {
                            v28 = 0;
                            break;
                        }
                        v31 = (uint32_t)(v37 + 1);
                        v32 = v43;
                    }
                }
            }
            if (((uint8_t)local_168 | v28) == 0) {
                v44 = v4 | 0x800;
                *(uint32_u *)&local_160[4] = v44;
                v4 = v44;
            }
        }
    }
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_e8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0), 0)) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_f8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v45 = (struct s_1405cf7a0_32 *)a2->f0x0_64;
    v46 = (struct s_1405cf7a0_33 *)a3->f0x0_64;
    if (__builtin_expect(!!((v45->f0x87_8 & v46->f0x87_8 & 8) != 0), 0)) {
        *(uint32_u *)&local_160[4] = v4 | 0x8000;
    }
    if (__builtin_expect(!!((v45->f0x81_8 & 1) != 0 || (v46->f0x81_8 & 1) != 0), 0)) {
        v47 = (struct s_1405cf7a0_38 *)sub_144dd0bd0(a2->f0x10_32);
        if (v47 != NULL) {
            if (v47->f0x30_8 == 2) {
                v48 = (struct s_1405cf7a0_39 *)sub_144f1bf10(v47->f0x9c_32);
                if (v48 != NULL) {
                    v49 = (struct s_1405cf7a0_40 *)sub_1451f88f0(v48->f0x24_32, v48->f0x30_64, (uint32_t)(int8_t)v45->f0x92_8);
                    if (v49 != NULL) {
                        v50 = v49->f0x58_32;
                        v51 = (struct s_1405cf7a0_41 *)sub_1412b1fc0((uint8_t)v50, v49->f0xb8_32);
                        if (v51 != NULL) {
                            if ((uint8_t)sub_144da28f0(v51->f0x9c_32) != 0) goto L_b12;
                        }
                        v52 = (struct s_1405cf7a0_42 *)v49->f0x8_64;
                        v53 = v52->f0x8_f32;
                        v54 = v52->f0x18_8;
                        v55 = sub_14554ee30(v52, v50);
                        if ((v54 & 1) != 0 || (v50 & 0x40000) != 0) {
                            return;
                        }
                        if ((((uint8_t)v55 | (uint8_t)(v_fcmp_uge32x4((uint128_t)as_u32(v53), 0) & v_fcmp_olt32x4(0x3f666666, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v53)), 0, 32)))) & 1) == 0) {
                            return;
                        }
                    }
                }
            }
        }
    }
L_b12:
    sub_1405cff10(a1, a2, a3, local_160);
    *(uint16_u *)a4 = *(uint16_u *)a4 + 1;
    return;
}

int8_t sub_1405cfe20(uint8_t a1, uint8_t a2)
{
    return (a1 & a2) >> 7;
}

int8_t sub_1405cfe30(uint8_t a1, struct s_1405cfe30_1 *a2)
{
    if ((a1 & 4) != 0) {
        return (a2->f0x7f_8 & 4) >> 2;
    }
    return 0;
}

int8_t sub_1405cfe50(uint8_t a1, uint8_t a2)
{
    return (a1 & a2 & 0x10) >> 4;
}

int8_t sub_1405cfe60(void *a1, void *a2)
{
    uint8_t v1, v2;

    v1 = 1;
    if ((*(uint8_t *)(a1 + 139) & 0x20) != 0) {
        v2 = 1;
    } else {
        v2 = *(uint8_t *)(a1 + 138) & 1;
    }
    if ((*(uint8_t *)(a2 + 123) & 0x20) == 0) {
        v1 = *(uint8_t *)(a2 + 122) & 1;
    }
    return v2 & v1;
}

int8_t sub_1405cfe90(uint32_t a1, uint32_t a2)
{
    struct s_144e8f3d0_0 *v1;
    struct s_144e8f3d0_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = (struct s_144e8f3d0_0 *)sub_144dd0bd0(a1);
    v2 = (struct s_144e8f3d0_0 *)sub_144dd0bd0(a2);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
    } else {
        v4 = sub_145316a30(v1);
        v5 = sub_145316a30(v2);
        if ((uint8_t)v4 != 0 || (uint8_t)v5 != 0) {
            v3 = 0;
        } else {
            v6 = sub_144e8f2f0(v1, &g_149251080);
            v7 = sub_144e8f2f0(v2, &g_149251080);
            v3 = (uint8_t)v7 & (uint8_t)v6;
        }
    }
    return v3;
}

void sub_1405cff10(struct s_1405cff10_0 *a1, struct s_1405cff10_1 *a2, struct s_1405cff10_2 *a3, struct s_1405cff10_3 *a4)
{
    struct s_1405cff10_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v21, v23, v24, v26, v27, v31, v32,
        v33, v34, v37, v38, v41, v42, v43, v44, v46, v47, v49, v50, v54;
    struct s_1405cff10_33 *v3;
    void *v10, *v14, *v20, *v29, *v35, *v39, *v52;
    uint128_t v11, v15, v25, v36, v40, v48;
    uint16_t v22, v45;
    uint64_t v28, v30, v51, v53;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint128_t local_58;

    v1 = (struct s_1405cff10_32 *)a2->f0x0_64;
    v2 = (v1->f0x8_32 << 16) | v1->f0xc_32;
    local_7c = v2;
    v3 = (struct s_1405cff10_33 *)a3->f0x0_64;
    v4 = (v3->f0x8_32 << 16) | v3->f0xc_32;
    local_80 = v4;
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v10 = (void *)a1->f0x8_64;
        v9 = (v8 >> 16) ^ v8;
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
                    if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v2) goto continue_1405d01a0;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v20 = (void *)a1 + 8;
                        goto L_b21;
                    }
                    v21 = v5;
                    v20 = (void *)a1 + 8;
                    v22 = *(uint16_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20);
                    goto L_b7;
                continue_1405d01a0:
                    v23 = (v17 - 1) & v17;
                    v17 = v23;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
    v20 = (void *)a1 + 8;
L_b21:
    v24 = a1->f0x14_32;
    *(uint64_u *)&local_78[24] = v24;
    a1->f0x14_32 = v24 + 1;
    sub_1405d02f0((void *)a1 + (uint64_t)v24 * 40 + 24, a2);
    sub_144edb2c0(a2, local_78, 0);
    sub_1451c7370(a2, &local_58);
    v25 = v_shuffle32x4(v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_78), (uint128_t)*(uint32_u *)(a2->f0x0_64 + 72), 0, 1, 2, 4);
    v26 = a1->f0x6024_32;
    a1->f0x6024_32 = v26 + 1;
    *(uint128_t *)((void *)a1 + ((uint64_t)v26 << 4) + 0x6030) = v25;
    sub_1405d0330(a1, local_78, &local_7c);
    v27 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v29 = *(ptr_u *)local_78;
        v28 = v27 >> 4;
        v30 = v27 & 0xf;
    } else {
        v29 = *(ptr_u *)local_78;
        v30 = v27 & 0xf;
        v28 = v27 >> 4;
        *(uint32_u *)(v29 + v28 * 144 + (v30 << 3) + 16) = v2;
    }
    v22 = *(uint64_u *)&local_78[24];
    *(uint16_u *)(v29 + v28 * 144 + (v30 << 3) + 20) = v22;
    v21 = a1->f0x0_32;
L_b7:
    if (v21 != 0) {
        v31 = v21 - 1;
        v32 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
        v34 = (v33 >> 16) ^ v33;
        v35 = *(ptr_u *)v20;
        v36 = (uint8_t)v34 & 0x7f;
        v37 = v34 >> 7;
        for (;;) {
            v38 = v37 & v31;
            v39 = v35 + (uint64_t)v38 * 144;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                do {
                    v43 = ctz32(v42);
                    if (*(uint32_u *)(v39 + ((uint64_t)v43 << 3) + 16) != v4) goto continue_1405d0299;
                    v44 = (v38 << 4) | v43;
                    if (v44 == -1) goto break_b13;
                    v45 = *(uint16_u *)(v35 + (uint64_t)(v44 >> 4) * 144 + ((uint64_t)(v43 & 0xf) << 3) + 20);
                    goto L_b16;
                continue_1405d0299:
                    v46 = (v42 - 1) & v42;
                    v42 = v46;
                } while (v42 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
    }
break_b13:
    v47 = a1->f0x14_32;
    a1->f0x14_32 = v47 + 1;
    sub_1405d02f0((void *)a1 + (uint64_t)v47 * 40 + 24, a3);
    sub_144edb2c0(a3, local_78, 0);
    sub_1451c7370(a3, &local_58);
    v48 = v_shuffle32x4(v_fmuladd32x4(local_58, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)local_78), (uint128_t)*(uint32_u *)(a3->f0x0_64 + 72), 0, 1, 2, 4);
    v49 = a1->f0x6024_32;
    a1->f0x6024_32 = v49 + 1;
    *(uint128_t *)((void *)a1 + ((uint64_t)v49 << 4) + 0x6030) = v48;
    sub_1405d0330(a1, local_78, &local_80);
    v50 = *(uint32_u *)&local_78[12];
    if (*(uint8_t *)&local_78[16] == 0) {
        v51 = v50 >> 4;
        v52 = *(ptr_u *)local_78;
        v53 = v50 & 0xf;
    } else {
        v52 = *(ptr_u *)local_78;
        v53 = v50 & 0xf;
        v51 = v50 >> 4;
        *(uint32_u *)(v52 + v51 * 144 + (v53 << 3) + 16) = v4;
    }
    *(uint16_u *)(v52 + v51 * 144 + (v53 << 3) + 20) = v47;
    v45 = v47;
L_b16:
    a4->f0x0_16 = v22;
    a4->f0x2_16 = v45;
    v54 = a1->f0x501c_32;
    a1->f0x501c_32 = v54 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v54 << 3) + 0x5020) = a4->f0x0_64;
    return;
}

struct s_1405d02f0_0 *sub_1405d02f0(struct s_1405d02f0_0 *a1, struct s_1400854e0_1 *a2)
{
    sub_144ff6c20(a1);
    a1->f0x18_16 = 0;
    sub_144ff6bb0(a1);
    sub_1400854e0(a1, a2);
    return a1;
}

void sub_1405d0330(struct s_1405d0330_0 *a1, struct s_1405d0330_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b17;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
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
        v23 = 0;
    continue_b17:
        sub_141e3bf40(a1, v23 << 1);
    }
    return;
}
