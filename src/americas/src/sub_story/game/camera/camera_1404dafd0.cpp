#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404dafd0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/network/network_1452d2eb0.h"
#include "americas/src/sub_story/game/network/network_1452d3270.h"
#include "americas/src/sub_story/game/control/control_145355850.h"

int32_t class_1463ddc10::vf17()
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5, v7;
    struct s_1404dafd0_33 *v6;
    uint32_t local_14;

    v1 = ((char *)((void *)this)) + 32;
    sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
    memcpy(((char *)((void *)this)) + 1920, v1, 1840);
    this->f0xeb0_32 = *(uint32_u *)(this->f0xec0_64 + 12);
    v2 = sub_144dacd70();
    this->f0xeb8_8 = (this->f0xeb8_8 & 0xfe) | (uint8_t)v2;
    sub_1451a1110(&local_14);
    this->f0xeb4_32 = local_14;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b4d750 != 1), 0)) {
        v3 = 0;
    } else {
        v4 = sub_1407b5740();
        v3 = (uint8_t)v4 << 2;
    }
    v5 = (this->f0xeb8_8 & 0xfb) | v3;
    this->f0xeb8_8 = v5;
    v6 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (v6->f0xc8_64 != 0) << 3;
    } else {
        v7 = 0;
    }
    this->f0xeb8_8 = (v5 & 0xf7) | v7;
    ((void (*)(FD_ANYARGS))sub_1452d2eb0)(__noarg);
    sub_1404db220();
    return sub_1452d3270(((struct s_1452d3270_0 *)(*(uint64_u *)&g_14983c0d8)));
}

void sub_1404db0b0(struct s_1404db0b0_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t v1, v2, v13, v19, v20, v21;
    uint128_t v3, v4, v5, v10;
    uint32_t v6, v7, v8, v9, v11, v12, v14, v15, v16, v17, v22;
    bool v18;

    v1 = a1->f0x8068_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x8068_64 = v2;
    if (__builtin_expect(!!(!(a4 > (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-8f)), 1)) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, v3);
    v5 = atan2f(v_shuffle32x4(v4, v4, 1, 1, 3, 3), v4);
    v6 = a1->f0x8080_32;
    v7 = a1->f0x34_32;
    v8 = a1->f0x807c_32;
    v9 = a1->f0x3fa0_32;
    if (a1->f0x3fa8_32 - a1->f0x3fa4_32 >= v9) {
        return;
    }
    v10 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32), v5);
    v11 = v9;
    for (;;) {
        v12 = v11 - 1;
        v13 = a1->f0x3fa8_32;
        for (;;) {
            v14 = *(uint32_u *)(a1->f0x3fb0_64 + ((uint64_t)((uint32_t)v13 & v12) << 2));
            if (v14 != (uint32_t)v13) {
                v15 = a1->f0x3fa8_32;
                if (v14 < (uint32_t)v13) break;
                v13 = v15;
            } else {
                v16 = v13 + 1;
                v17 = atomic_cas32((uint64_t)&a1->f0x3fa8_32, (uint32_t)v13, v16);
                v18 = (uint32_t)v13 == v17;
                v19 = v18 ? v13 : (uint64_t)v17;
                if ((uint32_t)v13 == v17) {
                    v20 = (uint32_t)v19 & v12;
                    v21 = a1->f0x3fb8_64 + (v20 * 9 + v20 * 18 + v20);
                    *(uint64_u *)v21 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
                    *(uint32_u *)(v21 + 8) = v8;
                    *(uint32_u *)(v21 + 12) = v7;
                    *(uint32_u *)(v21 + 16) = v6;
                    *(uint32_u *)(v21 + 20) = v10;
                    *(uint32_u *)(v21 + 24) = 0;
                    *(uint32_u *)(a1->f0x3fb0_64 + (v20 << 2)) = v16;
                    return;
                }
                v13 = v19;
            }
        }
        v22 = a1->f0x3fa0_32;
        if (v15 - a1->f0x3fa4_32 >= v22) break;
        v11 = v22;
    }
    return;
}

void sub_1404db220(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v12, v14, v16, v38, v39, v43, v44, v48, v57, v60, v115, v137,
        v138, v141, v142;
    int32_t v7, v18, v42, v58, v61, v92, v93, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v109, v119, v144;
    float v9, v69, v114, v116, v120, v130, v131, v132;
    uint128_t v10, v11, v15, v17, v28, v32, v33, v34, v46, v52, v53, v54, v55, v62, v65, v66, v67, v68,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v91, v94, v121, v122, v123, v124, v125,
        v126, v127, v128, v129;
    struct s_1404db220_32 *v13;
    struct s_1404db220_33 *v19;
    uint32_t v20, v21, v26, v27, v29, v30, v36, v45, v49, v51, v70, v82, v85, v87, v107, v108, v117, v118,
        v145, v148, v151;
    struct s_1404db220_34 *v22;
    uint8_t v23, v31, v35, v37, v40, v47, v50, v84, v89, v90, v110, v111, v133, v136, v147, v150, v153,
        v156;
    struct s_1404db220_35 *v24;
    struct s_1404db220_46 *v25;
    struct s_144f1d350_0 *v41;
    struct s_1404db220_37 *v56;
    void *v59, *v88, *v112, *v113, *v139, *v140, *v146, *v149, *v152;
    struct s_1404db220_39 *v63;
    struct s_1404db220_40 *v64;
    bool v83, v86, v134, v135;
    struct s_1404db220_42 *v143;
    struct s_1404db220_44 *v154;
    struct s_1404db220_45 *v155;
    uint8_t local_2fc[4];
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint8_t local_2f0[24];
    uint8_t local_2d8[4];
    uint8_t local_2d4[36];
    uint32_t local_2b0;
    uint8_t local_2ac[4];
    uint32_t local_2a8;
    uint8_t local_2a4[28];
    uint32_t local_288;
    uint8_t local_284[28];
    uint8_t local_268[144];
    uint8_t local_1d8[80];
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

    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 350;
    v3 = v1 * 0x10690;
    v4 = v1 * 5696;
    v5 = v1 * 356;
    *(uint64_u *)&local_2d4[4] = v1;
    *(uint128_u *)(g_1485579d0 + v2) = 0;
    *(uint128_u *)(g_148557f50 + v2) = 0;
    *(uint64_u *)&local_284[4] = v2;
    *(uint128_u *)(g_148557c90 + v2) = 0;
    v6 = v4 + (uint64_t)g_148554be0;
    *(uint32_u *)v6 = 0;
    *(uint32_u *)(g_148554d44 + v4) = 0;
    *(uint32_u *)(g_148554ea8 + v4) = 0;
    *(uint32_u *)(g_14855500c + v4) = 0;
    *(uint32_u *)(g_148555170 + v4) = 0;
    *(uint32_u *)(g_1485552d4 + v4) = 0;
    *(uint32_u *)(g_148555438 + v4) = 0;
    *(uint32_u *)(g_14855559c + v4) = 0;
    *(uint32_u *)(g_148555700 + v4) = 0;
    *(uint32_u *)(g_148555864 + v4) = 0;
    *(uint32_u *)(g_1485559c8 + v4) = 0;
    *(uint32_u *)(g_148555b2c + v4) = 0;
    *(uint32_u *)(g_148555c90 + v4) = 0;
    *(uint32_u *)(g_148555df4 + v4) = 0;
    *(uint32_u *)(g_148555f58 + v4) = 0;
    *(uint32_u *)(g_148d6a2f0 + v3) = 0;
    *(uint32_u *)(g_1485560bc + v4) = 0;
    *(uint32_u *)(g_148557860 + v5) = 0;
    *(uint8_t *)(g_148554a75 + v1) = 0;
    *(uint8_t *)(g_148d59c60 + v1) = 0;
    *(uint8_t *)(g_148554a77 + v1) = 0;
    *(uint8_t *)(g_148554a79 + v1) = 0;
    sub_1451a1110(local_268);
    v7 = *(uint32_u *)&g_1475328b8;
    v8 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    *(ptr_u *)&local_284[20] = (void *)&g_14a94bbb0;
    v9 = *(float_u *)(g_14a94c280 + v8);
    v10 = *(uint64_u *)(g_14a94c2a0 + v8);
    sub_144f2b0e0(&local_188);
    *(uint32_u *)&local_2a4[24] = v7;
    if (__builtin_expect(!!(v7 < 1), 0)) {
        return;
    }
    v11 = v_fmul32x4(v10, v10);
    v12 = *(uint64_u *)&local_2d4[4];
    *(uint64_u *)&local_284[20] = *(uint64_u *)&local_284[20] + v8;
    v13 = ((struct s_1404db220_32 *)(((char *)((void *)g_148d59c70)) + v3));
    *(uint32_u *)&local_2d4[24] = 0;
    *(uint32_u *)&local_2d4[20] = 0;
    *(uint32_u *)&local_2d4[32] = 0;
    *(uint32_u *)&local_2d4[28] = 0;
    *(ptr_u *)&local_2a4[4] = v13;
    *(ptr_u *)&local_1d8[72] = ((char *)((void *)g_148557700)) + v5;
    v14 = v12 * 5120;
    *(uint64_u *)&local_1d8[64] = v14 + 0x148552360;
    *(uint64_u *)&local_1d8[48] = v14 + 0x148552390;
    *(uint64_u *)&local_1d8[56] = v6;
    v15 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v11) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * v9);
    v16 = 0;
    v17 = v_eq32x4(v10, v10);
    do {
        v18 = v13->f0x10680_32;
        if (v18 == 350) {
            return;
        }
        v19 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_147531dc8 + ((uint64_t)(uint8_t)v16 << 3))));
        v20 = v19->f0x8_32;
        v21 = v20 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v20, v21) == 0) goto continue_b57;
        if ((uint8_t)sub_1404dc2e0(v20) == 0) goto continue_b57;
        v22 = (struct s_1404db220_34 *)sub_144f57850(v20);
        if (v22 == NULL) goto continue_b57;
        v23 = v22->f0x3fc_8 & 0x10;
        *(uint64_u *)&local_2a4[12] = v18;
        if (v23 == 0) goto continue_b57;
        v24 = (struct s_1404db220_35 *)v22->f0x20_64;
        *(uint32_u *)&local_2f0[16] = v16;
        *(ptr_u *)&local_284[12] = v22;
        if (v24 == NULL) {
            v16 = *(uint32_u *)&local_2f0[16];
        } else {
            *(uint32_u *)local_2ac = 0;
            *(uint32_u *)local_2a4 = 0xffffffff;
            local_2a8 = 0xffffffff;
            sub_144d9d8d0((uint16_t)v21, local_284);
            sub_144f578f0(((struct s_140040120_33 *)(v24->f0xe0_64)), *(uint32_u *)local_284, local_2a4, &local_2a8, ((uint64_t)(local_2ac)));
            if (__builtin_expect(!!((*(uint8_t *)local_2ac & 2) != 0), 0)) {
                sub_144d9d8d0((uint16_t)v21, &local_288);
                v25 = (struct s_1404db220_46 *)sub_144f57960(((struct s_1401decb0_36 *)(*(uint64_u *)&local_284[12])), local_288);
                if (v25 != NULL && v25->f0x118_64 != 0) {
                    v16 = *(uint32_u *)&local_2f0[16];
                    goto continue_b57;
                }
            }
            *(uint32_u *)local_2d4 = 0xfffcffff;
            *(uint32_u *)local_2d8 = 0xfffcffff;
            sub_144e3af40(local_2d4);
            sub_144e3af40(local_2d8);
            v26 = *(uint32_u *)local_2a4;
            *(uint16_u *)local_2d4 = v20;
            *(uint16_u *)local_2d8 = v20;
            sub_145051bc0(((struct s_1401decb0_0 *)(local_2d4)), v26);
            v27 = local_2a8;
            sub_145051bc0(((struct s_1401decb0_0 *)(local_2d8)), v27);
            *(uint32_u *)&local_1d8[8] = 0xffffffff;
            *(uint8_t *)&local_1d8[12] = 0;
            *(uint8_t *)&local_1d8[16] = 0;
            *(uint128_u *)&local_1d8[28] = v17;
            sub_144e3af40(local_1d8);
            sub_144e3af40(&local_1d8[4]);
            v28 = *(uint128_t *)(((char *)((void *)v19)) + 16);
            v29 = *(uint32_u *)local_2d4;
            v30 = *(uint32_u *)local_2d8;
            v31 = v26 == 0;
            *(uint128_t *)local_268 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            v32 = *(uint128_t *)(((char *)((void *)v19)) + 32);
            *(uint128_t *)&local_268[16] = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
            v33 = *(uint128_t *)(((char *)((void *)v19)) + 48);
            *(uint128_t *)&local_268[32] = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
            v34 = *(uint128_t *)(((char *)((void *)v19)) + 64);
            v35 = v27 == 0;
            v36 = v29 >> 16;
            v37 = v35 | v31;
            *(uint128_t *)&local_268[48] = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
            *(uint32_u *)local_1d8 = v29;
            *(uint32_u *)&local_1d8[4] = v30;
            *(uint16_u *)&local_1d8[8] = 0xffff;
            *(uint8_t *)&local_1d8[14] = v37;
            *(uint64_u *)&local_1d8[20] = 0x3f800000bf800000;
            v38 = sub_144d9d7a0((uint16_t)v29, v36);
            *(uint32_u *)&local_2f0[4] = v30;
            *(uint32_u *)&local_2f0[20] = v30 >> 16;
            if ((uint8_t)v38 == 0) {
                v39 = sub_144d9d7a0((uint16_t)*(uint32_u *)&local_2f0[4], *(uint32_u *)&local_2f0[20]);
                v40 = (uint8_t)v39 | v31 | v35;
            } else {
                v40 = 1;
            }
            *(uint8_t *)&local_1d8[15] = v40;
            v16 = *(uint32_u *)&local_2f0[16];
            v41 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_284[20]));
            if (__builtin_expect(!!(v37 == 0), 0)) {
                v42 = *(uint32_u *)(g_14855a368 + (*(uint64_u *)&local_2d4[4] << 2));
                if (v42 > 0) {
                    v43 = ((uint64_t)(uint32_t)v42 << 6) + ((uint64_t)(uint32_t)v42 << 8);
                    v44 = 0;
                    for (;;) {
                        v45 = *(uint32_u *)(*(uint64_u *)&local_1d8[64] + v44);
                        if (v45 == v29 || v45 == *(uint32_u *)&local_2f0[4]) break;
                        v44 = v44 + 320;
                        if (v43 == v44) {
                            *(uint8_t *)&local_1d8[15] = 0;
                            break;
                        }
                    }
                } else {
                    *(uint8_t *)&local_1d8[15] = 0;
                }
            }
            sub_1404dc3f0(((struct s_1404dc3f0_0 *)(local_268)));
            v46 = *(uint128_t *)&local_268[128];
            local_f8 = v46;
            if (__builtin_expect(!!((uint32_t)sub_144e3bfd0(v41, ((struct s_14007c4d0_32 *)(&local_f8))) == 0), 0)) {
                v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
            } else {
                v47 = *(uint8_t *)&local_1d8[14];
                if (__builtin_expect(!!((v31 & v47) == 1), 1)) {
                    *(uint32_u *)local_2d8 = v29;
                    *(uint16_u *)&local_2f0[14] = (uint16_t)(v29 >> 16);
                    *(uint32_u *)&local_2d4[16] = v29;
                    *(uint128_t *)&local_268[64] = *(uint128_u *)&local_268[64] ^ u128(0x8000000080000000, 0x8000000080000000);
                    v48 = *(uint64_u *)local_1d8;
                    *(uint32_u *)local_1d8 = (uint32_t)(v48 >> 32);
                    *(uint32_u *)&local_1d8[4] = v48;
                    *(uint16_u *)&local_1d8[8] = bswap16(*(uint16_u *)&local_1d8[8]);
                    *(uint32_u *)local_2d4 = *(uint32_u *)&local_2f0[4];
                } else {
                    *(uint16_u *)&local_2f0[14] = *(uint32_u *)&local_2f0[20];
                    v49 = *(uint32_u *)&local_2f0[4];
                    *(uint32_u *)&local_2f0[20] = v36;
                    *(uint32_u *)&local_2f0[4] = v29;
                    *(uint32_u *)&local_2d4[16] = v49;
                }
                v50 = *(uint8_t *)&local_1d8[15];
                v51 = ((uint64_t)v29 & 0xffffffffffffff00) | v50;
                if (__builtin_expect(!!(v50 == 1), 0)) {
                    v52 = *(uint128_t *)&local_268[112];
                    v53 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_268[80]), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v55 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
                    } else {
                        v55 = v_shuffle32x4(v52, v52, 2, 2, 6, 6);
                    }
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        *(uint32_u *)&local_268[112] = 0;
                        *(uint8_t *)&local_1d8[15] = 0;
                        v51 = 0;
                    } else {
                        *(uint32_u *)local_2fc = v51;
                        v56 = ((struct s_1404db220_37 *)(*(ptr_u *)(((char *)(sub_144f57870(v20))) + 200)));
                        if ((int8_t)v56->f0x3fc_8 > -1) {
                            *(uint8_t *)&local_1d8[16] = 0;
                            v17 = v_eq32x4(v17, v17);
                            v51 = *(uint32_u *)local_2fc;
                        } else {
                            sub_144d9d8d0((uint16_t)v21, local_2f0);
                            v57 = *(uint64_u *)(v56->f0x190_64 + 152) + ((uint64_t)*(uint32_u *)local_2f0 << 4);
                            v58 = *(uint32_u *)(v57 + 4);
                            if (v58 < 1) {
                                *(uint8_t *)&local_1d8[16] = 0;
                            } else {
                                v59 = *(ptr_u *)(v57 + 8);
                                v60 = 0;
                                v61 = 0;
                                v62 = 0;
                                do {
                                    v63 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v59)) + (v60 << 3))));
                                    if (v63->f0x30_8 != 4) goto continue_b24;
                                    v64 = (struct s_1404db220_40 *)sub_144fbbe70(v63->f0x9c_32);
                                    if (__builtin_expect(!!(v64 != NULL), 0)) {
                                        v61 = v61 + 1;
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v64->f0x40_64 + 228),   &v65);
                                        __unknown("unlifted vcvtps2ph",   v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v66);
                                        __unknown("unlifted vcvtph2ps",   v66,   &v67);
                                        v62 = insert128(v62, as_u32(as_f32((uint32_t)v62) + as_f32((uint32_t)v67)), 0, 32);
                                    }
                                continue_b24:
                                    v60 = v60 + 1;
                                } while ((uint64_t)v58 != v60);
                                *(uint8_t *)&local_1d8[16] = 0;
                                if (v61 > 0) {
                                    v51 = *(uint32_u *)local_2fc;
                                    *(uint8_t *)&local_1d8[16] = 1;
                                    if (((uint8_t)(v32 >> 96) & 8) != 0) {
                                        v68 = insert128(v62, as_u32(as_f32((uint32_t)v62) / (float)v61), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v69 = as_f32((uint32_t)v68) * 2.5f;
                                        v70 = ~insert128(v68, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v69)), 0, 32);
                                        v71 = v_fmul32x4(v_shuffle32x4(local_188, 0x3f800000, 0, 1, 2, 4), *(uint128_u *)&local_268[64]);
                                        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            *(uint32_u *)&local_1d8[24] = v70;
                                        } else {
                                            *(uint32_u *)&local_1d8[20] = v70 ^ 0x80000000;
                                        }
                                    }
                                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    goto L_b29;
                                }
                            }
                            v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                            v51 = *(uint32_u *)local_2fc;
                        }
                    }
                }
            L_b29:
                v73 = *(uint128_t *)&local_268[112];
                v74 = v_shuffle32x4(local_188, 0x3f800000, 0, 1, 2, 4);
                v75 = *(uint128_t *)&local_268[64];
                v76 = v_fmul32x4(v74, *(uint128_u *)&local_268[96]);
                v77 = v_fmul32x4(v74, *(uint128_u *)&local_268[80]);
                v78 = v_fmul32x4(v75, v74);
                v79 = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v79, 0, 2, 4, 6), v_shuffle32x4(v80, v79, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v82 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v81, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v73));
                v83 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v81, v73)) & 7) == 7;
                *(uint8_t *)&local_1d8[12] = v83;
                v84 = (uint8_t)v82 & 7;
                v85 = ((uint64_t)v82 & 0xffffffffffffff00) | v84;
                v86 = v84 == 7;
                *(uint8_t *)&local_1d8[13] = v86;
                if ((v47 & (uint8_t)v51) == 1) {
                    v87 = *(uint32_u *)&local_2d4[28];
                    v88 = *(ptr_u *)&local_2d4[4];
                    v89 = (uint8_t)v87 + 1;
                    *(uint32_u *)&local_2d4[28] = ((uint64_t)v87 & 0xffffffffffffff00) | v89;
                    *(uint8_t *)(g_148d59c60 + (uint64_t)v88) = v89;
                    v90 = 1;
                } else {
                    v90 = (v47 ^ 1) & (uint8_t)v51;
                }
                *(uint128_u *)&local_1d8[28] = v17;
                if (!v83 && v90 != 0 && !v86) {
                    v91 = (uint32_t)v73;
                    *(uint32_u *)&local_2f0[8] = v85;
                    v92 = *(uint32_u *)&g_1499fecf8;
                    v93 = *(uint32_u *)&g_1499fecfc;
                    *(uint32_u *)local_2fc = v51;
                    v94 = v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v75);
                    local_2f4 = 0;
                    local_2f8 = 0;
                    *(uint32_u *)local_2f0 = v92;
                    local_2b0 = v93;
                    local_108 = v_fadd32x4(v28, v94);
                    if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_108)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                        local_118 = v_fsub32x4(v28, v94);
                        if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_118)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                            local_128 = v_fadd32x4(v32, v94);
                            if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_128)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                local_138 = v_fsub32x4(v32, v94);
                                if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_138)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                    local_148 = v_fadd32x4(v33, v94);
                                    if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_148)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                        local_158 = v_fsub32x4(v33, v94);
                                        if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_158)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                            local_168 = v_fadd32x4(v34, v94);
                                            if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_168)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                                local_178 = v_fsub32x4(v34, v94);
                                                if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_178)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                                    v95 = *(uint32_u *)local_2f0;
                                                    v96 = v95 - 2;
                                                    v97 = local_2f4;
                                                    v98 = v95 < 2 ? 0 : (v96 >= v92 ? v92 : v96);
                                                    v99 = v97 + 2;
                                                    v100 = local_2b0;
                                                    v101 = v97 < -2 ? 0 : (v99 < v92 ? v99 : v92);
                                                    v102 = v100 - 2;
                                                    v103 = local_2f8;
                                                    v104 = v100 < 2 ? 0 : (v102 >= v93 ? v93 : v102);
                                                    v105 = v103 + 2;
                                                    v106 = v103 < -2 ? 0 : (v105 < v93 ? v105 : v93);
                                                    v107 = v101 - v98;
                                                    if (v101 != v98) {
                                                        v108 = v106 - v104;
                                                        if (v106 != v104) {
                                                            *(uint32_u *)&local_1d8[28] = v98;
                                                            *(uint32_u *)&local_1d8[32] = v104;
                                                            *(uint32_u *)&local_1d8[36] = v107;
                                                            *(uint32_u *)&local_1d8[40] = v108;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v51 = *(uint32_u *)local_2fc;
                    v85 = *(uint32_u *)&local_2f0[8];
                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                }
                v109 = *(uint32_u *)(g_14855a368 + (*(uint64_u *)&local_2d4[4] << 2));
                if (v109 > 0) {
                    v110 = *(uint8_t *)&local_1d8[8];
                    v111 = *(uint8_t *)&local_1d8[9];
                    v113 = *(ptr_u *)&local_1d8[56];
                    v112 = *(ptr_u *)&local_1d8[48];
                    *(uint32_u *)local_2fc = v51;
                    *(uint32_u *)&local_2f0[8] = v85;
                    v114 = 3.4028235e38f;
                    v115 = 0;
                    v116 = 3.4028235e38f;
                    v117 = 0;
                    for (;;) {
                        v118 = *(uint32_u *)(((char *)(v112)) - 48);
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v118, v118 >> 16) != 0) {
                            if (((v118 == *(uint32_u *)&local_2d4[16]) | (v118 == *(uint32_u *)&local_2f0[4])) == 1) {
                                v119 = *(uint32_u *)v113;
                                if (v119 == 350) {
                                    v117 = v117 + 1;
                                } else {
                                    if (*(uint8_t *)(((char *)(v112)) - 30) != 1) {
                                        v120 = *(float_u *)v112;
                                    } else {
                                        v121 = *(uint128_t *)(((char *)(v112)) - 272);
                                        v122 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
                                        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                        v125 = rsqrtps(v124);
                                        v126 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v124) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v124);
                                        v120 = as_f32((uint32_t)v_shuffle32x4(v126, v126, 3, 3, 7, 7));
                                    }
                                    v127 = v_fsub32x4(v46, *(uint128_u *)(((char *)(v112)) - 288));
                                    v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
                                    v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                                    v130 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7)));
                                    v131 = as_f32(rsqrtss(as_u32(v130)));
                                    v132 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v130) & as_u32(f32_fma(f32_fma(v131 * v131 * v130, -0.5f, 0.5f), v131, v131) * v130)) / f32_max_x86(0.0001f, v120);
                                    v133 = !(1.0f >= v132);
                                    v134 = (!(v114 > v132) | (v118 != *(uint32_u *)&local_2f0[4]) | v133) == 0;
                                    if (__builtin_expect(!!(v134), 0)) {
                                        v114 = v132;
                                    }
                                    v111 = v134 ? (uint32_t)v115 : (uint32_t)v111;
                                    v135 = (v133 | (!(v116 > v132) | (v118 != *(uint32_u *)&local_2d4[16]))) == 0;
                                    if (v135) {
                                        v116 = v132;
                                    }
                                    v110 = v135 ? (uint32_t)v115 : (uint32_t)v110;
                                    v136 = *(uint8_t *)local_2fc;
                                    *(uint32_u *)v113 = v119 + 1;
                                    *(uint8_t *)(((char *)(v113)) + v119 - 352) = *(uint64_u *)&local_2a4[12];
                                    if (v136 == 0) {
                                        if (*(uint8_t *)&local_2f0[8] != 7) {
                                            v117 = v117 + 1;
                                        } else {
                                            v137 = *(uint64_u *)&local_284[4] + v115 + (uint64_t)g_148557c90;
                                            *(uint8_t *)v137 = *(uint8_t *)v137 + 1;
                                            v117 = v117 + 1;
                                        }
                                    } else {
                                        v138 = *(uint64_u *)&local_284[4] + v115;
                                        v139 = ((char *)((void *)g_1485579d0)) + v138;
                                        *(uint8_t *)v139 = *(uint8_t *)v139 + 1;
                                        if (*(uint8_t *)&local_2f0[8] != 7) {
                                            v117 = v117 + 1;
                                        } else {
                                            v140 = ((char *)((void *)g_148557f50)) + v138;
                                            *(uint8_t *)v140 = *(uint8_t *)v140 + 1;
                                            v141 = *(uint64_u *)&local_284[4] + v115 + (uint64_t)g_148557c90;
                                            *(uint8_t *)v141 = *(uint8_t *)v141 + 1;
                                            v117 = v117 + 1;
                                        }
                                    }
                                }
                            }
                        }
                        v115 = v115 + 1;
                        v113 = ((char *)(v113)) + 356;
                        v112 = ((char *)(v112)) + 320;
                        if ((uint32_t)v109 == v115) break;
                    }
                    *(uint8_t *)&local_1d8[9] = v111;
                    v16 = *(uint32_u *)&local_2f0[16];
                    v51 = *(uint32_u *)local_2fc;
                    v85 = *(uint32_u *)&local_2f0[8];
                    *(uint8_t *)&local_1d8[8] = v110;
                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                } else {
                    v117 = 0;
                }
                sub_144d9d8a0((uint16_t)*(uint32_u *)&local_2f0[20], local_2f0);
                if (*(uint32_u *)local_2f0 == 0) {
                    v117 = v117 + 1;
                } else {
                    sub_144d9d8a0(*(uint16_u *)&local_2f0[14], &local_2f4);
                    if (__builtin_expect(!!(local_2f4 == 0), 0)) {
                        v117 = v117 + 1;
                    }
                }
                v142 = *(uint64_u *)&local_2a4[12];
                if (v117 != 1) {
                    v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
                } else {
                    v143 = ((struct s_14003d080_35 *)(*(ptr_u *)&local_1d8[72]));
                    v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
                    v144 = v143->f0x160_32;
                    if (v144 != 350) {
                        v143->f0x160_32 = v144 + 1;
                        *(uint8_t *)(((char *)((void *)v143)) + v144) = v142;
                        if ((uint8_t)v51 == 0) {
                            if ((uint8_t)v85 != 7) goto L_b54;
                        } else {
                            v145 = *(uint32_u *)&local_2d4[32];
                            v146 = *(ptr_u *)&local_2d4[4];
                            v147 = (uint8_t)v145 + 1;
                            *(uint32_u *)&local_2d4[32] = ((uint64_t)v145 & 0xffffffffffffff00) | v147;
                            *(uint8_t *)(g_148554a75 + (uint64_t)v146) = v147;
                            if ((uint8_t)v85 != 7) goto L_b54;
                            v148 = *(uint32_u *)&local_2d4[20];
                            v149 = *(ptr_u *)&local_2d4[4];
                            v150 = (uint8_t)v148 + 1;
                            *(uint32_u *)&local_2d4[20] = ((uint64_t)v148 & 0xffffffffffffff00) | v150;
                            *(uint8_t *)(g_148554a79 + (uint64_t)v149) = v150;
                        }
                        v151 = *(uint32_u *)&local_2d4[24];
                        v152 = *(ptr_u *)&local_2d4[4];
                        v153 = (uint8_t)v151 + 1;
                        *(uint32_u *)&local_2d4[24] = ((uint64_t)v151 & 0xffffffffffffff00) | v153;
                        *(uint8_t *)(g_148554a77 + (uint64_t)v152) = v153;
                    }
                }
            L_b54:
                v13->f0x10680_32 = v142 + 1;
                memcpy(((char *)((void *)v13)) + v142 * 192, local_268, 192);
                v154 = ((struct s_1404db220_44 *)(*(ptr_u *)(*(uint64_u *)&local_284[12] + 128)));
                if (v154 == NULL) goto continue_b57;
                v155 = (struct s_1404db220_45 *)v154->f0x28_64;
                if (v155 != NULL) {
                    v155->f0x120_8 = v155->f0x120_8 & 0xf7;
                }
            }
        }
    continue_b57:
        v156 = (uint8_t)v16 + 1;
        v16 = (v16 & 0xffffffffffffff00) | v156;
    } while (*(int32_u *)&local_2a4[24] > v156);
    return;
}

int8_t sub_1404dc2e0(uint32_t a1)
{
    struct s_1404dc2e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1404dc2e0_32 *)sub_144f57870(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (v1->f0xc4_8 & 2) == 0;
    }
    return v2;
}

int8_t sub_1404dc310(struct s_1404dc310_0 *a1, struct s_144f1d350_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v11;
    uint32_t v6;
    int32_t v8, v12, v13, v14, v15, v16;
    void *v9, *v10;
    uint8_t local_68[64];

    sub_144f1d350(a2, local_68);
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a1->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_68, v_fmuladd32x4(*(uint128_t *)&local_68[16], v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v5));
    if (v6 == 0) {
        v7 = rcpps(v5);
        v8 = *(uint32_u *)a3;
        v9 = (void *)a5;
        v10 = (void *)a6;
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v4);
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v11));
        *(uint32_u *)a3 = v8 >= v12 ? v12 : v8;
        v13 = *(uint32_u *)a4;
        *(uint32_u *)a4 = v13 > v12 ? v13 : v12;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
        v15 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v15 >= v14 ? v14 : v15;
        v16 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v16 > v14 ? v16 : v14;
    }
    return (uint8_t)v6 == 0;
}

void sub_1404dc3f0(struct s_1404dc3f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v5 = v_fsub32x4(v3, v1);
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fadd32x4(v_fadd32x4(v_fadd32x4(v1, v2), *(uint128_u *)(((char *)((void *)a1)) + 32)), v3));
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = v_fmul32x4(v20, v5);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v7), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v21, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_fmul32x4(v28, v6);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v7), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v29, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v28, v_fmul32x4(0x3f000000, v26));
    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v18), v20);
    if (a1->f0x9f_8 != 0) {
        v34 = 0x3e000000;
    } else {
        v34 = 0;
    }
    v35 = v_shuffle32x4(v_shuffle32x4(v34, v32, 0, 4, 1, 5), v33, 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v35;
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v_shuffle32x4(v7, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38), 0, 1, 2, 7);
    return;
}
