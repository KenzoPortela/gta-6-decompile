#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14492a840.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146697940::vf9(struct s_14492a840_1 *a2)
{
    void *v1, *v6, *v15, *v16, *v17, *v19, *v62, *v63, *v88, *v89, *v98, *v145, *v147, *v154, *v156, *v158,
        *v166;
    uint64_t v2, v4, v9, v10, v12, v14, v18, v26, v27, v31, v46, v47, v59, v69, v70, v77, v78, v83, v84,
        v86, v94, v95, v104, v109, v123, v129, v135, v141, v149, v150, v152, v155, v157, v159, v167, v168;
    struct s_14492a840_57 *v3;
    struct s_144f62a80_2 *v5;
    struct s_14492a840_35 *v7, *v43, *v60, *v66, *v71, *v74, *v79, *v81, *v91, *v96, *v100, *v110, *v112,
        *v146, *v169;
    int32_t v8, v42, v65, v73, v82, v90, v99, v148;
    struct s_14492a840_37 *v11;
    uint32_t v13, v20, v29, v87, v103, v114, v115, v116, v119, v153, v171, v172, v175;
    bool v21, v24, v56;
    float v22, v44, v49, v57, v58, v64, v108;
    uint128_t v23, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v50, v51, v52, v53, v54, v55, v105,
        v106, v107, v120, v121, v122, v124, v125, v126, v127, v128, v130, v131, v132, v133, v134, v136,
        v137, v138, v139, v140, v142, v143, v162, v163, v164, v165;
    uint8_t v25, v41, v113, v170;
    struct s_14492a840_46 *v28;
    struct s_14492a840_51 *v45;
    struct s_14492a840_36 *v48, *v68, *v76, *v93, *v102, *v161;
    struct s_14492a840_52 *v61;
    struct s_14492a840_49 *v67;
    struct s_14492a840_50 *v72;
    struct s_14492a840_41 *v75;
    struct s_14492a840_42 *v80;
    struct s_14492a840_40 *v85;
    struct s_14492a840_47 *v92;
    struct s_14492a840_48 *v97;
    struct s_14492a840_53 *v101;
    struct s_14492a840_54 *v111;
    struct s_14492a840_56 *v117;
    struct s_14492a840_55 *v118;
    struct s_144f62a80_2 *v144;
    struct s_14492a840_58 *v151;
    struct s_14492a840_60 *v160;
    struct s_14492a840_61 *v173;
    struct s_14492a840_59 *v174;
    uint8_t local_3ce0[24];
    uint8_t local_3cc8[80];
    uint8_t local_3c78[12];
    uint8_t local_3c68[16];
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    v3 = (struct s_14492a840_57 *)VCALL(a2, 1)(a2);
    if (v2 != 0) {
        if ((uint32_t)(uint64_t)v3 > 11) {
            return (uint64_t)v3;
        }
        v4 = (uint32_t)(uint64_t)v3;
        v3 = ((struct s_140050480_35 *)(((char *)((void *)g_14676ede8)) + *(int32_u *)(g_14676ede8 + (v4 << 2))));
        switch (v4) {
        case 0:
            v5 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v6 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
            *(ptr_u *)&local_3cc8[72] = ((char *)((void *)a2)) + 8;
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v7 = (struct s_14492a840_35 *)a2->f0x38_64;
            if (v7 == NULL) goto L_b146;
            *(ptr_u *)&local_3ce0[16] = ((char *)((void *)this)) + 336;
            for (;;) {
                v8 = *(uint32_u *)*(uint64_u *)&local_3cc8[72];
                if (lshr32(v7->f0x8c_32, (uint32_t)(v8 != 0)) & 1) {
                    v9 = 0xffff000000000000;
                } else {
                    v9 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v8 << 1) + 240) << 48;
                }
                v10 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v8 << 3) + 40))), *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)(uint32_t)v8 << 1) + 40));
                v11 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = v11->f0x10_32;
                    v12 = v13 + (v13 == 0);
                }
                sub_140193c00(((uint64_t)(local_3ce0)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v10 << 32) | (v12 | v9));
                v14 = *(uint64_u *)(a2->f0x28_64 + 32);
                if (v14 == 0 || v14 != *(uint64_u *)(a2->f0x30_64 + 32)) {
                    v15 = *(ptr_u *)local_3ce0;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v15, 52))(v15, *(uint32_u *)&local_3ce0[8])   != 22) {
                        v16 = *(ptr_u *)local_3ce0;
                        if (((uint64_t)0x7f80 >> (VCALL(v16, 52)(v16, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                            v17 = *(ptr_u *)local_3ce0;
                            v18 = VCALL(v17, 52)(v17, *(uint32_u *)&local_3ce0[8]);
                            v19 = *(ptr_u *)local_3ce0;
                            v20 = (uint64_t)1 << ((uint8_t)v18 & 0x3f);
                            v21 = ((uint32_t)((uint64_t)1 << (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 52))(v19, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & (((uint64_t)1920 >> ((uint64_t)(uint32_t)v18 & 0x3f)) & 1 ? (uint32_t)1024 : 0x4000)) == 0;
                            if (v21) {
                                v22 = *(float_u *)(*(uint64_u *)&local_3ce0[16] + (uint64_t)((v20 & 0x780) == 0) * 352 + 180);
                                v23 = u128(0xbf800000, 0x0);
                            } else {
                                v24 = (v20 & 0x780) == 0;
                                v22 = *(float_u *)(*(uint64_u *)&local_3ce0[16] + (uint64_t)v24 * 352 + 180);
                                v25 = *(uint8_t *)(((uint64_t (*)(FD_ANYARGS))sub_144f62e80)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8), 0)   + v24 + 142);
                                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c68))->ctor_2(&local_3c38, v25, v24);
                                *(ptr_u *)local_3c68 = (void *)&g_14669b000;
                                v26 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_3c68[8] + 0x3b30) + 8))));
                                v27 = VCALL(local_3c68, 1)(local_3c68);
                                v28 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_3c68[8]));
                                v29 = *(uint32_u *)(v26 + ((int64_t)(int32_t)v27 << 2) + 108);
                                *(ptr_u *)local_3c78 = v28;
                                *(uint32_u *)&local_3c78[8] = v29;
                                sub_1415f93a0(((struct s_14001cf40_32 *)(local_3c78)), &local_3c48);
                                if (v29 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v28->f0x8_64)))) {
                                    v30 = u128(0x3f80000000000000, 0x0);
                                } else {
                                    v31 = VCALL(v28, 30)(v28, v29);
                                    VCALL(v28, 33)(v28, (uint32_t)v31, local_3cc8);
                                    v30 = *(uint128_t *)local_3cc8;
                                }
                                v32 = local_3c48;
                                v33 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
                                v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
                                v35 = v_fneg32x4(v34);
                                v36 = v_fmuladd32x4(v35, v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v32, v32, 2, 0, 5, 7)));
                                v37 = v_fadd32x4(v36, v36);
                                v38 = v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v33));
                                v39 = v_fadd32x4(v_fmuladd32x4(v37, v_shuffle32x4(v30, v30, 3, 3, 7, 7), v32), v38);
                                VCALL(&local_3c38, 17)(&local_3c38, local_3cc8, v38, v34);
                                v40 = (uint32_t)v39;
                                v23 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), *(uint128_u *)&local_3cc8[32], v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), *(uint128_u *)&local_3cc8[16], v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)local_3cc8)));
                            }
                            v41 = v21 & this->f0x696_8;
                            a2->f0x10_32 = 0;
                            v42 = a2->f0x14_32;
                            if (v42 >= 1) {
                                v43 = (struct s_14492a840_35 *)a2->f0x38_64;
                                v44 = f32_fma(v22, 0.110000014f, 0.89f);
                                v45 = (struct s_14492a840_51 *)sub_145165400();
                                v46 = v43->f0x70_16 * v45->f0x14_32 + v45->f0x8_64;
                                a2->f0x40_64 = v46;
                                v47 = 0;
                                do {
                                    v48 = (struct s_14492a840_36 *)a2->f0x40_64;
                                    v49 = v48->f0x2c_f32;
                                    if (v21) {
                                        if (v41 == 0) {
                                            v46 = 0;
                                        } else {
                                            v50 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                                            if (a2->f0xc_32 != 0) {
                                                v50 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
                                            }
                                            v51 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v50), 0, 0, 1, 2, 7);
                                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                            v46 = (v46 & 0xffffffffffffff00) | (uint8_t)(0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)) & 0x7fffffff));
                                        }
                                    } else {
                                        v53 = *(uint128_t *)(((char *)((void *)v48)) + 64);
                                        if (a2->f0xc_32 != 0) {
                                            v53 = v53 ^ u128(0x8000000080000000, 0x8000000080000000);
                                        }
                                        v54 = v_shuffle32x4(v_fmul32x4(v23, v53), 0, 0, 1, 2, 7);
                                        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                                        if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)))) {
                                            v44 = 0.0f;
                                            v46 = 0;
                                            goto L_b63;
                                        }
                                        v46 = 0;
                                    }
                                    v56 = f32_unordered(v44, 1.0f);
                                    if (f32_lessgreater(v44, 1.0f) || v56 || (uint8_t)v46 != 0) {
                                    L_b63:
                                        v57 = v44 * v49;
                                        if ((uint8_t)v46 == 0) {
                                            v58 = v57;
                                        } else {
                                            v58 = f32_min_x86(this->f0x584_f32, v57);
                                        }
                                        v48->f0x2c_f32 = v58;
                                    } else {
                                        v44 = 1.0f;
                                    }
                                    v59 = v47 + 1;
                                    a2->f0x10_32 = v59;
                                    if (v59 < (uint64_t)v42) {
                                        v60 = (struct s_14492a840_35 *)a2->f0x38_64;
                                        v61 = (struct s_14492a840_52 *)sub_145165400();
                                        v46 = *(uint16_u *)(((char *)((void *)v60)) + (v47 << 1) + 114) * v61->f0x14_32 + v61->f0x8_64;
                                        a2->f0x40_64 = v46;
                                    }
                                    v47 = v59;
                                } while (v47 < (uint64_t)v42);
                            }
                        } else if (this->f0x696_8 == 1) {
                            v62 = *(ptr_u *)local_3ce0;
                            if (((uint64_t)72 >> (VCALL(v62, 52)(v62, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                                v63 = *(ptr_u *)local_3ce0;
                                v64 = *(float_u *)(((char *)((void *)this)) + ((uint64_t)(((uint32_t (*)(FD_ANYARGS))VCALL(v63, 52))(v63, *(uint32_u *)&local_3ce0[8])   != 3) << 2) + 1596);
                                a2->f0x10_32 = 0;
                                v65 = a2->f0x14_32;
                                if (v65 >= 1) {
                                    v66 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v67 = (struct s_14492a840_49 *)sub_145165400();
                                    v68 = (struct s_14492a840_36 *)(v66->f0x70_16 * v67->f0x14_32 + v67->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v68;
                                    v69 = 0;
                                    do {
                                        if (v68->f0x2c_f32 > v64) {
                                            v68->f0x2c_f32 = v64;
                                        }
                                        v70 = v69 + 1;
                                        a2->f0x10_32 = v70;
                                        if (v70 < (uint64_t)v65) {
                                            v71 = (struct s_14492a840_35 *)a2->f0x38_64;
                                            v72 = (struct s_14492a840_50 *)sub_145165400();
                                            v68 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v71)) + (v69 << 1) + 114) * v72->f0x14_32 + v72->f0x8_64);
                                            a2->f0x40_64 = (uint64_t)v68;
                                        }
                                        v69 = v70;
                                    } while (v69 < (uint64_t)v65);
                                }
                            }
                        }
                    } else {
                        a2->f0x10_32 = 0;
                        v73 = a2->f0x14_32;
                        if (v73 >= 1) {
                            v74 = (struct s_14492a840_35 *)a2->f0x38_64;
                            v75 = (struct s_14492a840_41 *)sub_145165400();
                            v76 = (struct s_14492a840_36 *)(v74->f0x70_16 * v75->f0x14_32 + v75->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v76;
                            v77 = 0;
                            do {
                                v78 = v77 + 1;
                                v76->f0x2c_f32 = f32_min_x86(v76->f0x2c_f32, 0.2f);
                                a2->f0x10_32 = v78;
                                if (v78 < (uint64_t)v73) {
                                    v79 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v80 = (struct s_14492a840_42 *)sub_145165400();
                                    v76 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v79)) + (v77 << 1) + 114) * v80->f0x14_32 + v80->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v76;
                                }
                                v77 = v78;
                            } while (v77 < (uint64_t)v73);
                        }
                    }
                } else {
                    v81 = (struct s_14492a840_35 *)a2->f0x38_64;
                    v82 = a2->f0xc_32;
                    if (lshr32(v81->f0x8c_32, (uint32_t)(v82 != 0)) & 1) {
                        v83 = 0xffff000000000000;
                    } else {
                        v83 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v82 << 1) + 240) << 48;
                    }
                    v84 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v82 << 3) + 40))), *(uint16_u *)(((char *)((void *)v81)) + ((uint64_t)(uint32_t)v82 << 1) + 40));
                    v85 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0xc_32 << 3) + 40)));
                    if (v85 == NULL) {
                        v86 = 0;
                    } else {
                        v87 = v85->f0x10_32;
                        v86 = v87 + (v87 == 0);
                    }
                    sub_140193c00(((uint64_t)(local_3cc8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v84 << 32) | (v86 | v83));
                    v88 = *(ptr_u *)local_3ce0;
                    if (!(((uint64_t)0x7f80 >> (VCALL(v88, 52)(v88, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1)) {
                        v89 = *(ptr_u *)local_3cc8;
                        if (!(((uint64_t)0x7f80 >> (VCALL(v89, 52)(v89, *(uint32_u *)&local_3cc8[8])   & 0x3f)) & 1)) goto L_b69;
                    }
                    a2->f0x10_32 = 0;
                    v90 = a2->f0x14_32;
                    if (v90 >= 1) {
                        v91 = (struct s_14492a840_35 *)a2->f0x38_64;
                        v92 = (struct s_14492a840_47 *)((void * (*)(FD_ANYARGS))sub_145165400)(128);
                        v93 = (struct s_14492a840_36 *)(v91->f0x70_16 * v92->f0x14_32 + v92->f0x8_64);
                        a2->f0x40_64 = (uint64_t)v93;
                        v94 = 0;
                        do {
                            v95 = v94 + 1;
                            v93->f0x2c_f32 = f32_min_x86(v93->f0x2c_f32, 0.001f);
                            a2->f0x10_32 = v95;
                            if (v95 < (uint64_t)v90) {
                                v96 = (struct s_14492a840_35 *)a2->f0x38_64;
                                v97 = (struct s_14492a840_48 *)sub_145165400();
                                v93 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v96)) + (v94 << 1) + 114) * v97->f0x14_32 + v97->f0x8_64);
                                a2->f0x40_64 = (uint64_t)v93;
                            }
                            v94 = v95;
                        } while (v94 < (uint64_t)v90);
                    }
                }
            L_b69:
                if (this->f0x696_8 == 1) {
                    v98 = *(ptr_u *)local_3ce0;
                    if (((uint64_t)0x78001 >> (VCALL(v98, 52)(v98, *(uint32_u *)&local_3ce0[8])   & 0x3f)) & 1) {
                        a2->f0x10_32 = 0;
                        v99 = a2->f0x14_32;
                        if (v99 >= 1) {
                            v100 = (struct s_14492a840_35 *)a2->f0x38_64;
                            v101 = (struct s_14492a840_53 *)((void * (*)(FD_ANYARGS))sub_145165400)(1);
                            v102 = (struct s_14492a840_36 *)(v100->f0x70_16 * v101->f0x14_32 + v101->f0x8_64);
                            a2->f0x40_64 = (uint64_t)v102;
                            v103 = a2->f0xc_32;
                            v104 = 0;
                            do {
                                v105 = *(uint128_t *)(((char *)((void *)v102)) + 64);
                                if (v103 != 0) {
                                    v105 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v106 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), v105), 0, 0, 1, 2, 7);
                                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                                if (0.5f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v108 = this->f0x584_f32;
                                    if (v102->f0x2c_f32 > v108) {
                                        v102->f0x2c_f32 = v108;
                                    }
                                }
                                v109 = v104 + 1;
                                a2->f0x10_32 = v109;
                                if (v109 < (uint64_t)v99) {
                                    v110 = (struct s_14492a840_35 *)a2->f0x38_64;
                                    v111 = (struct s_14492a840_54 *)sub_145165400();
                                    v102 = (struct s_14492a840_36 *)(*(uint16_u *)(((char *)((void *)v110)) + (v104 << 1) + 114) * v111->f0x14_32 + v111->f0x8_64);
                                    a2->f0x40_64 = (uint64_t)v102;
                                }
                                v104 = v109;
                            } while (v104 < (uint64_t)v99);
                        }
                    }
                }
                v112 = (struct s_14492a840_35 *)a2->f0x38_64;
                if (v112 == NULL) goto L_b146;
                v7 = (struct s_14492a840_35 *)v112->f0x20_64;
                a2->f0x38_64 = (uint64_t)v7;
                if (v7 == NULL) goto L_b146;
                a2->f0x10_32 = 0;
                v113 = v7->f0x8b_8;
                a2->f0x14_32 = v113;
                if (v113 == 0) {
                    v114 = 1;
                    for (;;) {
                        v115 = v7->f0x8b_8;
                        if (v114 < v115) break;
                        v7 = (struct s_14492a840_35 *)v7->f0x20_64;
                        if (v7 == NULL || a2->f0x18_8 == 0) goto continue_b93;
                        while (v7->f0x8b_8 == 0 || v7->f0x4c_8 == 1) {
                            v7 = (struct s_14492a840_35 *)v7->f0x20_64;
                            if (v7 == NULL) {
                                v116 = v113;
                                goto break_b145;
                            }
                        }
                    continue_b93:
                        if (v7 == NULL) {
                            v116 = v113;
                            goto break_b145;
                        }
                        v114 = 0;
                    }
                    a2->f0x10_32 = v114;
                    v117 = (struct s_14492a840_56 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)v114 << 1) + 112) * v117->f0x14_32 + v117->f0x8_64;
                    a2->f0x14_32 = v115;
                    a2->f0x38_64 = (uint64_t)v7;
                } else {
                    v118 = (struct s_14492a840_55 *)sub_145165400();
                    a2->f0x40_64 = v7->f0x70_16 * v118->f0x14_32 + v118->f0x8_64;
                }
            }
            break;
        case 1: case 5: case 6: case 7: case 8: case 9: case 10:
            return (uint64_t)v3;
        case 2: case 3:
            goto L_b97;
        case 4:
            v3 = (struct s_14492a840_57 *)a2->f0x10_64;
            v119 = v3->f0x14_32 - 19;
            if (v119 > 3) {
                return (uint64_t)v3;
            }
            v3 = (struct s_14492a840_57 *)a2->f0x8_64;
            switch ((uint64_t)v119) {
            case 0:
                if (*(uint32_u *)v3 == 0) {
                    return (uint64_t)v3;
                }
                v120 = *(uint128_t *)(((char *)((void *)v3)) + 16);
                v121 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v122 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v121, v121), v120));
                v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
                v124 = v_shuffle32x4(v_shuffle32x4(v120, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v120), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
                v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 400) = v_fmuladd32x4(v_shuffle64x2(v125, v125, 1, 3), 0x4200000042000000, v124);
                this->f0x19c_32 = 1;
                *(uint128_t *)(((char *)((void *)this)) + 416) = *(uint128_t *)(((char *)((void *)v3)) + 32);
                this->f0x1ac_32 = 1;
                return (uint64_t)v3;
            case 1:
                if (*(uint32_u *)v3 == 0) {
                    return (uint64_t)v3;
                }
                v126 = *(uint128_t *)(((char *)((void *)v3)) + 16);
                v127 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v128 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127), v126));
                v129 = v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
                v130 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), v126), 4, 5, 2, 3), ((uint128_t)v129 << 64) | v129, 0, 1, 2, 4);
                v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v130, v130, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 752) = v_fmuladd32x4(v_shuffle64x2(v131, v131, 1, 3), 0x4200000042000000, v130);
                this->f0x2fc_32 = 1;
                *(uint128_t *)(((char *)((void *)this)) + 768) = *(uint128_t *)(((char *)((void *)v3)) + 32);
                this->f0x30c_32 = 1;
                return (uint64_t)v3;
            case 2:
                if (*(uint32_u *)v3 == 0) {
                    return (uint64_t)v3;
                }
                v132 = *(uint128_t *)(((char *)((void *)v3)) + 16);
                v133 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v134 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v133, v133), v132));
                v135 = v_truncsats32to16x4(v_ftosi_rtz32x4(v134));
                v136 = v_shuffle32x4(v_shuffle32x4(v132, v_fmuladd32x4(v_fneg32x4(v134), u128(0x4200000042000000, 0x4200000042000000), v132), 4, 5, 2, 3), ((uint128_t)v135 << 64) | v135, 0, 1, 2, 4);
                v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v136, v136, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 1120) = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v136);
                *(uint128_t *)(((char *)((void *)this)) + 1152) = *(uint128_t *)(((char *)((void *)v3)) + 32);
                this->f0x46c_32 = 1;
                return (uint64_t)v3;
            case 3:
                if (*(uint32_u *)v3 == 0) {
                    return (uint64_t)v3;
                }
                v138 = *(uint128_t *)(((char *)((void *)v3)) + 16);
                v139 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v140 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v139), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v139, v139), v138));
                v141 = v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
                v142 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v138), 4, 5, 2, 3), ((uint128_t)v141 << 64) | v141, 0, 1, 2, 4);
                v143 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)((void *)this)) + 1136) = v_fmuladd32x4(v_shuffle64x2(v143, v143, 1, 3), 0x4200000042000000, v142);
                *(uint128_t *)(((char *)((void *)this)) + 1168) = *(uint128_t *)(((char *)((void *)v3)) + 32);
                this->f0x47c_32 = 1;
                return (uint64_t)v3;
            default:
                __unreachable();
            }
            break;
        case 11:
            v3 = ((struct s_140050480_35 *)(*(ptr_u *)(a2->f0x28_64 + 32)));
            if (v3 != NULL && (uint64_t)v3 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                return (uint64_t)v3;
            }
            v144 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v145 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v145)) + ((uint64_t)*(uint8_t *)(((char *)(v145)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v144);
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v146 = (struct s_14492a840_35 *)a2->f0x38_64;
            if (v146 == NULL) goto L_b146;
            v147 = ((char *)((void *)this)) + 336;
            for (;;) {
                v148 = a2->f0x8_32;
                if (lshr32(v146->f0x8c_32, (uint32_t)(v148 != 0)) & 1) {
                    v149 = 0xffff000000000000;
                } else {
                    v149 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v148 << 1) + 240) << 48;
                }
                v150 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v148 << 3) + 40))), *(uint16_u *)(((char *)((void *)v146)) + ((uint64_t)(uint32_t)v148 << 1) + 40));
                v151 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v151 == NULL) {
                    v152 = 0;
                } else {
                    v153 = v151->f0x10_32;
                    v152 = v153 + (v153 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3cc8)), ((struct s_140193c00_1 *)(&local_3c38)), ((uint64_t)(uint16_t)v150 << 32) | (v152 | v149));
                v154 = *(ptr_u *)local_3cc8;
                v155 = VCALL(v154, 52)(v154, *(uint32_u *)&local_3cc8[8]);
                v156 = *(ptr_u *)local_3cc8;
                v157 = VCALL(v156, 52)(v156, *(uint32_u *)&local_3cc8[8]);
                if (((uint64_t)0x7f80 >> ((uint64_t)(uint32_t)v155 & 0x3f)) & 1) {
                    *(uint8_t *)(((char *)(v147)) + (uint64_t)((uint32_t)((uint64_t)0xfffffffffffff87f >> ((uint8_t)v157 & 0x3f)) & 1) * 352 + 219) = 1;
                } else if (((uint64_t)72 >> ((uint64_t)(uint32_t)v157 & 0x3f)) & 1) {
                    this->f0x692_8 = 1;
                } else {
                    v158 = *(ptr_u *)local_3cc8;
                    if (((uint64_t)0x78001 >> (VCALL(v158, 52)(v158, *(uint32_u *)&local_3cc8[8])   & 0x3f)) & 1) {
                        a2->f0x10_32 = 0;
                        if ((int32_t)a2->f0x14_32 >= 1) {
                            v159 = a2->f0x38_64 + 112;
                            for (;;) {
                                v160 = (struct s_14492a840_60 *)sub_145165400();
                                v161 = (struct s_14492a840_36 *)(v160->f0x8_64 + *(uint16_u *)v159 * v160->f0x14_32);
                                a2->f0x40_64 = (uint64_t)v161;
                                v162 = *(uint128_t *)(((char *)((void *)v161)) + 64);
                                if (a2->f0x8_32 != 0) {
                                    v162 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
                                }
                                v163 = v_shuffle32x4(v_fmul32x4(v162, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                                v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                                if (0.25f > as_f32((uint32_t)(v165 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    this->f0x691_8 = 1;
                                }
                                if (this->f0x696_8 == 1) {
                                    v166 = *(ptr_u *)local_3cc8;
                                    v167 = VCALL(v166, 52)(v166, *(uint32_u *)&local_3cc8[8]);
                                    if (as_f32((uint32_t)v165) > 0.9f && (uint32_t)v167 == 0) {
                                        this->f0x693_8 = 1;
                                    }
                                }
                                if (this->f0x693_8 == 1 && this->f0x691_8 != 0) break;
                                v168 = (int64_t)(int32_t)a2->f0x10_32 + 1;
                                a2->f0x10_32 = v168;
                                if ((int32_t)v168 >= (int32_t)a2->f0x14_32) break;
                                v159 = a2->f0x38_64 + (v168 << 1) + 112;
                            }
                        }
                    }
                }
                v169 = (struct s_14492a840_35 *)a2->f0x38_64;
                if (v169 == NULL) goto L_b146;
                v146 = (struct s_14492a840_35 *)v169->f0x20_64;
                a2->f0x38_64 = (uint64_t)v146;
                if (v146 == NULL) goto L_b146;
                a2->f0x10_32 = 0;
                v170 = v146->f0x8b_8;
                a2->f0x14_32 = v170;
                if (v170 == 0) {
                    v171 = 1;
                    for (;;) {
                        v172 = v146->f0x8b_8;
                        if (v171 < v172) break;
                        v146 = (struct s_14492a840_35 *)v146->f0x20_64;
                        if (v146 == NULL || a2->f0x18_8 == 0) goto continue_b127;
                        while (v146->f0x8b_8 == 0 || v146->f0x4c_8 == 1) {
                            v146 = (struct s_14492a840_35 *)v146->f0x20_64;
                            if (v146 == NULL) {
                                v116 = v170;
                                goto break_b145;
                            }
                        }
                    continue_b127:
                        if (v146 == NULL) {
                            v116 = v170;
                            goto break_b145;
                        }
                        v171 = 0;
                    }
                    a2->f0x10_32 = v171;
                    v173 = (struct s_14492a840_61 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v146)) + ((uint64_t)v171 << 1) + 112) * v173->f0x14_32 + v173->f0x8_64;
                    a2->f0x14_32 = v172;
                    a2->f0x38_64 = (uint64_t)v146;
                } else {
                    v174 = (struct s_14492a840_59 *)sub_145165400();
                    a2->f0x40_64 = v146->f0x70_16 * v174->f0x14_32 + v174->f0x8_64;
                }
            }
            break;
        default:
            __unreachable();
        }
    break_b145:
        a2->f0x10_32 = v116;
        a2->f0x38_64 = 0;
    L_b146:
        local_3c38 = (uint64_t)&g_146696f80;
        v3 = (struct s_14492a840_57 *)sub_144e2aa90(local_3c28);
        return (uint64_t)v3;
    }
    v175 = (uint32_t)(uint64_t)v3 & 0xfffffffe;
    if (v175 != 2) {
        return v175;
    }
    v3 = (struct s_14492a840_57 *)(uint64_t)v175;
L_b97:
    this->f0x61_8 = 1;
    this->f0x62_8 = this->f0x62_8 & 0xfd;
    return (uint64_t)v3;
}
