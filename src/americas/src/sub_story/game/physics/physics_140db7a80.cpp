#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140db7a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/physics/physics_142115a30.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/physics/physics_1447b6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6e60.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/vfx/vfx_144e277c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd8de0.h"
#include "americas/src/sub_story/game/task/ai_14500d960.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/physics/physics_1451ee910.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/task/ai_14524e470.h"
#include "americas/src/sub_story/game/scene/scene_1452a41e0.h"
#include "americas/src/sub_story/game/task/ai_1453226a0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/physics/physics_1453e9150.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/physics/physics_145456270.h"
#include "americas/src/sub_story/game/script/script_1454adc70.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c1060.h"
#include "americas/src/sub_story/game/physics/physics_14559e070.h"
#include "americas/src/sub_story/game/physics/physics_14559e330.h"
#include "americas/src/sub_story/game/physics/physics_14559e550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void *sub_140db7a80(struct class_14667ad00 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v4, *v54;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v55, v56, v57;
    struct s_140db7a80_32 *v13, *v16;
    struct s_140db7a80_33 *v14;
    uint32_t v15;
    uint64_t v25;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = ((char *)((void *)a1)) + 768;
    if (a1->f0x518_8 == 0) {
        local_158 = *(uint128_t *)a4;
        local_168 = *(uint128_t *)a2;
        sub_140dba200(((struct s_140233fd0_0 *)(v1)), &local_178, &local_168, 0, a3, ((uint64_t)(&local_158)));
        v2 = ((char *)((void *)a1)) + 192;
        v3 = *(uint128_t *)v2;
        v4 = (void *)a1->f0x310_64;
        v5 = v_fadd32x4(v3, local_178);
        v6 = *(uint128_t *)v4;
        v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 16), 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 32), 4, 5, 6, 3);
        local_198 = v3;
        v9 = v_shuffle32x4(v5, local_198, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v8;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        ((struct class_146622660 *)(a1))->sub_1453e9150(local_108);
        sub_140db8cc0(((struct s_14002cd70_0 *)(a1->f0x8_64)), local_108);
    } else {
        v13 = (struct s_140db7a80_32 *)a1->f0x8_64;
        v14 = (struct s_140db7a80_33 *)v13->f0x28_64;
        if (v14 != NULL) {
            v15 = v14->f0xcc_32;
            if ((uint8_t)sub_14500d960(v15, v14->f0xd2_8) == 0) {
                sub_140db8cc0(v13, v14);
                v16 = (struct s_140db7a80_32 *)a1->f0x8_64;
                v17 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                v18 = *(uint128_t *)(((char *)((void *)v16)) + 128);
                v19 = *(uint128_t *)(((char *)((void *)v16)) + 80);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v18);
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
                v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
                v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v26 = ((uint128_t)v25 << 64) | v25;
                v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
                v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3);
                v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3);
                v30 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = a1->f0x148_32;
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                v36 = rcpps(v35);
                v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
                v38 = v_fmul32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 288));
                v39 = v_fmul32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 304));
                v40 = v_fmul32x4(v17, v37);
                v41 = (uint32_t)v40;
                v42 = v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19)));
                v43 = (uint32_t)v38;
                v44 = (uint32_t)v39;
                v45 = a1->f0x144_32;
                v46 = a1->f0x140_32;
                *(uint128_t *)local_108 = v42;
                v47 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                v48 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v27)));
                v49 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_108[16] = v49;
                *(uint128_t *)&local_108[32] = v47;
                v50 = v_shuffle32x4(v48, v26, 0, 1, 2, 4);
                v51 = v_fround_rtz32x4(v_fmul32x4(v50, v23));
                v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                v53 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                v54 = ((char *)((void *)a1)) + 192;
                v55 = *(uint128_t *)v54;
                local_188 = v_sub16x8(v53, v55);
                v56 = v_shuffle32x4(v_fsub32x4(v53, v55), local_188, 0, 1, 2, 7);
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_108[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v56);
                local_118 = *(uint128_t *)a4;
                local_128 = *(uint128_t *)a2;
                sub_140dba200(((struct s_140233fd0_0 *)(v1)), &local_178, &local_128, local_108, a3, ((uint64_t)(&local_118)));
                *(uint128_t *)(((char *)((void *)a1)) + 144) = v42;
                *(uint128_t *)(((char *)((void *)a1)) + 160) = v49;
                *(uint128_t *)(((char *)((void *)a1)) + 176) = v47;
                *(uint128_t *)v54 = v53;
                goto L_b3;
            }
        }
        local_138 = *(uint128_t *)a4;
        local_148 = *(uint128_t *)a2;
        sub_140dba200(((struct s_140233fd0_0 *)(v1)), local_108, &local_148, 0, a3, ((uint64_t)(&local_138)));
    }
L_b3:
    a1->f0x560_8 = a1->f0x560_8 & 0xfd;
    sub_1454c1060(a1->f0x524_32, ((void *)(a1->f0x528_64)));
    sub_140db9190(a1);
    return (void *)sub_1451ee910(a1);
}

void class_146208640::vf85()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140db8000_33 *v1, *v2;
    struct s_140db8000_34 *v3;
    void *v4, *v11, *v22, *v27, *v34, *v69;
    uint64_t v5, v6, v8, v10, v23, v26, v30, v32, v33, v35, v39, v41, v43, v44, v49, v50, v51, v52, v58,
        v60, v63, v67, v110, v151;
    struct s_140db8000_38 *v7, *v24;
    uint8_t v9, v14, v37, v45, v46, v48, v54, v55, v152;
    struct s_140db8000_36 *v12, *v31, *v42;
    struct s_140db8000_42 *v13;
    struct s_140db8000_43 *v15;
    struct s_140db8000_44 *v16;
    uint16_t v17, v19, v28, v38;
    struct s_140db8000_45 *v18;
    struct s_140db8000_63 *v20;
    struct s_140db8000_64 *v21;
    struct s_140db8000_39 *v25;
    struct s_140db8000_48 *v29;
    uint32_t v36, v40, v47, v56, v61, v65, v66;
    struct s_140db8000_52 *v53;
    struct s_140db8000_53 *v57;
    struct s_140db8000_55 *v59;
    struct s_140db8000_56 *v62;
    struct s_140db8000_58 *v64;
    struct s_140db8000_59 *v68;
    int16_t v70;
    struct s_140db8000_61 *v71, *v72;
    uint128_t v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150;
    struct s_140db8000_62 *v153;
    struct s_144e2b9f0_0 *v154;
    uint8_t local_178[64];
    uint8_t local_130[32];
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140db8000_33 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140db8000_33 *)v1->f0x4a0_64;
    if (v2 != NULL) {
        v3 = (struct s_140db8000_34 *)v2->f0x100_64;
        if ((void *)v3 == this) {
            v1 = v2;
        } else {
            if (this->f0x38_64 == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = *(uint64_u *)v4 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v5 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v6 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                v7 = (struct s_140db8000_38 *)this->f0x38_64;
                if (v7 == NULL) {
                    v8 = 0xffffffff;
                    v9 = 0;
                    goto L_b30;
                }
                *(uint64_u *)&local_110[24] = v5;
                *(ptr_u *)&local_110[32] = v3;
                *(ptr_u *)&local_130[24] = v7;
                v10 = v7->f0xa8_64;
                v11 = (void *)*(uint64_t __seg_gs *)0x58;
                v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v13->f0x8_8;
                v8 = 0;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
                for (;;) {
                    if (v14 == 0) {
                        sub_1455db994();
                        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v16->f0x8_8;
                    }
                    v17 = v12->f0x12ea_16;
                    if (v8 >= v17) break;
                    if (v14 == 0) {
                        sub_1455db994();
                        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v18->f0x8_8;
                    }
                    if (v15->f0x0_64 == v10) {
                        v15->f0x8_16 = v15->f0x8_16 + 1;
                        v3 = ((struct s_140db8000_34 *)(*(ptr_u *)&local_110[32]));
                        r14 = v17;
                        v5 = *(uint64_u *)&local_110[24];
                        goto L_b10;
                    }
                    v8 = v8 + 1;
                    v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
                }
                if (v14 == 0) {
                    sub_1455db994();
                    v19 = v12->f0x12ea_16;
                    v5 = *(uint64_u *)&local_110[24];
                    v20 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_130[24]));
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12->f0x12ea_16 = (uint32_t)v19 + 1;
                    if (v21->f0x8_8 != 0) {
                        r14 = v19;
                    } else {
                        sub_1455db994();
                        r14 = v19;
                    }
                } else {
                    v5 = *(uint64_u *)&local_110[24];
                    v20 = ((struct s_140096f50_160 *)(*(ptr_u *)&local_130[24]));
                    v12->f0x12ea_16 = v17 + 1;
                    r14 = v17;
                }
                v3 = ((struct s_140db8000_34 *)(*(ptr_u *)&local_110[32]));
                v22 = (void *)v20->f0xa8_64;
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)r14 << 4);
                *(ptr_u *)(v23 + 4848) = v22;
                *(uint16_u *)(v23 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
                v8 = (uint16_t)r14;
            } else {
                v8 = 0xffffffff;
            }
        L_b10:
            v24 = (struct s_140db8000_38 *)this->f0x38_64;
            if (v24 == NULL) {
                v9 = 0;
            } else {
                v25 = (struct s_140db8000_39 *)v3->f0x38_64;
                if (v25 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v24->f0xa8_64 == v25->f0xa8_64;
                }
            }
        L_b30:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v5 == 0) {
                if ((int32_t)v8 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                    v27 = (void *)(v26 + 4856);
                    v28 = *(uint16_u *)v27;
                    *(uint16_u *)v27 = v28 - 1;
                    if (v28 == 1) {
                        v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
                        v30 = v29->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v31 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v31->f0x1440_8 = 1;
                            v32 = sub_1400063f0();
                            v31->f0x1438_64 = v32;
                        } else {
                            v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v32 != v30) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = (void *)*(uint64_t __seg_gs *)0x58;
                    v35 = *(uint64_u *)v34 + 4976;
                    v36 = (uint32_t)*(uint16_u *)v35 - 1;
                    v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v35 = v36;
                    if (v37 != 0) {
                        v38 = v36;
                    } else {
                        sub_1455db994();
                        v38 = *(uint16_u *)v35;
                    }
                } else {
                    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v40 = (uint32_t)*(uint16_u *)v39 - 1;
                    *(uint16_u *)v39 = v40;
                    v38 = v40;
                }
                if (v38 == 0) {
                    v41 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v42->f0x1440_8 = 1;
                        v43 = sub_1400063f0();
                        v42->f0x1438_64 = v43;
                    } else {
                        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v43 != v41) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v9 == 0) {
                return;
            }
            v1 = v2;
        }
    }
    sub_1454526b0(((struct s_1454526b0_0 *)(local_178)), ((struct s_14002cd70_0 *)(this)), 0);
    v44 = *(uint64_u *)local_178;
    v45 = *(uint8_t *)&local_178[8];
    v46 = v45;
    *(uint64_u *)local_110 = 0;
    *(uint8_t *)&local_110[8] = 255;
    *(uint32_u *)&local_110[12] = 0xffffffff;
    *(uint8_t *)&local_110[16] = 0;
    *(uint16_u *)&local_110[20] = 0;
    if (((v45 != 255) | (v44 != 0)) != 1) {
        v47 = 0;
    } else {
        v47 = 0;
        do {
            v47 = v47 + 1;
            *(uint8_t *)&local_178[8] = v46 + 1;
            sub_145452990(((struct s_1454526b0_0 *)(local_178)));
            v48 = *(uint8_t *)&local_178[8];
            v46 = v48;
        } while (((v46 != 255) | (*(uint64_u *)local_178 != 0)) != 0);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_110)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_178)));
    *(ptr_u *)&local_110[32] = v1;
    if (v47 == 0) {
        v49 = (uint64_t)local_178;
        v50 = 0;
    } else {
        v51 = v47;
        v52 = (v51 << 4) + (v51 << 5);
        __chkstk();
        v49 = (uint64_t)local_178 - v52;
        v50 = v49;
    }
    *(uint64_u *)&local_110[24] = this->f0x1a8_64;
    sub_1454526b0(((struct s_1454526b0_0 *)(local_110)), ((struct s_14002cd70_0 *)(this)), 0);
    v53 = ((struct s_140db8000_52 *)(*(ptr_u *)local_110));
    v54 = *(uint8_t *)&local_110[8];
    v55 = v54;
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (((v54 != 255) | (v53 != NULL)) != 1) {
        v56 = 0;
    } else {
        v56 = 0;
        do {
            v57 = (struct s_140db8000_53 *)v53->f0x20_64;
            if (v57 == NULL || (v57->f0x26e_8 & 2) == 0) goto continue_b79;
            v58 = sub_1401c0010(v53, *(uint16_u *)(*(uint64_u *)(v53->f0x30_64 + 24) + (uint64_t)v55 * 432 + 386));
            v59 = ((struct s_140003340_34 *)(*(ptr_u *)local_110));
            if (v59 == NULL) {
                v60 = 0;
            } else {
                v61 = v59->f0x10_32;
                v60 = v61 + (v61 == 0);
            }
            if ((uint8_t)sub_145022f60(((struct class_14667ad00 *)(v57)), ((uint64_t)(uint16_t)v58 << 32) | v60 | 0xffff000000000000) == 255) goto continue_b79;
            v62 = ((struct s_140db8000_56 *)(*(ptr_u *)local_110));
            v63 = sub_1401c0010(v62, *(uint16_u *)(*(uint64_u *)(v62->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_110[8] * 432 + 386));
            v64 = ((struct s_140003340_34 *)(*(ptr_u *)local_110));
            if (v64 == NULL) {
                v65 = 0;
            } else {
                v66 = v64->f0x10_32;
                v65 = v66 + (v66 == 0);
            }
            v67 = sub_140193d70(this, v65 | ((uint64_t)(uint16_t)v63 << 32) | 0xffff000000000000, 1);
            v68 = ((struct s_14070f6b0_34 *)(*(ptr_u *)&local_110[24]));
            v69 = (void *)v68->f0x40_64;
            v70 = *(uint16_u *)(v68->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v67 * 5) << 4) + 72);
            if (v69 == NULL) {
                v71 = NULL;
            } else {
                v71 = ((struct s_14032c940_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v69 + 8) + ((uint64_t)(uint32_t)v70 << 3))));
            }
            if (v70 == 0) {
                v72 = (struct s_140db8000_61 *)this->vt->vf139(this, 1);
                v71 = v72 != NULL ? v72 : v71;
            }
            if (v71 != NULL) {
                sub_144e277c0(((struct s_14036d750_0 *)(local_110)), local_178);
                v73 = *(uint128_t *)&v71->f0x70_32;
                v74 = *(uint128_t *)&v71->f0x50_32;
                v75 = *(uint128_t *)&v71->f0x60_32;
                v76 = v71->f0x60_32;
                v77 = v71->f0x70_32;
                v78 = *(uint128_t *)(((char *)((void *)v71)) + 16);
                v79 = *(uint128_t *)(((char *)((void *)v71)) + 32);
                v80 = *(uint128_t *)(((char *)((void *)v71)) + 48);
                v81 = v_shuffle32x4(v74, v73, 0, 4, 1, 5);
                v82 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
                v83 = v71->f0x80_32;
                v84 = *(uint128_t *)&local_178[16];
                v85 = v71->f0x84_32;
                v86 = v71->f0x88_32;
                v87 = *(uint128_t *)&local_178[32];
                v88 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v74, v73, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle32x4(v81, v82, 0, 4, 1, 5)))));
                v89 = *(uint128_t *)local_178;
                v90 = v71->f0x50_32;
                v91 = v71->f0x54_32;
                v92 = v71->f0x64_32;
                v93 = v71->f0x58_32;
                v94 = v_fmuladd32x4(v87, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                v95 = v71->f0x74_32;
                v96 = v71->f0x68_32;
                v97 = (uint32_t)v88;
                v98 = v_fmuladd32x4(v87, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
                v99 = v71->f0x78_32;
                v100 = v_fmuladd32x4(v87, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v89, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
                v101 = v_fmuladd32x4(v87, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v89, v_shuffle32x4(v97, v97, 0, 0, 0, 0), *(uint128_u *)&local_178[48])));
                v102 = (uint32_t)v94;
                v103 = (uint32_t)v98;
                v104 = (uint32_t)v100;
                v105 = v_fmuladd32x4(v80, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v78)));
                v106 = v_fmuladd32x4(v80, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v78)));
                v107 = (uint32_t)v101;
                v108 = v_fmuladd32x4(v80, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v78)));
                v109 = v_fmuladd32x4(v80, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v79, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmuladd32x4(v78, v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v71)) + 64))));
                v110 = sub_142695740(this, (uint16_t)v67);
                v111 = v_shuffle32x4(v105, v108, 0, 4, 1, 5);
                v112 = v_shuffle32x4(v106, 0, 0, 4, 1, 5);
                v113 = v_shuffle32x4(v_shuffle32x4(v105, v108, 2, 6, 3, 7), v_shuffle32x4(v106, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v114 = v_shuffle32x4(v111, v112, 0, 4, 1, 5);
                v115 = v_shuffle32x4(v111, v112, 2, 6, 3, 7);
                v116 = v_fmuladd32x4(v113, v113, v_fmuladd32x4(v115, v115, v_fmul32x4(v114, v114)));
                v117 = rsqrtps(v116);
                v118 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117);
                v119 = (uint32_t)v118;
                v120 = v_fmul32x4(v106, v_shuffle32x4(v118, v118, 1, 1, 5, 5));
                v121 = v_fmul32x4(v105, v_shuffle32x4(v119, v119, 0, 0, 0, 0));
                v122 = v_fmul32x4(v108, v_shuffle32x4(v118, v118, 2, 2, 6, 6));
                v123 = v_shuffle32x4(v122, v_shuffle32x4(v121, v120, 0, 5, 2, 3), 4, 5, 2, 3);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 2, 0, 5, 6), v_shuffle32x4(v123, v123, 1, 2, 4, 5));
                v125 = v_fadd32x4(v124, v_shuffle32x4(v123, v123, 0, 1, 6, 4));
                v126 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v123, v124), v125, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v127 = rsqrtps(v126);
                v128 = v_shuffle32x4(v_shuffle32x4(v121, v120, 4, 5, 2, 3), v122, 0, 5, 2, 3);
                v129 = v_shuffle32x4(v128, v128, 1, 2, 4, 4);
                v130 = v_shuffle32x4(v120, v120, 1, 1, 5, 5);
                v131 = v_shuffle32x4(v122, v122, 2, 2, 6, 6);
                v132 = v_shuffle32x4(v_shuffle32x4(v120, v122, 4, 5, 2, 3), v121, 2, 0, 5, 4);
                v133 = (uint32_t)v121;
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = v_fadd32x4(v132, v129);
                v136 = v_fsub32x4(v132, v129);
                v137 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v127, v127), v126), u128(0x3f0000003f000000, 0x3f0000003f000000)), v127, v127), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v138 = v_shuffle32x4(v135, v136, 4, 1, 2, 3);
                v139 = v_shuffle32x4(v135, v136, 0, 5, 2, 3);
                v140 = (uint32_t)v137;
                v141 = (uint32_t)v_fcmp_olt32x4(0, v125);
                v142 = v_select32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v137, v137, 3, 3, 7, 7), v_shuffle32x4(v136, v126, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v134, v131) & v_fcmp_olt32x4(v130, v131), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v135, v136, 1, 0, 6, 6), v126, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v134, v130), v_fmul32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v139, v139, 1, 2), v126, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v138, v138, 0, 2, 5, 4), v126, 4, 1, 2, 3)))));
                v143 = v_fmul32x4(v142, v142);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                v146 = rsqrtps(v145);
                v147 = rcpps(v118);
                v148 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                v150 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)), 0);
                v151 = v50 + (uint64_t)v56 * 48;
                *(uint128_t *)v151 = v_select32x4(v150, v_fmul32x4(v142, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v146, v146), v145), u128(0x3f0000003f000000, 0x3f0000003f000000)), v146, v146)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)(v151 + 16) = v_shuffle32x4(v109, (uint128_t)(((uint32_t)v110 << 16) | 0x300), 0, 1, 2, 4);
                *(uint128_t *)(v151 + 32) = v150 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147);
                v56 = v56 + 1;
            }
        continue_b79:
            *(uint8_t *)&local_110[8] = *(uint8_t *)&local_110[8] + 1;
            sub_145452990(((struct s_1454526b0_0 *)(local_110)));
            v53 = ((struct s_140db8000_52 *)(*(ptr_u *)local_110));
            v152 = *(uint8_t *)&local_110[8];
            v55 = v152;
        } while (((v55 != 255) | (v53 != NULL)) != 0);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_130)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_110)));
    v153 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_110[32]));
    if (v56 != 0) {
        v154 = (struct s_144e2b9f0_0 *)v153->f0x100_64;
        *(uint8_t *)(v49 - 16) = 0;
        sub_144e2a370(v154, 1, ((struct s_140057c80_38 *)(v50)), v56, __unset(stack_28));
    }
    sub_145022920(v153, 1);
    return;
}

void sub_140db8cc0(struct s_140db8cc0_0 *a1, void *a2)
{
    v256_t v1;
    void *v2, *v4, *v6, *v11, *v23, *v27, *v34;
    uint128_t v3, v5;
    uint64_t v7, v8, v10, v12, v24, v26, v30, v32, v33, v35, v39, v41, v43;
    struct s_140db8cc0_36 *v9, *v25;
    struct s_140db8cc0_34 *v13, *v31, *v42;
    struct s_140db8cc0_44 *v14;
    uint8_t v15, v37;
    struct s_140db8cc0_45 *v16;
    struct s_140db8cc0_46 *v17;
    uint16_t v18, v20, v22, v28, v38;
    struct s_140db8cc0_47 *v19;
    struct s_140db8cc0_49 *v21;
    struct s_140db8cc0_39 *v29;
    uint32_t v36, v40;

    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = ((char *)((void *)a1)) + 96;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 112;
    v5 = *(uint128_t *)v4;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)a2;
    *(v256_u *)v4 = v1;
    *(uint128_t *)v2 = v_shuffle32x4(v3, *(uint128_u *)v2, 4, 5, 6, 3);
    *(uint128_t *)v4 = v_shuffle32x4(v5, *(uint128_u *)v4, 4, 5, 6, 3);
    a1->f0x1a_8 = a1->f0x1a_8 | 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v7 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v8 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v9 = (struct s_140db8cc0_36 *)a1->f0x38_64;
        if (v9 == NULL) {
            v10 = 0xffffffff;
        } else {
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = v9->f0xa8_64;
            v13 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            v10 = 0;
            v16 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 4848));
            for (;;) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v17->f0x8_8;
                }
                v18 = v13->f0x12ea_16;
                if (v10 >= v18) break;
                if (v15 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v19->f0x8_8;
                }
                if (v16->f0x0_64 == v12) {
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                    goto L_b5;
                }
                v10 = v10 + 1;
                v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
            }
            if (v15 == 0) {
                sub_1455db994();
                v20 = v13->f0x12ea_16;
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v13->f0x12ea_16 = (uint32_t)v20 + 1;
                if (v21->f0x8_8 != 0) {
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v22 = v20;
                }
            } else {
                v13->f0x12ea_16 = v18 + 1;
                v22 = v18;
            }
            v23 = (void *)v9->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
            v10 = v22;
        }
    } else {
        v10 = 0xffffffff;
    }
L_b5:
    v25 = (struct s_140db8cc0_36 *)a1->f0x38_64;
    if (v25 != NULL) {
        v25->f0xcf_8 = v25->f0xcf_8 | 2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v7 != 0) {
        return;
    }
    if ((int32_t)v10 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v10 << 4);
        v27 = (void *)(v26 + 4856);
        v28 = *(uint16_u *)v27;
        *(uint16_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
            v30 = v29->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v31 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v31->f0x1440_8 = 1;
                v32 = sub_1400063f0();
                v31->f0x1438_64 = v32;
            } else {
                v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v32 != v30) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v35 = v36;
        if (v37 != 0) {
            v38 = v36;
        } else {
            sub_1455db994();
            v38 = *(uint16_u *)v35;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = (uint32_t)*(uint16_u *)v39 - 1;
        *(uint16_u *)v39 = v40;
        v38 = v40;
    }
    if (v38 != 0) {
        return;
    }
    v41 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v43 != v41) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

void sub_140db9190(struct s_140db9190_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v26, v193, v197;
    uint64_t v2, v3, v4, v5, v7, v9, v14, v18, v27, v31, v34, v36, v52, v54, v55, v62, v63, v68, v71,
        v80, v83, v87, v137, v154, v155, v165, v180, v181, v182, v183, v187, v189, v190, v192, v196, v198,
        v200, v203, v205;
    uint128_t v6, v8, v11, v12, v13, v15, v16, v17, v53, v58, v60, v61, v65, v66, v72, v73, v74, v75,
        v76, v79, v81, v82, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132, v133, v134,
        v135, v136, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v153, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v168, v169, v172, v174,
        v175, v176;
    void *v10, *v29, *v32, *v37, *v49, *v50, *v67, *v77, *v78, *v131, *v138, *v171, *v173, *v184, *v191,
        *v201;
    struct s_140db9190_34 *v19, *v38, *v48, *v188, *v199, *v204;
    uint16_t v20, v28, v33, v43, v45, v47, v51, v59, v64, v69, v84, v185, v195, v202;
    struct s_140db9190_36 *v21;
    uint8_t v22, v23, v40, v70, v85, v194;
    struct s_140db9190_37 *v24;
    struct s_140db9190_38 *v25;
    struct s_140db9190_40 *v30;
    struct s_140db9190_56 *v35;
    struct s_140db9190_57 *v39;
    struct s_140db9190_58 *v41;
    struct s_140db9190_59 *v42;
    struct s_140db9190_60 *v44;
    struct s_140db9190_63 *v46;
    struct s_140db9190_42 *v56;
    struct s_140db9190_45 *v57;
    bool v170;
    float v177, v178;
    struct s_140db9190_46 *v179;
    struct s_140db9190_51 *v186;
    uint8_t local_1d8[96];
    uint8_t local_178[80];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x30c_32;
    v2 = (uint64_t)v1 & 0xff;
    if (v2 == 0) {
        v3 = (uint64_t)local_1d8;
        v4 = 0;
    } else {
        v5 = (uint32_t)(uint8_t)v1 << 6;
        __chkstk();
        v3 = (uint64_t)local_1d8 - v5;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v7 = (uint32_t)v2 << 3;
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)((void *)a1)) + v9 + 784);
            v11 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v10)) + 16), 4, 5, 6, 3);
            v12 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v10)) + 32), 4, 5, 6, 3);
            v13 = v_fadd32x4(v6, *(uint128_u *)(((char *)(v10)) + 48));
            v14 = v3 + (v9 << 3);
            *(uint128_t *)v14 = *(uint128_t *)v10;
            *(uint128_t *)(v14 + 16) = v11;
            *(uint128_t *)(v14 + 32) = v12;
            *(uint128_t *)local_1d8 = v6;
            v15 = v_shuffle32x4(v13, *(uint128_u *)local_1d8, 0, 1, 2, 7);
            v16 = v_fround_rtz32x4(v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
            v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            *(uint128_t *)(v14 + 48) = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v16, u128(0xc2000000c2000000, 0xc2000000c2000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15), 0, 1, 2, 7);
            v9 = v9 + 8;
        } while (v7 != v9);
        v4 = v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v18 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_128 = 0;
        v20 = v19->f0x13a4_16;
        *(uint8_t *)&local_128[8] = v20 == 0;
        if (v20 == 0) {
            *(ptr_u *)local_128 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
    } else {
        *(uint64_u *)local_128 = 0;
        *(uint8_t *)&local_128[8] = 0;
    }
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (v22 != 0) {
        v23 = v22;
    } else {
        sub_1455db994();
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v23 = v24->f0x8_8;
    }
    if (*(uint16_u *)v18 == 0) {
        if (v23 == 0) {
            sub_1455db994();
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v23 = v25->f0x8_8;
        }
        v26 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v26 = 0;
    }
    if (v23 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v26 == 0) {
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[24] = 0;
    } else {
        v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v28 = *(uint16_u *)v27;
        *(uint16_u *)v27 = (uint32_t)v28 + 1;
        if (v28 == 0) {
            *(ptr_u *)&local_128[32] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_128[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_128[24] = v27;
            *(ptr_u *)&local_128[32] = (void *)&g_14aad4568;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = (void *)*(uint64_t __seg_gs *)0x58;
        v30 = (struct s_140db9190_40 *)a1->f0x8_64;
        v31 = *(uint64_u *)v29 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v32 = ((char *)((void *)a1)) + 8;
        } else {
            sub_1455db994();
            v32 = ((char *)((void *)a1)) + 8;
        }
    } else {
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v30 = (struct s_140db9190_40 *)a1->f0x8_64;
        v32 = ((char *)((void *)a1)) + 8;
    }
    v33 = *(uint16_u *)v31;
    *(uint64_u *)&local_128[56] = 0xffffffff;
    if (v33 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v34 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
        v35 = (struct s_140db9190_56 *)v30->f0x38_64;
        if (v35 != NULL) {
            *(uint64_u *)&local_128[40] = v31;
            *(ptr_u *)&local_128[48] = v32;
            *(ptr_u *)&local_178[64] = v35;
            v36 = v35->f0xa8_64;
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = ((struct s_140db9190_34 *)(*(ptr_u *)v37));
            v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_128[56] = 0;
            v40 = v39->f0x8_8;
            v41 = ((struct s_140038110_0 *)(((char *)((void *)v38)) + 4848));
            for (;;) {
                if (v40 == 0) {
                    sub_1455db994();
                    v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v40 = v42->f0x8_8;
                }
                v43 = v38->f0x12ea_16;
                if (*(uint64_u *)&local_128[56] >= v43) break;
                if (v40 == 0) {
                    sub_1455db994();
                    v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v40 = v44->f0x8_8;
                }
                if (v41->f0x0_64 == v36) {
                    v41->f0x8_16 = v41->f0x8_16 + 1;
                    v26 = v26;
                    v32 = *(ptr_u *)&local_128[48];
                    v31 = *(uint64_u *)&local_128[40];
                    goto L_b32;
                }
                *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 1;
                v41 = ((struct s_140038110_0 *)(((char *)((void *)v41)) + 16));
            }
            if (v40 == 0) {
                sub_1455db994();
                v45 = v38->f0x12ea_16;
                v26 = v26;
                v31 = *(uint64_u *)&local_128[40];
                v32 = *(ptr_u *)&local_128[48];
                v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v38->f0x12ea_16 = (uint32_t)v45 + 1;
                if (v46->f0x8_8 != 0) {
                    v47 = v45;
                } else {
                    sub_1455db994();
                    v47 = v45;
                }
            } else {
                v31 = *(uint64_u *)&local_128[40];
                v32 = *(ptr_u *)&local_128[48];
                v38->f0x12ea_16 = v43 + 1;
                v47 = v43;
                v26 = v26;
            }
            v48 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v49 = *(ptr_u *)(*(uint64_u *)&local_178[64] + 168);
            *(uint64_u *)&local_128[56] = v47;
            v50 = ((char *)((void *)v48)) + ((uint32_t)v47 << 4);
            *(ptr_u *)(((char *)(v50)) + 4848) = v49;
            *(uint16_u *)(((char *)(v50)) + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v49)) + 8)));
        }
    }
L_b32:
    v51 = a1->f0x524_16;
    if (v51 == 0) {
        v52 = v51;
    } else {
        *(uint32_u *)&local_128[20] = v26;
        *(ptr_u *)&local_128[48] = v32;
        *(uint64_u *)&local_128[40] = v31;
        v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53);
        v54 = 0;
        do {
            v55 = a1->f0x528_64 + (v54 << 5);
            v56 = ((struct s_140db9190_42 *)(*(ptr_u *)v55));
            if (v54 != 0) {
                sub_14524e470(((struct s_14002eb40_35 *)(v56->f0x38_64)), 0, 0);
            }
            if (*(uint8_t *)(v55 + 24) != 1) goto continue_b59;
            v57 = ((struct s_140db9190_45 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v55 + 8) + 32)));
            v57->f0x9c_8 = v57->f0x9c_8 | 4;
            v58 = *(uint128_t *)(((char *)((void *)v56)) + 128);
            v59 = v57->f0x9a_16;
            v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v61 = v_fmuladd32x4(v_shuffle64x2(v60, v60, 1, 3), 0x4200000042000000, v58);
            if (v59 == 0) {
                v62 = 0;
            } else {
                v63 = (uint32_t)v59 << 5;
                __chkstk();
                v62 = v3 - v63;
                v3 = v62;
            }
            v64 = *(uint16_u *)(v55 + 20);
            v65 = *(uint128_t *)(((char *)((void *)v56)) + 96);
            v66 = *(uint128_t *)(((char *)((void *)v56)) + 112);
            v67 = (void *)a1->f0x538_64;
            v68 = (uint32_t)v64 << 6;
            v69 = *(uint16_u *)(((char *)(v67)) + v68 + 28);
            *(uint128_t *)&local_178[64] = *(uint128_t *)(((char *)((void *)v56)) + 80);
            *(uint128_t *)&local_178[16] = v65;
            *(uint128_t *)&local_178[32] = v66;
            if (v69 == 0xffff) {
                v70 = 0;
            } else {
                v70 = *(uint8_t *)(((char *)(v67)) + ((uint32_t)v69 << 6) + 12);
            }
            v71 = *(uint16_u *)(v55 + 22);
            if (v64 >= (uint16_t)(v71 + v64)) {
                v72 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v73 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v74 = *(uint128_t *)&local_178[64];
                v75 = *(uint128_t *)&local_178[32];
                v76 = *(uint128_t *)&local_178[16];
                v77 = (void *)v57->f0x78_64;
                v78 = (void *)v57->f0x80_64;
                v79 = v_fround_rtz32x4(v_fmul32x4(v61, *(uint128_u *)&local_178[48]));
                v80 = v_truncsats32to16x4(v_ftosi_rtz32x4(v79));
                v81 = v_shuffle32x4(v76, 0, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v79), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v80 << 64) | v80, 0, 1, 2, 4);
                v82 = v_shuffle32x4(v74, v75, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v74, v75, 2, 6, 3, 7), v_shuffle32x4(v76, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v82, v81, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v82, v81, 2, 6, 3, 7);
                v72 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v73 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v83 = a1->f0x538_64 + v68;
                    v84 = *(uint16_u *)(v83 + 60);
                    v85 = *(uint8_t *)(v83 + 12);
                    if (v85 != v70) {
                        v86 = *(uint128_t *)v83;
                        v87 = v4 + ((uint32_t)v85 << 6);
                        v88 = *(uint128_t *)(v87 + 16);
                        v89 = *(uint128_t *)(v87 + 32);
                        v90 = *(uint128_t *)v87;
                        v91 = *(uint128_t *)(v87 + 48);
                        v92 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v93 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v88, v_shuffle32x4(v89, v88, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(v83 + 48));
                        v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                        v96 = rsqrtps(v95);
                        v97 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95);
                        v98 = rcpps(v97);
                        v99 = v_select32x4(v_fcmp_oeq32x4(v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v97, v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98));
                        v100 = v_fmul32x4(v99, *(uint128_u *)(v83 + 16));
                        v101 = v_fmul32x4(v99, v86);
                        v102 = v_fmul32x4(v99, *(uint128_u *)(v83 + 32));
                        v103 = (uint32_t)v101;
                        v104 = (uint32_t)v100;
                        v105 = (uint32_t)v102;
                        v106 = (uint32_t)v93;
                        v107 = v_fmuladd32x4(v89, v_shuffle32x4(v101, v101, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v90)));
                        v108 = v_fmuladd32x4(v89, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v90)));
                        v109 = v_fmuladd32x4(v89, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v90)));
                        v110 = v_fmuladd32x4(v89, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v91)));
                        v111 = v_shuffle32x4(v110, v91, 0, 1, 2, 7);
                        v112 = v_fround_rtz32x4(v_fmul32x4(v111, *(uint128_u *)&local_178[48]));
                        v113 = *(uint128_t *)&local_1d8[32];
                        v114 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v112));
                        v115 = v_shuffle32x4(v_shuffle32x4(v110, v_fmuladd32x4(v112, u128(0xc2000000c2000000, 0xc2000000c2000000), v111), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v91), 0, 1, 2, 7);
                        *(uint128_t *)&local_1d8[16] = v_sub16x8(v115, v113);
                        v116 = v_shuffle32x4(v_fsub32x4(v115, v113), *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
                        v117 = *(uint128_t *)&local_1d8[64];
                        v118 = *(uint128_t *)&local_1d8[80];
                        v119 = *(uint128_t *)&local_1d8[48];
                        v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v121 = v_fmuladd32x4(v_shuffle64x2(v120, v120, 1, 3), 0x4200000042000000, v116);
                        v122 = (uint32_t)v107;
                        v123 = (uint32_t)v108;
                        v124 = (uint32_t)v109;
                        v125 = v_fmuladd32x4(v119, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v117)));
                        v126 = v_fmuladd32x4(v119, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v117)));
                        v127 = v_fmuladd32x4(v119, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v118, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v117)));
                        v128 = v_fmul32x4(v121, *(uint128_u *)&local_178[16]);
                        v129 = v_fmul32x4(v121, *(uint128_u *)&local_178[32]);
                        v130 = v_shuffle32x4(v_fmul32x4(v121, *(uint128_u *)&local_178[64]), 0, 0, 1, 2, 7);
                        v131 = ((char *)(v77)) + ((uint32_t)v84 << 6);
                        *(uint128_t *)v131 = v125;
                        *(uint128_t *)(((char *)(v131)) + 16) = v126;
                        *(uint128_t *)(((char *)(v131)) + 32) = v127;
                        v132 = v_shuffle32x4(v128, 0, 0, 1, 2, 7);
                        v133 = v_shuffle32x4(v129, 0, 0, 1, 2, 7);
                        v134 = v_fadd32x4(v_shuffle32x4(v133, v132, 0, 2, 4, 6), v_shuffle32x4(v133, v132, 1, 3, 5, 7));
                        v135 = v_fadd32x4(v_shuffle32x4(v130, v132, 0, 2, 4, 6), v_shuffle32x4(v130, v132, 1, 3, 5, 7));
                        v136 = v_fadd32x4(v_shuffle32x4(v135, v134, 0, 2, 4, 6), v_shuffle32x4(v135, v134, 1, 3, 5, 7));
                        *(uint128_t *)(((char *)(v131)) + 48) = v136;
                    } else {
                        v137 = v57->f0x78_64 + ((uint32_t)v84 << 6);
                        v136 = *(uint128_t *)(v137 + 48);
                        v125 = *(uint128_t *)v137;
                        v126 = *(uint128_t *)(v137 + 16);
                        v127 = *(uint128_t *)(v137 + 32);
                    }
                    v138 = *(ptr_u *)(v57->f0x70_64 + ((uint64_t)v84 << 3));
                    if (v138 == NULL) goto continue_b53;
                    v139 = *(uint128_t *)(((char *)(v138)) + 32);
                    v140 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v139, *(uint128_u *)(((char *)(v138)) + 48)));
                    v141 = v_fsub32x4(v139, v140);
                    v142 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
                    v143 = (uint32_t)v141;
                    v144 = v_shuffle32x4(v143, v143, 0, 0, 0, 0);
                    v145 = v_shuffle32x4(v141, v141, 1, 1, 5, 5);
                    v146 = v_shuffle32x4(v141, v141, 2, 2, 6, 6);
                    v147 = (uint32_t)v140;
                    v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
                    v149 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
                    if (v77 == v78) {
                        v150 = v_fmuladd32x4(v127, v149, v_fmuladd32x4(v126, v142, v_fmuladd32x4(v125, v148, v136)));
                        v151 = v_fmuladd32x4(v146, v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v144, v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v145)));
                        v152 = v_fadd32x4(v151, v150);
                        v153 = v_fsub32x4(v150, v151);
                        v154 = v62 + ((uint32_t)v84 << 5);
                        *(uint128_t *)v154 = v153;
                        *(uint128_t *)(v154 + 16) = v152;
                    } else {
                        v155 = v57->f0x80_64 + ((uint32_t)v84 << 6);
                        v156 = *(uint128_t *)v155;
                        v157 = *(uint128_t *)(v155 + 16);
                        v158 = *(uint128_t *)(v155 + 32);
                        v159 = v_fmuladd32x4(v149, v127, v_fmuladd32x4(v142, v126, v_fmuladd32x4(v148, v125, v136)));
                        v160 = v_fmuladd32x4(v158, v149, v_fmuladd32x4(v157, v142, v_fmuladd32x4(v156, v148, *(uint128_u *)(v155 + 48))));
                        v161 = v_fmuladd32x4(v146, v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v144, v125 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v145)));
                        v162 = v_fadd32x4(v161, v159);
                        v163 = v_fmuladd32x4(v144, v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v145, v157 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v146, v158 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v164 = v_fsub32x4(v159, v161);
                        v165 = v62 + ((uint32_t)v84 << 5);
                        *(uint128_t *)v165 = v164;
                        *(uint128_t *)(v165 + 16) = v162;
                        v166 = v_fmin_x86_32x4(v164, v_fsub32x4(v160, v163));
                        v167 = v_fmax_x86_32x4(v162, v_fadd32x4(v163, v160));
                        v168 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v167, v166));
                        v169 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v167, v166));
                        v153 = v_fsub32x4(v169, v168);
                        v152 = v_fadd32x4(v169, v168);
                    }
                    v72 = v_fmin_x86_32x4(v153, v72);
                    v73 = v_fmax_x86_32x4(v152, v73);
                continue_b53:
                    if ((uint16_t)v71 != 1) {
                        v68 = v68 + 64;
                        v71 = (v71 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v71 - 1);
                    } else {
                        break;
                    }
                }
            }
            v170 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v72, v73)) & 7) == 0;
            if (!v170) {
                v72 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            }
            if (!v170) {
                v73 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            }
            v57->f0x30_64 = v72;
            v57->f0x38_32 = (uint32_t)(v72 >> 64);
            v171 = ((char *)((void *)v57)) + 32;
            *(uint128_t *)v171 = v_shuffle32x4(v73, *(uint128_u *)v171, 0, 1, 2, 7);
            v172 = v_fmul32x4(v_fadd32x4(v73, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v173 = ((char *)((void *)v57)) + 64;
            v174 = v_fsub32x4(v73, v172);
            *(uint128_t *)v173 = v_shuffle32x4(v172, *(uint128_u *)v173, 0, 1, 2, 7);
            v175 = v_shuffle32x4(v_fmul32x4(v174, v174), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7)));
            v178 = as_f32(rsqrtss(as_u32(v177)));
            v57->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v177) & as_u32(f32_fma(f32_fma(v178 * v178 * v177, -0.5f, 0.5f), v178, v178) * v177);
            *(uint64_u *)local_178 = v62;
            *(uint32_u *)&local_178[8] = v59;
            sub_1452a41e0(((struct s_1452a41e0_0 *)(v57)), ((struct s_140004ce0_1 *)(local_178)));
        continue_b59:
            v52 = a1->f0x524_16;
            v54 = v54 + 1;
        } while (v54 < v52);
        v32 = *(ptr_u *)&local_128[48];
        v31 = *(uint64_u *)&local_128[40];
        v26 = *(uint32_u *)&local_128[20];
    }
    v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)v32));
    if (v179->f0x38_64 != 0) {
        if ((uint32_t)v52 != 0) {
            v180 = 0;
            v181 = 0;
            do {
                v180 = v180 + 1;
                v182 = *(uint64_u *)(*(uint64_u *)(a1->f0x528_64 + v181) + 56) + 207;
                *(uint8_t *)v182 = *(uint8_t *)v182 & 0xf8;
                v181 = v181 + 32;
            } while (v180 < a1->f0x524_16);
            v179 = ((struct s_14002cd70_0 *)(*(ptr_u *)v32));
        }
        sub_1454adc70(v179, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v31 == 0) {
        if (*(int32_u *)&local_128[56] >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v183 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_128[56] << 4);
            v184 = (void *)(v183 + 4856);
            v185 = *(uint16_u *)v184;
            *(uint16_u *)v184 = v185 - 1;
            if (v185 == 1) {
                v186 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v183 + 4848)));
                v187 = v186->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v188 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v188->f0x1440_8 = 1;
                    v189 = sub_1400063f0();
                    v188->f0x1438_64 = v189;
                } else {
                    v189 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v189 != v187) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v186)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v190 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v190 = *(uint16_u *)v190 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v191 = (void *)*(uint64_t __seg_gs *)0x58;
            v192 = *(uint64_u *)v191 + 4976;
            v193 = (uint32_t)*(uint16_u *)v192 - 1;
            v194 = *(uint8_t *)(*(uint64_u *)(((char *)(v191)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v192 = v193;
            if (v194 != 0) {
                v195 = v193;
            } else {
                sub_1455db994();
                v195 = *(uint16_u *)v192;
            }
        } else {
            v196 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v197 = (uint32_t)*(uint16_u *)v196 - 1;
            *(uint16_u *)v196 = v197;
            v195 = v197;
        }
        if (v195 == 0) {
            v198 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v199 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v199->f0x1440_8 = 1;
                v200 = sub_1400063f0();
                v199->f0x1438_64 = v200;
            } else {
                v200 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v200 != v198) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if ((uint8_t)v26 != 0) {
        v201 = *(ptr_u *)&local_128[24];
        v202 = *(uint16_u *)v201;
        *(uint16_u *)v201 = v202 - 1;
        if (v202 == 1) {
            v203 = *(uint64_u *)(*(uint64_u *)&local_128[32] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v204 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v204->f0x1440_8 = 1;
                v205 = sub_1400063f0();
                v204->f0x1438_64 = v205;
            } else {
                v205 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v205 != v203) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_128[32])));
            }
        }
    }
    if (*(uint64_u *)local_128 != 0) {
        sub_14098cf70(local_128);
    }
    return;
}

uint64_t sub_140dba200(struct s_140dba200_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140dba200_33 *v1;
    struct s_14559e070_1 *v2, *v56;
    void *v3, *v8, *v16, *v57, *v58, *v85, *v88, *v89, *v91, *v93, *v94, *v115, *v175, *v188, *v193, *v196,
        *v203, *v204;
    uint128_t v4, v5, v6, v7, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v92, v95, v96, v97, v98, v102, v104, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v173, v174, v176, v180, v181, v182, v189, v191, v192, v194, v195, v197, v198, v199,
        v200, v205;
    uint64_t v9, v12, v59, v80, v81, v82, v83, v86, v87, v99, v101, v103, v107, v110, v113, v154, v179,
        v185, v186, v190, v201, v206;
    uint8_t v10, v11, v84, v100, v106, v109, v112, v177, v184;
    v256_t v17, v114, v172;
    uint32_t v79, v105, v108, v111;
    struct s_140dba200_37 *v90;
    struct s_140dba200_40 *v153;
    struct s_140dba200_41 *v178;
    bool v183;
    struct s_140dba200_42 *v187;
    struct s_140dba200_43 *v202;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint8_t local_168[48];
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140dba200_33 *)a5;
    sub_145336810(a1);
    v2 = (struct s_14559e070_1 *)a1->f0x10_64;
    *(ptr_u *)&local_168[32] = a2;
    *(uint128_t *)a2 = 0;
    if (a1->f0x218_8 == 0) {
        v3 = ((char *)((void *)v2)) + 48;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 224);
        v6 = *(uint128_t *)a3;
        v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v2)) + 208)));
        *(uint128_t *)local_168 = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4992;
        v10 = *(uint8_t *)v9;
        v11 = v10;
        if (v10 == 0) {
            v12 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v13 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v14 = 0;
                goto L_b27;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v14 = 0;
                goto L_b27;
            }
        }
        v12 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint8_t *)v9;
            v12 = __clobbered_r8;
        }
        if ((v11 & 1) == 0) {
            v12 = (v12 & 0xffffffffffffff00) | 1;
            v15 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v14 = 0;
                goto L_b27;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            v12 = (v12 & 0xffffffffffffff00) | 1;
            v14 = 0;
        } else {
            v16 = ((char *)((void *)v2)) + 32;
            v17 = *(v256_u *)v2;
            *(v256_u *)&local_138[32] = *(v256_u *)v16;
            v18 = v_fmul32x4(v5, v6);
            *(v256_u *)local_138 = v17;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            *(uint128_t *)&local_138[48] = v_fmuladd32x4(v6, v7, *(uint128_u *)&local_138[48]);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = rsqrtps(v21);
                v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                v24 = v_fmul32x4(v23, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v25 = rcpps(v23);
                v26 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v27 = v_ftosi_rtz32x4(v_fadd32x4(v24, v26));
                v28 = v_sitof32x4(v27);
                v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v18);
                v30 = (uint32_t)v29;
                *(uint128_t *)&local_168[16] = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                v31 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v34 = v27 & u128(0x100000001, 0x100000001);
                v35 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
                v36 = v_select32x4(v_eq32x4(v34, 0), v35, v33);
                v37 = v_select32x4(v_sub32x4(0, v34), v35, v33);
                v38 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                v39 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                v41 = v_fmul32x4(v39, v29);
                v42 = v_fmuladd32x4(v_fneg32x4(v29), v39, u128(0x8000000080000000, 0x8000000080000000));
                v43 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
                v44 = *(uint32_u *)&local_138[36];
                v45 = v_fmuladd32x4(v40, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v29), v_shuffle32x4(v_shuffle32x4(v42, v41, 2, 2, 4, 4), v38, 0, 5, 2, 3));
                v46 = *(uint32_u *)&local_138[8];
                v47 = *(uint32_u *)&local_138[40];
                v48 = v_fmuladd32x4(v40, v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v38, 4, 1, 2, 3));
                v49 = *(uint32_u *)&local_138[24];
                v50 = v_fmuladd32x4(v40, v_fmul32x4(v29, *(uint128_u *)&local_168[16]), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v41, 0, 0, 5, 4), v41, 2, 0, 6, 4), v38, 0, 1, 6, 3));
                v51 = *(uint32_u *)local_138;
                v52 = *(uint32_u *)&local_138[4];
                v53 = *(uint32_u *)&local_138[16];
                v54 = *(uint32_u *)&local_138[20];
                v55 = *(uint32_u *)&local_138[32];
                *(uint128_t *)local_138 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                *(uint128_t *)&local_138[16] = v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
                *(uint128_t *)&local_138[32] = v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            }
            if (v1 != NULL) {
                v56 = (struct s_14559e070_1 *)a1->f0x10_64;
                v57 = (void *)a6;
                v58 = ((char *)((void *)v56)) + 224;
                local_178 = *(uint128_t *)v58;
                v59 = v1->f0x8_64;
                local_1c8 = *(uint128_t *)v57;
                sub_142115a30(((struct s_140b27800_39 *)(local_138)), local_168, &local_178, 0, v59, ((uint64_t)(&local_1c8)));
                v60 = local_178;
                v61 = *(uint128_t *)local_168;
                a2 = *(ptr_u *)&local_168[32];
                *(uint128_t *)v58 = v60;
                v62 = *(uint128_t *)(a1->f0x10_64 + 48);
                *(uint128_t *)(((char *)((void *)v56)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v61));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v63 = 0x3f800000;
                v64 = 0x3f80000000000000;
                v65 = u128(0x3f800000, 0x0);
            } else {
                v66 = *(uint128_t *)&local_138[32];
                v67 = *(uint128_t *)&local_138[16];
                v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v66);
                v72 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v73 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v74 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v72, v_shuffle32x4(v67, v67, 1, 2, 4, 7)));
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rsqrtps(v77);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
                v64 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v73, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
            }
            v14 = *(uint128_t *)&local_138[48];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v14 = 0;
            }
            *(uint128_t *)v2 = v63;
            *(uint128_t *)(((char *)((void *)v2)) + 16) = v64;
            *(uint128_t *)v16 = v65;
            *(uint128_t *)a2 = v14;
            v12 = 0;
        }
    } else if (a4 == NULL) {
        v14 = 0;
        v12 = 0;
    } else {
        v14 = *(uint128_t *)(((char *)(a4)) + 48);
        *(uint128_t *)a2 = v14;
        *(uint128_t *)v2 = *(uint128_t *)a4;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)(((char *)(a4)) + 16);
        *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)(((char *)(a4)) + 32);
        v12 = 0;
    }
L_b27:
    v79 = a1->f0xc_32;
    *(uint32_u *)&local_138[76] = v12;
    v80 = (uint8_t)v79;
    if ((uint8_t)v79 == 0) {
        v81 = (uint64_t)&local_1c8;
        v82 = 0;
    } else {
        v83 = (uint16_t)(v79 << 8);
        __chkstk();
        v81 = (uint64_t)&local_1c8 - v83;
        v82 = v81;
    }
    sub_144fd8de0(((void *)(v82)), (uint8_t)v79);
    sub_14559e070(((void *)(v82)), v2);
    sub_14559e330(((void *)(v82)), v2);
    *(uint64_u *)&local_168[40] = v79;
    if ((uint8_t)v79 < 2) {
        v84 = 0;
    } else {
        v85 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_1b8[40] = a3;
        v86 = *(uint64_u *)v85;
        *(uint64_u *)&local_1b8[56] = v80;
        *(uint64_u *)&local_1b8[48] = v80 - 1;
        *(uint64_u *)&local_1b8[16] = 0x3f0000003f000000;
        *(uint64_u *)&local_1b8[24] = 0x3f0000003f000000;
        *(uint64_u *)&local_168[16] = v86 + 4992;
        v87 = 0;
        v84 = 0;
        do {
            v88 = ((char *)((void *)a1)) + (v87 << 3);
            v89 = ((char *)(v88)) + 24;
            v90 = ((struct s_140be6a90_32 *)(*(ptr_u *)v89));
            v91 = *(ptr_u *)&local_1b8[40];
            v92 = *(uint128_t *)a2;
            v93 = ((char *)((void *)v90)) + 224;
            local_178 = *(uint128_t *)v93;
            v94 = ((char *)((void *)v90)) + 48;
            v95 = *(uint128_t *)v94;
            v96 = *(uint128_t *)v93;
            v97 = *(uint128_t *)v91;
            v98 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v96, v96, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v96, v96, 1, 2, 4, 7), v_shuffle32x4(v95, v95, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v90)) + 208)));
            *(uint128_t *)local_168 = v98;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v99 = *(uint64_u *)&local_168[16];
            v100 = *(uint8_t *)v99;
            v101 = (v99 & 0xffffffffffffff00) | v100;
            if (v100 == 0) {
                v102 = v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v102, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    *(uint32_u *)&local_138[76] = (v101 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v102, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    *(uint32_u *)&local_138[76] = (v101 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v103 = *(uint64_u *)&local_168[16];
                v101 = (v103 & 0xffffffffffffff00) | *(uint8_t *)v103;
            }
            if (((uint8_t)v101 & 1) == 0) {
                v104 = v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v105 = movemask32x4(v_fcmp_olt32x4(v104, u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v106 = ~(uint8_t)v105;
                if ((v106 & 7) != 0) {
                    v107 = ((uint64_t)v105 & 0xffffffffffffff00) | v106;
                    *(uint32_u *)&local_138[76] = (v107 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
                v108 = movemask32x4(v_fcmp_olt32x4(v104, u128(0x47c3500047c35000, 0x47c3500047c35000)));
                v109 = ~(uint8_t)v108;
                if ((v109 & 7) != 0) {
                    v110 = ((uint64_t)v108 & 0xffffffffffffff00) | v109;
                    *(uint32_u *)&local_138[76] = (v110 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
            }
            v111 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v94 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000)));
            v112 = ~(uint8_t)v111;
            if ((v112 & 7) != 0) {
                v113 = ((uint64_t)v111 & 0xffffffffffffff00) | v112;
                *(uint32_u *)&local_138[76] = (v113 & 0xffffffffffffff00) | 1;
            } else {
                v114 = *(v256_u *)v90;
                v115 = ((char *)((void *)v90)) + 32;
                *(v256_u *)&local_138[32] = *(v256_u *)v115;
                *(v256_u *)local_138 = v114;
                *(uint128_t *)&local_138[48] = v_fadd32x4(v_fmuladd32x4(v97, v98, v_fneg32x4(v92)), *(uint128_u *)&local_138[48]);
                v116 = v_fmul32x4(v96, v97);
                v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v119) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v120 = rsqrtps(v119);
                    v121 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
                    v122 = rcpps(v121);
                    v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v116);
                    v124 = v_fmul32x4(v121, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v125 = v_ftosi_rtz32x4(v_fadd32x4(v124, (v124 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1b8[16]));
                    v126 = v_sitof32x4(v125);
                    v127 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v126, v_fmuladd32x4(v126, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v121));
                    v128 = v_fmul32x4(v127, v127);
                    v129 = v_fmuladd32x4(v_fmul32x4(v128, v127), v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v127);
                    v130 = v125 & u128(0x100000001, 0x100000001);
                    v131 = v_fmuladd32x4(v128, v_fmuladd32x4(v128, v_fmuladd32x4(v128, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v132 = v_select32x4(v_eq32x4(v130, 0), v129, v131);
                    v133 = v_select32x4(v_sub32x4(0, v130), v129, v131);
                    v134 = v_select32x4(v_eq32x4(v125 & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v135 = v_select32x4(v_eq32x4(v_sub32x4(v125, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v136 = v_fmul32x4(v134, v123);
                    v137 = v_fmuladd32x4(v_fneg32x4(v123), v134, u128(0x8000000080000000, 0x8000000080000000));
                    v138 = v_shuffle32x4(v136, v137, 0, 5, 2, 3);
                    v139 = (uint32_t)v123;
                    v140 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v135);
                    v141 = *(uint32_u *)&local_138[24];
                    v142 = v_fmuladd32x4(v140, v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v123), v_shuffle32x4(v_shuffle32x4(v138, v138, 0, 2, 5, 4), v135, 4, 1, 2, 3));
                    v143 = v_fmuladd32x4(v140, v_fmul32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), v123), v_shuffle32x4(v_shuffle32x4(v137, v136, 2, 2, 4, 4), v135, 0, 5, 2, 3));
                    v144 = *(uint32_u *)&local_138[20];
                    v145 = v_fmuladd32x4(v140, v_fmul32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), v123), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v137, v136, 0, 0, 5, 4), v136, 2, 0, 6, 4), v135, 0, 1, 6, 3));
                    v146 = *(uint32_u *)local_138;
                    v147 = *(uint32_u *)&local_138[4];
                    v148 = *(uint32_u *)&local_138[16];
                    v149 = *(uint32_u *)&local_138[32];
                    v150 = *(uint32_u *)&local_138[36];
                    v151 = *(uint32_u *)&local_138[8];
                    v152 = *(uint32_u *)&local_138[40];
                    *(uint128_t *)local_138 = v_fmuladd32x4(v145, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v143, v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
                    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v145, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmuladd32x4(v143, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
                    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v145, v_shuffle32x4(v152, v152, 0, 0, 0, 0), v_fmuladd32x4(v143, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmul32x4(v142, v_shuffle32x4(v149, v149, 0, 0, 0, 0))));
                }
                v153 = (struct s_140dba200_40 *)a5;
                if (v153 != NULL) {
                    v154 = v153->f0x8_64;
                    *(uint128_t *)local_1b8 = *(uint128_t *)a6;
                    *(uint64_u *)(v81 - 16) = v154;
                    *(ptr_u *)(v81 - 8) = local_1b8;
                    sub_142115a30(((struct s_140b27800_39 *)(local_138)), local_168, &local_178, (uint8_t)(v87 + 1), __unset(stack_28), __unset(stack_30));
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v155 = u128(0x3f800000, 0x0);
                    v156 = 0x3f800000;
                    v157 = 0x3f80000000000000;
                } else {
                    v158 = *(uint128_t *)&local_138[32];
                    v159 = *(uint128_t *)&local_138[16];
                    v160 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                    v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                    v163 = rsqrtps(v162);
                    v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v163, v163), v162), u128(0x3f0000003f000000, 0x3f0000003f000000)), v163, v163), v158);
                    v164 = v_shuffle32x4(v155, v155, 2, 0, 5, 7);
                    v165 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
                    v166 = v_fmuladd32x4(v_fneg32x4(v165), v_shuffle32x4(v159, v159, 2, 0, 5, 7), v_fmul32x4(v164, v_shuffle32x4(v159, v159, 1, 2, 4, 7)));
                    v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                    v170 = rsqrtps(v169);
                    v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v166);
                    v157 = v_fmuladd32x4(v_fneg32x4(v164), v_shuffle32x4(v156, v156, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7), v165));
                }
                *(uint128_t *)&local_138[32] = v155;
                *(uint128_t *)local_138 = v156;
                *(uint128_t *)&local_138[16] = v157;
                v171 = *(uint128_t *)&local_138[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v171 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v171, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                    *(uint128_t *)&local_138[48] = 0;
                }
                v172 = *(v256_u *)local_138;
                *(uint128_u *)v115 = *(uint128_u *)&local_138[32];
                v173 = *(uint128_u *)&local_138[48];
                *(v256_u *)v90 = v172;
                *(uint128_u *)v94 = v173;
                v98 = *(uint128_t *)local_168;
            }
        continue_b54:
            v174 = local_178;
            v175 = *(ptr_u *)v89;
            *(uint128_t *)(((char *)(v175)) + 224) = v174;
            v176 = *(uint128_t *)(*(uint64_u *)v89 + 48);
            *(uint128_t *)(((char *)(v175)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v176, v176, 2, 0, 5, 7)), v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v176, v176, 1, 2, 4, 7), v_shuffle32x4(v174, v174, 2, 0, 5, 7), v98));
            v177 = v90->f0x1d8_8;
            v178 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)(v88)) + 280)));
            v179 = ((uint32_t)v177 << 8) + v82;
            v84 = v84 | (v177 != 0);
            sub_14559e070(((void *)(v179)), ((struct s_1448a2620_33 *)(v90)));
            sub_145322890(v178, a1);
            VCALL(v178, 4)(v178, a1);
            sub_14559e330(((void *)(v179)), ((struct s_1448a2620_33 *)(v90)));
            a2 = *(ptr_u *)&local_168[32];
            v87 = v87 + 1;
        } while (*(uint64_u *)&local_1b8[48] != v87);
        v14 = *(uint128_t *)a2;
        v80 = *(uint64_u *)&local_1b8[56];
    }
    v180 = *(uint128_t *)v82;
    v181 = rcpps(v180);
    v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v181, v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), v181, v_fneg32x4(v181)), v_fsub32x4(*(uint128_t *)(v82 + 240), *(uint128_u *)(v82 + 224)));
    *(uint128_t *)a2 = v_fadd32x4(v182, v14);
    v183 = (v84 & 1) == 0;
    if (!v183) {
        sub_140334fa0(a1, __noarg, __noarg, __noarg);
        v184 = a1->f0x218_8;
        if (v184 < *(uint8_t *)&local_168[40]) {
            v185 = (uint64_t)v184 + 255;
            for (;;) {
                v186 = (uint64_t)a1 + (v185 << 3) - 2024;
                v187 = ((struct s_140be6a90_32 *)(*(ptr_u *)v186));
                v188 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v185 << 3) + 280);
                v189 = *(uint128_t *)(((char *)((void *)v187)) + 224);
                v190 = v82 + ((uint32_t)v187->f0x1d8_8 << 8);
                v191 = *(uint128_t *)v190;
                v192 = rcpps(v191);
                v193 = ((char *)((void *)v187)) + 48;
                v194 = *(uint128_t *)v193;
                v195 = v_fmuladd32x4(v_shuffle32x4(v189, v189, 1, 2, 4, 7), v_shuffle32x4(v194, v194, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v187)) + 208));
                *(uint128_t *)v193 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v190 + 224), *(uint128_u *)(v190 + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v192, v191, u128(0xbf800000bf800000, 0xbf800000bf800000))), v192, v192), v_fsub32x4(v194, v182));
                v196 = *(ptr_u *)v186;
                v197 = *(uint128_t *)(((char *)(v196)) + 48);
                v198 = *(uint128_t *)(((char *)(v196)) + 224);
                v199 = v_shuffle32x4(v197, v197, 1, 2, 4, 7);
                v200 = v_fmuladd32x4(v_fneg32x4(v199), v_shuffle32x4(v198, v198, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v189, v189, 2, 0, 5, 7), v_shuffle32x4(v194, v194, 1, 2, 4, 7), v_fneg32x4(v195)));
                *(uint128_t *)(((char *)(v196)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v197, v197, 2, 0, 5, 7)), v_shuffle32x4(v198, v198, 1, 2, 4, 7), v_fneg32x4(v200));
                VCALL(v188, 4)(v188, a1, v199, v200);
                if (v185 - (uint32_t)v80 != 254) {
                    v185 = v185 + 1;
                } else {
                    break;
                }
            }
        }
        sub_1451eedb0(a1);
        sub_145456270(a1);
    }
    sub_140334fa0(a1, __noarg, __noarg, __noarg);
    if (a1->f0x218_8 == 0) {
        if (*(uint8_t *)&local_168[40] != 0) {
            v201 = 0;
            do {
                v202 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v201 << 3) + 16)));
                sub_14559e550(((void *)(((uint32_t)v202->f0x1d8_8 << 8) + v82)), local_138);
                v203 = ((char *)((void *)v202)) + 224;
                v204 = ((char *)((void *)v202)) + 208;
                v205 = *(uint128_t *)v204;
                v201 = v201 + 1;
                *(uint128_t *)v203 = v_fadd32x4(*(uint128_t *)v203, *(uint128_u *)&local_138[16]);
                *(uint128_t *)v204 = v_fadd32x4(v205, *(uint128_u *)local_138);
            } while ((uint32_t)v80 != v201);
        }
        if (!v183) {
            sub_1451eedb0(a1);
            sub_1447b7300(a1);
        }
    }
    v206 = ((uint64_t)(sub_1451eedb0(a1)));
    if ((*(uint8_t *)&local_138[76] & 1) != 0) {
        v206 = sub_1447b6ac0(a1);
    }
    return v206;
}
