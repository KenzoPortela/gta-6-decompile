#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244ae40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140ca3b80.h"
#include "americas/src/sub_story/game/system/system_140f2a1a0.h"
#include "americas/src/sub_story/game/script/script_140fdbd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134940.h"
#include "americas/src/sub_story/game/renderer/renderer_14124f450.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_141923900.h"
#include "americas/src/sub_story/game/peds/peds_141923920.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_141f73130.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144551180.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/scene/scene_1454275b0.h"
#include "americas/src/sub_story/game/scene/scene_1454279f0.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14544bea0.h"

void sub_14244ae40(void *a1, struct s_14244ae40_1 *a2, struct s_14244ae40_2 *a3, struct s_14544bea0_1 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    uint64_t v1, v5, v7, v8, v10, v13, v16, v71, v80, v82, v86, v87, v88, v92, v113, v117, v143;
    uint32_t v2, v11, v38, v39, v40, v42, v75, v81, v83, v84, v96, v98, v100, v105, v106, v108, v109,
        v112, v115, v124;
    int32_t v3, v4, v73;
    struct s_1454275b0_0 *v6;
    struct s_1454275b0_0 *v9;
    uint8_t v12, v89, v93, v119, v121;
    v256_t v14, v15, v20, v21, v22, v23, v25, v28, v29, v30, v32, v35;
    uint128_t v17, v18, v19, v24, v26, v27, v31, v33, v34, v36, v37, v43, v48, v49, v52, v53, v61, v65,
        v66, v67, v76, v77, v79, v90, v94, v97, v99, v101, v116, v118, v120, v122, v125, v127, v128, v132,
        v135, v136, v137, v138, v139, v140, v141, v142;
    struct s_141923920_2 *v41, *v47;
    struct s_14244ae40_32 *v44;
    void *v45, *v59, *v63, *v70, *v134;
    struct s_14244ae40_33 *v46;
    struct s_14244ae40_34 *v50;
    struct s_145123880_0 *v51;
    float v54, v55, v56, v68, v69, v123, v126, v129, v130, v131;
    bool v57, v91, v104, v107;
    struct s_144e40a00_0 *v58;
    struct s_14244ae40_35 *v60;
    struct s_14244ae40_36 *v62;
    struct s_144e40a00_0 *v64;
    struct s_14244ae40_37 *v72;
    int64_t v74;
    struct s_14244ae40_38 *v78;
    struct s_14244ae40_40 *v85;
    struct s_1454279f0_0 *v95;
    struct s_14244ae40_41 *v102;
    struct s_141923920_0 *v103;
    struct s_14244ae40_42 *v110, *v111, *v114;
    struct s_14244ae40_43 *v133;
    uint8_t local_5b3;
    uint8_t local_5b2;
    uint8_t local_5b1;
    uint64_t local_5b0;
    uint8_t local_5a8[24];
    uint8_t local_58c[13];
    uint8_t local_57c[68];
    uint128_t local_538;
    uint8_t local_528[32];
    uint8_t local_508[32];
    uint8_t local_4e8[8];
    uint8_t local_4e0[8];
    uint8_t local_4d8[80];
    uint8_t local_488[48];
    uint8_t local_458[736];
    uint8_t local_10e[31];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    a2->f0x0_32 = 0;
    a2->f0x4_16 = a2->f0x4_16 | 0x7ff;
    v1 = *(uint32_u *)&g_14ab4344c;
    a2->f0x6_8 = (a2->f0x6_8 & 0xe0) | 0xf;
    sub_145213ee0((void *)a3 + 16, local_488);
    if (*(uint32_u *)local_488 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_488 = v1 | 0xffffffff00000000;
    sub_145213ee0(local_488, local_4e8);
    v2 = *(uint32_u *)local_4e8;
    sub_145213ee0((void *)a3 + 16, local_5a8);
    if (v2 == *(uint32_u *)local_5a8) {
        return;
    }
    v3 = a7;
    *(ptr_u *)&local_5a8[16] = a3;
    sub_14544bea0(local_488, a4);
    *(uint8_t *)&local_10e[30] = *(uint8_t *)&local_10e[30] | 2;
    *(ptr_u *)local_4e8 = (void *)&g_1465ab550;
    *(uint64_u *)local_4e0 = 20;
    *(uint32_u *)local_57c = 0;
    v4 = 1 - v3;
    sub_14068c2c0(a3->f0x10_64, local_4e8, local_57c);
    v5 = (int64_t)v3 << 8;
    v6 = *(ptr_u *)(a1 + v5 + 64);
    v7 = sub_1454275b0(v6);
    local_5b0 = (uint64_t)a1;
    local_5b1 = v7;
    v8 = (int64_t)v4 << 8;
    v9 = *(ptr_u *)(a1 + v8 + 64);
    v10 = sub_1454275b0(v9);
    v11 = *(uint32_u *)&local_4e0[4];
    local_5b3 = v10;
    if (v11 == 0) {
        *(uint32_u *)&local_57c[36] = 0;
        *(uint32_u *)&local_57c[4] = 0;
        v12 = 0;
    } else {
        v13 = ((uint64_t)v11 + 7) & 0xfffffffffffffff8;
        v14 = zext256_64((uint64_t)v11 - 1);
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        *(v256_u *)&local_57c[4] = v256(0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb, 0x4bc594cb4bc594cb);
        *(v256_u *)&local_57c[36] = v256(0xc3628da0c3628da0, 0xc3628da0c3628da0, 0xc3628da0c3628da0, 0xc3628da0c3628da0);
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        for (;;) {
            v20 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
            v22 = v_shuffle64x4(v21, v21, 0, 2, 1, 3);
            v23 = xor256(v22, *(v256_u *)&g_145fc7000);
            v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   local_4d8,   v16,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
            v16 = v16 + 8;
            v28 = concat256_128(v26, v27);
            v29 = or256(v_eq32x8(v28, *(v256_u *)&local_57c[4]), v_eq32x8(v28, *(v256_u *)&local_57c[36]));
            v30 = or256(v_eq32x8(v28, v256(0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e, 0x80f3c3e080f3c3e)), v_eq32x8(v28, v256(0xdc68b735dc68b735, 0xdc68b735dc68b735, 0xdc68b735dc68b735, 0xdc68b735dc68b735)));
            v31 = v17 | (((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29)));
            v32 = or256(v_eq32x8(v28, v256(0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c, 0x8e1d1a8c8e1d1a8c)), v_eq32x8(v28, v256(0x76f9894176f98941, 0x76f9894176f98941, 0x76f9894176f98941, 0x76f9894176f98941)));
            v33 = v19 | (((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30)));
            v34 = v18 | (((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32)));
            if (v13 != v16) {
                v17 = v31;
                v18 = v34;
                v19 = v33;
            } else {
                break;
            }
        }
        v35 = not256(v22);
        v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
        v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
        v38 = movemask8x16(v_shl16x8(v_select8x16(v37, v31, v17), 15));
        *(uint32_u *)&local_57c[4] = ((uint64_t)v38 & 0xffffffffffffff00) | (uint8_t)((v38 & 0xaaaa) != 0);
        v39 = movemask8x16(v_shl16x8(v_select8x16(v37, v33, v19), 15));
        *(uint32_u *)&local_57c[36] = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)((v39 & 0xaaaa) != 0);
        v12 = (movemask8x16(v_shl16x8(v_select8x16(v37, v34, v18), 15)) & 0xaaaa) != 0;
    }
    v40 = a5;
    v41 = (struct s_141923920_2 *)(v5 + local_5b0);
    if ((uint8_t)sub_1454279f0(v6) != 0) {
        if ((uint8_t)sub_1454279f0(v9) != 0) {
            v42 = (sub_141134940((void *)v41 + 220, local_488, local_4e0) & 0xffffffffffffff00) | 1;
            *(uint32_u *)&local_57c[4] = v42;
            *(uint32_u *)&local_57c[36] = v42;
            v43 = 0x3f800000;
            goto L_b13;
        }
    }
    sub_141134940((void *)v41 + 220, local_488, local_4e0);
    if (v12 == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_141f73130)(v40, local_5b3,   &v43);
    } else {
        v43 = 0x3f800000;
    }
L_b13:
    v44 = (struct s_14244ae40_32 *)local_5b0;
    if (!(as_f32((uint32_t)v43) > *(float_u *)&g_149ab3cc0)) {
        sub_144de1380(local_10e);
        return;
    }
    v45 = (void *)v41 + 64;
    v46 = *(ptr_u *)v45;
    v47 = (void *)v44 + v8;
    if (v46 == NULL) {
        v48 = 0;
        v49 = 0;
    } else {
        v50 = (struct s_14244ae40_34 *)sub_14093fc90(v46);
        if (v50 != NULL) {
            v51 = (struct s_145123880_0 *)sub_14506c3d0(v50->f0x9c_32);
            if (v51 != NULL) {
                sub_140f2a1a0(v51, local_5a8);
                v48 = *(uint128_t *)local_5a8;
                v52 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                v55 = as_f32(rsqrtss(as_u32(v54)));
                v56 = f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54;
                v57 = 1.1754944e-38f <= v54;
                v49 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)v57 & as_u32(v56)) * as_f32((uint32_t)sub_145123850(v51)))), 0, 32);
                goto L_b21;
            }
        }
        v58 = (struct s_144e40a00_0 *)sub_1450bb780(v46->f0x9c_32);
        if (v58 == NULL) {
            v48 = 0;
            v49 = 0;
        } else {
            sub_144e40a00(v58, local_5a8);
            v48 = *(uint128_t *)local_5a8;
            v49 = 0;
        }
    }
L_b21:
    v59 = (void *)v47 + 64;
    v60 = *(ptr_u *)v59;
    if (v60 == NULL) {
        v61 = 0;
    } else {
        v62 = (struct s_14244ae40_36 *)sub_14093fc90(v60);
        if (v62 != NULL) {
            v63 = (void *)sub_14506c3d0(v62->f0x9c_32);
            if (v63 != NULL) {
                sub_140f2a1a0(v63, local_5a8);
                v61 = *(uint128_t *)local_5a8;
                goto L_b28;
            }
        }
        v64 = (struct s_144e40a00_0 *)sub_1450bb780(v60->f0x9c_32);
        if (v64 == NULL) {
            v61 = 0;
        } else {
            sub_144e40a00(v64, local_5a8);
            v61 = *(uint128_t *)local_5a8;
        }
    }
L_b28:
    v65 = v_fsub32x4(v48, v61);
    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    v69 = as_f32(rsqrtss(as_u32(v68)));
    sub_14544b920(local_488, 0xbcc91b66, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v68), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v69 * v69 * v68, -0.5f, 0.5f), v69, v69) * v68), 0, 32), 1);
    sub_14544b920(local_488, 0xb4295f49, v49, 1);
    sub_14544b920(local_488, 0x8e1d1a8c, v40, 1);
    sub_14544b920(local_488, 0x76f98941, *(float_u *)((void *)v41 + 240) - v44->f0x220_f32, 1);
    v70 = (void *)v41 + 92;
    if ((*(uint8_t *)v70 & 1) != 0) {
        v71 = ((int8_t (*)(FD_ANYARGS))sub_1454289d0)(*(uint64_u *)v45, 65);
        v72 = *(ptr_u *)v59;
        v73 = a7;
        if ((uint8_t)v71 == 0) {
            v74 = (uint32_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454289d0)(v72, 65)   != 0 ? v4 : v73);
            v75 = v73;
        } else {
            v75 = v73;
            v74 = v75;
        }
    } else {
        v75 = a7;
        v72 = *(ptr_u *)v59;
        v74 = v75;
    }
    v76 = sub_14124f450(v44, v74, v75);
    v77 = sub_14124f450(v44, (uint32_t)v4, v75);
    v78 = (struct s_14244ae40_38 *)sub_1409425e0(v72);
    if (v78 == NULL) {
        v79 = 0;
        v80 = 0;
    } else {
        v81 = v78->f0x9c_32;
        if (sub_144eaa5a0(v81) == 0) {
            v79 = 0;
            v80 = 0;
        } else if ((uint8_t)sub_144eaa590(v81) == 0) {
            v79 = 0;
            v80 = 0;
        } else if ((*(uint8_t *)(sub_14523f870(v81) + 1724) & 8) != 0) {
            v79 = 0;
            v80 = 0;
        } else {
            v82 = sub_1454279f0(*(uint64_u *)v45);
            v80 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v82 == 0) {
                v79 = 0x3f800000;
            } else {
                v79 = 0x3f800000;
                v77 = insert128(v77, as_u32(as_f32((uint32_t)v77) * *(float_u *)(g_149d172a4 + ((uint64_t)*(uint8_t *)&g_149d172b0 << 2))), 0, 32);
            }
        }
    }
    sub_14544b920(local_488, 0x645e0b12, v79, 1);
    sub_14544b920(local_488, 0x4bc594cb, v76, 1);
    sub_14544b920(local_488, 0xc3628da0, v77, 1);
    *(uint32_u *)local_5a8 = 0x1ffff;
    *(uint32_u *)local_58c = 0x1ffff;
    if ((uint8_t)v80 == 0) {
        v83 = 0;
    } else {
        v84 = *(uint32_u *)&g_14abbef44;
        v85 = (struct s_14244ae40_40 *)((void * (*)(FD_ANYARGS))sub_14536abf0)(v72->f0x9c_32, 160);
        v83 = (v80 & 0xffffffffffffff00) | (uint8_t)(0.5f > (float)(int64_t)(uint64_t)(v84 - v85->f0x224_32) * *(float_u *)&g_14abbef4c);
    }
    v86 = sub_1409a4b60(*(uint64_u *)v45, local_5a8);
    v87 = sub_1409a4b60(*(uint64_u *)v59, local_58c);
    v88 = sub_140fdbd80(*(uint64_u *)v45);
    v89 = *(uint8_t *)&local_5a8[12];
    if ((v89 & 1) != 0) {
        v90 = 0;
    } else {
        v90 = 0x3f800000;
    }
    v91 = (uint8_t)v86 != 0;
    if (!v91) {
        v90 = 0;
    }
    if ((uint8_t)v88 != 0) {
        v90 = 0x3f800000;
    }
    v92 = sub_140fdbd80(*(uint64_u *)v59);
    v93 = 1;
    local_5b2 = v89;
    if ((uint8_t)v92 == 0 && ((uint8_t)v87 == 0 || *(uint8_t *)&local_58c[12] == 1)) {
        v93 = v83;
    }
    sub_14544b920(local_488, 0xa525a686, v90, 1);
    if ((v93 & 1) != 0) {
        v94 = 0x3f800000;
    } else {
        v94 = 0;
    }
    sub_14544b920(local_488, 0xefc85fb1, v94, 1);
    v95 = *(ptr_u *)v45;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1454279f0)(v95, 177)   != 0) {
        v96 = a10;
        if (v96 == 0) {
            v97 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1445511b0)(((void * (*)(FD_ANYARGS))sub_14093fc90)(v95, 177), v96,   &v97);
        }
        sub_14544b920(local_488, 0x3fcca663, v97, 1);
    }
    v98 = *(uint32_u *)&local_5a8[4];
    if (v91) {
        v99 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v98), 0, 32);
    } else {
        v99 = 0xbf800000;
    }
    sub_14544b920(local_488, 0xccaf2634, v99, 1);
    v100 = *(uint32_u *)&local_58c[4];
    if ((uint8_t)v87 == 0) {
        v101 = 0xbf800000;
    } else {
        v101 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)v100), 0, 32);
    }
    sub_14544b920(local_488, 0x5d41028e, v101, 1);
    if (((uint8_t)v86 & (v98 == 0)) != 1) {
        v102 = *(ptr_u *)&local_5a8[16];
        v103 = (struct s_141923920_0 *)local_5b0;
        if (((uint8_t)v87 & (v100 == 0)) == 1) {
            v104 = *(uint8_t *)&local_58c[12] == 0;
            v105 = 0x583917b2;
            v106 = 0x74529f0;
            *(uint32_u *)&local_458[600] = v104 ? v105 : v106;
        }
    } else {
        v107 = (local_5b2 & 1) == 0;
        v108 = 0x84744457;
        v109 = 0x8c646009;
        v103 = (struct s_141923920_0 *)local_5b0;
        v102 = *(ptr_u *)&local_5a8[16];
        *(uint32_u *)&local_458[600] = v107 ? v108 : v109;
    }
    v110 = (struct s_14244ae40_42 *)a9;
    v111 = *(ptr_u *)((void *)v41 + 40);
    if (v111 != NULL) {
        if (local_5b1 != 0) {
            v112 = 22;
        } else {
            v112 = *(uint8_t *)((v110 != NULL ? (uint64_t)v110 : (uint64_t)v111) + 8);
        }
        sub_14544b920(local_488, 0x80f3c3e, ((float (*)(FD_ANYARGS))sub_1409438a0)(v112, 142), 1);
        v113 = ((int32_t (*)(FD_ANYARGS))sub_14077d830)(v112, 62);
        sub_14544b920(local_488, 0xe6257238, (uint32_t)v113, 1);
    }
    v114 = *(ptr_u *)((void *)v47 + 40);
    if (v114 != NULL) {
        if (local_5b3 != 0) {
            v115 = 22;
        } else {
            v115 = *(uint8_t *)((v110 != NULL ? (uint64_t)v110 : (uint64_t)v114) + 8);
        }
        if ((*(uint8_t *)((void *)v47 + 92) & 1) == 0) {
            v116 = sub_1409438a0(v115);
        } else {
            local_538 = *(uint128_t *)v41;
            if (!(as_f32((uint32_t)sub_14093f920(&local_538)) > 0.0f)) {
                v116 = sub_1409438a0(v115);
            } else {
                v116 = *(uint32_u *)(g_149d172c4 + ((uint64_t)*(uint8_t *)&g_149d172d0 << 2));
            }
        }
        sub_14544b920(local_488, 0xdc68b735, v116, 1);
        v117 = ((int32_t (*)(FD_ANYARGS))sub_14077d830)(v115, 53);
        sub_14544b920(local_488, 0xa7f15f5d, (uint32_t)v117, 1);
        v103 = (struct s_141923920_0 *)local_5b0;
    }
    if (*(uint8_t *)&local_57c[36] == 0) {
        v118 = a6;
        v119 = a8;
        v120 = sub_144d9ff70(&g_14759e2b8, v118);
        v121 = *(uint32_u *)&local_57c[4];
        v43 = insert128(v120, as_u32(as_f32((uint32_t)v120) * as_f32((uint32_t)v43)), 0, 32);
        if (v119 == 0) {
            v122 = sub_144d9ff70(&g_14759e050, v118);
            sub_140639000(local_458, insert128(v122, as_u64((double)f32_round_floor(as_f32((uint32_t)v122) * 100.0f)), 0, 64));
            *(uint32_u *)&local_458[712] = (uint16_t)f32_to_i32_trunc(f32_max_x86(0.0f, as_f32((uint32_t)sub_144d9ff70(local_5b3 != 0 ? (uint64_t)&g_14759e0c0 : (uint64_t)&g_14759e088, v118))));
            v123 = as_f32((uint32_t)sub_144d9ff70(&g_14759e0f8, v118));
            if (!(v123 > 0.0f)) {
                v124 = 0;
            } else {
                v124 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v123, 11.513367f, -11.513367f)))) * 20000.0f);
            }
            *(uint32_u *)&local_458[732] = v124;
        }
    } else {
        v121 = *(uint32_u *)&local_57c[4];
    }
    if (v121 == 0 && (*(uint8_t *)v70 & 1) != 0 && (*(uint8_t *)((void *)v47 + 92) & 1) == 0) {
        v125 = sub_144d9ff70(&g_14759e130, v77);
        v43 = insert128(v125, as_u32(as_f32((uint32_t)v125) * as_f32((uint32_t)v43)), 0, 32);
    }
    v126 = as_f32(((uint32_t)v43 & 0x7fffff) | 0x3f800000);
    *(float_u *)&local_458[284] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v43)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v126, f32_fma(v126, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v43 >> 23) - 127))), 0, 32), 0xc2c80000)) + *(float_u *)&local_458[284];
    ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x243e8249,   &v127);
    v128 = exp2f(as_f32((uint32_t)v127) * 0.1660964f);
    v129 = *(float_u *)&local_10e[18];
    v130 = as_f32(-(int32_t)(0.0f <= as_f32((uint32_t)v127) + 99.0f) & (uint32_t)v128) * as_f32((uint32_t)v43);
    v131 = as_f32((as_u32(v130) & 0x7fffff) | 0x3f800000);
    v132 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v130), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(-v131, f32_fma(v131, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v130) >> 23) - 127))), 0, 32), 0xc2c80000);
    *(uint32_u *)&local_10e[18] = v_select32x4(insert128(0xc2c80000, (uint32_t)-(int32_t)(-100.0f == v129), 0, 32), v132, insert128(v132, as_u32(as_f32((uint32_t)v132) + v129), 0, 32));
    v133 = (struct s_14244ae40_43 *)sub_141923900(*(uint64_u *)v45);
    if (v133 == NULL) {
        if ((*(uint8_t *)v70 & 1) == 0) goto L_b101;
        v134 = *(ptr_u *)v59;
        if (v134 == NULL) goto L_b101;
        v133 = (struct s_14244ae40_43 *)sub_141923900(v134);
        if (v133 == NULL) goto L_b101;
    } else {
        v134 = *(ptr_u *)v45;
        if (v134 == NULL) goto L_b96;
        v47 = v41;
    }
    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 0x80;
    v135 = *(uint128_t *)(v134 + 112);
    v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v137 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v136, v136, 1, 3)), 0x4200000042000000, v_fneg32x4(v135)), *(uint128_u *)v47);
    v138 = v_shuffle32x4(v_fmul32x4(v137, *(uint128_u *)(v134 + 64)), 0, 0, 1, 2, 7);
    v139 = v_shuffle32x4(v_fmul32x4(v137, *(uint128_u *)(v134 + 80)), 0, 0, 1, 2, 7);
    v140 = v_shuffle32x4(v_fmul32x4(v137, *(uint128_u *)(v134 + 96)), 0, 0, 1, 2, 7);
    v141 = v_fadd32x4(v_shuffle32x4(v140, v139, 0, 2, 4, 6), v_shuffle32x4(v140, v139, 1, 3, 5, 7));
    v142 = v_fadd32x4(v_shuffle32x4(v138, v139, 0, 2, 4, 6), v_shuffle32x4(v138, v139, 1, 3, 5, 7));
    *(uint128_t *)&local_488[32] = v_fadd32x4(v_shuffle32x4(v142, v141, 0, 2, 4, 6), v_shuffle32x4(v142, v141, 1, 3, 5, 7));
L_b96:
    if ((uint8_t)sub_144ddb170(v133->f0xa0_16) != 0) {
        sub_141923920(v103, local_488, v41, v133);
        *(uint32_u *)&local_458[628] = 0;
        *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] | 6;
        v143 = (uint64_t)local_508;
        goto L_b102;
    }
L_b101:
    sub_141923920(v103, local_488, v41, 0);
    *(uint128_t *)local_488 = *(uint128_t *)v41;
    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] & 0x7f;
    v143 = (uint64_t)local_528;
    v133 = (struct s_14244ae40_43 *)&g_14a98d8e0;
L_b102:
    *(uint128_t *)v143 = *(uint128_u *)v102;
    *(uint64_u *)(v143 + 16) = v102->f0x10_64;
    sub_1412b2270(v133, v143, a2, local_488);
    sub_144de1380(local_10e);
    return;
}
