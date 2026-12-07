#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a77e50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_1413c57e0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb1a50.h"
#include "americas/src/sub_story/game/frontend/frontend_14207dd90.h"
#include "americas/src/sub_story/game/task/ai_143a743c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146526750 *class_146526750::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146526750_vtbl *)((void *)&g_146526750));
    if (this->f0xda_16 != 0) {
        v1 = this->f0xd0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int8_t sub_143a77ea0(struct s_143a77ea0_0 *a1, struct s_1407e9e30_0 *a2)
{
    void *v1, *v5, *v62, *v69, *v70, *v72, *v77, *v94, *v95, *v96, *v103, *v104, *v106, *v108, *v110,
        *v111, *v113, *v125, *v128, *v132, *v134;
    float v2, v3, v11, v15, v16, v17, v18, v54, v115;
    int32_t v4, v43, v53, v88, v91, v92, v93;
    uint64_t v6, v10, v21, v24, v28, v31, v32, v33, v40, v56, v57, v65, v66, v67, v68, v74, v79, v99,
        v109, v122, v124, v135;
    uint128_t v7, v8, v9, v13, v14, v25, v26, v27, v29, v34, v35, v36, v37, v47, v49, v50, v51, v52, v71,
        v97, v98, v105, v107;
    uint32_t v12, v23, v38, v39, v41, v42, v48, v55, v58, v59, v60, v61, v63, v64, v81, v82, v83, v90,
        v102, v112, v114, v116, v118, v119, v123, v127, v130, v131, v138;
    bool v19, v20;
    struct s_143a77ea0_32 *v22;
    struct s_144e9fbf0_0 *v30;
    struct s_143a77ea0_34 *v44;
    struct s_143a77ea0_35 *v45;
    uint16_t v46, v100, v117, v137;
    uint8_t v73, v75, v78, v101, v121;
    struct s_143a77ea0_37 *v76;
    struct s_143a77ea0_36 *v80;
    int16_t v84, v85, v86, v87, v89;
    struct s_143a77ea0_38 *v120;
    struct s_143a77ea0_39 *v126;
    struct s_143a77ea0_40 *v129;
    struct s_143a77ea0_44 *v133;
    struct s_144e9fbf0_0 *v136;
    uint8_t local_4218[96];
    uint8_t local_41b8[12];
    uint8_t local_41a8[96];
    uint8_t local_4148[16];
    uint8_t local_4130[12];
    uint8_t local_4120[24];
    uint128_t local_4108;
    uint128_t local_40f8;
    uint8_t local_40e8[16396];

    __chkstk();
    sub_1407e9e30(a2, 0x6000);
    *(ptr_u *)local_4120 = a1;
    *(ptr_u *)&local_4120[8] = a2;
    v1 = ((char *)((void *)a1)) + 208;
    *(ptr_u *)&local_41a8[32] = a2;
    v2 = a1->f0xf0_f32;
    v3 = a1->f0xf4_f32;
    *(ptr_u *)&local_41a8[56] = v1;
    v4 = f32_to_i32_trunc((v2 + v2) / v3 + 0.999999f);
    a1->f0xfc_32 = v4;
    a1->f0x100_32 = v4;
    v5 = ((char *)((void *)a1)) + 224;
    *(uint128_t *)local_40e8 = *(uint128_t *)v5;
    sub_14207dd90(((struct s_1400044d0_16 *)(local_40e8)), v3, v2, (uint32_t)v4, v4, ((uint64_t)(v1)), 0);
    v6 = ((uint64_t)(sub_144f1f810(a1->f0xf8_32)));
    *(uint64_u *)&local_4120[16] = v6;
    *(ptr_u *)&local_41a8[16] = a1;
    *(uint64_u *)&local_41a8[24] = v6;
    v7 = a1->f0xf0_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)v5;
    v10 = a1->f0xfc_64;
    v11 = a1->f0xf4_f32;
    v12 = a1->f0x28_32;
    v13 = v_fsub32x4(v9, v8);
    v14 = v_fadd32x4(v9, v8);
    local_4108 = v9;
    v15 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
    v16 = f32_round_ceil(v15);
    v17 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    v18 = f32_round_ceil(v17);
    v19 = v16 > v15;
    v20 = v17 > v18;
    v21 = sub_145104670(&local_4108);
    if ((uint32_t)v21 == -1) {
        *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 4;
    } else {
        v22 = (struct s_143a77ea0_32 *)sub_144f0eb80((uint32_t)v21, v12);
        if (v22 == NULL) {
            *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 5;
        } else {
            local_40f8 = v9;
            v23 = (uint32_t)sub_1413c57e0(&local_40f8, v8, v11, v22);
            if (v23 == 0xffff) {
                *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 9;
            } else {
                v24 = *(uint64_u *)(*(uint64_u *)(v22->f0x98_64 + 16) + ((v23 / 372) << 4));
                if (v24 != 0) {
                    v25 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
                    v26 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 1, 0, 2, 3);
                    v27 = v_fround_rup32x4(v25);
                    v28 = (uint64_t)(v23 % 372) * 44;
                    v29 = v_fcmp_olt32x4(v25, v27);
                    v30 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_41a8[32]));
                    *(uint32_u *)&local_4218[84] = f32_to_i32_trunc(v16) - v19;
                    v31 = v_truncsats32to16x4(v_fcmp_olt32x4(v27, v25));
                    *(uint32_u *)&local_4218[80] = v20 + f32_to_i32_trunc(v18);
                    v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                    v33 = v24 + v28;
                    *(uint64_u *)&local_40e8[8] = v33;
                    *(uint64_u *)&local_40e8[16384] = 1;
                    v34 = v_add16x8(v_shuffle16x8(v_shuffle32x4(v29, v29, 0, 2, 6, 7), (((uint128_t)v31 << 64) | v31) & u128(0x1000100010001, 0x1000100010001), 0, 9, 2, 11, 4, 5, 6, 7), ((uint128_t)v32 << 64) | v32);
                    ((void * (*)(FD_ANYARGS))sub_144e9fbf0)(v30, v33, 0, __noarg);
                    v35 = v_eq32x4((uint128_t)v10, (uint128_t)v10);
                    *(uint32_u *)&local_41a8[80] = v34;
                    *(uint32_u *)&local_4218[76] = v12;
                    *(uint32_u *)&local_41a8[76] = (uint16_t)(v34 >> 32);
                    *(uint32_u *)&local_4218[72] = (uint32_t)(v10 >> 32);
                    *(uint32_u *)&local_41a8[72] = (uint16_t)(v34 >> 16);
                    *(uint32_u *)&local_4218[88] = (uint32_t)v10 * (uint32_t)(v10 >> 32);
                    *(uint32_u *)&local_41a8[68] = (uint16_t)(v34 >> 48);
                    v36 = (uint128_t)as_u32(1.0f / v11);
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = 1;
                    v39 = v12;
                    for (;;) {
                        v40 = sub_145053980(((struct s_14005c4d0_32 *)(*(uint64_u *)&local_41a8[16])));
                        *(uint32_u *)&local_41a8[88] = v40;
                        if ((uint8_t)v40 != 0) break;
                        v41 = v38 - 1;
                        *(uint32_u *)&local_40e8[16392] = v41;
                        v42 = *(uint32_u *)&local_40e8[16388];
                        v43 = v42 == 2047 ? 0 : v42 + 1;
                        *(uint32_u *)&local_40e8[16388] = v43;
                        v44 = ((struct s_143a77ea0_34 *)(*(ptr_u *)(local_4218 + ((int64_t)v43 << 3) + 304)));
                        v45 = (struct s_143a77ea0_35 *)sub_144f0eb80(v44->f0x0_32, v39);
                        if (v45 == NULL) {
                            v38 = v41;
                            goto continue_b35;
                        }
                        v46 = v44->f0xe_16;
                        v47 = v44->f0xc_32;
                        v48 = *(uint32_u *)&local_4218[72];
                        *(ptr_u *)&local_41a8[40] = v44;
                        v49 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128((uint128_t)v46, v44->f0x12_16, 16, 16))), v13), v37));
                        v50 = v_ftosi_rtz32x4(v_fmul32x4(v_fsub32x4(v_sitof32x4(v_sext16to32x4((uint64_t)insert128(v47, v44->f0x10_16, 16, 16))), v13), v37));
                        v51 = ~v_slt32x4(v50, 0) & v_smin32x4(v50, v26);
                        v52 = ~v_sgt32x4(v35, v49) & v_smin32x4(v_sub32x4(v49, v35), v26);
                        if ((v_sext32to64x2((uint64_t)v_eq32x4(v51, v52)) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                            if ((~v_sext32to64x2((uint64_t)v_sgt32x4(v52, v51)) & v35 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                v53 = (int16_t)v44->f0x16_16;
                                *(uint32_u *)&local_4218[92] = v52;
                                *(uint32_u *)&local_41a8[92] = (uint32_t)(v52 >> 32);
                                v54 = (float)v53;
                                v55 = v48 * (uint32_t)(v51 >> 32) + (uint32_t)v51;
                                v56 = (uint32_t)v51;
                                v57 = __clobbered_r8;
                                v58 = (uint32_t)(v51 >> 32);
                                v59 = v48;
                                do {
                                    v60 = v55;
                                    v61 = v56;
                                    for (;;) {
                                        v62 = *(ptr_u *)*(uint64_u *)&local_41a8[56];
                                        v63 = v60;
                                        v64 = v63;
                                        v65 = 0;
                                        v66 = 1;
                                        for (;;) {
                                            v67 = v64;
                                            v68 = v67 * 48;
                                            v69 = ((char *)(v62)) + v68;
                                            v70 = ((char *)(v69)) + 16;
                                            v71 = *(uint128_t *)v70;
                                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v71)) & 7) != 0) goto continue_143a7831a;
                                            v72 = ((char *)(v69)) + 44;
                                            v73 = *(uint8_t *)v72;
                                            if ((v73 & 1) == 0) {
                                                v74 = *(uint64_u *)&local_41a8[24];
                                                *(uint32_u *)&local_4218[64] = v56;
                                                *(ptr_u *)&local_41a8[48] = v45;
                                                if ((((v73 & 2) >> 1) | (v74 == 0)) == 0) {
                                                    v75 = v73 | 2;
                                                    v76 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_41a8[24]));
                                                    *(uint8_t *)v72 = v75;
                                                    *(uint128_t *)local_41a8 = *(uint128_t *)v69;
                                                    v77 = (void *)v76->f0x18_64;
                                                    if (v77 == NULL) {
                                                        v78 = v75;
                                                    } else {
                                                        v79 = VCALL(v77, 8)(v77, local_41a8, v57, v56);
                                                        if ((uint8_t)v79 != 0) {
                                                            v59 = *(uint32_u *)&local_4218[72];
                                                            goto L_b18;
                                                        }
                                                        v78 = *(uint8_t *)v72;
                                                        v57 = __clobbered_r8;
                                                    }
                                                    v59 = *(uint32_u *)&local_4218[72];
                                                    *(uint8_t *)v72 = v78 | 1;
                                                    v56 = *(uint32_u *)&local_4218[64];
                                                    v45 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                    goto L_b14;
                                                }
                                            L_b18:
                                                v80 = ((struct s_143a77ea0_36 *)(*(ptr_u *)&local_41a8[40]));
                                                v81 = *(uint32_u *)(((char *)(v69)) + 32);
                                                v82 = *(uint32_u *)(((char *)(v69)) + 36);
                                                v83 = *(uint32_u *)&g_149e4467c;
                                                v84 = *(uint16_u *)(((char *)(v69)) + 34);
                                                *(uint32_u *)&local_41a8[84] = *(uint16_u *)(((char *)(v69)) + 38);
                                                v85 = v80->f0xc_16;
                                                v86 = v80->f0x10_16;
                                                v87 = v80->f0xe_16;
                                                v88 = (int16_t)(((int16_t)v82 > v86 ? v82 : (uint32_t)(uint16_t)v86) - v83);
                                                v89 = v80->f0x12_16;
                                                v90 = *(uint32_u *)&local_41a8[84];
                                                v91 = (int16_t)((v84 < v87 ? (uint32_t)(uint16_t)v84 : (uint32_t)(uint16_t)v87) + v83);
                                                v56 = *(uint32_u *)&local_4218[64];
                                                v92 = (int16_t)(((int16_t)v81 > v85 ? v81 : (uint32_t)(uint16_t)v85) - v83);
                                                v93 = (int16_t)(((int16_t)v90 < v89 ? v90 : (uint32_t)(uint16_t)v89) + v83);
                                                v45 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                if (!(((float)v93 - (float)v88) * ((float)v91 - (float)v92) > 0.0f)) {
                                                    v57 = (uint32_t)v88;
                                                } else {
                                                    *(float_u *)(((char *)(v69)) + 8) = v54;
                                                    *(float_u *)v70 = (float)((v91 + v92) >> 1);
                                                    *(float_u *)(((char *)(v69)) + 20) = (float)((v93 + v88) >> 1);
                                                    *(float_u *)(((char *)(v69)) + 24) = v54;
                                                    if (v65 == 0) {
                                                        v57 = (uint32_t)v88;
                                                    } else {
                                                        v94 = *(ptr_u *)*(uint64_u *)&local_41a8[56];
                                                        v95 = ((char *)(v94)) + 8;
                                                        v57 = 0;
                                                        for (;;) {
                                                            if (*(float_u *)(((char *)(v95)) + (uint64_t)v63 * 48 + 16) > v54) {
                                                                if (v57 == v65) {
                                                                    v56 = *(uint32_u *)&local_4218[64];
                                                                    break;
                                                                }
                                                                v96 = ((char *)(v94)) + v68;
                                                                v97 = *(uint128_t *)v96;
                                                                v98 = *(uint128_t *)(((char *)(v96)) + 16);
                                                                *(uint32_u *)&local_41a8[8] = *(uint32_u *)(((char *)(v96)) + 40);
                                                                v99 = *(uint64_u *)(((char *)(v96)) + 32);
                                                                *(uint64_u *)local_41a8 = v99;
                                                                v100 = *(uint16_u *)(((char *)(v96)) + 45);
                                                                v101 = *(uint8_t *)(((char *)(v96)) + 44);
                                                                *(uint16_u *)local_41b8 = v100;
                                                                *(uint8_t *)&local_41b8[2] = *(uint8_t *)(((char *)(v96)) + 47);
                                                                if (v57 > v65) {
                                                                    v57 = v100;
                                                                    v56 = *(uint32_u *)&local_4218[64];
                                                                    v45 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                                    break;
                                                                }
                                                                do {
                                                                    v57 = *(uint64_u *)*(uint64_u *)&local_41a8[56];
                                                                    v102 = v63 + *(uint32_u *)&local_4218[88];
                                                                    v103 = (void *)(v57 + (uint64_t)v63 * 48);
                                                                    v104 = ((char *)(v103)) + 40;
                                                                    v105 = *(uint128_t *)v103;
                                                                    v106 = ((char *)(v103)) + 16;
                                                                    v107 = *(uint128_t *)v106;
                                                                    *(uint32_u *)&local_4148[8] = *(uint32_u *)v104;
                                                                    v108 = ((char *)(v103)) + 32;
                                                                    v109 = *(uint64_u *)v108;
                                                                    *(uint64_u *)local_4148 = v109;
                                                                    v110 = ((char *)(v103)) + 45;
                                                                    v111 = ((char *)(v103)) + 44;
                                                                    v112 = (v109 & 0xffffffffffffff00) | *(uint8_t *)v111;
                                                                    *(uint16_u *)&local_4218[68] = *(uint16_u *)v110;
                                                                    v113 = ((char *)(v103)) + 47;
                                                                    *(uint8_t *)&local_4218[70] = *(uint8_t *)v113;
                                                                    *(uint128_t *)v103 = v97;
                                                                    *(uint128_t *)v106 = v98;
                                                                    *(uint32_u *)v104 = *(uint32_u *)&local_41a8[8];
                                                                    *(uint64_u *)v108 = *(uint64_u *)local_41a8;
                                                                    *(uint8_t *)v111 = v101;
                                                                    *(uint8_t *)v113 = *(uint8_t *)&local_41b8[2];
                                                                    *(uint16_u *)v110 = *(uint16_u *)local_41b8;
                                                                    *(uint64_u *)local_41a8 = *(uint64_u *)local_4148;
                                                                    *(uint32_u *)&local_41a8[8] = *(uint32_u *)&local_4148[8];
                                                                    *(uint16_u *)local_41b8 = *(uint16_u *)&local_4218[68];
                                                                    *(uint8_t *)&local_41b8[2] = *(uint8_t *)&local_4218[70];
                                                                    v63 = v102;
                                                                    v66 = v66 - 1;
                                                                    v97 = v105;
                                                                    v98 = v107;
                                                                    v101 = v112;
                                                                } while (v66 != 0);
                                                                v56 = *(uint32_u *)&local_4218[64];
                                                                v45 = ((struct s_143a77ea0_35 *)(*(ptr_u *)&local_41a8[48]));
                                                                break;
                                                            }
                                                            v63 = v63 + *(uint32_u *)&local_4218[88];
                                                            v57 = v57 + 1;
                                                            v66 = v66 - 1;
                                                            if (v65 == v57) {
                                                                v56 = *(uint32_u *)&local_4218[64];
                                                                break;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        L_b14:
                                            v114 = v61 + 1;
                                            v60 = v60 + 1;
                                            if (v114 == *(uint32_u *)&local_4218[92]) goto break_143a7863d;
                                            break;
                                        continue_143a7831a:
                                            v115 = v54 - as_f32((uint32_t)v_shuffle64x2(v71, v71, 1, 2));
                                            if (((f32_max_x86(as_f32((uint32_t)(insert128(__clobbered_xmm5, as_u32(v115), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v115) > 2.5f) & (v65 < 3)) == 0) goto L_b14;
                                            v64 = v64 + *(uint32_u *)&local_4218[88];
                                            v65 = v65 + 1;
                                            v66 = v66 + 1;
                                        }
                                        v61 = v114;
                                    }
                                break_143a7863d:
                                    v116 = v58 + 1;
                                    v55 = v55 + v59;
                                    v58 = v116;
                                } while (v58 != *(uint32_u *)&local_41a8[92]);
                                v44 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                            }
                        }
                        v117 = *(uint32_u *)&local_4218[84];
                        v118 = *(uint32_u *)&local_4218[76];
                        *(uint64_u *)local_4130 = v34;
                        *(uint16_u *)&local_4130[8] = v117;
                        *(uint16_u *)&local_4130[10] = *(uint32_u *)&local_4218[80];
                        sub_143a78a40(((struct s_143a78a40_0 *)(local_4120)), ((struct s_1402a1900_1 *)(v44)), ((struct s_14005c700_36 *)(v45)), v118, ((uint64_t)(local_40e8)), ((uint64_t)(local_4130)));
                        v119 = v44->f0x20_32;
                        if (((uint8_t)v119 & 0x3f) != 0) {
                            v120 = (struct s_143a77ea0_38 *)v45->f0x98_64;
                            v121 = v44->f0x24_8;
                            v122 = (v119 >> 5) & 0x3fffe;
                            v123 = (uint32_t)(((uint64_t)v44 - *(uint64_u *)(v120->f0x10_64 + ((uint32_t)v121 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v120->f0x18_64 + ((uint64_t)v121 << 2));
                            *(uint32_u *)&local_4218[92] = *(uint32_u *)(*(uint64_u *)&local_41a8[32] + 0x168060);
                            v124 = 0;
                            v39 = v118;
                            do {
                                v125 = (void *)(v45->f0xa8_64 + ((uint32_t)*(uint16_u *)(v45->f0xb0_64 + v122 + (v124 << 1)) << 5));
                                if ((*(uint8_t *)(((char *)(v125)) + 27) & 4) != 0) goto continue_b55;
                                v126 = (struct s_143a77ea0_39 *)sub_144f0f480(((void *)(*(uint64_u *)&local_41a8[32])), ((struct s_140006c10_32 *)(v125)));
                                if (v126 == NULL) goto continue_b55;
                                if ((v126->f0x0_8 & 1) != 0) {
                                    v127 = *(uint32_u *)&local_4218[92];
                                } else {
                                    v127 = *(uint32_u *)(((char *)(v125)) + 16);
                                }
                                if (v127 != v45->f0xc8_32 || v123 != v126->f0x4_16) goto continue_b55;
                                v128 = ((char *)(v125)) + 24;
                                if ((*(uint8_t *)v128 & 4) != 0) goto continue_b55;
                                v129 = (struct s_143a77ea0_40 *)sub_144f0eb80(*(uint32_u *)(((char *)(v125)) + 20), v39);
                                if (v129 == NULL) goto continue_b55;
                                if (*(uint32_u *)(v45->f0xe0_64 + 20) != *(uint32_u *)(v129->f0xe0_64 + 20)) goto continue_b55;
                                if ((uint8_t)sub_144f0edb0(((struct s_14026c2d0_33 *)(v45)), ((struct s_14026c2d0_33 *)(v129))) == 0) goto continue_b55;
                                v130 = *(uint16_u *)(((char *)(v125)) + 14);
                                if (v129->f0xc4_32 <= v130 || v123 != *(uint16_u *)(((char *)(v125)) + 12) || ((*(uint32_u *)v128 >> 20) & 0xf) - 1 > 5) goto continue_b55;
                                v131 = ((v130 >> 2) * 0x5817) >> 21;
                                v132 = (void *)(*(uint64_u *)(*(uint64_u *)(v129->f0x98_64 + 16) + (v131 << 4)) + (uint64_t)(v131 * 0xfffffe8c + v130) * 44);
                                if (*(int8_t *)(((char *)(v132)) + 8) < 0) goto continue_b55;
                                if (*(uint64_u *)&local_41a8[24] != 0) {
                                    sub_144e9fea0(v129, ((struct s_1402a1900_1 *)(v132)), ((struct s_14005d3e0_0 *)(local_41a8)));
                                    v133 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_41a8[24]));
                                    *(uint128_t *)local_4148 = *(uint128_t *)local_41a8;
                                    v134 = (void *)v133->f0x18_64;
                                    if (v134 == NULL) {
                                        v44 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                                        v39 = *(uint32_u *)&local_4218[76];
                                        goto continue_b55;
                                    }
                                    v135 = VCALL(v134, 8)(v134, local_4148, local_41a8);
                                    v39 = *(uint32_u *)&local_4218[76];
                                    v44 = ((struct s_143a77ea0_34 *)(*(ptr_u *)&local_41a8[40]));
                                    if ((uint8_t)v135 == 0) goto continue_b55;
                                }
                                v136 = ((struct s_1407e9e30_0 *)(*(ptr_u *)&local_41a8[32]));
                                *(uint8_t *)local_41a8 = 0;
                                if (sub_144e9fbf0(v136, ((uint64_t)(v132)), local_41a8) != 0 && *(uint8_t *)local_41a8 == 0 && (int16_t)*(uint32_u *)&local_41a8[80] < *(int16_u *)(((char *)(v132)) + 14) && (int16_t)*(uint32_u *)&local_41a8[76] < *(int16_u *)(((char *)(v132)) + 18) && (int16_t)*(uint32_u *)&local_4218[84] < *(int16_u *)(((char *)(v132)) + 22) && *(int16_u *)(((char *)(v132)) + 12) < (int16_t)*(uint32_u *)&local_41a8[72] && *(int16_u *)(((char *)(v132)) + 16) < (int16_t)*(uint32_u *)&local_41a8[68] && *(int16_u *)(((char *)(v132)) + 20) < (int16_t)*(uint32_u *)&local_4218[80]) {
                                    v137 = *(uint32_u *)&local_4218[84];
                                    *(uint64_u *)local_41b8 = v34;
                                    *(uint16_u *)&local_41b8[8] = v137;
                                    *(uint16_u *)&local_41b8[10] = *(uint32_u *)&local_4218[80];
                                    sub_143a78a40(((struct s_143a78a40_0 *)(local_4120)), ((struct s_1402a1900_1 *)(v132)), v129, v39, ((uint64_t)(local_40e8)), ((uint64_t)(local_41b8)));
                                }
                            continue_b55:
                                v124 = v124 + 1;
                            } while ((uint32_t)v124 < (v44->f0x20_32 & 0x3f));
                        } else {
                            v39 = v118;
                        }
                        v38 = *(uint32_u *)&local_40e8[16392];
                    continue_b35:
                        if (v38 == 0) break;
                    }
                    v138 = *(uint32_u *)&local_41a8[88];
                    return (uint8_t)v138 ^ 1;
                }
                *(uint32_u *)(*(uint64_u *)&local_41a8[16] + 24) = 20;
            }
        }
    }
    return 0;
}

void sub_143a78a40(struct s_143a78a40_0 *a1, struct s_143a78a40_1 *a2, struct s_143a78a40_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v7, v8, v18, v20;
    uint64_t v2, v5;
    struct s_143a78a40_33 *v6;
    void *v9, *v11, *v13;
    struct s_143a78a40_41 *v10, *v12;
    struct s_143a78a40_35 *v14;
    struct s_143a78a40_38 *v15;
    int32_t v16, v19;
    struct s_143a78a40_40 *v17;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (a2->f0x4_32 >> 4) & 0xfffff;
        v4 = (uint32_t)(v2 + v3) / 1365;
        v5 = *(uint64_u *)(*(uint64_u *)(a3->f0x88_64 + 16) + (v4 << 4)) + (uint64_t)(v3 - v4 * 1365 + (uint32_t)v2) * 12;
        v6 = (struct s_143a78a40_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f0eb80)(*(uint32_u *)v5, a4, __noarg, 129);
        if (v6 == NULL) goto continue_b20;
        v7 = *(uint16_u *)(v5 + 4);
        v8 = ((v7 >> 2) * 0x5817) >> 21;
        v9 = (void *)(*(uint64_u *)(*(uint64_u *)(v6->f0x98_64 + 16) + (v8 << 4)) + (uint64_t)(v8 * 0xfffffe8c + v7) * 44);
        if (*(int8_t *)(((char *)(v9)) + 8) >= 0) {
            if (a1->f0x10_64 == 0) goto L_b5;
            sub_144e9fea0(v6, ((struct s_1402a1900_1 *)(v9)), ((struct s_14005d3e0_0 *)(&local_58)));
            v10 = (struct s_143a78a40_41 *)a1->f0x10_64;
            local_68 = local_58;
            v11 = (void *)v10->f0x18_64;
            if (v11 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11, &local_68, &local_58)   != 0) goto L_b5;
            }
        }
        if ((int8_t)a2->f0x8_8 >= 0) {
            if (a1->f0x10_64 == 0) goto continue_b20;
            sub_144e9fea0(a3, a2, ((struct s_14005d3e0_0 *)(&local_58)));
            v12 = (struct s_143a78a40_41 *)a1->f0x10_64;
            local_68 = local_58;
            v13 = (void *)v12->f0x18_64;
            if (v13 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, &local_68, &local_58)   != 0) goto continue_b20;
            }
        }
    L_b5:
        v14 = (struct s_143a78a40_35 *)a1->f0x8_64;
        if (sub_144f0ec80(((struct s_142575f20_0 *)(v14->f0xf0010_64)), ((uint64_t)(v9))) != 0) goto continue_b20;
        if (*(int16_u *)a6 >= *(int16_u *)(((char *)(v9)) + 14)) goto continue_b20;
        if (*(int16_u *)(a6 + 4) >= *(int16_u *)(((char *)(v9)) + 18)) goto continue_b20;
        if (*(int16_u *)(a6 + 8) >= *(int16_u *)(((char *)(v9)) + 22)) goto continue_b20;
        v15 = (struct s_143a78a40_38 *)a6;
        if (*(int16_u *)(((char *)(v9)) + 12) >= (int16_t)v15->f0x2_16) goto continue_b20;
        if (*(int16_u *)(((char *)(v9)) + 16) >= (int16_t)v15->f0x6_16) goto continue_b20;
        if (*(int16_u *)(((char *)(v9)) + 20) >= (int16_t)v15->f0xa_16) goto continue_b20;
        if (sub_144e9fbf0(v14, ((uint64_t)(v9)), 0) == 0) {
            return;
        }
        v16 = *(uint32_u *)(a5 + 0x4008);
        if (v16 == 2048) {
            return;
        }
        if (v16 <= 2047) {
            v17 = (struct s_143a78a40_40 *)a5;
            v18 = v17->f0x4000_32;
            v19 = v18 == 2047 ? 0 : v18 + 1;
            *(ptr_u *)(((char *)((void *)v17)) + ((int64_t)v19 << 3)) = v9;
            v17->f0x4000_32 = v19;
            v17->f0x4008_32 = v16 + 1;
        }
    continue_b20:
        v20 = (uint32_t)v2 + 1;
        v2 = v20;
    } while (v1 != v20);
    return;
}

struct class_1465266e0 *class_1465266e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_1465266e0_vtbl *)((void *)&g_1465266e0));
    this->f0x350_64 = (uint64_t)&g_146526750;
    if (this->f0x42a_16 != 0) {
        v1 = this->f0x420_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0x240_64 = (uint64_t)&g_146526750;
    if (this->f0x31a_16 != 0) {
        v2 = this->f0x310_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->f0x130_64 = (uint64_t)&g_146526750;
    if (this->f0x20a_16 != 0) {
        v3 = this->f0x200_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    this->f0x20_64 = (uint64_t)&g_146526750;
    if (this->f0xfa_16 != 0) {
        v4 = this->f0xf0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}
