#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/scene/scene_1400ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fddc0.h"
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
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/control/control_1408cf5d0.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/peds/peds_144f6a7c0.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct s_144f68c40_16 *class_1463008d0::sub_144f68c40(struct s_144f68c40_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v22, v23, v24, v33, v34, v47, v48, v49, v52, v53, v54, v58, v62, v73, v77, v78, v82,
        v88;
    struct s_144f68c40_34 *v2;
    uint128_t v3, v7, v9, v12, v13, v14, v15, v16, v19, v29, v31, v36, v37, v38, v39, v40, v41, v42;
    uint8_t v4, v5, v18, v61, v64, v68, v69, v71, v72, v85, v86;
    struct class_1463008d0 *v6;
    uint32_t v8, v10, v17, v27, v30, v32, v35, v51, v63, v65, v66, v67, v70, v76, v84, v92;
    v256_t v11, v25, v59, v81;
    struct class_1463008d0 *v20;
    struct s_144f69c60_1 *v21;
    void *v26, *v56, *v57;
    struct s_144f68c40_38 *v28;
    struct class_1463008d0 *v43;
    int32_t v44, v45, v46, v91;
    struct s_144f68c40_39 *v50;
    struct s_144f68c40_40 *v55;
    uint16_t v60;
    struct s_144f68c40_41 *v74;
    struct s_144f68c40_42 *v75;
    struct s_144f68c40_43 *v79;
    struct s_144f68c40_44 *v80;
    struct s_144f69c60_1 *v83;
    struct class_1463008d0 *v87;
    struct s_1401cc870_1 *v89;
    struct s_144f68c40_16 *v90;
    uint8_t local_3a38[80];
    uint8_t local_39e8[12];
    uint32_t local_39dc;
    uint8_t local_39d8[80];
    uint8_t local_3988[29];
    uint128_t local_3958;
    uint128_t local_3948;
    uint8_t local_3938[16];
    uint8_t local_3928[16];
    uint128_t local_3918;
    uint128_t local_3908;
    uint8_t local_38f8[64];
    uint8_t local_38b8[964];
    uint8_t local_34e8[13408];

    __chkstk();
    *(ptr_u *)&local_3a38[64] = this;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v1 = (int64_t)*(int32_u *)&g_14a210d14 * 1840;
    v2 = ((struct s_1408cf5d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    local_39dc = 0;
    v3 = *(uint128_t *)(g_14a94bca0 + v1);
    *(uint64_u *)&local_39d8[72] = v2->f0x12a8_64;
    sub_1401cc900(((struct s_1401cc900_0 *)(a2)));
    sub_145087770(((struct s_145087770_0 *)(local_34e8)));
    v4 = a5;
    a2->f0x130_f32 = *(float_u *)(g_14a94c2a4 + v1) * 20000.0f / f32_round_trunc(f32_fma(*(float_u *)(g_14a94bdc4 + v1), -2.0f, 0.5f));
    a2->f0x144_64 = 0x3d8f5c2900000000;
    a2->f0x14c_32 = 0x41000000;
    a2->f0x150_32 = *(uint32_u *)(g_14a94c284 + v1);
    *(uint128_t *)(((char *)((void *)a2)) + 352) = *(uint128_u *)(g_14a94bc90 + v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)(a2->f0x18_64 + 16) = 0;
    if (v4 != 0) {
        sub_1401cc820(((struct s_1401cc820_0 *)(*(uint64_u *)&local_3a38[64] + 0x3230)));
    }
    v5 = a6;
    *(ptr_u *)&local_3a38[72] = a2;
    if (v5 != 0) {
        v6 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
        v6->f0x2120_32 = 0;
        v6->f0x2938_32 = 0;
    }
    *(uint64_u *)local_38f8 = a3;
    *(uint64_u *)&local_38f8[8] = a4;
    *(uint64_u *)&local_38f8[16] = 0;
    *(uint64_u *)&local_38f8[24] = 0xffffffff;
    sub_1401cc760(((struct s_1450871e0_0 *)(local_38f8)));
    if ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_38f8 + 8160), *(uint32_u *)&local_38f8[16]) == 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        v8 = (uint32_t)v7 << 16;
        __unknown("unlifted vcvtps2ph",   10.0f,   &v9);
        v10 = v8 | (uint16_t)v9;
        do {
            *(uint128_u *)&local_3988[13] = 0;
            *(uint128_t *)local_3988 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[16])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[24])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[32])));
            sub_144e93a10(((struct s_1400947e0_0 *)(&local_39d8[40])));
            *(uint128_t *)local_39d8 = 0;
            sub_144e93a10(((struct s_1400947e0_0 *)(local_38b8)));
            v11 = zext256_64(*(uint64_u *)local_38b8);
            *(uint128_u *)&local_38b8[12] = 0;
            *(uint128_t *)local_38b8 = 0;
            *(uint32_u *)&local_38b8[28] = v10;
            *(uint32_u *)&local_38b8[32] = 0;
            *(uint64_u *)&local_38b8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_38b8[53] = 0;
            *(uint64_u *)&local_38b8[48] = 0;
            *(v256_u *)&local_39d8[16] = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
            *(uint32_u *)&local_39d8[56] = 0;
            *(uint64_u *)&local_39d8[48] = 0;
            if ((uint8_t)sub_1450871e0(((struct s_1450871e0_0 *)(local_38f8)), ((struct s_14026d370_0 *)(local_3988)), ((struct s_14186db00_0 *)(local_39d8)), &local_39dc, ((uint64_t)(&local_38b8[40]))) == 0) continue;
            v12 = *(uint32_u *)&local_39d8[56];
            v13 = v_sitof32x4((uint128_t)*(uint64_u *)local_39d8);
            v14 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 1, 4, 3), v13, 0, 1, 2, 4), v3);
            v15 = v_sitof32x4((uint128_t)*(uint64_u *)&local_39d8[8]);
            v16 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v15, v12, 0, 1, 4, 3), v15, 0, 1, 2, 4), v3);
            v17 = movemask32x4(v_fcmp_oeq32x4(v14, v16));
            if (((uint8_t)v17 & 1) != 0) {
                v18 = 1;
            } else {
                v18 = ((uint8_t)v17 & 2) >> 1;
            }
            if (v18 == 0) {
                v19 = sub_144f696c0();
                v20 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
                v21 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a38[72]));
                *(uint32_u *)&local_38b8[52] = v19;
                *(uint32_u *)local_39e8 = 255;
                *(uint8_t *)&local_39e8[4] = 0;
                *(uint8_t *)&local_38b8[36] = 1;
                *(uint32_u *)&local_39e8[8] = 0;
                local_3908 = v16;
                local_3918 = v14;
                ((struct class_1463008d0 *)(v20))->sub_144f696d0(v21, ((uint64_t)(local_39e8)), 0, ((uint64_t)(&local_3918)), ((uint64_t)(&local_3908)), ((uint64_t)(local_38b8)));
            }
        } while ((uint8_t)sub_1450871d0(*(uint32_u *)(*(uint64_u *)local_38f8 + 8160), *(uint32_u *)&local_38f8[16]) == 0);
    }
    sub_1401ccb50(local_3928, local_3938, ((struct s_1401ccb50_2 *)(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840)));
    v22 = 0;
    do {
        v23 = (uint64_t)local_3a38 + v22;
        v24 = v23 + 400;
        sub_144e93a10(((struct s_1400947e0_0 *)(v24)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v23 + 408)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v23 + 416)));
        sub_144e93a10(((struct s_1400947e0_0 *)(v23 + 424)));
        *(uint128_u *)(v23 + 384) = 0;
        sub_144e93a10(((struct s_1400947e0_0 *)(local_39d8)));
        v25 = zext256_64(*(uint64_u *)local_39d8);
        *(v256_u *)v24 = v_shuffle64x4(v25, v25, 0, 0, 0, 0);
        *(uint32_u *)(v23 + 440) = 0;
        *(uint64_u *)(v23 + 432) = 0;
        v22 = v22 + 60;
    } while (v22 != 960);
    v26 = (void *)(*(uint64_u *)&g_1492db3b0 + 0xc07c);
    *(uint32_u *)&local_38b8[960] = 0;
    sub_145087320(((struct s_145087320_0 *)(v26)), local_3928, local_3938, ((struct s_140279120_1 *)(local_38b8)));
    v27 = *(uint32_u *)&local_38b8[960];
    if (v27 != 0) {
        v28 = ((struct s_144f68c40_38 *)(*(ptr_u *)&local_3a38[72]));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v29);
        v30 = (uint32_t)v29 << 16;
        __unknown("unlifted vcvtps2ph",   10.0f,   &v31);
        v32 = v30 | (uint16_t)v31;
        v33 = (uint64_t)local_38b8;
        v34 = 0;
        v35 = v27;
        do {
            v36 = *(uint64_u *)v33;
            v37 = *(uint64_u *)(v33 + 8);
            *(uint128_u *)&local_39d8[12] = 0;
            *(uint128_t *)local_39d8 = 0;
            *(uint32_u *)&local_39d8[28] = v32;
            *(uint32_u *)&local_39d8[32] = 0;
            *(uint32_u *)local_39e8 = 0xffffffff;
            *(uint64_u *)&local_39d8[40] = 0xffff0000ffff;
            *(uint64_u *)&local_39d8[53] = 0;
            *(uint64_u *)&local_39d8[48] = 0;
            v38 = v_sitof32x4(v36);
            v39 = v_sitof32x4(v37);
            v40 = v_fcmp_oeq32x4(v38, v39);
            if ((v_shuffle32x4(v40, v40, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b22;
            v41 = *(uint32_u *)(v33 + 56);
            v42 = ((float (*)(FD_ANYARGS))sub_144f696c0)(255);
            v43 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
            *(uint32_u *)&local_39d8[52] = v42;
            *(uint32_u *)local_3988 = 255;
            *(uint8_t *)&local_3988[4] = 0;
            *(uint8_t *)&local_39d8[36] = 0;
            *(uint32_u *)&local_3988[8] = 0;
            local_3948 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v39, v41, 0, 1, 4, 3), v39, 0, 1, 2, 4), v3);
            local_3958 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v38, v41, 0, 1, 4, 3), v38, 0, 1, 2, 4), v3);
            ((struct class_1463008d0 *)(v43))->sub_144f69c60(((struct s_140308e40_1 *)(v28)), local_3988, &local_3958, ((uint64_t)(&local_3948)), ((uint64_t)(local_39d8)), ((uint64_t)(local_39e8)), 0xffffffff);
            v44 = *(uint32_u *)local_39e8;
            if (v44 != -1) {
                v45 = v28->f0x128_32;
                v46 = v28->f0x12c_32;
                v28->f0x128_32 = v45 >= v44 ? v44 : v45;
                v28->f0x12c_32 = v46 > v44 ? v46 : v44;
            }
            v35 = *(uint32_u *)&local_38b8[960];
        continue_b22:
            v34 = v34 + 1;
            v33 = v33 + 60;
        } while (v34 < v35);
    }
    v47 = *(uint32_u *)(((char *)(sub_144f50d60())) + 12);
    v48 = (int64_t)*(int32_u *)&g_14a210d14 * 1352;
    *(uint64_u *)&local_39d8[64] = v47 * 3;
    v49 = v48 + (uint64_t)g_1497dfe58;
    v50 = ((struct s_144f68c40_39 *)(*(ptr_u *)(v49 + v47 * 24 + 528)));
    v51 = v50->f0x4a4_32;
    if (v51 != 0) {
        v52 = 0;
        v53 = 0;
        do {
            v54 = v50->f0x4a8_64 + v52;
            if ((*(uint8_t *)(v54 + 20) & 0x40) == 0) goto continue_b29;
            v55 = (struct s_144f68c40_40 *)sub_1401cc730((uint32_t)v53);
            v56 = *(ptr_u *)(v54 + 8);
            *(v256_u *)&local_38f8[32] = *(v256_u *)v55;
            v57 = *(ptr_u *)v56;
            v58 = VTCALL(v57, 10)(v56);
            v59 = *(v256_u *)&local_38f8[32];
            v60 = *(uint16_u *)(v50->f0x4a8_64 + v52 + 30);
            *(uint32_u *)local_38b8 = v53;
            *(v256_u *)&local_38b8[16] = v59;
            *(ptr_u *)&local_38b8[48] = v56;
            *(ptr_u *)&local_38b8[56] = v55;
            if ((v60 >> 13) & 1) {
                v61 = a5;
                v62 = *(uint64_u *)&local_3a38[72];
                v63 = ((uint32_t)v60 >> 5) & 0xff;
                v64 = a6;
                *(uint32_u *)&local_39d8[8] = ctz32((uint32_t)v60 & 0x1f);
                *(uint32_u *)local_39d8 = v63;
                *(uint8_t *)&local_39d8[4] = 0;
                ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v62, ((uint64_t)(local_34e8)), v61, v64);
                v65 = (uint32_t)*(uint16_u *)(v50->f0x4a8_64 + v52 + 30) & 0x1f;
                v66 = ctz32(v65) + 1;
                v67 = v63 ^ 0xff;
                v68 = 1;
            } else {
                v69 = (uint8_t)(v55->f0x48_32 >> 27) & 7;
                v70 = v69 == 5 ? 0 : (uint32_t)v69;
                v66 = ctz32((uint32_t)v60 & 0x1f);
                v67 = (uint8_t)v58;
                v68 = (((uint8_t)v70 & 1) == 0) & ((uint8_t)v70 != 6);
            }
            *(uint32_u *)&local_39d8[8] = v66;
            v71 = a6;
            v72 = a5;
            v73 = *(uint64_u *)&local_3a38[72];
            *(uint32_u *)local_39d8 = v67;
            *(uint8_t *)&local_39d8[4] = v68;
            ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1400ea7f0(((struct s_1400ea7f0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v73, ((uint64_t)(local_34e8)), v72, v71);
        continue_b29:
            v53 = v53 + 1;
            v52 = v52 + 32;
        } while (v51 != v53);
    }
    v74 = ((struct s_144f68c40_41 *)(*(ptr_u *)&local_3a38[72]));
    if (a6 != 0) {
        v75 = ((struct s_144f68c40_42 *)(*(ptr_u *)(v49 + (*(uint64_u *)&local_39d8[64] << 3) + 528)));
        v76 = v75->f0x4d4_32;
        if (v76 != 0) {
            v77 = 0;
            v78 = 0;
            for (;;) {
                v79 = (struct s_144f68c40_43 *)sub_1401ccf10((uint32_t)v77);
                v80 = ((struct s_144f68c40_44 *)(*(ptr_u *)(v75->f0x4d8_64 + v78 + 8)));
                if (sub_1401ccf30(((struct s_1401ccf30_0 *)(v80)), (uint8_t)(v79->f0x48_32 >> 31)) != 0) {
                    v81 = *(v256_u *)v79;
                    *(uint32_u *)local_38b8 = v77;
                    *(v256_u *)&local_38b8[16] = v81;
                    *(ptr_u *)&local_38b8[48] = v80;
                    *(ptr_u *)&local_38b8[56] = v79;
                    *(uint32_u *)&local_39d8[8] = ctz32((uint32_t)*(uint16_u *)(v75->f0x4d8_64 + v78 + 30) & 0x1f);
                    v82 = VCALL(v80, 10)(v80);
                    v83 = ((struct s_140308e40_1 *)(*(ptr_u *)&local_3a38[72]));
                    *(uint32_u *)local_39d8 = (uint8_t)v82;
                    v84 = v79->f0x48_32;
                    v85 = (uint8_t)(v84 >> 27) & 7;
                    v86 = v85 == 5 ? 0 : (uint32_t)v85;
                    *(uint8_t *)&local_39d8[4] = ((v86 & 1) == 0) & (v86 != 6);
                    ((struct class_1463008d0 *)(*(uint64_u *)&local_3a38[64]))->sub_1401cd0d0(((struct s_1401cd0d0_1 *)(local_38b8)), ((struct s_140014c20_0 *)(local_39d8)), v83, (uint8_t)(v84 >> 31));
                }
                v77 = v77 + 1;
                v78 = v78 + 32;
                if (__builtin_expect(!!(v76 == v77), 0)) {
                    v74 = ((struct s_144f68c40_41 *)(*(ptr_u *)&local_3a38[72]));
                    break;
                }
            }
        }
        sub_1401cc800(v74->f0x140_32);
        v87 = ((struct class_1463008d0 *)(*(ptr_u *)&local_3a38[64]));
        sub_1401cc780(v87->f0x2120_32);
        sub_1401cc7a0(v74->f0x138_8);
        v88 = sub_1401cc750();
        sub_1401cc7c0((uint8_t)v88);
        sub_1401cc7e0(v87->f0x2938_32);
    }
    v89 = ((struct s_140004430_0 *)(*(ptr_u *)&local_39d8[72]));
    if (a5 != 0) {
        sub_1401cc870(((struct s_1401cc870_0 *)(*(uint64_u *)&local_3a38[64] + 0x3230)), v89);
    }
    sub_1401ccd50(((struct s_1401ccd50_0 *)(v74)), v89);
    sub_1401cca20(((struct s_1401cca20_0 *)(v74->f0x8_64)), v89, ((struct s_14002b5a0_0 *)(v74->f0x10_64)));
    v90 = (struct s_144f68c40_16 *)v74->f0x0_64;
    v90->f0x38_64 = 0;
    v91 = v74->f0x12c_32;
    if (v91 >= 0) {
        v92 = v74->f0x128_32;
        v90->f0x38_32 = v92;
        v90->f0x3c_32 = v91 - v92 + 1;
    }
    return v90;
}

float sub_144f696c0(void)
{
    return *(float_u *)&g_1476aaac4;
}

void class_1463008d0::sub_144f696d0(struct s_140308e40_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v8, v11;
    void *v2, *v3;
    uint128_t v4, v6, v7, v9, v10, v12, v13, v14, v15;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_15c[4];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if (__builtin_expect(!!((uint32_t)sub_144f699b0(this->f0x32a8_32) == a4), 0)) {
        v4 = *(uint128_t *)v3;
        local_c8 = *(uint128_t *)v2;
        local_178 = (uint64_t)local_15c;
        local_180 = v1;
        local_188 = (uint64_t)&local_c8;
        local_170 = 0xffffffff;
        local_d8 = v4;
        v5 = (uint64_t)&local_d8;
    } else {
        v6 = *(uint128_t *)v2;
        v7 = *(uint128_t *)v3;
        local_138 = v6;
        local_128 = v7;
        v8 = sub_144f699e0(((struct s_144f6a7c0_0 *)(a2)), &local_128, &local_138);
        local_158 = v6;
        local_148 = v7;
        if (__builtin_expect(!!((uint32_t)sub_144f69b40(((struct s_144f6a7c0_0 *)(a2)), ((struct s_140001550_33 *)(&local_148)), ((struct s_140001550_33 *)(&local_158))) - (uint32_t)v8 > 1), 0)) {
            v9 = v_fsub32x4(v6, v7);
            v10 = v_fmul32x4(v9, u128(0x3f0000003f800000, 0x3f0000003f000000));
            v11 = a4 + 1;
            local_f8 = v7;
            v12 = v_fmuladd32x4(v9, 0x3f00000000000000, v7);
            v13 = v_fmuladd32x4(v9, 0x3f000000, v7);
            v14 = v_fmuladd32x4(v9, u128(0x3f00000000000000, 0x3f0000003f000000), v7);
            local_e8 = v_fadd32x4(v10, v7);
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v12, v10);
            local_f8 = v12;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v13, v10);
            local_f8 = v13;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            local_e8 = v_fadd32x4(v14, v10);
            local_f8 = v14;
            this->sub_144f696d0(a2, a3, v11, ((uint64_t)(&local_f8)), ((uint64_t)(&local_e8)), v1);
            return;
        }
        local_108 = *(uint128_t *)v2;
        v15 = *(uint128_t *)v3;
        local_178 = (uint64_t)local_15c;
        local_180 = v1;
        local_170 = 0xffffffff;
        local_188 = (uint64_t)&local_108;
        local_118 = v15;
        v5 = (uint64_t)&local_118;
    }
    this->sub_144f69c60(a2, ((void *)(a3)), ((void *)(v5)), local_188, local_180, local_178, local_170);
    return;
}

int32_t sub_144f699b0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_1400ea7d0(&local_c);
    if (local_c == a1) {
        v1 = 3;
    } else {
        v1 = 1;
    }
    return v1;
}

int32_t sub_144f699e0(struct s_144f6a7c0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)a3;
    local_48 = v_shuffle64x2(v1, v1, 0, 0);
    local_38 = 0;
    local_58 = v_shuffle64x2(v2, v2, 0, 0);
    sub_144f69a90(local_78, &local_38, &local_48, &local_58);
    v3 = *(uint128_u *)a2;
    v4 = *(uint128_u *)a3;
    v5 = *(uint32_u *)&local_78[4];
    local_68 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)local_78, v_fmul32x4(v_fadd32x4(v_shuffle64x2(v4, v4, 1, 0), v_shuffle64x2(v3, v3, 1, 0)), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0), 0, 4, 1, 5);
    return sub_144f6a7c0(a1, &local_68);
}

void sub_144f69a90(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v2 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a4;
    v3 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_fmul32x4(v_fsub32x4(v1, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_fsub32x4(*(uint128_t *)a2, v3);
    v6 = v_fcmp_olt32x4(0, v_fmax_x86_32x4(v_fsub32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v4), 0)) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fcmp_une32x4(v5, 0) & ((v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v6, v4), v_fmuladd32x4(v5, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6), v3));
    return;
}

uint32_t sub_144f69b40(struct s_144f6a7c0_0 *a1, struct s_144f69b40_1 *a2, struct s_144f69b40_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12;
    uint64_t v8, v11, v13;
    uint32_t v14, v15, v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = a2->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = v_fadd32x4(v2, v1);
    v6 = v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_shuffle32x4(v1, v6, 0, 4, -1, -1);
    local_88 = v_shuffle32x4(v7, v4, 0, 4, 1, 5);
    v8 = sub_144f6a7c0(a1, &local_88);
    v9 = a3->f0x4_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    local_98 = v_shuffle32x4(v7, v10, 0, 4, 1, 5);
    v11 = sub_144f6a7c0(a1, &local_98);
    v12 = v_shuffle32x4(v2, v6, 0, 4, -1, -1);
    local_a8 = v_shuffle32x4(v12, v10, 0, 4, 1, 5);
    v13 = sub_144f6a7c0(a1, &local_a8);
    local_b8 = v_shuffle32x4(v12, v4, 0, 4, 1, 5);
    v14 = (uint32_t)sub_144f6a7c0(a1, &local_b8);
    v15 = (uint32_t)v13 > v14 ? (uint32_t)v13 : v14;
    v16 = (uint32_t)v8 > (uint32_t)v11 ? (uint32_t)v8 : (uint32_t)v11;
    return v16 > v15 ? v16 : v15;
}

void class_1463008d0::sub_144f69c60(struct s_140308e40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint128_t xmm2;
    void *v1, *v3, *v74, *v143;
    struct s_144f69c60_32 *v2;
    int32_t v4, v5, v61;
    bool v6;
    uint128_t v7, v8, v14, v15, v16, v21, v24, v26, v27, v30, v34, v45, v55, v58, v59, v76, v77, v85,
        v86, v87, v92, v95, v97, v98, v101, v113, v123, v126, v129, v130;
    struct s_144f69c60_45 *v9;
    uint32_t v10, v11, v20, v22, v23, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v48, v49,
        v50, v51, v52, v53, v54, v56, v62, v65, v66, v68, v70, v71, v72, v73, v75, v78, v82, v91, v93,
        v94, v104, v106, v107, v108, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122,
        v124, v125, v127, v131, v134, v135, v136, v138, v140, v141, v142;
    struct s_144f6a7c0_0 *v12;
    uint64_t v13, v17, v18, v19, v25, v28, v29, v31, v32, v63, v64, v79, v80, v81, v83, v84, v88, v89,
        v90, v96, v99, v100, v102, v103, v132, v133;
    struct s_144f69c60_39 *v33;
    struct s_144f69c60_40 *v47;
    float v57, v128;
    struct s_144f69c60_41 *v60;
    uint8_t v67, v105, v137;
    struct s_144f69c60_44 *v69;
    struct s_144f69c60_33 *v109;
    struct s_144f69c60_34 *v112;
    struct s_144f69c60_37 *v139;
    uint32_t local_22c;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a7;
    v2 = (struct s_144f69c60_32 *)a6;
    v3 = (void *)a5;
    *(ptr_u *)local_1f8 = a3;
    local_200 = (uint64_t)a2;
    *(uint32_u *)v1 = 0xffffffff;
    v4 = a2->f0x28_32;
    v5 = a2->f0x2c_32;
    *(uint64_u *)local_1f0 = (uint32_t)v4;
    v6 = v4 >= v5;
    if (__builtin_expect(!!(v6 || v4 == -1), 0)) {
        if (__builtin_expect(!!(v6), 1)) {
            return;
        }
        a2->f0x28_32 = v4 + 1;
        if (v4 == -1) {
            return;
        }
        v7 = *(uint128_t *)a4;
        v8 = *(uint128_t *)v3;
        if (__builtin_expect(!!(v2->f0x24_8 == 0), 0)) {
            v9 = (struct s_144f69c60_45 *)a6;
            *(uint64_u *)local_210 = 0;
            *(uint64_u *)local_218 = 0;
            *(uint64_u *)local_228 = 0;
            *(uint64_u *)local_220 = 0;
            *(uint32_u *)local_208 = 0;
            v10 = 0;
            v11 = v9->f0x20_32;
        } else {
            local_b8 = v8;
            local_a8 = v7;
            v12 = (struct s_144f6a7c0_0 *)local_200;
            v13 = sub_144f6a750(v12, &local_a8, &local_b8);
            v14 = v_fsub32x4(v8, v7);
            v15 = v_fmul32x4(v14, 0x3f80000000000000);
            *(uint32_u *)local_208 = v13;
            v16 = v_fmul32x4(v14, 0x3f800000);
            local_d8 = v_fsub32x4(v8, v16);
            local_c8 = v_fsub32x4(v7, v16);
            local_22c = (uint32_t)sub_144f6a750(v12, &local_c8, &local_d8);
            local_f8 = v_fadd32x4(v16, v8);
            local_e8 = v_fadd32x4(v16, v7);
            v17 = sub_144f6a750(v12, &local_e8, &local_f8);
            local_118 = v_fsub32x4(v8, v15);
            local_108 = v_fsub32x4(v7, v15);
            v18 = sub_144f6a750(v12, &local_108, &local_118);
            local_138 = v_fadd32x4(v8, v15);
            local_128 = v_fadd32x4(v7, v15);
            v19 = sub_144f6a750(v12, &local_128, &local_138);
            v20 = *(uint32_u *)(a6 + 32);
            if (__builtin_expect(!!(v20 != 0), 0)) {
                v21 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 1, 4, 4), u128(0x4100000041000000, 0x4100000041000000));
                if (v20 >= 5) {
                    v21 = v_fround_rup32x4(v21);
                }
                *(uint64_u *)local_228 = 0;
                *(uint64_u *)local_220 = 0;
                v22 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3))) << 3;
                v23 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v21)) << 3;
                *(uint64_u *)local_218 = v22 > 0xfffffe ? 0xffffff : v22;
                *(uint64_u *)local_210 = v23 > 0xfffffe ? 0xffffff : v23;
            } else {
                v24 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
                v25 = sub_144f699b0(this->f0x32a8_32);
                v26 = v_fadd32x4(v7, v24);
                v27 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)1 << ((uint8_t)v25 & 0x1f))), 0, 32);
                v28 = sub_144f6a780(v26, v27, (uint8_t)v25);
                v29 = sub_144f6a780(v_shuffle32x4(v26, v26, 1, 1, 3, 3), v27, (uint8_t)v25);
                v30 = v_fadd32x4(v8, v24);
                v31 = sub_144f6a780(v30, v27, (uint8_t)v25);
                v32 = sub_144f6a780(v_shuffle32x4(v30, v30, 1, 1, 3, 3), v27, (uint8_t)v25);
                *(uint64_u *)local_228 = (uint32_t)v28 & 0x7fff;
                *(uint64_u *)local_220 = (uint32_t)v29 & 0x7fff;
                *(uint64_u *)local_210 = (uint32_t)v31 - ((uint32_t)v28 & 0xffff8000);
                *(uint64_u *)local_218 = (uint32_t)v32 - ((uint32_t)v29 & 0xffff8000);
            }
            if ((uint32_t)*(uint64_u *)local_210 == *(uint32_u *)local_228) {
                return;
            }
            if (*(uint32_u *)local_218 == (uint32_t)*(uint64_u *)local_220) {
                return;
            }
            v10 = ((uint32_t)v19 << 20) | ((uint32_t)v18 << 15) | (((uint32_t)v17 << 10) | (local_22c << 5));
            v11 = v20;
            xmm2 = __clobbered_xmm2;
        }
        v33 = (struct s_144f69c60_39 *)a6;
        v34 = v33->f0x34_32;
        v35 = *(uint64_u *)local_210;
        v36 = *(uint64_u *)local_218;
        v37 = *(uint64_u *)local_220;
        v40 = v33->f0x28_16;
        v38 = v33->f0x10_32;
        v39 = v10 | *(uint32_u *)local_208 | (v11 << 25);
        v41 = v33->f0x2c_32 << 16;
        *(uint32_u *)local_1e8 = ((v36 >> 8) & 0xffff) | ((v35 << 8) & 0xffff0000);
        v42 = *(uint64_u *)local_228;
        v43 = v41 | v40;
        v44 = v37 >> 8;
        __unknown("unlifted vcvtps2ph",   v34,   &v45);
        v46 = v44 | ((v42 << 8) & 0x7f0000);
        v47 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_1f8));
        v48 = v33->f0x30_32;
        v49 = (v37 << 24) | (((v42 & 0xff) << 16) | ((uint16_t)(v36 << 8) | (v35 & 0xff)));
        v50 = v33->f0x18_16;
        local_1dc = v33->f0x14_32;
        v51 = (v48 << 16) | v50;
        v52 = v33->f0x4_32;
        local_1e0 = v33->f0x1c_32;
        v53 = (v52 << 16) | v33->f0x0_32;
        local_22c = ((a8 & 0x7f) << 20) | 0xfffff;
        v54 = (uint32_t)v45 << 16;
        __unknown("unlifted vcvtps2ph",   v33->f0x38_32,   &v55);
        v56 = v54 | (uint16_t)v55;
        v57 = (float)(int64_t)(uint64_t)v47->f0x0_32;
        if (__builtin_expect(!!(v47->f0x4_8 != 0), 0)) {
            v58 = insert128(0x3b808081, as_u32(f32_fma(-v57, 0.003921569f, -0.0f)), 0, 32);
        } else {
            v58 = insert128(xmm2, as_u32(v57 * 0.003921569f), 0, 32);
        }
        __unknown("unlifted vcvtps2ph",   v58,   &v59);
        v60 = (struct s_144f69c60_41 *)a6;
        v61 = *(uint64_u *)local_1f0;
        v62 = (uint16_t)v59 | ((uint32_t)v60->f0x3c_8 << 16);
        v63 = v60->f0x8_64;
        v64 = *(uint64_u *)(local_200 + 32) + (int64_t)v61 * 84;
        *(uint32_u *)v64 = *(uint32_u *)local_1e8;
        v65 = local_1dc;
        *(uint64_u *)(v64 + 4) = v63;
        *(uint32_u *)(v64 + 12) = v65;
        *(uint128_u *)(v64 + 16) = v_shuffle32x4(v7, v8, 0, 1, 2, 4);
        *(uint64_u *)(v64 + 32) = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
        *(uint32_u *)(v64 + 40) = v39;
        *(uint32_u *)(v64 + 44) = v51;
        *(uint32_u *)(v64 + 48) = v53;
        *(uint32_u *)(v64 + 52) = v38;
        *(uint32_u *)(v64 + 56) = v43;
        *(uint32_u *)(v64 + 60) = v46;
        *(uint32_u *)(v64 + 64) = v49;
        v66 = local_1e0;
        *(uint32_u *)(v64 + 68) = local_22c;
        *(uint32_u *)(v64 + 72) = v56;
        *(uint32_u *)(v64 + 76) = v66;
        *(uint32_u *)(v64 + 80) = v62;
        if (__builtin_expect(!!(v60->f0x24_8 != 1), 0)) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v67 = (uint8_t)*(uint32_u *)local_208 & 0x1f;
        v68 = ((lshr32(*(uint32_u *)local_218, v67) - lshr32(*(uint32_u *)local_220, v67) + 8) >> 3) * ((lshr32(*(uint32_u *)local_210, v67) - lshr32(*(uint32_u *)local_228, v67) + 8) >> 3);
        if (__builtin_expect(!!(v68 == 0), 1)) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v69 = ((struct s_1400ea7f0_43 *)(*(ptr_u *)(local_200 + 16)));
        if (v69->f0x10_32 >= v69->f0x0_32) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v61 = *(uint64_u *)local_1f0;
        v70 = 0;
        v71 = v68;
        for (;;) {
            v72 = v69->f0x10_32;
            if (v72 < v69->f0x0_32) {
                v73 = v70 | *(uint32_u *)local_1f0;
                v74 = (void *)v69->f0x8_64;
                v69->f0x10_32 = v72 + 1;
                *(uint32_u *)(((char *)(v74)) + ((uint64_t)v72 << 2)) = v73;
            }
            v70 = v70 + 0x10000;
            v75 = v71 - 1;
            if (v71 == 1) break;
            v71 = v75;
        }
    } else {
        a2->f0x28_32 = v4 + 1;
        v76 = *(uint128_t *)a4;
        v77 = *(uint128_t *)v3;
        if (v2->f0x24_8 == 0) {
            v78 = v2->f0x20_32;
            *(uint32_u *)local_228 = 0;
            v79 = 0;
            v80 = 0;
            v81 = 0;
            v82 = 0;
            v83 = 0;
        } else {
            local_148 = v76;
            local_158 = v77;
            v84 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_148, &local_158);
            v85 = v_fsub32x4(v77, v76);
            v86 = v_fmul32x4(v85, 0x3f80000000000000);
            *(uint32_u *)local_228 = v84;
            v87 = v_fmul32x4(v85, 0x3f800000);
            local_178 = v_fsub32x4(v77, v87);
            local_168 = v_fsub32x4(v76, v87);
            local_22c = (uint32_t)sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_168, &local_178);
            local_198 = v_fadd32x4(v87, v77);
            local_188 = v_fadd32x4(v87, v76);
            v88 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_188, &local_198);
            local_1b8 = v_fsub32x4(v77, v86);
            local_1a8 = v_fsub32x4(v76, v86);
            v89 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_1a8, &local_1b8);
            local_1d8 = v_fadd32x4(v77, v86);
            local_1c8 = v_fadd32x4(v76, v86);
            v90 = sub_144f6a750(((struct s_144f6a7c0_0 *)(a2)), &local_1c8, &local_1d8);
            v91 = v2->f0x20_32;
            if (__builtin_expect(!!(v91 != 0), 0)) {
                v92 = v_fmul32x4(v_shuffle32x4(v85, v85, 0, 1, 4, 4), u128(0x4100000041000000, 0x4100000041000000));
                if (v91 >= 5) {
                    v92 = v_fround_rup32x4(v92);
                }
                v93 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_shuffle32x4(v92, v92, 1, 1, 3, 3))) << 3;
                v94 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v92)) << 3;
                v81 = v93 > 0xfffffe ? 0xffffff : v93;
                v83 = 0;
                v79 = v94 > 0xfffffe ? 0xffffff : v94;
                v80 = 0;
            } else {
                v95 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840);
                v96 = sub_144f699b0(this->f0x32a8_32);
                v97 = v_fadd32x4(v76, v95);
                v98 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)((uint32_t)1 << ((uint8_t)v96 & 0x1f))), 0, 32);
                v99 = sub_144f6a780(v97, v98, (uint8_t)v96);
                v100 = sub_144f6a780(v_shuffle32x4(v97, v97, 1, 1, 3, 3), v98, (uint8_t)v96);
                v101 = v_fadd32x4(v77, v95);
                v102 = sub_144f6a780(v101, v98, (uint8_t)v96);
                v103 = sub_144f6a780(v_shuffle32x4(v101, v101, 1, 1, 3, 3), v98, (uint8_t)v96);
                v104 = (uint32_t)v99 & 0xffff8000;
                v81 = (uint32_t)v103 - ((uint32_t)v100 & 0xffff8000);
                v83 = (uint32_t)v100 & 0x7fff;
                v79 = (uint32_t)v102 - v104;
                v80 = (uint32_t)v99 & 0x7fff;
            }
            if (__builtin_expect(!!((uint32_t)v79 == (uint32_t)v80), 1)) {
                v105 = 1;
            } else {
                v105 = (uint32_t)v81 == (uint32_t)v83;
            }
            if (__builtin_expect(!!(v105 != 0), 1)) {
                return;
            }
            v82 = ((uint32_t)v90 << 20) | ((uint32_t)v89 << 15) | (((uint32_t)v88 << 10) | (local_22c << 5));
            v78 = v91;
            xmm2 = __clobbered_xmm2;
        }
        *(uint64_u *)local_220 = v79;
        *(uint64_u *)local_208 = v81;
        v106 = v82 | *(uint32_u *)local_228;
        *(uint64_u *)local_1e8 = v83;
        *(uint64_u *)local_218 = v80;
        v108 = ((uint32_t)v83 >> 8) | (((uint32_t)v80 << 8) & 0x7f0000);
        v107 = (((uint32_t)v81 >> 8) & 0xffff) | (((uint32_t)v79 << 8) & 0xffff0000);
        v109 = (struct s_144f69c60_33 *)a6;
        v110 = v106 | (v78 << 25);
        v111 = ((uint32_t)v83 << 24) | (((uint32_t)(uint8_t)v80 << 16) | ((uint16_t)((uint32_t)v81 << 8) | (uint32_t)(uint8_t)v79));
        v112 = ((struct s_1400554e0_0 *)(*(ptr_u *)local_1f8));
        v113 = v109->f0x34_32;
        v114 = v109->f0x28_16;
        v115 = v109->f0x30_32;
        v116 = v109->f0x18_16;
        v117 = v109->f0x1c_32;
        v118 = v109->f0x2c_32 << 16;
        *(uint32_u *)local_210 = v109->f0x14_32;
        v119 = a8;
        v120 = v118 | v114;
        v121 = (v115 << 16) | v116;
        v122 = v109->f0x4_32;
        __unknown("unlifted vcvtps2ph",   v113,   &v123);
        v124 = (v122 << 16) | v109->f0x0_32;
        local_22c = ((v119 & 0x7f) << 20) | 0xfffff;
        *(uint32_u *)local_1f8 = v109->f0x10_32;
        v125 = (uint32_t)v123 << 16;
        __unknown("unlifted vcvtps2ph",   v109->f0x38_32,   &v126);
        v127 = v125 | (uint16_t)v126;
        v128 = (float)(int64_t)(uint64_t)v112->f0x0_32;
        if (v112->f0x4_8 != 0) {
            v129 = insert128(0x3b808081, as_u32(f32_fma(-v128, 0.003921569f, -0.0f)), 0, 32);
        } else {
            v129 = insert128(xmm2, as_u32(v128 * 0.003921569f), 0, 32);
        }
        __unknown("unlifted vcvtps2ph",   v129,   &v130);
        v61 = *(uint64_u *)local_1f0;
        v131 = (uint16_t)v130 | ((uint32_t)v109->f0x3c_8 << 16);
        v132 = v109->f0x8_64;
        v133 = *(uint64_u *)(local_200 + 32) + (int64_t)v61 * 84;
        *(uint32_u *)v133 = v107;
        v134 = *(uint32_u *)local_210;
        *(uint64_u *)(v133 + 4) = v132;
        *(uint32_u *)(v133 + 12) = v134;
        *(uint128_u *)(v133 + 16) = v_shuffle32x4(v76, v77, 0, 1, 2, 4);
        *(uint64_u *)(v133 + 32) = v_shuffle32x4(v77, v77, 1, 2, 6, 7);
        *(uint32_u *)(v133 + 40) = v110;
        *(uint32_u *)(v133 + 44) = v121;
        v135 = *(uint32_u *)local_1f8;
        *(uint32_u *)(v133 + 48) = v124;
        *(uint32_u *)(v133 + 52) = v135;
        *(uint32_u *)(v133 + 56) = v120;
        *(uint32_u *)(v133 + 60) = v108;
        v136 = local_22c;
        *(uint32_u *)(v133 + 64) = v111;
        *(uint32_u *)(v133 + 68) = v136;
        *(uint32_u *)(v133 + 72) = v127;
        *(uint32_u *)(v133 + 76) = v117;
        *(uint32_u *)(v133 + 80) = v131;
        if (v109->f0x24_8 != 1) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v137 = (uint8_t)*(uint32_u *)local_228 & 0x1f;
        v138 = ((lshr32(*(uint32_u *)local_208, v137) - lshr32(*(uint32_u *)local_1e8, v137) + 8) >> 3) * ((lshr32(*(uint32_u *)local_220, v137) - lshr32(*(uint32_u *)local_218, v137) + 8) >> 3);
        if (v138 == 0) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v139 = ((struct s_1400ea7f0_43 *)(*(ptr_u *)(local_200 + 16)));
        if (v139->f0x10_32 >= v139->f0x0_32) {
            *(uint32_u *)a7 = v61;
            return;
        }
        v140 = 0;
        v141 = v138;
        do {
            v142 = v139->f0x10_32;
            if (v142 < v139->f0x0_32) {
                v143 = (void *)v139->f0x8_64;
                v139->f0x10_32 = v142 + 1;
                *(uint32_u *)(((char *)(v143)) + ((uint64_t)v142 << 2)) = v140 | v61;
            }
            v140 = v140 + 0x10000;
            v141 = v141 - 1;
        } while (v141 != 0);
    }
    *(uint32_u *)a7 = v61;
    return;
}

int32_t sub_144f6a750(struct s_144f6a7c0_0 *a1, void *a2, void *a3)
{
    uint128_t local_18;

    local_18 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return sub_144f6a7c0(a1, &local_18);
}

uint64_t sub_144f6a780(float a1, float a2, uint8_t a3)
{
    float v1;

    v1 = a2 * a1;
    return (int64_t)(f32_to_i64_trunc(f32_round_trunc(v1 + as_f32((as_u32(v1) & 0x80000000) | 0x3effffff))) << 6) >> (a3 & 0x3f);
}
