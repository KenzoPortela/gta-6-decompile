#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc730.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc750.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc760.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc780.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cc800.h"
#include "americas/src/sub_story/game/physics/physics_1401cc820.h"
#include "americas/src/sub_story/game/physics/physics_1401cc870.h"
#include "americas/src/sub_story/game/physics/physics_1401cc900.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cca20.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"
#include "americas/src/sub_story/game/physics/physics_1401ccd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/audio/audio_1401cd0d0.h"
#include "americas/src/sub_story/game/stats/stats_14026d370.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/control/control_1408cf5d0.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/network/network_14186da10.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463008d0::sub_145086680(struct s_145086680_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint64_t v1, v13, v25, v26, v27, v28, v35, v36, v43, v54, v55, v56, v60, v61, v65, v68, v71, v82,
        v86, v87, v91, v97;
    struct s_145086680_34 *v2;
    uint128_t v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v22, v31, v33, v37, v38, v39, v40, v41, v42,
        v44, v45, v46, v47, v48, v63, v64, v66;
    uint8_t v4, v5, v21, v70, v73, v77, v78, v80, v81, v94, v95;
    struct class_1463008d0 *v6;
    uint32_t v8, v10, v20, v32, v34, v58, v72, v74, v75, v76, v79, v85, v93, v101;
    v256_t v11, v29, v90;
    struct class_1463008d0 *v23;
    struct s_144f69c60_1 *v24;
    void *v30, *v59, *v67;
    struct s_145086680_38 *v49;
    struct class_1463008d0 *v50;
    int32_t v51, v52, v53, v100;
    struct s_145086680_39 *v57;
    struct s_145086680_40 *v62;
    uint16_t v69;
    struct s_145086680_41 *v83;
    struct s_145086680_42 *v84;
    struct s_145086680_44 *v88;
    struct s_145086680_45 *v89;
    struct s_144f69c60_1 *v92;
    struct class_1463008d0 *v96;
    struct s_1401cc870_1 *v98;
    struct s_145086680_43 *v99;
    uint8_t local_3a98[80];
    uint8_t local_3a48[12];
    uint32_t local_3a3c;
    uint8_t local_3a38[80];
    uint8_t local_39e8[29];
    uint128_t local_39b8;
    uint128_t local_39a8;
    uint8_t local_3998[16];
    uint8_t local_3988[16];
    uint128_t local_3978;
    uint128_t local_3968;
    uint8_t local_3958[32];
    uint8_t local_3938[32];
    uint8_t local_3918[32];
    uint8_t local_38f8[32];
    uint8_t local_38d8[32];
    uint8_t local_38b8[964];
    uint8_t local_34e8[13408];

    __chkstk();
    *(ptr_u *)&local_3a98[64] = this;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_3a3c = 0;
    v3 = *(uint128_t *)(g_14a94bca0 + v1);
    *(uint64_u *)&local_3a38[72] = v2->f0x12a8_64;
    sub_1401cc900(((struct s_1401cc900_0 *)(a2)));
    sub_145087770(((struct s_145087770_0 *)(local_34e8)));
    v4 = a9;
    a2->f0x130_f32 = *(float_u *)(g_14a94c2a4 + v1) * 20000.0f / f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v1), -2.0f, 0.5f));
    a2->f0x144_64 = 0x3d8f5c2900000000;
    a2->f0x14c_32 = 0x41000000;
    a2->f0x150_32 = *(uint32_u *)(g_14a94c284 + v1);
    *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)(a2->f0x18_64 + 16) = 0;
    if (v4 != 0) {
        sub_1401cc820(((struct s_1401cc820_0 *)(*(uint64_u *)&local_3a98[64] + 0x3230)));
    }
    v5 = a10;
    *(ptr_u *)&local_3a98[72] = a2;
    if (v5 != 0) {
        v6 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
        v6->f0x2120_32 = 0;
        v6->f0x2938_32 = 0;
    }
    *(uint64_u *)local_3958 = a3;
    *(uint64_u *)&local_3958[8] = a4;
    *(uint64_u *)&local_3958[16] = 0;
    *(uint64_u *)&local_3958[24] = 0xffffffff;
    sub_1401cc760(((struct s_1450871e0_0 *)(local_3958)));
    if ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_3958 + 8160), *(uint32_u *)&local_3958[16]) == 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        v8 = (uint32_t)v7 << 16;
        __unknown("unlifted vcvtps2ph",   10.0f,   &v9);
        v10 = v8 | (uint16_t)v9;
        do {
            *(uint128_u *)&local_39e8[13] = 0;
            *(uint128_t *)local_39e8 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[16])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[24])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[32])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_3a38[40])));
            *(uint128_t *)local_3a38 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_38b8)));
            v11 = zext256_64(*(uint64_u *)local_38b8);
            *(uint128_u *)&local_38b8[12] = 0;
            *(uint128_t *)local_38b8 = 0;
            *(uint32_u *)&local_38b8[28] = v10;
            *(uint32_u *)&local_38b8[32] = 0;
            *(uint64_u *)&local_38b8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_38b8[53] = 0;
            *(uint64_u *)&local_38b8[48] = 0;
            *(v256_u *)&local_3a38[16] = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
            *(uint32_u *)&local_3a38[56] = 0;
            *(uint64_u *)&local_3a38[48] = 0;
            if ((uint8_t)sub_1450871e0(((struct s_1450871e0_0 *)(local_3958)), ((struct s_14026d370_0 *)(local_39e8)), ((struct s_14186db00_0 *)(local_3a38)), &local_3a3c, ((uint64_t)(&local_38b8[40]))) == 0) continue;
            v12 = *(uint32_u *)&local_3a38[56];
            v13 = a8;
            v14 = v_sitof32x4((uint128_t)*(uint64_u *)&local_3a38[8]);
            v15 = v_shuffle32x4(v_shuffle32x4(v14, v12, 0, 1, 4, 3), v14, 0, 1, 2, 4);
            v16 = v_sitof32x4((uint128_t)*(uint64_u *)local_3a38);
            v17 = v_shuffle32x4(v_shuffle32x4(v16, v12, 0, 1, 4, 3), v16, 0, 1, 2, 4);
            *(uint128_t *)local_38d8 = v17;
            *(uint128_t *)&local_38d8[16] = v15;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a5))(v13, local_38d8, local_39e8)   == 0) continue;
            v18 = v_fsub32x4(v17, v3);
            v19 = v_fsub32x4(v15, v3);
            v20 = movemask32x4(v_fcmp_oeq32x4(v18, v19));
            if (((uint8_t)v20 & 1) != 0) {
                v21 = 1;
            } else {
                v21 = ((uint8_t)v20 & 2) >> 1;
            }
            if (v21 == 0) {
                v22 = sub_144f696c0();
                v23 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
                v24 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a98[72]));
                *(uint32_u *)&local_38b8[52] = v22;
                *(uint32_u *)local_3a48 = 255;
                *(uint8_t *)&local_3a48[4] = 0;
                *(uint8_t *)&local_38b8[36] = 1;
                *(uint32_u *)&local_3a48[8] = 0;
                local_3968 = v19;
                local_3978 = v18;
                ((struct class_1463008d0 *)(v23))->sub_144f696d0(v24, ((uint64_t)(local_3a48)), 0, ((uint64_t)(&local_3978)), ((uint64_t)(&local_3968)), ((uint64_t)(local_38b8)));
            }
        } while ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_3958 + 8160), *(uint32_u *)&local_3958[16]) == 0);
    }
    v25 = a6;
    sub_1401ccb50(local_3988, local_3998, ((struct s_1401ccb50_2 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840)));
    v26 = 0;
    do {
        v27 = (uint64_t)local_3a98 + v26;
        v28 = v27 + 496;
        sub_144e93a10(((struct s_1400947e0_0 *)(v28)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v27 + 504)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v27 + 512)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v27 + 520)));
        *(uint128_u *)(v27 + 480) = 0;
        sub_144e93a10(((struct s_1400947e0_0 *)(local_3a38)));
        v29 = zext256_64(*(uint64_u *)local_3a38);
        *(v256_u *)v28 = v_shuffle64x4(v29, v29, 0, 0, 0, 0);
        *(uint32_u *)(v27 + 536) = 0;
        *(uint64_u *)(v27 + 528) = 0;
        v26 = v26 + 60;
    } while (v26 != 960);
    v30 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
    *(uint32_u *)&local_38b8[960] = 0;
    sub_145087320(((struct s_145087320_0 *)(v30)), local_3988, local_3998, ((struct s_140279120_1 *)(local_38b8)));
    if (*(uint32_u *)&local_38b8[960] != 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v31);
        v32 = (uint32_t)v31 << 16;
        __unknown("unlifted vcvtps2ph",   10.0f,   &v33);
        v34 = v32 | (uint16_t)v33;
        v35 = (uint64_t)local_38b8;
        v36 = 0;
        do {
            v37 = *(uint64_u *)v35;
            v38 = *(uint64_u *)(v35 + 8);
            *(uint128_u *)&local_3a38[12] = 0;
            *(uint128_t *)local_3a38 = 0;
            *(uint32_u *)&local_3a38[28] = v34;
            *(uint32_u *)&local_3a38[32] = 0;
            *(uint32_u *)local_3a48 = 0xffffffff;
            *(uint64_u *)&local_3a38[40] = 0xffff0000ffff;
            *(uint64_u *)&local_3a38[53] = 0;
            *(uint64_u *)&local_3a38[48] = 0;
            v39 = v_sitof32x4(v37);
            v40 = v_sitof32x4(v38);
            v41 = v_fcmp_oeq32x4(v39, v40);
            if ((v_shuffle32x4(v41, v41, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b24;
            v42 = *(uint32_u *)(v35 + 56);
            v43 = a8;
            v44 = v_shuffle32x4(v39, v42, 0, 1, 4, 3);
            v45 = v_shuffle32x4(v40, v42, 0, 1, 4, 3);
            v46 = v_shuffle32x4(v44, v39, 0, 1, 2, 4);
            v47 = v_shuffle32x4(v45, v40, 0, 1, 2, 4);
            *(uint128_t *)local_38f8 = v46;
            *(uint128_t *)&local_38f8[16] = v47;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v25))(v43, local_38f8, v45, v44)   == 0) goto continue_b24;
            v48 = sub_144f696c0();
            v49 = ((struct s_144f68c40_38 *)(*(ptr_u *)&local_3a98[72]));
            v50 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
            *(uint32_u *)&local_3a38[52] = v48;
            *(uint32_u *)local_39e8 = 255;
            local_39a8 = v_fsub32x4(v47, v3);
            local_39b8 = v_fsub32x4(v46, v3);
            *(uint8_t *)&local_39e8[4] = 0;
            *(uint8_t *)&local_3a38[36] = 0;
            *(uint32_u *)&local_39e8[8] = 0;
            ((struct class_1463008d0 *)(v50))->sub_144f69c60(((struct s_140308e40_1 *)(v49)), local_39e8, &local_39b8, ((uint64_t)(&local_39a8)), ((uint64_t)(local_3a38)), ((uint64_t)(local_3a48)), 0xffffffff);
            v51 = *(uint32_u *)local_3a48;
            if (__builtin_expect(!!(v51 != -1), 1)) {
                v52 = v49->f0x128_32;
                v53 = v49->f0x12c_32;
                v49->f0x128_32 = v52 >= v51 ? v51 : v52;
                v49->f0x12c_32 = v53 > v51 ? v53 : v51;
            }
        continue_b24:
            v36 = v36 + 1;
            v35 = v35 + 60;
        } while (v36 < *(uint32_u *)&local_38b8[960]);
    }
    v54 = *(uint32_u *)(((char *)(sub_144f50d60())) + 12);
    v55 = (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    *(uint64_u *)&local_3a38[64] = v54 * 3;
    v56 = v55 + (uint64_t)g_1497dfe58;
    v57 = ((struct s_144f68c40_39 *)(*(ptr_u *)(v56 + v54 * 24 + 528)));
    v58 = v57->f0x4a4_32;
    if (v58 != 0) {
        v59 = ((char *)((void *)v57)) + 1152;
        v60 = 0;
        v61 = 0;
        do {
            if ((*(uint8_t *)(v57->f0x4a8_64 + v60 + 20) & 0x40) == 0) goto continue_b32;
            v62 = (struct s_145086680_40 *)sub_1401cc730((uint32_t)v61);
            v63 = *(uint128_t *)v62;
            v64 = *(uint128_t *)(((char *)((void *)v62)) + 16);
            v65 = a8;
            *(uint128_t *)local_3918 = *(uint128_t *)(((char *)((void *)v62)) + 32);
            v66 = *(uint128_t *)(((char *)((void *)v62)) + 48);
            *(uint128_t *)local_3938 = v63;
            *(uint128_t *)&local_3938[16] = v64;
            *(uint128_t *)&local_3918[16] = v66;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a7))(v65, local_3938, local_3918, v59, (uint32_t)v61)   == 0) goto continue_b32;
            v67 = *(ptr_u *)(v57->f0x4a8_64 + v60 + 8);
            v68 = VCALL(v67, 10)(v67);
            v69 = *(uint16_u *)(v57->f0x4a8_64 + v60 + 30);
            *(uint128_t *)&local_38b8[16] = v63;
            *(uint32_u *)local_38b8 = v61;
            *(uint128_t *)&local_38b8[32] = v64;
            *(ptr_u *)&local_38b8[48] = v67;
            *(ptr_u *)&local_38b8[56] = v62;
            if ((v69 >> 13) & 1) {
                v70 = a9;
                v71 = *(uint64_u *)&local_3a98[72];
                v72 = ((uint32_t)v69 >> 5) & 0xff;
                v73 = a10;
                *(uint32_u *)&local_3a38[8] = ctz32((uint32_t)v69 & 0x1f);
                *(uint32_u *)local_3a38 = v72;
                *(uint8_t *)&local_3a38[4] = 0;
                ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v71, ((uint64_t)(local_34e8)), v70, v73);
                v74 = (uint32_t)*(uint16_u *)(v57->f0x4a8_64 + v60 + 30) & 0x1f;
                v75 = ctz32(v74) + 1;
                v76 = v72 ^ 0xff;
                v77 = 1;
            } else {
                v78 = (uint8_t)(v62->f0x48_32 >> 27) & 7;
                v79 = v78 == 5 ? 0 : (uint32_t)v78;
                v75 = ctz32((uint32_t)v69 & 0x1f);
                v76 = (uint8_t)v68;
                v77 = (((uint8_t)v79 & 1) == 0) & ((uint8_t)v79 != 6);
            }
            *(uint32_u *)&local_3a38[8] = v75;
            v80 = a10;
            v81 = a9;
            v82 = *(uint64_u *)&local_3a98[72];
            *(uint32_u *)local_3a38 = v76;
            *(uint8_t *)&local_3a38[4] = v77;
            ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v82, ((uint64_t)(local_34e8)), v81, v80);
        continue_b32:
            v61 = v61 + 1;
            v60 = v60 + 32;
        } while (v58 != v61);
    }
    v83 = ((struct s_145086680_41 *)(*(ptr_u *)&local_3a98[72]));
    if (a10 != 0) {
        v84 = ((struct s_144f68c40_42 *)(*(ptr_u *)(v56 + (*(uint64_u *)&local_3a38[64] << 3) + 528)));
        v85 = v84->f0x4d4_32;
        if (v85 != 0) {
            v86 = 0;
            v87 = 0;
            for (;;) {
                v88 = (struct s_145086680_44 *)sub_1401ccf10((uint32_t)v86);
                v89 = ((struct s_145086680_45 *)(*(ptr_u *)(v84->f0x4d8_64 + v87 + 8)));
                if (sub_1401ccf30(((struct s_1401ccf30_0 *)(v89)), (uint8_t)(v88->f0x48_32 >> 31)) != 0) {
                    v90 = *(v256_u *)v88;
                    *(uint32_u *)local_38b8 = v86;
                    *(v256_u *)&local_38b8[16] = v90;
                    *(ptr_u *)&local_38b8[48] = v89;
                    *(ptr_u *)&local_38b8[56] = v88;
                    *(uint32_u *)&local_3a38[8] = ctz32((uint32_t)*(uint16_u *)(v84->f0x4d8_64 + v87 + 30) & 0x1f);
                    v91 = VCALL(v89, 10)(v89);
                    v92 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a98[72]));
                    *(uint32_u *)local_3a38 = (uint8_t)v91;
                    v93 = v88->f0x48_32;
                    v94 = (uint8_t)(v93 >> 27) & 7;
                    v95 = v94 == 5 ? 0 : (uint32_t)v94;
                    *(uint8_t *)&local_3a38[4] = ((v95 & 1) == 0) & (v95 != 6);
                    ((struct class_1463008d0 *)(*(uint64_u *)&local_3a98[64]))->sub_1401cd0d0(((struct s_1401cd0d0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_3a38)), v92, (uint8_t)(v93 >> 31));
                }
                v86 = v86 + 1;
                v87 = v87 + 32;
                if (__builtin_expect(!!(v85 == v86), 0)) {
                    v83 = ((struct s_145086680_41 *)(*(ptr_u *)&local_3a98[72]));
                    break;
                }
            }
        }
        sub_1401cc800(v83->f0x140_32);
        v96 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a98[64]));
        sub_1401cc780(v96->f0x2120_32);
        sub_1401cc7a0(v83->f0x138_8);
        v97 = sub_1401cc750();
        sub_1401cc7c0((uint8_t)v97);
        sub_1401cc7e0(v96->f0x2938_32);
    }
    v98 = ((struct s_140004430_0 *)(*(ptr_u *)&local_3a38[72]));
    if (a9 != 0) {
        sub_1401cc870(((struct s_1401cc870_0 *)(*(uint64_u *)&local_3a98[64] + 0x3230)), v98);
    }
    sub_1401ccd50(((struct s_1401ccd50_0 *)(v83)), v98);
    sub_1401cca20(((struct s_1401cca20_0 *)(v83->f0x8_64)), v98, ((struct s_14002b5a0_0 *)(v83->f0x10_64)));
    v99 = (struct s_145086680_43 *)v83->f0x0_64;
    v99->f0x38_64 = 0;
    v100 = v83->f0x12c_32;
    if (v100 >= 0) {
        v101 = v83->f0x128_32;
        v99->f0x38_32 = v101;
        v99->f0x3c_32 = v100 - v101 + 1;
    }
    return;
}

int8_t sub_1450871d0(int32_t a1, int32_t a2)
{
    return a2 >= a1;
}

uint64_t sub_1450871e0(struct s_1450871e0_0 *a1, struct s_1450871e0_1 *a2, struct s_1450871e0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    struct s_1450871e0_32 *v2;
    uint64_t v3, v8;
    v256_t v4;
    struct s_1450871e0_33 *v5;
    uint32_t v6, v9, v11, v14;
    uint8_t v10;
    int32_t v12;
    float v13;

    v1 = (void *)a5;
    v2 = ((struct s_1450871e0_32 *)(*(ptr_u *)&g_1492db3b0));
    v3 = v2->f0x0_64 + (uint64_t)a1->f0x14_32 * 44;
    v4 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)a2)) + 12) = *(v256_u *)(v3 + 12);
    *(v256_u *)a2 = v4;
    v5 = (struct s_1450871e0_33 *)v2->f0xc158_64;
    v6 = a1->f0x14_32;
    v7 = (void *)a1->f0x8_64;
    v8 = v6 >> 3;
    if (__builtin_expect(!!((int32_t)v6 >= v5->f0x18_16), 0)) {
        v9 = 0xffffffff;
    } else {
        v9 = *(int16_u *)(v5->f0x10_64 + ((uint64_t)v6 << 1));
    }
    v10 = *(uint8_t *)(((char *)(v7)) + v8);
    *(uint32_u *)v1 = v9;
    sub_144e93b20(a2, a3);
    v11 = a1->f0x1c_32;
    a1->f0x1c_32 = v11 + 1;
    *(uint32_u *)a4 = v11;
    v12 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v12;
    v13 = *(float_u *)&g_14a91d744;
    a2->f0x18_f32 = v13 + a2->f0x18_f32;
    a3->f0x38_f32 = v13 + a3->f0x38_f32;
    if (v12 >= (int32_t)a1->f0x18_32) {
        v14 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v14;
        sub_1450872d0(a1, v14);
    }
    return ((uint32_t)v10 >> (v6 & 7)) & 1;
}

void sub_1450872d0(struct s_1450872d0_0 *a1, int32_t a2)
{
    struct s_1450872d0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1450872d0_32 *)a1->f0x0_64;
    if ((int32_t)v1->f0x1fe0_32 > a2) {
        v2 = *(uint64_u *)&g_1492db3b0 + (uint64_t)*(uint16_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)a2 << 1)) * 12;
        v3 = *(int16_u *)(v2 + 322);
        a1->f0x14_32 = v3;
        a1->f0x18_32 = *(int16_u *)(v2 + 320) + v3;
    }
    return;
}

int8_t sub_145087310(struct s_145087310_0 *a1)
{
    return a1->f0x121_8;
}

uint64_t sub_145087320(struct s_145087320_0 *a1, void *a2, void *a3, struct s_145087320_3 *a4)
{
    uint128_t v1, v2, v6, v8, v9;
    int64_t v3, v5;
    void *v4;
    int32_t v7;
    float v10, v11, v12, v13;
    uint8_t local_d0[20];
    uint8_t local_b8[20];

    a4->f0x3c0_32 = 0;
    *(uint128_t *)a2 = v_fround_rdn32x4(*(uint128_u *)a2);
    v1 = v_fround_rup32x4(*(uint128_u *)a3);
    *(uint128_t *)a3 = v1;
    v2 = v_ftosi_rtz32x4(v_shuffle32x4(*(uint128_t *)a2, v1, 0, 4, 1, 5));
    *(uint128_t *)local_b8 = v2;
    *(uint32_u *)&local_b8[16] = 0;
    if (__builtin_expect(!!((int32_t)a1->f0xd0_32 < 1), 1)) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)a1)) + 24;
        v5 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_144e5ffc0)(  &v6);
            v7 = *(uint32_u *)(((char *)(v4)) - 8) - 1;
            if (v7 > 3) goto continue_b10;
            switch ((uint64_t)v7) {
            case 0:
                *(uint64_u *)local_d0 = v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(f32_round_floor(f32_fma(*(float_u *)(((char *)(v4)) - 4), 30720.0f, -19456.0f))), (uint128_t)as_u32(f32_round_ceil(f32_fma(*(float_u *)v4, 30720.0f, -19456.0f))), 0, 4, 2, 3));
                *(uint32_u *)&local_d0[8] = 0x4400;
                *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
                goto L_b9;
            case 1:
                v8 = *(uint32_u *)v4;
                v9 = *(uint32_u *)(((char *)(v4)) - 4);
                *(uint32_u *)local_d0 = 0x2c00;
                *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
                break;
            case 2:
                *(uint64_u *)local_d0 = v_ftosi_rtz32x4(v_shuffle32x4((uint128_t)as_u32(f32_round_floor(f32_fma(*(float_u *)(((char *)(v4)) - 4), 30720.0f, -19456.0f))), (uint128_t)as_u32(f32_round_ceil(f32_fma(*(float_u *)v4, 30720.0f, -19456.0f))), 0, 4, 2, 3));
                *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
                *(uint32_u *)&local_d0[12] = 0xffffbc00;
                goto L_b9;
            case 3:
                v8 = *(uint32_u *)v4;
                v9 = *(uint32_u *)(((char *)(v4)) - 4);
                *(uint32_u *)local_d0 = v2;
                *(uint32_u *)&local_d0[4] = 0xffffb400;
                break;
            default:
                __unreachable();
            }
            *(uint64_u *)&local_d0[8] = v_ftosi_rtz32x4(v_shuffle32x4(insert128(v9, as_u32(f32_round_floor(f32_fma(as_f32((uint32_t)v9), 34816.0f, -17408.0f))), 0, 32), insert128(v8, as_u32(f32_round_ceil(f32_fma(as_f32((uint32_t)v8), 34816.0f, -17408.0f))), 0, 32), 0, 4, 2, 3));
        L_b9:
            *(uint32_u *)&local_d0[16] = v6;
            sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
        continue_b10:
            v3 = (int32_t)a1->f0xd0_32;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
        } while (v5 < v3);
    }
    v10 = a1->f0x0_f32;
    if (v10 >= 0.0f) {
        *(uint32_u *)local_d0 = 0x2c00;
        *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
        *(uint32_u *)&local_d0[8] = 0x4400;
        *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
        *(float_u *)&local_d0[16] = v10;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v11 = a1->f0x4_f32;
    if (v11 >= 0.0f) {
        *(uint32_u *)local_d0 = 0x2c00;
        *(uint32_u *)&local_d0[4] = (uint32_t)(v2 >> 32);
        *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
        *(uint32_u *)&local_d0[12] = 0xffffbc00;
        *(float_u *)&local_d0[16] = v11;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v12 = a1->f0x8_f32;
    if (__builtin_expect(!!(v12 > 0.0f), 0)) {
        *(uint32_u *)local_d0 = v2;
        *(uint32_u *)&local_d0[4] = 0xffffb400;
        *(uint32_u *)&local_d0[8] = (uint32_t)(v2 >> 64);
        *(uint32_u *)&local_d0[12] = 0xffffbc00;
        *(float_u *)&local_d0[16] = v12;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    v13 = a1->f0xc_f32;
    if (v13 >= 0.0f) {
        *(uint32_u *)local_d0 = v2;
        *(uint64_u *)&local_d0[4] = 0x4400ffffb400;
        *(uint32_u *)&local_d0[12] = (uint32_t)(v2 >> 96);
        *(float_u *)&local_d0[16] = v13;
        v3 = sub_145087650(((struct s_14010ff10_33 *)(local_d0)), ((struct s_14007c4d0_32 *)(local_b8)), a4);
    }
    return v3;
}

uint64_t sub_145087650(struct s_145087650_0 *a1, struct s_145087650_1 *a2, struct s_145087650_2 *a3)
{
    uint64_t rax;
    int32_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v17;
    uint8_t v5;
    uint64_t v14;
    uint32_t v15;
    v256_t v16;
    void *v18;
    uint8_t local_90[28];
    uint8_t local_74[8];
    uint8_t local_6c[8];
    uint8_t local_64[8];
    uint8_t local_5c[20];

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    v3 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    v5 = v1 <= v2;
    if (__builtin_expect(!!(((v3 <= v4) & v5) == 1), 0)) {
        v6 = a2->f0xc_32;
        v7 = a2->f0x8_32;
        v8 = a2->f0x0_32;
        v9 = a2->f0x4_32;
        v10 = v6 < v4 ? v6 : v4;
        v11 = v7 > v3 ? v7 : v3;
        v12 = v9 < v2 ? v9 : v2;
        v13 = v8 > v1 ? v8 : v1;
        if (v11 > v10 || v13 > v12) {
            v14 = (uint32_t)v6;
        } else {
            v15 = a1->f0x10_32;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_74)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_6c)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_64)));
            sub_144e93a10(((struct s_1400947e0_0 *)(local_5c)));
            *(uint32_u *)&local_90[12] = v13;
            *(uint32_u *)&local_90[16] = v11;
            *(uint32_u *)&local_90[20] = v12;
            *(uint32_u *)&local_90[24] = v10;
            *(uint32_u *)&local_5c[16] = v15;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_90)));
            *(uint64_u *)&local_5c[8] = 0;
            v16 = zext256_64(*(uint64_u *)local_90);
            v17 = a3->f0x3c0_32;
            a3->f0x3c0_32 = v17 + 1;
            v14 = (int64_t)v17 * 60;
            v18 = ((char *)((void *)a3)) + v14;
            *(uint128_u *)v18 = *(uint128_u *)&local_90[12];
            *(v256_u *)(((char *)(v18)) + 16) = v_shuffle64x4(v16, v16, 0, 0, 0, 0);
            *(uint64_u *)(((char *)(v18)) + 48) = *(uint64_u *)&local_5c[8];
            *(uint32_u *)(((char *)(v18)) + 56) = *(uint32_u *)&local_5c[16];
        }
    } else {
        v14 = (rax & 0xffffffffffffff00) | v5;
    }
    return v14;
}

struct s_145087770_0 *sub_145087770(struct s_145087770_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v12, v14;
    void *v13, *v15;

    v1 = *(v256_t *)&g_146164320;
    v2 = *(v256_t *)&g_146164340;
    v3 = *(v256_t *)&g_146164360;
    v4 = *(v256_t *)&g_146164380;
    v5 = *(v256_t *)&g_1461643a0;
    v6 = *(v256_t *)&g_1461643c0;
    v7 = *(v256_t *)&g_1461643e0;
    v8 = *(v256_t *)&g_146164400;
    v9 = *(v256_t *)&g_146164420;
    v10 = *(v256_t *)&g_146164440;
    v11 = *(v256_t *)&g_146164460;
    a1->f0x0_32 = 0x3f800000;
    v12 = 836;
    do {
        v13 = ((char *)((void *)a1)) + v12;
        *(v256_u *)(((char *)(v13)) - 832) = v1;
        *(v256_u *)(((char *)(v13)) - 800) = v2;
        *(v256_u *)(((char *)(v13)) - 768) = v1;
        *(v256_u *)(((char *)(v13)) - 736) = v3;
        *(v256_u *)(((char *)(v13)) - 704) = v4;
        *(v256_u *)(((char *)(v13)) - 672) = v5;
        *(v256_u *)(((char *)(v13)) - 640) = v6;
        *(v256_u *)(((char *)(v13)) - 608) = v5;
        *(v256_u *)(((char *)(v13)) - 576) = v7;
        *(v256_u *)(((char *)(v13)) - 544) = v8;
        *(v256_u *)(((char *)(v13)) - 512) = v9;
        *(v256_u *)(((char *)(v13)) - 480) = v10;
        *(v256_u *)(((char *)(v13)) - 448) = v11;
        *(v256_u *)(((char *)(v13)) - 416) = v1;
        *(v256_u *)(((char *)(v13)) - 384) = v2;
        *(v256_u *)(((char *)(v13)) - 352) = v1;
        *(v256_u *)(((char *)(v13)) - 320) = v3;
        *(v256_u *)(((char *)(v13)) - 288) = v4;
        *(v256_u *)(((char *)(v13)) - 256) = v5;
        *(v256_u *)(((char *)(v13)) - 224) = v6;
        *(v256_u *)(((char *)(v13)) - 192) = v5;
        *(v256_u *)(((char *)(v13)) - 160) = v7;
        *(v256_u *)(((char *)(v13)) - 128) = v8;
        *(v256_u *)(((char *)(v13)) - 96) = v9;
        *(v256_u *)(((char *)(v13)) - 64) = v10;
        *(v256_u *)(((char *)(v13)) - 32) = v11;
        *(uint32_u *)v13 = 0;
        v12 = v12 + 836;
    } while (v12 != 0x3784);
    a1->f0x3448_8 = 1;
    a1->f0x0_32 = 0x42800000;
    a1->f0x3444_32 = 16;
    v14 = 836;
    do {
        v15 = ((char *)((void *)a1)) + v14;
        *(uint32_u *)(((char *)(v15)) - 784) = 4;
        *(uint32_u *)(((char *)(v15)) - 732) = 4;
        *(uint32_u *)(((char *)(v15)) - 680) = 4;
        *(uint32_u *)(((char *)(v15)) - 628) = 4;
        *(uint32_u *)(((char *)(v15)) - 576) = 4;
        *(uint32_u *)(((char *)(v15)) - 524) = 4;
        *(uint32_u *)(((char *)(v15)) - 472) = 4;
        *(uint32_u *)(((char *)(v15)) - 420) = 4;
        *(uint32_u *)(((char *)(v15)) - 368) = 4;
        *(uint32_u *)(((char *)(v15)) - 316) = 4;
        *(uint32_u *)(((char *)(v15)) - 264) = 4;
        *(uint32_u *)(((char *)(v15)) - 212) = 4;
        *(uint32_u *)(((char *)(v15)) - 160) = 4;
        *(uint32_u *)(((char *)(v15)) - 108) = 4;
        *(uint32_u *)(((char *)(v15)) - 56) = 4;
        *(uint64_u *)(((char *)(v15)) - 4) = 0x1000000004;
        v14 = v14 + 836;
    } while (v14 != 0x3784);
    return a1;
}
