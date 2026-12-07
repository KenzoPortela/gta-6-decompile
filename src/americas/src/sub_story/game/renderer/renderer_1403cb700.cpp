#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0150.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610750.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/camera/camera_143623490.h"
#include "americas/src/sub_story/game/task/ai_1436234f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e6a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_145244060.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/peds/peds_145345e70.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b80b0.h"

int32_t class_1463d6c10::vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    return this->vf0(a2, a3, a4);
}

int32_t class_1463d6c10::vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4)
{
    uint32_t v1, v5, v9, v12, v16, v18, v26, v34, v38, v47, v48, v57, v63, v69, v106, v146, v148, v160,
        v168, v169, v175, v179, v183;
    struct s_1403cb710_32 *v2;
    struct s_1403cc930_0 *v3;
    uint64_t v4, v10, v33, v45, v60, v144, v180;
    struct s_1403cb710_33 *v6, *v158;
    uint8_t v7, v8, v53, v56;
    void *v11, *v141;
    float v13, v20, v21, v23, v24, v25, v27, v29, v36, v37, v39, v40, v42, v44, v46, v51, v58, v59, v61,
        v62, v64, v66, v67, v68, v70, v71, v72, v73, v74, v76, v111, v113, v115, v117, v118, v120, v135,
        v136, v138, v139, v150, v153, v154, v157, v162, v163, v164, v165, v167, v170, v172, v173, v174,
        v176, v177, v178, v181, v184;
    struct s_145345e70_2 *v14;
    struct s_1403cb710_34 *v15;
    uint128_t v17, v19, v22, v28, v30, v31, v32, v35, v41, v43, v49, v65, v75, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v107, v108, v109, v110, v112, v114, v116, v119, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v137, v142, v143, v145, v147,
        v152, v161, v166, v171, v182;
    struct s_1403cb710_35 *v50;
    struct s_1403cb710_36 *v52;
    struct s_1403cb710_41 *v54;
    struct s_1403cb710_42 *v55;
    struct s_1403cca10_1 *v140;
    struct s_1403cb710_37 *v149;
    bool v151;
    struct s_1403cb710_38 *v155;
    struct s_1403cb710_40 *v156;
    struct s_1403cb710_39 *v159;
    uint8_t local_2e0[16];
    uint8_t local_2b9;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint8_t local_29c[40];
    uint32_t local_274;
    uint32_t local_270;
    uint8_t local_26c[52];
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint8_t local_228[24];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[200];

    v1 = a3->f0x9c_32;
    v2 = (struct s_1403cb710_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_1403cc930_0 *)v2->f0x2688_64;
    local_2b0 = (uint64_t)v2;
    if (__builtin_expect(!!((uint8_t)sub_1403cc930(v3) != 0), 0)) {
        v4 = ((struct class_1463d6590 *)(this))->sub_1403d0150(a2, a3, a4, local_2b0);
    } else {
        v5 = this->f0x1c_32;
        v6 = (struct s_1403cb710_33 *)this->f0x10_64;
        v7 = (uint8_t)sub_1403cc990(v5, this->f0x20_32, v1);
        v8 = a4->f0x195_8 & v7;
        v9 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v8 << 2) + 28);
        *(uint64_u *)&local_26c[20] = v9;
        v10 = ((uint64_t)(sub_145243f40(v6, v9)));
        v11 = (void *)a4->f0x1a0_64;
        *(uint64_u *)&local_26c[28] = v10;
        if (v11 == NULL) {
            v12 = 0x3f800000;
            v13 = 1.0f;
        } else {
            sub_144e2f4f0(local_1b8, v11, v5);
            v12 = *(uint32_u *)&local_1b8[196];
            v13 = *(float_u *)&local_1b8[192];
        }
        v14 = (struct s_145345e70_2 *)local_2b0;
        *(uint32_u *)&local_29c[36] = v12;
        sub_145345e70(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_1b8)), v14, a4, (uint32_t)a2, 0, 0);
        v15 = (struct s_1403cb710_34 *)sub_144ecfea0(v14);
        local_1d8 = *(uint128_t *)v15;
        v16 = v15->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1d8, v16, 1,   &v17);
        v18 = *(uint32_u *)&local_1b8[16];
        local_1e8 = *(uint128_t *)local_1b8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v18, 1,   &v19);
        v20 = as_f32((uint32_t)sub_1403ccc90(a3->f0x9c_32)) + as_f32((uint32_t)v19);
        v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, 0xc0490fdb));
        v22 = fmodf(v21 + v20, 6.2831855f);
        v23 = as_f32((uint32_t)v22) - v21;
        v24 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32)));
        local_270 = as_u32(v24);
        v25 = v24 - as_f32((uint32_t)v17);
        v26 = a4->f0x2d8_32;
        v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25), 0x40490fdb, 0xc0490fdb));
        v28 = fmodf(v27 + v25, 6.2831855f);
        v29 = as_f32((uint32_t)v28) - v27;
        v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
        if (__builtin_expect(!!(v26 == 3), 1)) {
            v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), v30, insert128(v30, as_u32(as_f32((uint32_t)v30) + 6.2831855f), 0, 32));
        } else if (v26 == 2) {
            v30 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), insert128(v30, as_u32(as_f32((uint32_t)v30) + -6.2831855f), 0, 32), v30);
        } else if (v26 == 1) {
            v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v30)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v30 = insert128(v31, as_u32(as_f32((uint32_t)v31) + as_f32((uint32_t)v30)), 0, 32);
        }
        *(uint32_u *)local_29c = v30;
        *(uint128_t *)&local_29c[4] = v30;
        v32 = sub_1403cdc30(v17, a2, a4, a3->f0x9c_32);
        v33 = local_2b0;
        local_274 = v32;
        sub_1403cd450(((struct class_1463d67a0 *)(this)), ((struct s_140030e90_1 *)(local_228)), a2, a4, v33);
        v34 = *(uint32_u *)&local_228[16];
        local_1f8 = *(uint128_t *)local_228;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1f8, v34, 1,   &v35);
        local_2a0 = v35;
        if (v7 != 0) {
            if (this->f0x48_8 != 1) {
                v36 = as_f32((uint32_t)v32);
            } else {
                sub_1456b80b0(a3->f0x9c_32, local_2b0, &local_274);
                this->f0x48_8 = 0;
                v36 = as_f32(local_274);
            }
        } else {
            v36 = as_f32((uint32_t)v32);
        }
        v37 = as_f32((uint32_t)v35) - v36;
        v38 = a4->f0x2d8_32;
        v39 = 1.0f / v13;
        v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v37), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v41 = fmodf(v40 + v37, 6.2831855f);
        v42 = as_f32((uint32_t)v41) - v40;
        local_2b9 = v7;
        *(float_u *)&local_29c[32] = v13;
        *(uint32_u *)&local_26c[4] = v17;
        v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
        if (__builtin_expect(!!(v38 == 3), 0)) {
            v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), v43, insert128(v43, as_u32(as_f32((uint32_t)v43) + 6.2831855f), 0, 32)));
        } else if (v38 == 2) {
            v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), insert128(v43, as_u32(as_f32((uint32_t)v43) + -6.2831855f), 0, 32), v43));
        } else if (v38 == 1) {
            v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v43);
        } else {
            v44 = as_f32((uint32_t)v43);
        }
        local_2a4 = as_u32(v44);
        v45 = a3->f0x9c_32;
        v46 = *(float_u *)(((char *)((void *)v6)) + ((uint64_t)((uint32_t)this->f0x3c_8 ^ 1) << 2) + 2932);
        v47 = (uint32_t)*(uint64_u *)&local_26c[20] - 1;
        v48 = v47 < 5 ? v47 : 5;
        local_2b8 = as_u32(1.0f / v46);
        v49 = sub_1453454b0(((struct s_140030e40_0 *)(local_1b8)), v45, 2, v48);
        v50 = ((struct s_1403cb710_35 *)(*(ptr_u *)&local_26c[28]));
        v51 = as_f32((uint32_t)sub_1453453d0(v49, insert128(0x3f800000, as_u32(v39 * v50->f0x44_f32), 0, 32), insert128(0x3f800000, as_u32(v39 * v50->f0x40_f32), 0, 32), insert128(0x3f800000, as_u32(v39 * v50->f0x48_f32), 0, 32)));
        local_2b4 = as_u32(v51);
        *(float_u *)&local_29c[24] = v46;
        local_2a8 = a2;
        *(uint32_u *)&local_29c[28] = v48;
        if (__builtin_expect(!!(v8 == 1), 0)) {
            v52 = (struct s_1403cb710_36 *)this->f0x30_64;
            if (v52->f0x6a8_64 == 0 || v52->f0x6b0_64 == 0) {
                v53 = 0;
            } else {
                v54 = (struct s_1403cb710_41 *)v52->f0x6b8_64;
                if (v54 == NULL) {
                    v53 = 0;
                } else {
                    v53 = v54->f0x30_32 == 4096;
                }
            }
            v55 = (struct s_1403cb710_42 *)v52->f0x7d0_64;
            if (((v55 != NULL) & ((v52->f0x7c8_64 != 0) & (v52->f0x7c0_64 != 0))) != 1) {
                v56 = 0;
            } else {
                v56 = v55->f0x30_32 == 4096;
            }
            this->f0x48_8 = v53 & v56;
            if (a4->f0x2d8_32 == 0) {
                v57 = a3->f0x9c_32;
                local_208 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                a4->f0x2d8_32 = (uint32_t)sub_1403cffb0(v52, &local_208, v57, ((struct s_140361870_35 *)(local_2b0)), (uint32_t)*(uint128_t *)&local_29c[4]);
                a4->f0x2e0_64 = (uint64_t)this;
            }
            *(uint128_t *)&local_26c[36] = 0;
            v58 = as_f32((uint32_t)v35);
            v59 = as_f32((uint32_t)v35);
        } else {
            if (__builtin_expect(!!(local_2b9 != 0), 0)) {
                v60 = local_2b0;
                *(uint32_u *)local_228 = *(uint32_u *)&local_26c[4];
                *(float_u *)&local_228[4] = v36;
                *(uint64_u *)&local_228[8] = v60;
                *(ptr_u *)&local_228[16] = a4;
                sub_1403cfb60(*(uint8_t *)(this->f0x10_64 + 64), &local_2a0, &local_2a4, &local_270, ((uint64_t)(local_29c)), ((uint64_t)(local_228)));
            }
            if (a4->f0x2e0_64 == (uint64_t)this) {
                a4->f0x2d8_32 = 0;
                a4->f0x2e0_64 = 0;
            }
            v61 = as_f32(local_2a4);
            v62 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
            v63 = f32_to_i64_trunc(f32_round_floor(v46 * v62));
            if (__builtin_expect(!!(v63 != 0), 0)) {
                v64 = 0.0f;
                v65 = 0;
                for (;;) {
                    v66 = as_f32(local_2b8) / (v51 - v64);
                    if (v66 > 1.0f) {
                        v65 = (uint128_t)as_u32(v61);
                    } else if (f32_max_x86(0.0f, v66) > 0.0f) {
                        v67 = 1.0f / f32_fma(v66 * v66, 0.5f, v66 + 1.0f);
                        v65 = insert128(v65, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(1.0f, v67))), as_f32((uint32_t)v65) - v61, v61)), 0, 32);
                    }
                    v68 = v64 + as_f32(local_2b8);
                    v64 = v68;
                    v69 = v63 - 1;
                    if (v63 == 1) break;
                    v63 = v69;
                }
            } else {
                v68 = 0.0f;
                v65 = 0;
            }
            v70 = v62 - v68;
            if (__builtin_expect(!!(v70 > 0.0f), 0)) {
                v71 = v70 / (v51 - v62);
                if (__builtin_expect(!!(v71 > 1.0f), 0)) {
                    v65 = (uint128_t)as_u32(v61);
                } else if (f32_max_x86(0.0f, v71) > 0.0f) {
                    v72 = 1.0f / f32_fma(v71 * v71, 0.5f, 1.0f + v71);
                    v65 = insert128(v65, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(1.0f, v72))), as_f32((uint32_t)v65) - v61, v61)), 0, 32);
                }
            }
            *(uint128_t *)&local_26c[36] = insert128(v65, as_u32(as_f32((uint32_t)v65) / as_f32((uint32_t)a2)), 0, 32);
            v73 = v36 + as_f32((uint32_t)v65);
            v74 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v73), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v75 = fmodf(v74 + v73, 6.2831855f);
            v76 = as_f32((uint32_t)v75) - v74;
            v58 = as_f32(local_2a0);
            *(uint128_t *)&local_29c[4] = *(uint32_u *)local_29c;
            v59 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(v76 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v75, as_u32(v76), 0, 32)));
        }
        v77 = (uint128_t)as_u32(v58 * 0.63661975f);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v80 = v_sitof32x4(v79);
        v81 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v80, v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)));
        v82 = v_fmul32x4(v81, v81);
        v83 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
        v84 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v85 = v79 & u128(0x100000001, 0x100000001);
        v86 = v_select32x4(v_eq32x4(v85, 0), v83, v84);
        v87 = v_select32x4(v_sub32x4(0, v85), v83, v84);
        v88 = v_eq32x4(v86, v86);
        v89 = v_select32x4(v_eq32x4(v_sub32x4(v79, v88) & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000));
        v90 = (uint128_t)as_u32(v59 * 0.63661975f);
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_ftosi_rtz32x4(v_fadd32x4(v91, (v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v93 = v_sitof32x4(v92);
        v94 = v_fmuladd32x4(v93, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v93, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0)));
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v94);
        v97 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v98 = v92 & u128(0x100000001, 0x100000001);
        v99 = v_fmul32x4(0x3f800000, v_shuffle32x4(v89, v89, 1, 0, 7, 7));
        v100 = v_select32x4(v_eq32x4(v98, 0), v96, v97);
        v101 = v_select32x4(v_sub32x4(0, v98), v96, v97);
        v102 = v_select32x4(v_eq32x4(v_sub32x4(v92, v88) & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000));
        v103 = v_fmul32x4(0x3f800000, v_shuffle32x4(v102, v102, 1, 0, 7, 7));
        v104 = v_fmul32x4(v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v105 = v_fadd32x4(v104, v99);
        v106 = *(uint32_u *)&local_29c[32];
        *(uint128_t *)(((char *)((void *)a4)) + 256) = v_shuffle32x4(v_shuffle32x4(v105, v105, 0, 0, 6, 5), v_fsub32x4(v99, v104), 5, 1, -1, 3);
        v107 = v_fmul32x4(v_select32x4(v_eq32x4(v92 & u128(0x200000002, 0x200000002), 0), v100, v100 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v108 = v_fsub32x4(v103, v107);
        v109 = v_shuffle32x4(v108, v_fadd32x4(v107, v103), 0, 4, 1, 5);
        v110 = v_shuffle32x4(v109, v108, 5, 1, -1, 3);
        *(uint128_t *)(((char *)((void *)a4)) + 48) = v110;
        local_22c = 0;
        v111 = as_f32(local_2a8);
        ((void * (*)(FD_ANYARGS))sub_1403cd760)(v50->f0x2c_32, v50->f0x30_32, *(uint128_t *)&local_29c[4], local_2b8, local_2b4, a4->f0x78_32, v111, &local_22c, 0x3f800000, v106,   &v112);
        v113 = as_f32(local_22c);
        v114 = v_shuffle32x4(v112, (uint128_t)as_u32(v113), -1, -1, 4, -1);
        *(uint128_t *)(((char *)((void *)a4)) + 112) = v114;
        *(uint128_t *)(((char *)((void *)a4)) + 128) = v114;
        v115 = v113 * v111;
        v116 = v_shuffle32x4((uint128_t)as_u32(v115), (uint128_t)*(uint32_u *)&local_26c[36], -1, -1, 4, -1);
        a4->f0x24_f32 = v115;
        v117 = v115 + *(float_u *)&local_26c[4];
        *(uint128_t *)(((char *)((void *)a4)) + 144) = v116;
        v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v117), 0x40490fdb, 0xc0490fdb));
        v119 = fmodf(v118 + v117, 6.2831855f);
        v120 = as_f32((uint32_t)v119) - v118;
        *(uint64_u *)&local_26c[4] = 0x8000000080000000;
        *(uint64_u *)&local_26c[12] = 0x8000000080000000;
        v121 = v_fmul32x4(v110, v110);
        v122 = (uint32_t)v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v122, v122, 0, 0, 0, 0));
        v124 = rsqrtps(v123);
        v125 = v_fmul32x4(v_shuffle32x4(v109, v109, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
        v126 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v110, v110, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 7), 0x3f800000)));
        v127 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v128 = v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v129 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v128);
        v130 = rsqrtps(v129);
        v131 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129);
        v132 = v_fmul32x4(v127, v127);
        v133 = v_fmuladd32x4(v_fmul32x4(v132, v132), v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v134 = v_select32x4(v127, v_fmuladd32x4(v_fneg32x4(v133), v131, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v131, v133));
        v135 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v126, v126, 1, 3), v134, v134 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v119, as_u32(v120), 0, 32)));
        v136 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v135), 0x40490fdb, 0xc0490fdb));
        v137 = fmodf(v136 + v135, 6.2831855f);
        v138 = as_f32(local_2a8);
        v139 = as_f32((uint32_t)v137) - v136;
        sub_1403cd260(a4, v_select32x4(insert128(v137, (uint32_t)-(int32_t)(v139 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v137, as_u32(v139), 0, 32)), ((struct s_140060340_1 *)(v50)), v138, v8);
        v140 = (struct s_1403cca10_1 *)local_2b0;
        a4->f0x11c_64 = 0;
        a4->f0x128_64 = 0;
        v141 = ((char *)((void *)a4)) + 176;
        ((void (*)(FD_ANYARGS))sub_1403cca10)(a3, v140,   &v142);
        ((struct class_1463d6590 *)(this))->sub_1403ccaa0(((struct s_140341340_1 *)(local_228)), a3, v140, 1, 0);
        v143 = sub_144e2d5a0(((struct s_140341340_1 *)(local_228)), a3, local_26c, 2, 0);
        v144 = *(uint32_u *)&local_29c[28];
        local_230 = v143;
        v145 = sub_145243d50(((struct s_14002fc40_0 *)(v140)), v144, v143, a4->f0x14c_32);
        local_234 = 0x3f800000;
        v146 = *(uint64_u *)&local_26c[20];
        *(ptr_u *)&local_29c[4] = a3;
        ((float (*)(FD_ANYARGS))sub_1403ce5d0)(a3->f0x9c_32, v113, v146, this->f0x10_64, &local_234, (uint32_t)v145,   &v147);
        v148 = *(uint32_u *)local_228;
        v149 = ((struct s_1403cb710_37 *)(*(ptr_u *)&local_26c[28]));
        sub_1403cd9c0(((struct s_1403cd9c0_0 *)(this->f0x30_64)), a4, ((struct s_14002fc40_0 *)(v140)), ((struct s_1403cd9c0_3 *)(v149)), v146, v148, (uint32_t)v147, 1);
        ((struct class_1463d6590 *)(this))->sub_1403ce290(((struct s_14002fc40_0 *)(v140)), &local_230, v147, local_234);
        v150 = as_f32(local_230);
        v151 = v150 > as_f32((uint32_t)v142);
        v152 = sub_1403ccbc0(v151, ((struct s_1403ccbc0_1 *)(v149)), a4->f0x124_32, a4->f0x154_32, *(uint64_u *)(this->f0x30_64 + 1720));
        v153 = *(float_u *)&local_29c[36];
        v154 = as_f32((uint32_t)v152) / v153;
        if (__builtin_expect(!!(local_2b9 != 0), 0)) {
            v155 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_29c[4]));
            v156 = (struct s_1403cb710_40 *)sub_1403cca60(v155->f0x9c_32);
            if (__builtin_expect(!!(v156 == NULL || v156->f0x83c_8 != 1), 1)) {
                v157 = 1.0f;
            } else {
                *(uint32_u *)local_26c = 0x3f800000;
                sub_1404c8fd0(((struct class_14633aab0 *)(v156->f0x280_64)), 0xad2b14ce, local_26c, 0);
                v157 = *(float_u *)local_26c;
            }
            v154 = v154 / v157;
        } else {
            v155 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_29c[4]));
        }
        v158 = (struct s_1403cb710_33 *)this->f0x10_64;
        v159 = (struct s_1403cb710_39 *)local_2b0;
        v160 = ((uint64_t)&local_230 & 0xffffffffffffff00) | (uint8_t)v151;
        v161 = sub_1403ccd50(v159->f0x14d4_32, v158->f0xb4c_32, v158->f0xb50_32);
        v162 = as_f32((uint32_t)((struct class_1463d6590 *)(this))->sub_1403cdfc0(v155, v160));
        v163 = as_f32((uint32_t)v161) * v162;
        v164 = v138 * v153 * v162 * v149->f0x34_f32;
        if (__builtin_expect(!!((uint8_t)sub_1403cc960(((struct s_1403cc960_0 *)(v159->f0x1640_64)), ((struct s_14026bba0_0 *)(v159->f0x2688_64)), __noarg) != 0 || v149->f0x54_8 != 1), 0)) {
            v165 = v154 / v163;
            v166 = *(uint128_t *)&local_26c[4];
            v167 = f32_max_x86(v138, 0.0f);
            v168 = f32_to_i64_trunc(f32_round_floor(v167 * *(float_u *)&local_29c[24]));
            if (__builtin_expect(!!(v168 != 0), 0)) {
                v169 = local_2b4;
                v170 = 0.0f;
                v171 = v142;
                for (;;) {
                    v172 = as_f32(local_2b8) / (v165 - v170);
                    if (v172 > 1.0f) {
                        v171 = (uint128_t)as_u32(v150);
                    } else if (f32_max_x86(0.0f, v172) > 0.0f) {
                        v173 = 1.0f / f32_fma(v172 * v172, 0.5f, v172 + 1.0f);
                        v171 = insert128(v171, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v173 < 0.0f) & as_u32(f32_min_x86(1.0f, v173))), as_f32((uint32_t)v171) - v150, v150)), 0, 32);
                    }
                    v174 = v170 + as_f32(local_2b8);
                    v170 = v174;
                    v175 = v168 - 1;
                    if (v168 == 1) break;
                    v168 = v175;
                }
            } else {
                v174 = 0.0f;
                v171 = v142;
                v169 = local_2b4;
            }
            v176 = v167 - v174;
            if (__builtin_expect(!!(v176 > 0.0f), 0)) {
                v177 = v176 / (v165 - v167);
                if (v177 > 1.0f) {
                    v171 = (uint128_t)as_u32(v150);
                } else if (f32_max_x86(0.0f, v177) > 0.0f) {
                    v178 = 1.0f / f32_fma(v177 * v177, 0.5f, v177 + 1.0f);
                    v171 = insert128(v171, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v178 < 0.0f) & as_u32(f32_min_x86(1.0f, v178))), as_f32((uint32_t)v171) - v150, v150)), 0, 32);
                }
            }
            this->f0x40_8 = 1;
        } else {
            if (__builtin_expect(!!(this->f0x3e_8 != 0 || this->f0x40_8 == 1), 0)) {
                a4->f0x318_32 = v142;
                a4->f0x308_32 = v142;
                a4->f0x30c_32 = 0;
                a4->f0x330_32 = v142;
                a4->f0x320_32 = v142;
                a4->f0x324_32 = 0;
                this->f0x40_8 = 0;
            }
            v179 = this->f0x18_32;
            v180 = ((uint64_t)(sub_145243f40(((void *)(this->f0x10_64)), this->f0x20_32)));
            *(uint128_u *)local_2e0 = 0;
            v171 = sub_145244060(((struct s_1444f5f30_33 *)(a4)), v138, v150, __noarg, v180, v150 >= as_f32((uint32_t)v142), v179, *(uint64_u *)local_2e0, *(uint64_u *)&local_2e0[8], v153);
            v166 = *(uint128_t *)&local_26c[4];
            v155 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_29c[4]));
            v169 = local_2b4;
        }
        v181 = as_f32((uint32_t)v171) - as_f32((uint32_t)v142);
        v182 = (uint128_t)as_u32(v164) ^ v166;
        v183 = local_2b8;
        v184 = as_f32((uint32_t)v_select32x4(insert128(v171, (uint32_t)-(int32_t)(v181 < as_f32((uint32_t)v182)), 0, 32), v182, (uint128_t)as_u32(f32_min_x86(v164, v181)))) + as_f32((uint32_t)v142);
        *(float_u *)v141 = v184;
        a4->f0x180_32 = v147;
        a4->f0xec_f32 = v184;
        a4->f0xf0_32 = v148;
        v4 = sub_1403cf390(this, ((uint64_t)(&local_1c8)), v155, a4, v183, v169, v138);
        *(uint128_t *)(((char *)((void *)a4)) + 160) = local_1c8;
    }
    return v4;
}

int8_t sub_1403cc930(struct s_1403cc930_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_32 != 128), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x1bc_32 - 1;
        v1 = v2 < 2;
    }
    return v1;
}

int32_t sub_1403cc960(struct s_1403cc960_0 *a1, struct s_1403cc960_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        v2 = (a3 & 0xffffffffffffff00) | 1;
    } else {
        v2 = (a3 & 0xffffffffffffff00) | (a1->f0x56_8 ^ 1);
    }
    if (a2 != NULL) {
        v1 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & a2->f0x15f_8);
    }
    return v1;
}

int32_t sub_1403cc990(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_1403cc9d0_2 *v1;

    v1 = (struct s_1403cc9d0_2 *)sub_144d9f7c0(a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403cc9d0(a1, a2, v1);
}

int8_t sub_1403cc9d0(uint32_t a1, uint32_t a2, struct s_1403cc9d0_2 *a3)
{
    struct s_1403cc9d0_32 *v1;

    if (a3->f0x2678_64 != 0 && a3->f0x2680_64 != 0) {
        v1 = (struct s_1403cc9d0_32 *)a3->f0x2688_64;
        if (__builtin_expect(!!(v1 != NULL && v1->f0x30_32 == 4096), 0)) {
            return 1;
        }
    }
    return (a2 != 1) & (a1 == 1);
}

void sub_1403cca10(struct s_144e2d5a0_1 *a1, struct s_1403cca10_1 *a2)
{
    uint8_t local_4[4];

    if (__builtin_expect(!!((a2->f0x1688_8 & 4) != 0), 0)) {
        sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)a2)) + 5264)), a1, local_4, 2, 0);
    }
    return;
}

void *sub_1403cca60(uint32_t a1)
{
    struct s_1403cca60_32 *v1;
    void *v2;

    v1 = (struct s_1403cca60_32 *)sub_1452503a0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (v1->f0xd0_32 & 0x7ff) == 281 ? (void *)v1 : NULL;
    }
    return v2;
}

void class_1463d6590::sub_1403ccaa0(struct s_140341340_1 *a2, struct s_1400016d0_33 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    struct s_1403ccaa0_32 *v3;
    struct s_1403ccb60_0 *v4;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (rbx & 0xffffffffffffff00) | a5;
    v2 = a6;
    v3 = (struct s_1403ccaa0_32 *)sub_1403ccb30(this->f0x1c_32, this->f0x20_32, a4);
    v4 = (struct s_1403ccb60_0 *)this->f0x30_64;
    *(uint64_u *)&local_48[8] = v3->f0x8_64;
    *(uint64_u *)local_48 = v3->f0x0_64;
    sub_1403cd040(((struct s_1403cd040_0 *)(local_38)), a3, ((struct s_140341340_1 *)(local_48)), ((struct s_1403cd040_3 *)(((char *)((void *)v4)) + 0x439c)), v2);
    sub_1403ccb60(v4, a2, ((struct s_140341340_1 *)(local_38)), v1);
    return;
}

void *sub_1403ccb30(uint32_t a1, uint32_t a2, void *a3)
{
    if ((uint8_t)sub_140610750(a1, a2) != 0) {
        return ((char *)(a3)) + 5264;
    }
    return ((void *)(sub_144edcaf0(a3)));
}

void sub_1403ccb60(struct s_1403ccb60_0 *a1, struct s_1403cce30_1 *a2, struct s_1451280a0_0 *a3, uint32_t a4)
{
    uint8_t local_30[16];

    sub_1451280a0(a3, ((struct s_140341340_1 *)(local_30)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2, 0);
    sub_1403cce30(a1, a2, ((struct s_140341340_1 *)(local_30)), a4);
    return;
}

float sub_1403ccbc0(uint8_t a1, struct s_1403ccbc0_1 *a2, float a3, float a4, uint64_t a5)
{
    struct s_1403ccbc0_33 *v1;
    float v2, v5, v7, v8, v9, v10, v11, v12;
    struct s_1403ccbc0_32 *v3, *v6;
    uint8_t v4;

    v1 = (struct s_1403ccbc0_33 *)a5;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if (v1 == NULL) {
            v2 = 1.0f;
        } else {
            v3 = (struct s_1403ccbc0_32 *)v1->f0x90_64;
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v2 = as_f32(v3->f0x4_32);
            } else {
                v2 = 1.0f;
            }
        }
        return v2 * a2->f0x28_f32;
    }
    if (v1 == NULL) {
        v4 = 0;
        v5 = a3;
    } else {
        v6 = (struct s_1403ccbc0_32 *)v1->f0x90_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x0_f32;
        } else {
            v7 = 1.0f;
        }
        v4 = v1->f0x30_32 == 4096;
        v5 = v7 * a3;
    }
    if (__builtin_expect(!!(a4 > 0.0f), 0)) {
        v8 = a2->f0x1c_f32;
        v9 = v8 * a4;
        if (v8 > 0.0f) {
            v10 = f32_min_x86(v8, v9);
        } else {
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(0.0f, v9))));
        }
    } else {
        v10 = 0.0f;
    }
    v11 = a2->f0x24_f32;
    if (v4 != 0) {
        v12 = a2->f0x20_f32;
        v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), (uint128_t)as_u32(v12), (uint128_t)as_u32(v11)));
    }
    return (v10 + v11) * v5;
}

float sub_1403ccc90(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140066b50_0 *v3;
    double v4;
    uint128_t v5, v6;
    float v7;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        if (__builtin_expect(!!((uint8_t)sub_140066b50(v3, 0xf6ae325e) != 0), 0)) {
            v4 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            v5 = sub_1401ff510(v3, 0xc43ddcf8);
            v6 = sin(v4 * 0.002);
            v7 = (float)as_f64((uint64_t)v6);
            v2 = as_u32(v7 * (as_f32((uint32_t)v5) * 0.7853982f) * (float)as_f64((uint64_t)as_u128(sin(v4 * 0.001))));
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

uint128_t sub_1403ccd50(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5;

    if (__builtin_expect(!!(as_f32((uint32_t)a1) > 0.5f), 0)) {
        v1 = f32_fma(as_f32((uint32_t)a1), 2.0f, -1.0f);
        if (__builtin_expect(!!(!(v1 > 0.0f)), 1)) {
            return 0x3f800000;
        }
        v2 = f32_fma(as_f32((uint32_t)a2) + -1.0f, v1, 1.0f);
        if (!(as_f32((uint32_t)a2) > 1.0f)) {
            return v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v2 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32));
        }
        return v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(v2 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v2)), 0, 32));
    }
    v3 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v4 = f32_max_x86(0.01f, a3);
    v5 = insert128(0x3c23d70a, as_u32(v4), 0, 32);
    if (__builtin_expect(!!(v3 > 0.0f), 1)) {
        v6 = f32_fma(1.0f - v4, v3, v4);
        if (1.0f > v4) {
            return v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v6 < v4), 0, 32), v5, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32));
        }
        v5 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v6 < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3c23d70a, as_u32(f32_min_x86(v4, v6)), 0, 32));
    }
    return v5;
}

void sub_1403cce30(struct s_1403cce30_0 *a1, struct s_1403cce30_1 *a2, struct s_1451280a0_0 *a3, uint32_t a4)
{
    uint32_t v1;
    float v2, v6, v9, v11, v12, v15, v16;
    struct s_1403cce30_33 *v3;
    void *v4;
    uint128_t v5, v7, v8;
    uint64_t v10;
    struct s_1403cce30_34 *v13;
    struct s_1403cce30_35 *v14;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_1451280a0(a3, a2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), 2, 0);
    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 5), 0)) {
        v2 = a2->f0x0_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            return;
        }
    } else if (v1 == 0) {
        return;
    }
    v3 = (struct s_1403cce30_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) != 0) {
        if ((v3->f0x170_32 & 0x800) == 0) {
            if ((uint8_t)sub_140af11b0(a1, &local_5c) != 0) {
                v4 = ((char *)((void *)v3)) + 5520;
                sub_140066dc0(((struct s_140066dc0_0 *)(v4)));
                v5 = *(uint128_t *)v4;
                local_58 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_58, &local_48);
                v6 = as_f32(local_5c) + 1.5f;
                v7 = v_fsub32x4(local_48, v5);
                v8 = v_fmul32x4(v7, v7);
                if (v6 * v6 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                    if ((uint8_t)sub_1403cfa30(a1, &local_60, &local_64) != 0) {
                        v9 = a2->f0x0_f32;
                        v10 = sub_1403cd030(*(uint32_u *)(a1->f0x0_64 + 156));
                        v11 = as_f32(local_60);
                        if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
                            v12 = f32_min_x86(v9, f32_max_x86(v11, as_f32(local_64)));
                        } else {
                            v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(as_f32(local_64), v9))));
                        }
                        if (a2->f0x8_32 == 2) {
                            a2->f0x0_f32 = v12;
                        }
                    }
                }
            }
        }
    }
    v13 = (struct s_1403cce30_34 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v13 == NULL || (uint8_t)a4 == 0 || v13->f0x30_32 != 4096), 0)) {
        return;
    }
    v14 = (struct s_1403cce30_35 *)sub_14512fe80(v13, a1->f0x6cc_32, a1->f0x6f0_32);
    if (v14 == NULL || a2->f0x8_32 != 2) {
        return;
    }
    v15 = a2->f0x0_f32;
    v16 = v14->f0x50_f32;
    a2->f0x0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v16), (uint128_t)as_u32(v16), (uint128_t)as_u32(f32_min_x86(v14->f0x54_f32, v15)));
    return;
}

int8_t sub_1403cd030(uint32_t a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1404b7040(a1) ^ 1;
    return v1;
}

int32_t sub_1403cd040(struct s_1403cd040_0 *a1, struct s_1403cd040_1 *a2, struct s_1403cd040_2 *a3, struct s_1403cd040_3 *a4, uint64_t a5)
{
    uint32_t v1, v5, v7, v12;
    float v2, v6, v9, v10, v11;
    uint64_t v3, v4, v8;
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    v1 = a3->f0xc_32;
    if (__builtin_expect(!!(v1 == 5), 1)) {
        v2 = a3->f0x0_f32;
        if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) goto L_1403cd227;
        if (__builtin_expect(!!(a3->f0x8_32 == 2), 0)) {
            v3 = sub_1454198e0(a3, a2);
            a3->f0x8_32 = 2;
            a3->f0xc_32 = v3;
            goto L_b3;
        }
    } else {
        if (v1 == 0) goto L_1403cd227;
        if (a3->f0x8_32 == 2) goto L_b3;
    }
    sub_1451280a0(a3, ((struct s_140341340_1 *)(local_68)), a2, 2, a5);
    a3->f0x0_64 = *(uint64_u *)local_68;
    a3->f0xc_32 = *(uint32_u *)&local_68[12];
    a3->f0x8_32 = *(uint32_u *)&local_68[8];
L_b3:
    v4 = sub_144e6ea40(a2->f0x9c_32);
    if (v4 != 0) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x8907318a) != 0) {
            a1->f0x0_64 = a3->f0x0_64;
            v5 = a3->f0xc_32;
            a1->f0x8_32 = a3->f0x8_32;
            a1->f0xc_32 = v5;
            return v5;
        }
    }
    v6 = a3->f0x0_f32;
    if (__builtin_expect(!!(a4->f0x4c_f32 > 0.0f), 0)) {
        if (__builtin_expect(!!(a4->f0x24_f32 > 0.0f), 0)) {
            v7 = 5;
        } else {
            v7 = a3->f0xc_32;
        }
        v8 = v7;
        *(uint32_u *)local_68 = 0;
        local_6c = 0;
        local_70 = 0;
        sub_140903f20(a2->f0x9c_32, v8, local_68, &local_6c);
        sub_144e2e330(a2->f0x9c_32, v8, &local_70, local_74, 0);
        v9 = v6 - a4->f0x4c_f32;
        v10 = f32_min_x86(v6, as_f32(local_6c));
        v11 = f32_min_x86(f32_min_x86(as_f32(local_70), v6), *(float_u *)local_68);
        a3->f0x8_32 = 2;
        v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < v11), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v10, v9))));
        a3->f0x0_f32 = v6;
        a3->f0xc_32 = v7;
    } else {
        v7 = a3->f0xc_32;
    }
    a1->f0x0_f32 = v6;
    a1->f0x4_32 = a3->f0x4_32;
    v12 = a3->f0x8_32;
    a1->f0x8_32 = v12;
    a1->f0xc_32 = v7;
    return v12;
L_1403cd227:
    a1->f0x8_64 = 2;
    a1->f0x0_64 = 0x3f00000000000000;
    return v1;
}

void sub_1403cd260(struct s_1403cea20_0 *a1, float a2, struct s_1403cd410_2 *a3, uint128_t a4, uint8_t a5)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v2;
    uint128_t local_68;

    v1 = (uint128_t)as_u32(a2);
    v2 = a5;
    v3 = (uint128_t)as_u32(a2 * 0.63661975f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v17 = v_fmul32x4(v_shuffle32x4(v15, v15, 1, 0, 7, 7), 0x3f800000);
    v18 = v_fadd32x4(v16, v17);
    local_68 = v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 0, 6, 5), v_fsub32x4(v17, v16), 5, 1, -1, 3);
    sub_1403cd410(a1, &local_68, a3, a4, v2);
    return;
}

void sub_1403cd410(struct s_1403cea20_0 *a1, void *a2, struct s_1403cd410_2 *a3, float a4, uint8_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = a3->f0x38_32;
    v2 = a5;
    local_18 = *(uint128_t *)a2;
    sub_1403cea20(a1, &local_18, v1, ((struct s_140388ac0_34 *)(a3)), a4, v2);
    return;
}

int32_t sub_1403cd450(struct s_1403cd450_0 *a1, struct s_1403cd450_1 *a2, uint128_t a3, struct s_1403cdc30_2 *a4, uint64_t a5)
{
    struct s_1403cd450_32 *v1;
    struct s_1403cd450_33 *v2;
    float v3, v15, v16, v18, v21, v22, v24, v25;
    uint64_t v4, v12;
    struct s_1403cd450_35 *v5;
    uint32_t v6, v13, v19, v26;
    uint128_t v7, v9, v14, v17, v20, v23;
    void *v8;
    struct s_1403cd450_36 *v10;
    struct s_1403cd450_37 *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1403cd450_32 *)a5;
    if (__builtin_expect(!!((uint8_t)sub_140610750(a1->f0x1c_32, a1->f0x20_32) != 0), 0)) {
        v2 = (struct s_1403cd450_33 *)sub_144edcb10(v1);
    } else {
        v2 = (struct s_1403cd450_33 *)sub_144e2c880(v1);
        v3 = *(float_u *)(a1->f0x10_64 + 68);
        if (__builtin_expect(!!(!(0.0f >= v3)), 0)) {
            v4 = v1->f0x8_64 & 0xfffffffffffffff0;
            v5 = (struct s_1403cd450_35 *)sub_144ecfea0(v1);
            local_88 = *(uint128_t *)v5;
            v6 = v5->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v6, 1,   &v7);
            v8 = (void *)(v4 + 156);
            v9 = sub_1403cdc30(v7, a3, a4, *(uint32_u *)v8);
            v10 = (struct s_1403cd450_36 *)a1->f0x30_64;
            v11 = (struct s_1403cd450_37 *)v10->f0x6b8_64;
            if (((v11 != NULL) & ((v10->f0x6b0_64 != 0) & (v10->f0x6a8_64 != 0))) != 1 || v11->f0x30_32 != 4096) {
                v12 = sub_1436234f0(*(uint32_u *)v8, v10);
                if ((uint8_t)v12 == 0) goto L_b13;
            } else {
                v12 = sub_143623490(*(uint32_u *)v8);
                if (a1->f0x3e_8 == 1) {
                    if ((uint8_t)v12 == 0) goto L_b13;
                    v12 = sub_140611c00(*(uint32_u *)v8);
                    if ((uint8_t)v12 == 0) goto L_b13;
                    local_a8 = *(uint128_t *)v5;
                    v13 = v5->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v13, 1,   &v14);
                    v15 = as_f32((uint32_t)v14) + 3.1415927f;
                    v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v17 = fmodf(v16 + v15, 6.2831855f);
                    v18 = as_f32((uint32_t)v17) - v16;
                    a2->f0x10_64 = 0x3f00000000000000;
                    *(uint128_t *)a2 = 0;
                    v9 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
                    a2->f0x18_8 = 2;
                    return sub_144e2d0f0(a2, v9);
                }
                if ((uint8_t)v12 != 0) goto L_1403cd706;
            }
            local_98 = *(uint128_t *)v2;
            v19 = v2->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v19, 1,   &v20);
            v21 = as_f32((uint32_t)v9) - as_f32((uint32_t)v20);
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32)));
            if (!(f32_max_x86(as_f32(as_u32(v25) ^ 0x80000000), v25) >= v3 * 0.017453292f)) {
                v12 = __clobbered_rax;
                goto L_b13;
            }
        L_1403cd706:
            *(uint128_t *)a2 = 0;
            a2->f0x10_64 = 0x3f00000000000000;
            a2->f0x18_8 = 2;
            return sub_144e2d0f0(a2, v9);
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    a2->f0x10_64 = v2->f0x10_64;
    v26 = ((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x18_8;
    a2->f0x18_8 = v26;
    return v26;
L_b13:
    *(uint128_t *)a2 = *(uint128_t *)v2;
    a2->f0x10_64 = v2->f0x10_64;
    v26 = (v12 & 0xffffffffffffff00) | v2->f0x18_8;
    a2->f0x18_8 = v26;
    return v26;
}

void *sub_1403cd760(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v15, v17, v18, v19, v20, v27;
    uint32_t v8;
    uint128_t v10, v16, v21, v22, v23, v24, v25, v26;
    bool v28;

    v1 = (void *)a8;
    v2 = as_f32(a6);
    v3 = as_f32(a9);
    v4 = as_f32(a5);
    v5 = as_f32(a10);
    v6 = as_f32(a7);
    v7 = f32_max_x86(v6, 0.0f);
    v8 = f32_to_i64_trunc(f32_round_floor(v7 / a4));
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = 0.0f;
        v10 = 0;
    } else {
        v11 = 0.0f;
        v10 = 0;
        do {
            v12 = a4 / (v4 - v11);
            if (v12 > 1.0f) {
                v10 = a3;
                goto continue_b5;
            }
            if (f32_max_x86(0.0f, v12) > 0.0f) {
                v13 = 1.0f / f32_fma(v12 * v12, 0.5f, v12 + 1.0f);
                v10 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), as_f32((uint32_t)v10) - as_f32((uint32_t)a3), as_f32((uint32_t)a3))), 0, 32);
            }
        continue_b5:
            v9 = v11 + a4;
            v11 = v9;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v14 = v7 - v9;
    v15 = as_f32((uint32_t)a1) * v5;
    v16 = insert128(a1, as_u32(v15), 0, 32);
    if (v14 > 0.0f) {
        v17 = v14 / (v4 - v7);
        if (v17 > 1.0f) {
            v10 = a3;
        } else if (f32_max_x86(0.0f, v17) > 0.0f) {
            v18 = 1.0f / f32_fma(v17 * v17, 0.5f, 1.0f + v17);
            v10 = insert128(v10, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18))), as_f32((uint32_t)v10) - as_f32((uint32_t)a3), as_f32((uint32_t)a3))), 0, 32);
        }
    }
    v19 = as_f32((uint32_t)v10) / v6;
    v20 = as_f32((uint32_t)a2) * v5;
    *(float_u *)v1 = v2;
    v21 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v19 < as_f32((uint32_t)v21)), 0, 32), v21, insert128(a1, as_u32(f32_min_x86(v15, v19)), 0, 32));
    v23 = v_shuffle32x4((uint128_t)as_u32(v2), v22, 0, 4, 2, 3);
    v24 = v_fmax_x86_32x4(v23 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
    v25 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
    v26 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < as_f32((uint32_t)v24)), 0, 32), (uint128_t)as_u32(v3 * v20), insert128(a2, as_u32(v20), 0, 32));
    if (as_f32((uint32_t)v22) > v2) {
        v27 = f32_fma(as_f32((uint32_t)v26), v6, v2);
        v28 = !(v27 > as_f32((uint32_t)v22));
    } else {
        if (!(v2 > as_f32((uint32_t)v22))) {
            return v1;
        }
        v27 = f32_fma(-as_f32((uint32_t)v26), v6, v2);
        v28 = !(as_f32((uint32_t)v22) > v27);
    }
    *(float_u *)v1 = v27;
    if (v28) {
        return v1;
    }
    *(uint32_u *)v1 = v22;
    return v1;
}

void sub_1403cd9c0(struct s_1403cd9c0_0 *a1, struct s_1403cd9c0_1 *a2, struct s_1403cd9c0_2 *a3, struct s_1403cd9c0_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    int32_t v1, v15, v23;
    uint8_t v2;
    float v3, v4, v6, v7, v8, v9, v11, v12, v13, v14, v16, v21, v22, v24;
    uint128_t v5, v10;
    uint64_t v17, v19;
    void *v18, *v20;

    v1 = a5;
    v2 = a8;
    v3 = as_f32(a7);
    v4 = as_f32(a6);
    v5 = *(uint128_u *)(((char *)((void *)a1)) + 0x43a0);
    v6 = a1->f0x43b0_f32;
    v7 = a2->f0x17c_f32;
    v8 = a4->f0x118_f32;
    v9 = v4 - a2->f0xf0_f32;
    v10 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v11 = v6 + (a1->f0x43bc_f32 + a1->f0x43e0_f32) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = v4 * a4->f0x120_f32;
    v13 = a4->f0x124_f32;
    v14 = v11 - v7;
    if (__builtin_expect(!!(!(v8 > v7) || !(v11 > v8)), 0)) {
        if (v8 > v11 && v7 > v8 && a2->f0x169_8 == 0) {
            a2->f0x368_8 = a2->f0x368_8 | 4;
        }
    } else {
        v15 = a2->f0x374_32;
        a2->f0x374_32 = v15 | 4;
        if (__builtin_expect(!!(v6 > 0.0f), 0)) {
            a2->f0x374_32 = v15 | 0x84;
        }
    }
    v16 = v9 + v14;
    if (__builtin_expect(!!(a4->f0x128_8 != 0 || !(v13 * as_f32(as_u32(v4) ^ 0x80000000) > v16)), 1)) {
        if (v16 > v12) {
            v17 = 872;
            v18 = ((char *)((void *)a2)) + v17;
            *(uint8_t *)v18 = *(uint8_t *)v18 | 8;
        }
    } else {
        v19 = 884;
        v20 = ((char *)((void *)a2)) + v19;
        *(uint8_t *)v20 = *(uint8_t *)v20 | 8;
    }
    v21 = a2->f0x180_f32;
    if (__builtin_expect(!!(!(v21 > v3) || v2 == 0), 1)) {
        a2->f0x17c_f32 = v11;
        return;
    }
    if (!(a4->f0x11c_f32 > v21)) {
        a2->f0x17c_f32 = v11;
        return;
    }
    v22 = a2->f0xb0_f32;
    if (a3->f0x148c_8 != 0 || a3->f0x1476_8 == 1) {
        sub_14002fc40(a3);
    }
    if (__builtin_expect(!!(v1 != 5), 0)) {
        v23 = v1 - 1;
        if (v23 <= 3) {
            switch ((uint64_t)v23) {
            case 0:
                v24 = 0.0f;
                goto L_b18;
            case 1:
                break;
            case 2:
                v24 = *(float_u *)(((char *)((void *)a3)) + (((uint32_t)a3->f0x1474_8 ^ 1) << 4) + 5160);
                goto L_b18;
            case 3:
                v24 = *(float_u *)(((char *)((void *)a3)) + (((uint32_t)a3->f0x1474_8 ^ 1) << 4) + 5164);
                goto L_b18;
            default:
                __unreachable();
            }
        }
        if (a3->f0x1474_8 != 0) {
            v24 = as_f32(a3->f0x1424_32);
        } else {
            v24 = 0.0f;
        }
    } else {
        v24 = *(float_u *)(((char *)((void *)a3)) + (((uint32_t)a3->f0x1474_8 ^ 1) << 4) + 5168);
    }
L_b18:
    if (v24 > v22) {
        a2->f0x368_8 = a2->f0x368_8 | 2;
    }
    a2->f0x17c_f32 = v11;
    return;
}

float sub_1403cdc30(float a1, float a2, struct s_1403cdc30_2 *a3, uint32_t a4)
{
    struct s_1403cdc30_32 *v1;
    uint128_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v25,
        v29, v33;
    struct s_1403cdc30_33 *v3;
    uint64_t v4;
    uint32_t v6;
    float v23, v24, v26, v27, v28, v30, v31, v32, v34;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = (struct s_1403cdc30_32 *)sub_144e63d10(a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1403cdc30_33 *)v1->f0x860_64;
        if (v3 == NULL) {
            sub_144fe4920(v1, local_c8);
            v2 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)v1)) + 2112));
        } else if ((v3->f0x1d_8 & 2) != 0) {
            v4 = v1->f0x688_64;
            *(uint64_u *)local_c8 = v4;
            local_d0 = 0xffffffff00000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
            v6 = (uint32_t)(uint16_t)v5 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v1))->vf47(local_c8, &local_d0, v6) == 0) {
                sub_144fe4920(v1, local_c8);
                v2 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)v1)) + 2112));
            } else {
                sub_144fe4920(v1, local_c8);
                sub_14551d6b0(local_d0, &local_b8, v6);
                v2 = v_fsub32x4(*(uint128_t *)local_c8, local_b8);
            }
        } else {
            sub_144fe4920(v1, local_c8);
            v2 = v_fsub32x4(*(uint128_t *)local_c8, *(uint128_u *)(((char *)((void *)v1)) + 2112));
        }
    }
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    v11 = rsqrtps(v10);
    v12 = (uint64_t)v7;
    v13 = v_fmul32x4(v_shuffle64x2(v12, v12, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v14 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), 0x3f800000)));
    v15 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
    v18 = rsqrtps(v17);
    v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    v20 = v_fmul32x4(v15, v15);
    v21 = v_fmuladd32x4(v_fmul32x4(v20, v20), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v22 = v_select32x4(v15, v_fmuladd32x4(v_fneg32x4(v21), v19, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v19));
    v23 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v14, v14, 1, 3), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000))) + a3->f0x24_f32;
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, 0xc0490fdb));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    v27 = f32_fma(-as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)), a2, as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32))));
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27), 0x40490fdb, 0xc0490fdb));
    v29 = fmodf(v28 + v27, 6.2831855f);
    v30 = as_f32((uint32_t)v29) - v28;
    v31 = as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v29, as_u32(v30), 0, 32))) + a1;
    v32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, 0xc0490fdb));
    v33 = fmodf(v32 + v31, 6.2831855f);
    v34 = as_f32((uint32_t)v33) - v32;
    return as_f64(v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v33, as_u32(v34), 0, 32)));
}

uint128_t class_1463d6590::sub_1403cdfc0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    int32_t v1, v29;
    struct s_1403cdfc0_32 *v2;
    uint64_t v3, v9, v10;
    uint128_t v4, v17, v19, v25;
    struct s_1401ff510_0 *v5;
    struct s_1403cdfc0_33 *v6;
    uint8_t v7, v8;
    float v11, v12, v13, v14, v15, v16, v18, v20, v21, v22, v23, v24, v26, v27, v28, v30, v31;
    struct s_1403cdfc0_34 *v32;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1403cdfc0_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0x3f800000;
    } else {
        v5 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v3)));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v6 = (struct s_1403cdfc0_33 *)v2->f0x1640_64;
            if (v6 != NULL) {
                if ((uint8_t)a3 == 0) {
                    if (v6->f0x55_8 != 1) goto L_b5;
                    v7 = v6->f0x56_8;
                } else {
                    v8 = v6->f0x56_8;
                    if (v8 != 1) goto L_b5;
                    v7 = v8;
                }
                v9 = ((uint64_t)(sub_140702390(((struct class_1463e5de0 *)(a2->f0x20_64)), v1)));
                v10 = (v6->f0x54_8 != 0 ? v9 : v9 + 40) + 272;
                if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                    v11 = v6->f0x40_f32;
                } else {
                    v12 = as_f32((uint32_t)sub_1401ff510(v5, 0x5b758db0));
                    v11 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
                }
                v13 = *(float_u *)v10;
                v14 = *(float_u *)(v10 + ((uint64_t)((uint8_t)a3 ^ 1) << 2) + 8);
                this->f0x38_32 = 0;
                if (v11 != 0.0f && v13 != 0.0f) {
                    v15 = v11 / v13;
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                } else {
                    v16 = 0.0f;
                }
                return (uint128_t)as_u32(f32_fma(v16, v14 + -1.0f, 1.0f));
            }
        }
    L_b5:
        v17 = sub_1401ff510(v5, 0xc822bf3b);
        v18 = this->f0x38_f32;
        v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
        v20 = f32_max_x86(as_f32((uint32_t)v19), as_f32((uint32_t)v17));
        if (as_f32((uint32_t)v17) > v18) {
            v21 = v20 + -0.1f;
            if (v21 != 0.0f) {
                v22 = v21 * 3.3333333f;
                v23 = as_f32((uint32_t)v17);
                v4 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22) + 1.0f), 0, 32));
                this->f0x38_f32 = v23;
            } else {
                v24 = as_f32((uint32_t)v17);
                v4 = 0x3f800000;
                this->f0x38_f32 = v24;
            }
        } else {
            v25 = (uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000);
            v26 = f32_max_x86(as_f32((uint32_t)v25), v18);
            if (!(v26 > v20) || !(v26 > 0.1f)) {
                v4 = 0x3f800000;
            } else {
                v27 = v26 + -0.1f;
                if (v27 != 0.0f) {
                    v28 = v27 * 3.3333333f;
                    v4 = v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v28), -0.5f, 1.0f)), 0, 32));
                } else {
                    v4 = 0x3f800000;
                }
                v29 = *(uint32_u *)&g_14abbef48;
                if (v29 == 0) {
                    this->f0x38_f32 = v18;
                } else {
                    v30 = f32_fma((float)(int64_t)(uint64_t)v29, as_f32((uint32_t)v17) - v18, v18);
                    v31 = as_f32((uint32_t)v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v30 < as_f32((uint32_t)v17)), 0, 32), v17, (uint128_t)as_u32(f32_min_x86(v18, v30))));
                    this->f0x38_f32 = v31;
                }
            }
        }
    }
    v32 = (struct s_1403cdfc0_34 *)sub_145069eb0(a2->f0x9c_32);
    if (__builtin_expect(!!(((v2 == NULL) | (v32 == NULL)) != 0), 0)) {
        return v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_140b8eed0(((struct s_14002fc40_0 *)(v2)), 0) == 0 || v32->f0xd4_8 == 0), 1)) {
        return v4;
    }
    return 0x40c00000;
}

void class_1463d6590::sub_1403ce290(struct s_14002fc40_0 *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v18, v19, v21, v22, v23;
    int32_t v2, v3, v5, v6;
    uint128_t v4, v7, v9, v20;
    uint64_t v8, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = as_f32(a5);
    if (__builtin_expect(!!(a2->f0x148c_8 != 0 || a2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(a2);
    }
    v2 = this->f0x1c_32;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v3 > 4), 0)) {
        if (__builtin_expect(!!(a2->f0x1474_8 != 0), 0)) {
            v4 = a2->f0x1424_32;
        } else {
            v4 = 0;
        }
    } else {
        switch ((uint64_t)v3) {
        case 1:
            if (a2->f0x1474_8 != 0) {
                v4 = a2->f0x1424_32;
                break;
            }
        case 0:
            v4 = 0;
            break;
        case 2:
            v4 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5160);
            break;
        case 3:
            v4 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5164);
            break;
        case 4:
            v4 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5168);
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(a2->f0x148c_8 != 0 || a2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(a2);
        v5 = this->f0x1c_32;
    } else {
        v5 = v2;
    }
    v6 = v5 - 1;
    if (v6 > 4) {
        if (__builtin_expect(!!(a2->f0x1475_8 != 1), 0)) {
            if (__builtin_expect(!!(a2->f0x1474_8 != 0), 0)) {
                v7 = a2->f0x1424_32;
            } else {
                v7 = 0;
            }
            v8 = 32;
            v9 = *(uint32_u *)(((char *)((void *)a2)) + v8 + 5156);
            goto L_b12;
        }
        v7 = a2->f0x144c_32;
    } else {
        switch ((uint64_t)v6) {
        case 0:
            v7 = 0;
            v9 = 0;
            goto L_b12;
        case 1:
            if (a2->f0x1475_8 == 1) {
                v10 = 60;
                v7 = a2->f0x144c_32;
                v9 = *(uint32_u *)(((char *)((void *)a2)) + v10 + 5156);
                goto L_b12;
            }
            if (a2->f0x1474_8 != 0) {
                v7 = a2->f0x1424_32;
            } else {
                v7 = 0;
            }
            v11 = 20;
            v9 = *(uint32_u *)(((char *)((void *)a2)) + v11 + 5156);
            goto L_b12;
        case 2:
            if (__builtin_expect(!!(a2->f0x1475_8 != 1), 0)) {
                v12 = 24;
                v7 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5160);
                v9 = *(uint32_u *)(((char *)((void *)a2)) + v12 + 5156);
                goto L_b12;
            }
            v13 = 64;
            v7 = a2->f0x1450_32;
            v9 = *(uint32_u *)(((char *)((void *)a2)) + v13 + 5156);
            goto L_b12;
        case 3:
            if (__builtin_expect(!!(a2->f0x1475_8 != 1), 1)) {
                v14 = 28;
                v7 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5164);
                v9 = *(uint32_u *)(((char *)((void *)a2)) + v14 + 5156);
                goto L_b12;
            }
            v15 = 68;
            v7 = a2->f0x1454_32;
            v9 = *(uint32_u *)(((char *)((void *)a2)) + v15 + 5156);
            goto L_b12;
        case 4:
            if (a2->f0x1475_8 != 1) {
                v16 = 32;
                v7 = *(uint32_u *)(((char *)((void *)a2)) + (((uint32_t)a2->f0x1474_8 ^ 1) << 4) + 5168);
                v9 = *(uint32_u *)(((char *)((void *)a2)) + v16 + 5156);
                goto L_b12;
            }
            v7 = a2->f0x1458_32;
            break;
        default:
            __unreachable();
        }
    }
    v17 = 72;
    v9 = *(uint32_u *)(((char *)((void *)a2)) + v17 + 5156);
L_b12:
    if (!(a4 > 0.0f)) {
        v18 = 0.0f;
    } else {
        v19 = (as_f32((uint32_t)v4) - as_f32((uint32_t)v7)) * v1;
        v20 = insert128(v4, as_u32(v19), 0, 32);
        v21 = v19 * a4;
        if (!(v19 > 0.0f)) {
            v18 = as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v21 < v19), 0, 32), v20, (uint128_t)as_u32(f32_min_x86(0.0f, v21))));
        } else {
            v18 = f32_min_x86(v19, v21);
        }
    }
    v22 = *(float_u *)a3;
    v23 = v22 - f32_min_x86(f32_max_x86(v22 - as_f32((uint32_t)v4), 0.0f), v18);
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v23 < as_f32((uint32_t)v7)), v7, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v23)), 0, 32));
    return;
}

float sub_1403ce5d0(uint32_t a1, float a2, uint32_t a3, struct s_1403ce5d0_3 *a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2, v13, v18, v20, v21, v22, v26, v27, v28, v30, v31, v32, v33, v34, v35, v41, v42, v44, v45,
        v46, v47, v48, v49, v50;
    uint32_t v3, v11, v17, v40, v43;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v36, v37, v38, v39;
    uint128_t v14, v15, v16, v19, v23, v24, v25;
    bool v29;

    v1 = (void *)a5;
    v2 = as_f32(a6);
    if (a3 == 1) {
        return 0.0f;
    }
    if ((uint8_t)sub_1403ce9c0(a1) == 0) {
        return 0.0f;
    }
    v3 = a3 - 2;
    if (__builtin_expect(!!(a4->f0xcc_8 != 0), 0)) {
        if (v3 > 2) {
            v4 = 252;
            v5 = 248;
            v6 = 244;
            v7 = 200;
            v8 = 196;
            v9 = 192;
            v10 = 188;
        } else {
            v11 = v3 << 4;
            v12 = (uint64_t)(v3 << 2) * 3;
            v4 = (uint32_t)(v12 + 216);
            v5 = (uint32_t)(v12 + 212);
            v6 = (uint32_t)(v12 + 208);
            v7 = v11 + 152;
            v8 = v11 + 148;
            v9 = v11 + 144;
            v10 = v11 | 0x8c;
        }
        v13 = *(float_u *)(((char *)((void *)a4)) + v4);
        v14 = *(uint32_u *)(((char *)((void *)a4)) + v5);
        v15 = *(uint32_u *)(((char *)((void *)a4)) + v6);
        if (!(v2 > 0.0f)) {
            *(uint32_u *)v1 = 0x3f800000;
            v16 = v_shuffle32x4(v14, v15, 0, 4, 2, 3);
            v17 = as_u32(v13);
        } else {
            v18 = *(float_u *)(((char *)((void *)a4)) + v7);
            v19 = v_shuffle32x4(v14, v15, 0, 4, 2, 3);
            v20 = *(float_u *)(((char *)((void *)a4)) + v8);
            v21 = f32_min_x86(1.0f, v18);
            v22 = f32_fma(v2, v18 + -1.0f, 1.0f);
            v23 = v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)((void *)a4)) + v9), (uint128_t)*(uint32_u *)(((char *)((void *)a4)) + v10), 0, 4, 2, 3);
            *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v22 < v21), insert128(0x3f800000, as_u32(v21), 0, 32), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v18, 1.0f), v22)));
            v24 = v_fmin_x86_32x4(v19, v23);
            v25 = v_fmuladd32x4(v_fsub32x4(v23, v19), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0), v19);
            v16 = v_select32x4(v_fcmp_olt32x4(v25, v24), v24, v_fmin_x86_32x4(v_fmax_x86_32x4(v23, v19), v25));
            v26 = f32_fma(v2, v20 - v13, v13);
            if (!(v20 > v13)) {
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < v20), (uint128_t)as_u32(v20), (uint128_t)as_u32(f32_min_x86(v13, v26)));
            } else {
                v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < v13), (uint128_t)as_u32(v13), (uint128_t)as_u32(f32_min_x86(v20, v26)));
            }
        }
        v27 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        v28 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
        if (!(as_f32((uint32_t)v16) > v27)) {
            v29 = !(v28 >= as_f32((uint32_t)v16));
            if (__builtin_expect(!!(v29), 0)) {
                return 0.0f;
            }
            return as_f32(v17);
        }
        v30 = as_f32((uint32_t)v16) - v27;
        if (!f32_lessgreater(v30, 0.0f)) {
            if (!f32_unordered(v30, 0.0f)) {
                v31 = 0.5f;
                v32 = 0.5f;
                return as_f32(v17) * (v31 - v32);
            }
        }
        v33 = v28 - v27;
        if (!f32_lessgreater(v33, 0.0f)) {
            if (!f32_unordered(v33, 0.0f)) {
                v31 = 0.5f;
                v32 = 0.5f;
                return as_f32(v17) * (v31 - v32);
            }
        }
        v34 = v33 / v30;
        if (0.0f > v34) {
            v31 = 0.5f;
            v32 = 0.5f;
            return as_f32(v17) * (v31 - v32);
        }
        v35 = f32_min_x86(1.0f, v34);
        if (__builtin_expect(!!(!(v35 > 0.0f)), 1)) {
            v31 = 0.5f;
            v32 = 0.5f;
        } else if (!(1.0f > v35)) {
            v31 = 0.5f;
            v32 = -0.5f;
        } else {
            v32 = as_f32((uint32_t)as_u128(cosf(v35 * 3.1415927f))) * 0.5f;
            v31 = 0.5f;
        }
    } else {
        if (v3 > 2) {
            v36 = 188;
            v37 = 192;
            v38 = 200;
            v39 = 196;
        } else {
            v40 = v3 << 4;
            v36 = v40 | 0x8c;
            v37 = v40 + 144;
            v39 = v40 + 148;
            v38 = v40 + 152;
        }
        v41 = *(float_u *)(((char *)((void *)a4)) + v36);
        v42 = *(float_u *)(((char *)((void *)a4)) + v37);
        if (!(v2 > 0.0f)) {
            v43 = 0x3f800000;
        } else {
            v44 = *(float_u *)(((char *)((void *)a4)) + v38);
            v45 = f32_fma(v44 + -1.0f, v2, 1.0f);
            if (!(v44 > 1.0f)) {
                v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < v44), (uint128_t)as_u32(v44), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45)), 0, 32));
            } else {
                v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(v44, v45)));
            }
        }
        v17 = *(uint32_u *)(((char *)((void *)a4)) + v39);
        *(uint32_u *)v1 = v43;
        v46 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
        if (__builtin_expect(!!(!(v42 > v41)), 0)) {
            v29 = !(v46 >= v42);
            if (v29) {
                return 0.0f;
            }
            return as_f32(v17);
        }
        v47 = v46 - v41;
        if (!f32_lessgreater(v47, 0.0f)) {
            if (!f32_unordered(v47, 0.0f)) {
                v31 = 1.0f;
                v32 = 1.0f;
                return as_f32(v17) * (v31 - v32);
            }
        }
        v48 = v42 - v41;
        if (!f32_lessgreater(v48, 0.0f)) {
            if (!f32_unordered(v48, 0.0f)) {
                v31 = 1.0f;
                v32 = 1.0f;
                return as_f32(v17) * (v31 - v32);
            }
        }
        v49 = v47 / v48;
        if (0.0f > v49) {
            v31 = 1.0f;
            v32 = 1.0f;
            return as_f32(v17) * (v31 - v32);
        }
        v50 = f32_min_x86(1.0f, v49);
        if (!(v50 > 0.0f)) {
            v31 = 1.0f;
            v32 = 1.0f;
        } else if (!(1.0f > v50)) {
            v31 = 1.0f;
            v32 = 0.0f;
        } else {
            v32 = as_f32((uint32_t)as_u128(cosf(v50 * 1.5707964f)));
            v31 = 1.0f;
        }
    }
    return as_f32(v17) * (v31 - v32);
}

int8_t sub_1403ce9c0(uint32_t a1)
{
    struct s_1403ce9c0_32 *v1;
    struct s_1403ce9c0_33 *v2;
    int32_t v3;
    uint8_t v4;

    v1 = (struct s_1403ce9c0_32 *)sub_144d9f7c0(a1);
    if (v1->f0x2678_64 == 0 || v1->f0x2680_64 == 0) {
        return 0;
    }
    v2 = (struct s_1403ce9c0_33 *)v1->f0x2688_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_32;
    v4 = 1;
    if (v3 == 16) {
        return v4;
    }
    if (__builtin_expect(!!(v3 > 63), 0)) {
        if (v3 == 512 || v3 == 64 || v3 == 1024) {
            return v4;
        }
    } else if (v3 == 32) {
        return v4;
    }
    return 0;
}

void sub_1403cea20(struct s_1403cea20_0 *a1, void *a2, float a3, struct s_1403cea20_3 *a4, uint32_t a5, uint8_t a6)
{
    uint128_t v1, v4, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v31, v35, v37, v41, v45, v46, v49, v52, v55, v57, v58, v65, v66, v67, v70, v73, v76, v78,
        v85, v86, v87, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    float v2, v9, v21, v26, v27, v28, v29, v30, v32, v33, v34, v36, v38, v39, v40, v42, v43, v44, v47,
        v48, v50, v51, v53, v54, v56, v59, v60, v61, v62, v63, v64, v68, v69, v71, v72, v74, v75, v77,
        v79, v80, v81, v82, v83, v84, v88, v89, v91;
    void *v3, *v5;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[16];
    uint128_t local_1e8;
    uint8_t local_1d8[12];
    uint8_t local_1c8[12];
    uint8_t local_1b8[64];
    uint8_t local_178[25];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[25];

    v1 = *(uint128_t *)a2;
    if (a6 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v1;
        *(uint128_t *)(((char *)((void *)a1)) + 96) = v1;
    } else {
        v2 = as_f32(a5);
        v3 = ((char *)((void *)a1)) + 80;
        *(uint128_t *)v3 = v1;
        v4 = *(uint128_t *)v3;
        v5 = ((char *)((void *)a1)) + 96;
        *(uint128_t *)local_178 = 0;
        v6 = *(uint128_t *)v5;
        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
        *(uint8_t *)&local_178[24] = 2;
        *(float_u *)local_1f8 = f32_max_x86(v2, 1e-6f);
        local_128 = v6;
        local_204 = as_u32(a3);
        sub_1452444e0(local_178, &local_128);
        sub_1452448d0(((struct s_140030e40_0 *)(local_178)), local_1b8);
        v7 = a1->f0x24_32;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(float_u *)&local_1b8[8];
        *(uint64_u *)&local_1b8[48] = 0x3f0000003f000000;
        *(uint64_u *)&local_1b8[56] = 0x3f0000003f000000;
        v10 = (uint128_t)as_u32(as_f32((uint32_t)v8) * -0.63661975f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        *(float_u *)&local_1b8[8] = v9 - as_f32((uint32_t)v8);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v11, (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v13, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v8)));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        *(uint64_u *)&local_1b8[32] = 0x200000002;
        *(uint64_u *)&local_1b8[40] = 0x200000002;
        v17 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_1b8[16] = 0x100000001;
        *(uint64_u *)&local_1b8[24] = 0x100000001;
        v18 = v12 & u128(0x100000001, 0x100000001);
        v19 = v_select32x4(v_eq32x4(v18, 0), v16, v17);
        v20 = v_select32x4(v_sub32x4(0, v18), v16, v17);
        v21 = a4->f0x3c_f32;
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
        *(uint8_t *)&local_178[24] = 2;
        local_138 = v1;
        v22 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v23 = v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
        v24 = v_shuffle32x4(v22, v22, 1, 0, 7, 7);
        v25 = v_fadd32x4(v23, v24);
        v26 = f32_max_x86(v21 + -20.0f, 0.0f);
        v27 = v26 * 0.017453292f;
        sub_1452444e0(local_178, &local_138);
        sub_1452448d0(((struct s_140030e40_0 *)(local_178)), local_1c8);
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0x3f00000000000000;
        *(uint8_t *)&local_178[24] = 2;
        local_148 = v1;
        sub_1452444e0(local_178, &local_148);
        sub_1452448d0(((struct s_140030e40_0 *)(local_178)), local_108);
        *(uint128_t *)local_f8 = 0;
        *(uint64_u *)&local_f8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_f8[24] = 2;
        local_158 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v24, v23), v25, 0, 4, 1, 5), v_shuffle32x4(v4, v25, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_1452444e0(local_f8, &local_158);
        sub_1452448d0(((struct s_140030e40_0 *)(local_f8)), local_118);
        sub_1403cf310(local_1d8, ((struct s_140005a50_0 *)(local_118)), ((struct s_140005a50_0 *)(local_108)));
        v28 = as_f32(local_204);
        v29 = *(float_u *)local_1b8;
        local_200 = as_u32(v27);
        v30 = v26 * 0.00030461742f;
        v31 = (uint128_t)as_u32(v28 * *(float_u *)local_1f8);
        v32 = *(float_u *)local_1c8;
        local_1fc = as_u32(f32_fma(v21, 0.017453292f, -v27));
        v33 = v32 - v29;
        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v35 = fmodf(v34 + v33, 6.2831855f);
        v36 = as_f32((uint32_t)v35) - v34;
        local_1e8 = u128(0x8000000080000000, 0x8000000080000000);
        local_204 = as_u32(v30);
        *(uint128_t *)local_1f8 = v31;
        v37 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v36 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v36), 0, 32));
        v38 = f32_max_x86(as_f32((uint32_t)v37 ^ 0x80000000), as_f32((uint32_t)v37));
        if (__builtin_expect(!!(v38 >= v30), 1)) {
            v39 = as_f32(local_1fc);
            if (__builtin_expect(!!(v39 != 0.0f), 0)) {
                v40 = v38 - as_f32(local_200);
                v41 = local_1e8;
                if (v40 != 0.0f) {
                    v42 = v40 / v39;
                    v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v42 < 0.0f) & as_u32(f32_min_x86(1.0f, v42)));
                } else {
                    v43 = 0.0f;
                }
            } else {
                v41 = local_1e8;
                v43 = 0.0f;
            }
            v44 = *(float_u *)local_1d8;
            v45 = (uint128_t)as_u32(v44) ^ v41;
            v31 = insert128(v45, as_u32(f32_fma(v43, f32_max_x86(as_f32((uint32_t)v45), v44), *(float_u *)local_1f8)), 0, 32);
        }
        v46 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
        v47 = v29 + as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v46)), 0, 32), v46, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v37))), 0, 32)));
        v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, 0xc0490fdb));
        v49 = fmodf(v48 + v47, 6.2831855f);
        v50 = as_f32((uint32_t)v49) - v48;
        v51 = *(float_u *)&local_1b8[4];
        v52 = v_shuffle32x4(0, v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32)), 4, 1, 2, 3);
        v53 = *(float_u *)&local_1c8[4] - v51;
        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, 0xc0490fdb));
        v55 = fmodf(v54 + v53, 6.2831855f);
        v56 = as_f32((uint32_t)v55) - v54;
        v57 = local_1e8;
        v58 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
        v59 = f32_max_x86(as_f32((uint32_t)v58 ^ 0x80000000), as_f32((uint32_t)v58));
        if (__builtin_expect(!!(v59 >= as_f32(local_204)), 0)) {
            v60 = as_f32(local_1fc);
            if (v60 != 0.0f) {
                v61 = v59 - as_f32(local_200);
                if (v61 != 0.0f) {
                    v62 = v61 / v60;
                    v63 = as_f32((uint32_t)~(int32_t)-(int32_t)(v62 < 0.0f) & as_u32(f32_min_x86(1.0f, v62)));
                } else {
                    v63 = 0.0f;
                }
            } else {
                v63 = 0.0f;
            }
            v64 = *(float_u *)&local_1d8[4];
            v65 = (uint128_t)as_u32(v64) ^ v57;
            v66 = insert128(v65, as_u32(f32_fma(v63, f32_max_x86(as_f32((uint32_t)v65), v64), *(float_u *)local_1f8)), 0, 32);
        } else {
            v66 = *(uint128_t *)local_1f8;
        }
        v67 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
        v68 = v51 + as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(as_f32((uint32_t)v58) < as_f32((uint32_t)v67)), 0, 32), v67, insert128(v66, as_u32(f32_min_x86(as_f32((uint32_t)v66), as_f32((uint32_t)v58))), 0, 32)));
        v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, 0xc0490fdb));
        v70 = fmodf(v69 + v68, 6.2831855f);
        v71 = as_f32((uint32_t)v70) - v69;
        v72 = *(float_u *)&local_1b8[8];
        v73 = v_shuffle32x4(v52, v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32)), 0, 4, 2, 3);
        v74 = *(float_u *)&local_1c8[8] - v72;
        v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), 0x40490fdb, 0xc0490fdb));
        v76 = fmodf(v75 + v74, 6.2831855f);
        v77 = as_f32((uint32_t)v76) - v75;
        v78 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v76, as_u32(v77), 0, 32));
        v79 = f32_max_x86(as_f32((uint32_t)v78 ^ 0x80000000), as_f32((uint32_t)v78));
        if (__builtin_expect(!!(v79 >= as_f32(local_204)), 0)) {
            v80 = as_f32(local_1fc);
            if (v80 != 0.0f) {
                v81 = v79 - as_f32(local_200);
                if (v81 != 0.0f) {
                    v82 = v81 / v80;
                    v83 = as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82)));
                } else {
                    v83 = 0.0f;
                }
            } else {
                v83 = 0.0f;
            }
            v84 = *(float_u *)&local_1d8[8];
            v85 = *(uint128_t *)local_1f8;
            *(uint128_t *)local_1f8 = insert128(v85, as_u32(f32_fma(v83, f32_max_x86(as_f32(as_u32(v84) ^ (uint32_t)v57), v84), as_f32((uint32_t)v85))), 0, 32);
        }
        v86 = *(uint128_t *)local_1f8;
        v87 = v86 ^ v57;
        v88 = v72 + as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < as_f32((uint32_t)v87)), 0, 32), v87, insert128(v86, as_u32(f32_min_x86(as_f32((uint32_t)v86), as_f32((uint32_t)v78))), 0, 32)));
        v89 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v88), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v90 = fmodf(v89 + v88, 6.2831855f);
        v91 = as_f32((uint32_t)v90) - v89;
        v92 = *(uint128_t *)&local_1b8[32];
        v93 = v_shuffle32x4(v73, v_select32x4(insert128(v90, (uint32_t)-(int32_t)(v91 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v90, as_u32(v91), 0, 32)), 0, 1, 4, 3);
        v94 = v_fmul32x4(v93, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v95 = v_ftosi_rtz32x4(v_fadd32x4(v94, (v94 & v57) | *(uint128_u *)&local_1b8[48]));
        v96 = v_sitof32x4(v95);
        v97 = v_fmuladd32x4(v96, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v96, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v93, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v100 = v_fmuladd32x4(v_fmul32x4(v97, v98), v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v97);
        v101 = v95 & *(uint128_u *)&local_1b8[16];
        v102 = v_select32x4(v_eq32x4(v101, 0), v100, v99);
        v103 = v_select32x4(v_sub32x4(0, v101), v100, v99);
        v104 = v_eq32x4(v95 & v92, 0);
        v105 = v_select32x4(v104, v102, v102 ^ v57);
        v106 = v_select32x4(v_eq32x4(v_sub32x4(v95, v_eq32x4(v104, v104)) & v92, 0), v103, v103 ^ v57);
        v107 = (uint32_t)v105;
        v108 = (uint32_t)v106;
        v109 = v_shuffle32x4(v105, v106, 2, 2, 6, 6);
        v110 = v_shuffle32x4(v106, v105, 2, 2, 6, 6);
        v111 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v106, 1, 1, 5, 5), v_shuffle32x4(v108, v108, 0, 0, 0, 0)), v_shuffle32x4(v109, v109, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v106, v105, 1, 1, 5, 5)), v_shuffle32x4(v110, v110, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v113 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
        v114 = v_fmuladd32x4(v113, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v112, u128(0x3f800000, 0x0)));
        v115 = v_fadd32x4(v114, v114);
        *(uint128_t *)v5 = v_fadd32x4(v_fmuladd32x4(v115, v_shuffle32x4(v111, v111, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v113), v_shuffle32x4(v115, v115, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v115, v115, 2, 0, 5, 7), v112)));
    }
    return;
}

void sub_1403cf310(void *a1, struct s_1403cf310_1 *a2, struct s_1403cf310_2 *a3)
{
    uint128_t v1, v2, v3;

    v1 = sub_145244b60(0, a2->f0x8_32, a3->f0x8_32);
    v2 = sub_145244b60(0, a2->f0x4_32, a3->f0x4_32);
    v3 = sub_145244b60(0, a2->f0x0_32, a3->f0x0_32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 2, 3), v1, 0, 1, 4, 3), v3, 0, 1, 2, 4);
    return;
}

int32_t sub_1403cf390(struct class_1463d6c10 *a1, uint64_t a2, struct s_1403cf390_2 *a3, struct s_1403cf390_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    struct s_1403cf960_0 *v1;
    uint128_t v2, v9, v13, v18, v20, v24, v26, v27, v30, v32, v34, v38;
    uint8_t v3;
    float v4, v10, v11, v12, v14, v15, v16, v17, v21, v23, v25, v29, v31, v33, v35, v36, v37, v39, v40,
        v41;
    struct s_1403cf390_33 *v5;
    struct s_1403cf390_34 *v6;
    uint32_t v7, v19, v22, v28;
    struct s_1403cf390_35 *v8;
    struct s_1453457a0_0 *v42;
    uint32_t local_19c;
    uint8_t local_198[20];
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1403cf960_0 *)a3->f0x20_64;
    *(uint64_u *)&local_178[24] = a2;
    if (__builtin_expect(!!((uint8_t)sub_1403cf960(v1) != 0), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_148012410 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_148012410);
            if (*(uint32_u *)&g_148012410 == -1) {
                *(uint64_u *)&g_1480123f0 = 0x441c4000c4a73666;
                *(uint64_u *)(((char *)((void *)&g_1480123f0)) + 8) = 0xc4a7366641d00000;
                *(uint64_u *)&g_148012400 = 0x441df333c4a68ccd;
                *(uint64_u *)(((char *)((void *)&g_148012400)) + 8) = 0xc4a68ccd41e80000;
                sub_1455db934(&g_148012410);
            }
        }
        local_108 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_108, &local_f8);
        v2 = local_f8;
        v3 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_148012400) & v_fcmp_ole32x4(*(uint128_t *)&g_1480123f0, v2)) & 7) == 0;
    } else {
        v3 = 0;
    }
    v4 = as_f32(a7);
    v5 = (struct s_1403cf390_33 *)sub_144d9f7c0(a3->f0x9c_32);
    v6 = (struct s_1403cf390_34 *)a1->f0x10_64;
    v7 = a1->f0x1c_32;
    v8 = (struct s_1403cf390_35 *)sub_145243f40(v6, v7);
    if (v3 != 0) {
        v9 = 0;
    } else {
        v10 = a4->f0xb0_f32;
        v11 = a4->f0x78_f32;
        v12 = v4 * v10;
        v13 = sub_1403cf980(v7, v12);
        if (__builtin_expect(!!((uint8_t)sub_1403cf9a0(v6->f0x8b_8, a1->f0x3c_8, v13, ((struct s_1403cf9a0_3 *)(v5))) != 0), 1)) {
            local_118 = *(uint128_t *)(((char *)((void *)a3)) + 112);
            sub_144dc3790(&local_118, local_178);
            if (!(as_f32((uint32_t)v13) >= 0.0f)) {
                v9 = (uint128_t)as_u32(v11);
            } else {
                v14 = f32_fma(v11, v4, a4->f0x20_f32);
                local_19c = as_u32(v12 * 1.5f);
                v15 = 0.0f;
                v16 = 0.0f;
                v9 = (uint128_t)as_u32(v11);
                do {
                    v17 = v15 + as_f32(local_19c);
                    v15 = v17;
                    local_128 = *(uint128_t *)local_178;
                    if ((uint8_t)sub_1403cfa00(((struct s_140513ef0_32 *)(v5->f0xe80_64)), local_178, v17, ((uint64_t)(&local_128))) == 0) break;
                    local_158 = 0x3f80000000000000;
                    if ((uint8_t)sub_1403cf9f0(((struct s_140513ef0_32 *)(v5->f0xe80_64)), &local_128, v10, &local_158) == 0) break;
                    v18 = local_158;
                    *(uint32_u *)&local_198[16] = 0;
                    *(uint128_t *)local_198 = 0;
                    local_138 = v18;
                    sub_1452444e0(local_198, &local_138);
                    v19 = *(uint32_u *)&local_198[16];
                    local_148 = *(uint128_t *)local_198;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v19, 1,   &v20);
                    v21 = as_f32((uint32_t)v20) - v14;
                    v22 = a4->f0x2d8_32;
                    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v24 = fmodf(v23 + v21, 6.2831855f);
                    v25 = as_f32((uint32_t)v24) - v23;
                    v26 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v25 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v25), 0, 32));
                    if (v22 == 3) {
                        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), v26, insert128(v26, as_u32(as_f32((uint32_t)v26) + 6.2831855f), 0, 32));
                    } else if (v22 == 2) {
                        v26 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), insert128(v26, as_u32(as_f32((uint32_t)v26) + -6.2831855f), 0, 32), v26);
                    } else if (v22 == 1) {
                        v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v26)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                        v26 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v26)), 0, 32);
                    }
                    v28 = a6;
                    *(uint32_u *)local_198 = 0;
                    sub_1403cd760(v8->f0x2c_32, v8->f0x30_32, v26, a5, v28, v11, v4, ((uint64_t)(local_198)), 0x3f800000, 0x3f800000);
                    v11 = *(float_u *)local_198;
                    v29 = v16 + v4;
                    v16 = v29;
                    v30 = v_shuffle32x4(v9, (uint128_t)as_u32(v11), 0, 4, 2, 3);
                    v31 = f32_fma(v11, v4, v14);
                    v32 = v_fmax_x86_32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30);
                    v9 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(as_f32((uint32_t)v32) < as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3))), 0, 32), (uint128_t)as_u32(v11), v9);
                    v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v31), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v34 = fmodf(v33 + v31, 6.2831855f);
                    v35 = as_f32((uint32_t)v34) - v33;
                    v14 = as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32)));
                } while (as_f32((uint32_t)v13) >= v29);
            }
        } else {
            v9 = (uint128_t)as_u32(v11);
        }
    }
    *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)a4)) + 160);
    v36 = v6->f0x7c_f32 - v4;
    v37 = v4 / v36;
    if (v37 > 1.0f) {
        v38 = (uint128_t)as_u32(v36);
    } else {
        v39 = *(float_u *)&local_198[8];
        if (!(f32_max_x86(0.0f, v37) > 0.0f)) {
            v38 = (uint128_t)as_u32(v39);
            v9 = (uint128_t)as_u32(v39);
        } else {
            v40 = v39 - as_f32((uint32_t)v9);
            v41 = 1.0f / f32_fma(v37 * v37, 0.5f, v37 + 1.0f);
            v38 = (uint128_t)as_u32(v40);
            v9 = insert128(v9, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v40, as_f32((uint32_t)v9))), 0, 32);
        }
    }
    v42 = ((struct s_14001b8c0_0 *)(*(ptr_u *)&local_178[24]));
    *(uint128_t *)local_178 = v_shuffle32x4(v38, v9, -1, -1, 4, -1);
    return sub_1453457a0(v42, local_178, ((struct s_140105560_49 *)(local_198)), ((struct s_1406e8cd0_34 *)(v8)), v4, ((uint64_t)(a4)));
}

int8_t sub_1403cf960(struct s_1403cf960_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x60_64 == 0x6b13b6b43f959856;
}

uint128_t sub_1403cf980(uint32_t a1, uint128_t a2)
{
    uint128_t v1;

    if (a1 == 2) {
        v1 = 0;
    } else {
        v1 = 0x3e23d70a;
    }
    return ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.025f), 0, 32) & v1;
}

int8_t sub_1403cf9a0(uint8_t a1, uint8_t a2, float a3, struct s_1403cf9a0_3 *a4)
{
    uint8_t v1;
    struct s_1403cf9a0_32 *v2;

    if (a3 == 0.0f || (a1 & 1) == 0) {
        return 0;
    }
    if (a4->f0x2678_64 == 0 || a4->f0x2680_64 == 0) {
        v1 = 1;
    } else {
        v2 = (struct s_1403cf9a0_32 *)a4->f0x2688_64;
        if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = v2->f0x30_32 != 128;
        }
    }
    return v1 & a2 & (a4->f0xe88_32 == 1);
}

int32_t sub_1403cf9f0(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, void *a4)
{
    if (a1 != NULL) {
        return sub_144e2e560(a1, a2, a3, a4);
    }
    return 0;
}

int32_t sub_1403cfa00(struct s_144e2e750_0 *a1, void *a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t local_28;
    uint8_t local_18[24];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        local_28 = *(uint128_t *)a2;
        v1 = sub_144e2e6a0(a1, &local_28, a3, a4, ((uint64_t)(local_18)));
    }
    return v1;
}

int8_t sub_1403cfa30(struct s_1403cfa30_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1403cfa30_32 *v4;
    uint32_t v5;
    uint8_t v6;

    if (a1->f0x2448_64 != 0 && a1->f0x2450_64 != 0) {
        if (a1->f0x2458_64 != 0) {
            if ((uint8_t)sub_14535e590(a1->f0x2478_16) != 0) {
                v1 = (void *)a1->f0x2480_64;
                if (v1 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1))) == 0) goto L_1403cfb48;
                }
                v2 = (void *)a1->f0x2488_64;
                if (v2 != NULL) {
                    if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v2))) == 0) goto L_1403cfb48;
                }
                if (a1->f0x251c_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9496))) == 0) goto L_1403cfb48;
                }
                if (a1->f0x24dc_32 != 0) {
                    if ((uint8_t)sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 9432))) == 0) goto L_1403cfb48;
                }
                v3 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_1411417c0(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x4329_8))), 0xad432bc2);
                v4 = (struct s_1403cfa30_32 *)sub_14512fe80(((struct s_14026bba0_0 *)(a1->f0x2458_64)), (uint32_t)v3, 0xffffffff);
                if (v4 != NULL) {
                    *(uint32_u *)a2 = v4->f0x38_32;
                    v5 = v4->f0x3c_32;
                    v6 = 1;
                    *(uint32_u *)a3 = v5;
                    return v6;
                }
            }
        }
    }
L_1403cfb48:
    *(uint32_u *)a2 = 0;
    v5 = 0x7f7fffff;
    v6 = 0;
    *(uint32_u *)a3 = v5;
    return v6;
}

void sub_1403cfb60(uint8_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1403cfb60_32 *v1;
    struct s_1403cfb60_34 *v2;
    struct s_1403cfb60_33 *v3;
    struct s_1403cfb60_35 *v4;
    uint32_t v5, v14, v41;
    uint128_t v6, v9, v22, v24, v29, v32, v33, v34, v38, v43, v45, v46;
    float v7, v8, v10, v11, v12, v13, v15, v16, v18, v19, v20, v21, v23, v25, v26, v28, v30, v31, v36,
        v37, v39, v40, v42, v44;
    bool v17;
    uint8_t v27;
    void *v35;
    uint128_t local_e8;

    if ((a1 & 1) == 0) {
        return;
    }
    v1 = (struct s_1403cfb60_32 *)a6;
    v2 = (struct s_1403cfb60_34 *)sub_1403cca60(*(uint32_u *)((*(uint64_u *)(v1->f0x8_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403cfb60_33 *)v1->f0x8_64;
    v4 = (struct s_1403cfb60_35 *)sub_144ecfea0(v3);
    local_e8 = *(uint128_t *)v4;
    v5 = v4->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v5, 1,   &v6);
    v7 = as_f32((uint32_t)v6) - v1->f0x4_f32;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32)));
    v12 = f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11);
    if (0.0f > v12) {
        return;
    }
    v13 = v3->f0x1378_f32;
    v14 = (uint32_t)sub_1403cff90(v2->f0x7c8_32);
    v15 = v13 * 1.5f;
    v16 = f32_max_x86(0.5235988f, f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < 0.0f), insert128(0x3fc00000, as_u32(f32_fma(-v13, 1.5f, -0.0f)), 0, 32), (uint128_t)as_u32(v15))), 6.2831855f));
    v17 = v14 == 3;
    if (v17) {
        v18 = v16;
    } else {
        v18 = 0.5235988f;
    }
    if (v17) {
        v19 = -0.5235988f;
    } else {
        v19 = as_f32(as_u32(v16) ^ 0x80000000);
    }
    v20 = *(float_u *)a4 - as_f32((uint32_t)v6);
    v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v22 = fmodf(v21 + v20, 6.2831855f);
    v23 = as_f32((uint32_t)v22) - v21;
    v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
    if (__builtin_expect(!!(as_f32((uint32_t)v24) >= 0.0f), 1)) {
        v25 = as_f32((uint32_t)v24);
    } else {
        v25 = as_f32((uint32_t)v24) + 6.2831855f;
    }
    if (!(v25 > v18)) {
        return;
    }
    if (__builtin_expect(!!(!(v19 > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v24)), insert128(v24, as_u32(as_f32((uint32_t)v24) + -6.2831855f), 0, 32), v24)))), 1)) {
        return;
    }
    v26 = v18 + as_f32((uint32_t)v6);
    v27 = 1.2217305f > v12 ? (uint32_t)(*(float_u *)a3 >= 0.0f) : (uint32_t)v17;
    v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, 0xc0490fdb));
    v29 = fmodf(v28 + v26, 6.2831855f);
    v30 = v19 + as_f32((uint32_t)v6);
    v31 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30), 0x40490fdb, 0xc0490fdb));
    v32 = fmodf(v31 + v30, 6.2831855f);
    if (v27 != 0) {
        v33 = insert128(v29, as_u32(as_f32((uint32_t)v29) - v28), 0, 32);
    } else {
        v33 = insert128(v32, as_u32(as_f32((uint32_t)v32) - v31), 0, 32);
    }
    v34 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) <= -3.1415927f), 0, 32), 0x40490fdb, v33);
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)((v3->f0x8_64 & 0xfffffffffffffff0) + 156))))))), 0x7e4a226) == 0) {
        *(uint32_u *)a2 = v34;
    }
    *(uint32_u *)a4 = v34;
    v35 = (void *)a5;
    v36 = *(float_u *)a2 - v1->f0x4_f32;
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, 0xc0490fdb));
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    *(uint32_u *)a3 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
    v40 = *(float_u *)a4 - v1->f0x0_f32;
    v41 = 0.523599f > f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) ? 0 : v14;
    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40), 0x40490fdb, 0xc0490fdb));
    v43 = fmodf(v42 + v40, 6.2831855f);
    v44 = as_f32((uint32_t)v43) - v42;
    v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
    if (__builtin_expect(!!(v41 == 0), 1)) {
        *(uint32_u *)v35 = v45;
        return;
    }
    if (v41 != 3) {
        if (v41 != 2) {
            v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v45 = insert128(v46, as_u32(as_f32((uint32_t)v46) + as_f32((uint32_t)v45)), 0, 32);
        } else {
            v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), insert128(v45, as_u32(as_f32((uint32_t)v45) + -6.2831855f), 0, 32), v45);
        }
    } else {
        v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v45)), v45, insert128(v45, as_u32(as_f32((uint32_t)v45) + 6.2831855f), 0, 32));
    }
    *(uint32_u *)v35 = v45;
    return;
}

int32_t sub_1403cff90(float a1)
{
    return (uint32_t)(a1 > 0.0f) | 2;
}

int32_t sub_1403cffb0(struct s_1403cffb0_0 *a1, void *a2, uint32_t a3, struct s_1403cffb0_3 *a4, uint32_t a5)
{
    struct s_1403cffb0_32 *v1;
    float v2, v3, v14;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13;
    struct s_1403cffb0_33 *v5;
    struct s_1403cffb0_34 *v6;
    uint32_t v15;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a4->f0x1d14_8 != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1403cffb0_32 *)a1->f0x6b8_64;
    if (v1 == NULL || v1->f0x30_32 != 4096) {
        return 0;
    }
    v2 = v1->f0x1d0_f32;
    if (__builtin_expect(!!(0.0f > v2 || (v3 = as_f32(a5), 3.1415927f - f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) >= v2)), 1)) {
        return 0;
    }
    v4 = *(uint128_t *)a2;
    v5 = (struct s_1403cffb0_33 *)sub_144dd79f0(a3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1403cffb0_34 *)v5->f0x11e8_64;
    if (v6 != NULL) {
        if (v6->f0x24a0_8 == 1) {
            sub_14022bfc0(((char *)((void *)v6)) + 9104, local_58);
            local_48 = v4;
            sub_144dc3790(&local_48, &local_38);
            v7 = v_fsub32x4(*(uint128_t *)local_58, local_38);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
                return 0;
            }
            sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(a4))), local_58, 1);
            v13 = v_fmul32x4((uint128_t)*(uint64_u *)local_58, v_shuffle32x4(v12, v12, 1, 0, 6, 7));
            v14 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = (uint32_t)(v14 > 0.0f) ^ 3;
            return f32_unordered(v14, 0.0f) ? v15 : (f32_lessgreater(v14, 0.0f) ? v15 : 0);
        }
    }
    return 0;
}
