#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141336f70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9820.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdfdd0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8fc80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fd10.h"
#include "americas/src/sub_story/game/renderer/renderer_142493170.h"
#include "americas/src/sub_story/game/renderer/renderer_1424931b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"
#include "americas/src/sub_story/game/peds/peds_14540f340.h"
#include "americas/src/sub_story/game/system/system_1454e48f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"

int32_t class_1463ddfb0::vf11()
{
    struct class_1463ddfb0 *self = this;
    uint64_t v1, v2, v6, v15, v16, v17;
    uint32_t v3, v66, v71, v104, v105, v137;
    void *v4;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v67, v68, v69, v72, v73,
        v80, v81, v83, v84, v85, v87, v88, v93, v94, v96, v97, v99, v101, v103, v106, v107, v108, v113,
        v115, v116, v117, v118, v119, v123, v124, v125, v128, v129, v130, v132, v133, v134, v135, v136;
    int32_t v8;
    float v47, v74, v75, v89, v90, v91, v92, v95, v98, v100, v102, v120, v121, v122, v126, v127, v131;
    v256_t v56, v86, v114;
    struct s_141336f70_32 *v64;
    uint16_t v65, v78, v111;
    struct s_141336f70_34 *v70;
    struct s_141336f70_36 *v76;
    uint8_t v77, v110;
    struct s_141336f70_38 *v79;
    struct s_141336f70_39 *v82;
    struct s_141336f70_40 *v109;
    struct s_141336f70_42 *v112;
    uint8_t local_3f8[224];
    uint8_t local_318[64];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[64];
    uint8_t local_118[64];

    *(uint64_u *)&g_148527e40 = 0;
    sub_141337b70();
    v1 = sub_1401acb10();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    self->f0x752_8 = 1;
    v2 = sub_140cdff20();
    sub_144da3570(((struct class_14670d520 *)(local_1b8)));
    v3 = (uint8_t)sub_144da3550(*(uint64_u *)&local_1b8[8]) != 0 ? (uint32_t)0x43ff : 0x41d6;
    self->f0x10_16 = (uint8_t)v2 != 0 ? 0x43ff : v3;
    ((struct class_1463dd810 *)((struct class_1463dd810 *)self))->vf11();
    v4 = ((char *)((void *)self)) + 32;
    sub_144fa0510(((struct s_140031a00_35 *)(v4)), 0.0, 0.0);
    v5 = *(uint128_t *)(((char *)((void *)self)) + 272);
    v6 = ((uint64_t)(sub_141f8fc80()));
    v7 = v_fsub32x4(*(uint128_t *)v6, v5);
    *(uint128_t *)local_118 = v7;
    *(uint128_t *)&local_118[16] = v_fsub32x4(*(uint128_t *)(v6 + 16), v5);
    *(uint128_t *)&local_118[32] = v_fsub32x4(*(uint128_t *)(v6 + 32), v5);
    *(uint128_t *)&local_118[48] = v_fsub32x4(*(uint128_t *)(v6 + 48), v5);
    sub_1454e48f0(((struct s_140031a00_35 *)(v4)), local_318);
    v8 = (uint32_t)sub_1403c9820(local_1a8, local_118, local_318);
    if (v8 < 3) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = *(uint128_t *)local_318;
        v12 = *(uint128_t *)&local_318[16];
        v13 = *(uint128_t *)&local_318[32];
        v14 = *(uint128_t *)&local_318[48];
        v15 = (uint64_t)(uint32_t)v8 << 4;
        v16 = 0;
        v9 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v10 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v17 = (uint64_t)local_3f8 + v16;
            v18 = *(uint32_u *)(v17 + 596);
            v19 = *(uint32_u *)(v17 + 592);
            v20 = *(uint32_u *)(v17 + 600);
            v16 = v16 + 16;
            v21 = v_fmuladd32x4(v13, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v14)));
            v22 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
            v23 = rcpps(v22);
            v24 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v21);
            v9 = v_fmin_x86_32x4(v24, v9);
            v10 = v_fmax_x86_32x4(v24, v10);
        } while (v15 != v16);
    }
    v25 = v_fmax_x86_32x4(v_fadd32x4(v9, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)), v10);
    v26 = v_fmin_x86_32x4(v_fadd32x4(v25, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v9);
    sub_141f8fca0(local_1c8);
    sub_141f8fcc0(local_1a8);
    v27 = *(uint128_t *)&local_1a8[32];
    v28 = *(uint128_t *)(((char *)((void *)self)) + 832);
    v29 = *(uint128_t *)(((char *)((void *)self)) + 816);
    v30 = *(uint128_t *)(((char *)((void *)self)) + 800);
    v31 = *(uint128_t *)(((char *)((void *)self)) + 848);
    v32 = v_shuffle32x4(v_fmul32x4(v7, v27), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_shuffle32x4(v_fmul32x4(v31, v27), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fmul32x4(v_shuffle32x4(v27, v35 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7), u128(0xc0000000c0000000, 0xc0000000c0000000));
    v38 = v_shuffle32x4(v_fmul32x4(v28, v27), 0, 0, 1, 2, 7);
    v39 = v_fneg32x4(v37);
    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v29, v27), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v30, v27), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    *(uint128_t *)&local_1a8[16] = v_fmuladd32x4(v37, v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), v29);
    *(uint128_t *)&local_1a8[32] = v_fmuladd32x4(v37, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v28);
    sub_144f2b0e0(&local_1d8);
    v45 = v_fadd32x4(v_fmuladd32x4(v39, v_fsub32x4(v35, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), v31), local_1d8);
    *(uint128_t *)&local_1a8[48] = v45;
    *(uint128_t *)local_1a8 = v_fmuladd32x4(v39, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v_fneg32x4(v30));
    sub_144f2b0e0(&local_1f8);
    local_1e8 = v_fsub32x4(v45, local_1f8);
    sub_1425e7410(&local_1e8);
    sub_1425e7500(local_1a8);
    v46 = *(uint128_t *)local_1c8;
    v47 = *(float_u *)&local_1c8[12];
    v48 = *(uint128_t *)sub_141f8fc80();
    sub_144f2b0e0(&local_208);
    v49 = v_fsub32x4(v48, local_208);
    v50 = v_shuffle32x4(v_fmul32x4(v48, v46), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    local_218 = v_shuffle32x4(v46, v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e76c0(&local_218);
    v52 = v_shuffle32x4(v_fmul32x4(v49, v46), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    local_228 = v_shuffle32x4(v46, v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e76f0(&local_228);
    *(uint64_u *)&local_3f8[208] = 0x8000000080000000;
    *(uint64_u *)&local_3f8[216] = 0x8000000080000000;
    v54 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v48, v45), v46), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    local_238 = v_shuffle32x4(v46, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    sub_1425e7720(&local_238);
    sub_1424931b0(((struct s_140031a00_35 *)(v4)), ((struct s_1401ec2b0_35 *)(local_1a8)), ((struct s_1401ec2b0_35 *)(*(uint8_t *)&g_148527e49 == 0 ? (uint64_t)local_1a8 : (uint64_t)&g_146ade750)));
    v56 = *(v256_u *)local_1a8;
    *(v256_u *)&g_146ade770 = *(v256_u *)&local_1a8[32];
    *(v256_u *)&g_146ade750 = v56;
    sub_1425e7540(((char *)((void *)self)) + 96);
    sub_14097fb70(((struct s_140031a00_35 *)(v4)), 0.1f);
    v57 = v_fadd32x4(v26, v25);
    v58 = v_fmul32x4(v57, u128(0x3f0000003f000000, 0x3f0000003f000000));
    v59 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v25, v26));
    *(uint128_t *)&local_3f8[192] = v58;
    v60 = v_shuffle32x4(v59, v59, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[96] = v_shuffle32x4(v58, v58, 1, 1, 3, 3);
    ((void (*)(FD_ANYARGS))sub_1425e6ac0)(  &v61);
    v62 = insert128((uint128_t)*(uint32_u *)&g_1499fecf8, *(uint32_u *)&g_1499fecfc, 32, 32);
    ((void (*)(FD_ANYARGS))sub_1425e69c0)(  &v63);
    v64 = (struct s_141336f70_32 *)sub_145b68e80();
    v65 = *(uint16_u *)(v64->f0x8_64 + 56);
    v66 = (uint32_t)v65 >> ((v64->f0x12_8 >> 1) & 0xf);
    ((void (*)(FD_ANYARGS))sub_1425e69c0)((uint8_t)v65,   &v67);
    v68 = v_sitof32x4(v62);
    v69 = (uint32_t)v61;
    v70 = (struct s_141336f70_34 *)sub_145b68e80();
    v71 = (uint32_t)*(uint16_u *)(v70->f0x8_64 + 58) >> ((v70->f0x12_8 >> 1) & 0xf);
    sub_144f2b0e0(&local_248);
    v72 = v_shuffle32x4(v_fmul32x4(v46, local_248), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v74 = f32_round_ceil(128.0f / (as_f32((uint32_t)as_u128(expf((v47 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)))) * -0.125f))) + 1.0f) + -64.0f);
    v75 = f32_max_x86(8.0f, v74 + v74);
    v76 = (struct s_141336f70_36 *)sub_145b68e80();
    v77 = v76->f0x12_8;
    v78 = *(uint16_u *)(v76->f0x8_64 + 56);
    v79 = (struct s_141336f70_38 *)sub_145b68e80();
    v80 = v_fround_rup32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmax_x86_32x4(u128(0x4080000040800000, 0x4080000040800000), v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v63, v67, 0, 4, 2, 3), v68), v_fmul32x4(v59, v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68))))));
    v81 = insert128((uint128_t)v77, v79->f0x12_8, 8, 8);
    v82 = (struct s_141336f70_39 *)v79->f0x8_64;
    *(uint128_t *)&local_3f8[160] = v60;
    *(uint128_t *)&local_3f8[176] = v59;
    v83 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fdiv32x4(v_fadd32x4(v80, v80), v_sitof32x4(v_umax32x4(insert128((uint128_t)v66, v71, 32, 32), u128(0x100000001, 0x100000001)))));
    v84 = v_shuffle32x4(v83, v83, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[128] = v84;
    *(float_u *)&local_3f8[72] = f32_fma(as_f32((uint32_t)v83), -0.5f, 0.5f);
    v85 = insert128((uint128_t)v78, v82->f0x3a_16, 16, 16);
    *(float_u *)&local_3f8[76] = f32_fma(as_f32((uint32_t)v84), -0.5f, 0.5f);
    v86 = v_lshrv32x8(v_zext16to32x8(v85), v_zext8to32x8((uint64_t)v_lshr16x8(v81, 1) & 0xf0f));
    *(uint64_u *)&local_3f8[80] = 0x1000100010001;
    *(uint64_u *)&local_3f8[88] = 0x1000100010001;
    v87 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_fdiv32x4(v_shuffle32x4((uint128_t)as_u32(v75), (uint128_t)as_u32(v75), 0, 0, 0, 0), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(((uint128_t)v_truncsatsu32to16x4(extract128_256(v86, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v86)), u128(0x1000100010001, 0x1000100010001))))), v83));
    v88 = v_shuffle32x4(v87, v87, 1, 1, 3, 3);
    *(uint128_t *)&local_3f8[144] = v88;
    *(uint128_t *)&local_3f8[112] = v_fmuladd32x4(v_fneg32x4(v87), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v89 = as_f32((uint32_t)v87) * as_f32((uint32_t)v59) / as_f32((uint32_t)v83);
    v90 = as_f32((uint32_t)v60) * as_f32((uint32_t)v88) / as_f32((uint32_t)v84);
    v91 = v89 * self->f0x710_f32;
    v92 = v90 * self->f0x714_f32;
    v93 = atanf(v92);
    v94 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v57, u128(0x8000000080000000, 0x8000000080000000));
    v95 = as_f32((uint32_t)v93) * 114.59155f;
    v96 = insert128(v93, as_u32(v95), 0, 32);
    v97 = *(uint128_t *)&local_3f8[96];
    v98 = v91 / v92;
    v99 = insert128(v87, as_u32(v98), 0, 32);
    v100 = as_f32((uint32_t)v94) / v89;
    v101 = insert128(v94, as_u32(v100), 0, 32);
    v102 = as_f32((uint32_t)v97) / v90;
    v103 = insert128(v97, as_u32(v102), 0, 32);
    v104 = self->f0x6f0_32;
    v105 = self->f0x6f4_32;
    if (*(uint8_t *)&g_148527e49 != 1) {
        sub_1451d15d0(((struct s_140031a00_35 *)(v4)), v95, v98, v104, v105, 0);
        sub_14540f340(((struct s_140031a00_35 *)(v4)), v101, v103);
    } else {
        sub_140875af0(((struct s_140031a00_35 *)(v4)), v95, v98, v104, v105, *(uint32_u *)&g_148527e58, *(uint32_u *)&g_148527e54, *(uint32_u *)&g_148527e50, *(uint32_u *)&g_148527e4c);
        sub_142493170(((struct s_140031a00_35 *)(v4)), v100, v102, *(uint32_u *)&g_148527e60, *(uint32_u *)&g_148527e5c);
    }
    *(float_u *)&g_148527e60 = v100;
    *(float_u *)&g_148527e5c = v102;
    *(uint32_u *)&g_148527e4c = v105;
    v106 = *(uint128_t *)&local_3f8[192];
    v107 = *(uint128_t *)&local_3f8[160];
    v108 = *(uint128_t *)&local_3f8[176];
    *(float_u *)&g_148527e58 = v95;
    *(float_u *)&g_148527e54 = v98;
    *(uint32_u *)&g_148527e50 = v104;
    sub_1425e7430(v106, v97, v108, v107);
    v109 = (struct s_141336f70_40 *)sub_145b68e80();
    v110 = v109->f0x12_8;
    v111 = *(uint16_u *)(v109->f0x8_64 + 56);
    v112 = (struct s_141336f70_42 *)sub_145b68e80();
    v113 = *(uint128_t *)&local_3f8[112];
    v114 = v_lshrv32x8(v_zext16to32x8(insert128((uint128_t)v111, *(uint16_u *)(v112->f0x8_64 + 58), 16, 16)), v_zext8to32x8((uint64_t)v_lshr16x8(insert128((uint128_t)v110, v112->f0x12_8, 8, 8), 1) & 0xf0f));
    v115 = v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(((uint128_t)v_truncsatsu32to16x4(extract128_256(v114, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v114)), *(uint128_u *)&local_3f8[80])));
    v116 = v_fmul32x4(v113, v115);
    v117 = v_fmul32x4(v87, v115);
    *(uint128_u *)local_318 = insert128(v116, (uint64_t)v117, 64, 64);
    *(uint64_u *)&local_318[16] = 0x3f80000000000000;
    sub_1451d1b40(((struct s_140031a00_35 *)(v4)), ((struct s_140001830_35 *)(local_318)));
    sub_1425e75e0(v116, v_shuffle32x4(v116, v116, 1, 1, 3, 3), v117, v_shuffle32x4(v117, v117, 1, 1, 3, 3));
    v118 = v83 ^ *(uint128_u *)&local_3f8[208];
    v119 = *(uint128_t *)&local_3f8[128];
    v120 = 1.0f / as_f32((uint32_t)v108);
    v121 = as_f32((uint32_t)v119) / as_f32((uint32_t)v107);
    sub_1425e7460(insert128(v118, as_u32(as_f32((uint32_t)v118) * v120), 0, 32), insert128(v119, as_u32(v121), 0, 32), insert128(v83, as_u32(f32_fma(v120, as_f32((uint32_t)v83) * f32_fma(0.5f, as_f32((uint32_t)v106) + as_f32((uint32_t)v108), 0.5f), *(float_u *)&local_3f8[72])), 0, 32), insert128(v107, as_u32(f32_fma(v121, f32_fma(0.5f, as_f32((uint32_t)v107) + as_f32((uint32_t)v97), -0.5f), *(float_u *)&local_3f8[76])), 0, 32));
    v122 = self->f0x714_f32;
    v123 = *(uint128_t *)&local_3f8[144];
    v124 = v_shuffle32x4(v113, v113, 1, 1, 3, 3);
    sub_1425e74d0(insert128(v87, as_u32(as_f32((uint32_t)v87) / (self->f0x710_f32 * -2.0f)), 0, 32), insert128(v123, as_u32(as_f32((uint32_t)v123) / (v122 + v122)), 0, 32), f32_fma(-0.5f, f32_fma(as_f32((uint32_t)v87), self->f0x728_f32 + self->f0x718_f32, -as_f32((uint32_t)v87)), as_f32((uint32_t)v113)), insert128(v124, as_u32(f32_fma(0.5f, f32_fma(as_f32((uint32_t)v123), self->f0x72c_f32 + self->f0x71c_f32, as_f32((uint32_t)v123)), as_f32((uint32_t)v124))), 0, 32));
    v125 = *(uint128_t *)&local_1a8[48];
    *(uint8_t *)&g_148527e49 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v125, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v125, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0;
    sub_1408759b0(local_318);
    sub_144fa0510(((struct s_140031a00_35 *)(v4)), insert128(0x3f800000, as_u32(1.0f - *(float_u *)local_318), 0, 32), *(uint32_u *)&local_318[4]);
    v126 = self->f0x6f0_f32;
    v127 = self->f0x6f4_f32;
    if (self->f0x734_8 != 1) {
        v128 = *(uint128_t *)(((char *)((void *)self)) + 1392);
        v129 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v128, v128, 1, 2, 6, 7), v_shuffle32x4(v128, v128, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)as_u32(v126), 0, 1, 4, 3), (uint128_t)as_u32(v127 - v126), 0, 1, 2, 4);
        v130 = self->f0x718_64;
    } else {
        v131 = v127 / (v127 - v126);
        v132 = self->f0x718_64;
        v129 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&self->f0x710_32, (uint128_t)as_u32(v131 * as_f32(as_u32(v126) ^ 0x80000000)), 0, 1, 4, 3), (uint128_t)as_u32(v131) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 4);
        v130 = v_shuffle64x2(v132, v132, 0, 0);
    }
    v133 = self->f0x728_64;
    local_258 = v129;
    v134 = insert128(v_fadd32x4(v133, v130), (uint64_t)v129, 64, 64);
    sub_1425e7580(&local_258);
    local_268 = v134;
    sub_1425e75b0(&local_268);
    local_278 = v134;
    sub_14329d0a0(((struct s_14329d0a0_0 *)(((char *)((void *)self)) + 224)), ((struct s_140007b80_0 *)(&local_278)), &local_2a8, &local_298, ((uint64_t)(&local_288)));
    v135 = local_2a8;
    v136 = local_288;
    local_2c8 = local_298;
    local_2b8 = v135;
    local_2d8 = v136;
    sub_1425e7490(&local_2b8, &local_2c8, &local_2d8);
    *(ptr_u *)&g_148527e40 = v4;
    v137 = (*(uint32_u *)&g_1475311d0 >> 4) & 1;
    self->f0x9950_32 = v137;
    self->f0x9954_32 = v137;
    return (uint64_t)v137;
}

void sub_141337b70(void)
{
    sub_141f8fd10();
    sub_140e43a60();
    sub_1425eeee0(); return;
}
