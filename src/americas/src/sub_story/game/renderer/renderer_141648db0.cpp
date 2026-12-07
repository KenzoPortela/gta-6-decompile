#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/network/network_140266690.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a0f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/audio/audio_1419ead30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_143775ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_144e9ce90.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/network/network_145092970.h"
#include "americas/src/sub_story/game/peds/peds_1450b4750.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/renderer/renderer_145274c00.h"
#include "americas/src/sub_story/game/task/ai_1452f8660.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb640.h"
#include "americas/src/sub_story/game/peds/peds_14557a4e0.h"
#include "americas/src/sub_story/game/physics/physics_1455bf620.h"
#include "americas/src/sub_story/game/physics/physics_1455bf640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146470d20::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v7, v8, v9, v12;
    struct s_141648db0_33 *v3;
    uint64_t v5;
    struct s_141648db0_34 *v6;
    void *v10;
    uint128_t v11;

    ((struct class_14646f650 *)((struct class_14646f650 *)this))->vf2(a2, a3, a4);
    v1 = (a2->f0xb0_32 << 11) & 0x2000000;
    v2 = (this->f0xb6c_32 & 0xfdffffff) | v1;
    this->f0xb6c_32 = v2;
    if ((a2->f0x100_8 & 0x40) != 0) {
        v3 = (struct s_141648db0_33 *)sub_144dd11e0(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x27c_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v3 = (struct s_141648db0_33 *)(uint64_t)v4;
            } else {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
                if (v6 == NULL) {
                    v3 = (struct s_141648db0_33 *)(uint64_t)v4;
                } else {
                    v7 = v4 >> 22;
                    v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v8 >> 17) & 0x3ff) != v7) {
                        v3 = (struct s_141648db0_33 *)(uint64_t)v7;
                    } else {
                        v9 = v6->f0x30_32;
                        if ((v8 & v9) != v9 || v6->f0x0_64 == 0) {
                            v3 = (struct s_141648db0_33 *)(uint64_t)v9;
                        } else {
                            v10 = ((char *)((void *)this)) + 825;
                            v11 = *(uint128_u *)v10;
                            *(uint128_u *)v10 = v_select8x16(u128(0xffffffffffffffff, 0xffffffffffffff00), v11 & u128(0xfafafafafafafafa, 0xfafafafafafafafa), v11 | u128(0x101010101010101, 0x101010101010101));
                            this->f0x349_32 = this->f0x349_32 & 0xfafafafa;
                            this->f0x34d_8 = this->f0x34d_8 & 0xfa;
                            this->f0x34e_8 = this->f0x34e_8 & 0xfa;
                            this->f0x34f_8 = this->f0x34f_8 & 0xfa;
                            *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)((void *)this)) + 860) = v256(0, 0, 0, 0);
                            v3 = (struct s_141648db0_33 *)(uint64_t)v9;
                        }
                    }
                }
            }
        }
    } else {
        v3 = (struct s_141648db0_33 *)(uint64_t)v1;
    }
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    if ((this->f0x126_8 & 4) != 0) {
        v3 = (struct s_141648db0_33 *)sub_144f56f90(this);
        if (v3 != NULL) {
            this->f0xb64_32 = *(uint32_u *)(((char *)((void *)v3)) + 1664);
            v12 = (v2 & 0xfeffffff) | (((uint32_t)*(uint8_t *)(((char *)((void *)v3)) + 2224) & 1) << 24);
            this->f0xb6c_32 = v12;
            this->f0xb68_32 = *(uint32_u *)(((char *)((void *)v3)) + 1668);
            this->f0xb6c_32 = (v12 & 0xff000000) | (*(uint32_u *)(((char *)((void *)v3)) + 2220) & 0xffffff);
        }
    }
    return (uint64_t)v3;
}

uint64_t class_14646f650::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v10, v12, v33, v43, v46, v48, v50, v51, v56, v61, v62, v66, v71, v73, v84, v87, v88,
        v90, v91, v93, v94, v106, v111, v120, v121, v129, v130, v135, v137, v140, v142, v144, v145, v149,
        v150, v153, v156, v157, v158, v159, v160, v161, v162, v163, v165, v168, v174, v175, v177, v178,
        v179, v180, v181, v188, v189, v190, v194, v195, v196, v201, v209;
    uint8_t v2, v3, v4, v6, v8, v11, v16, v31, v55, v57, v63, v74, v75, v77, v86, v96, v99, v101, v102,
        v103, v107, v187, v191, v198, v202, v203, v211;
    uint32_t v5, v18, v35, v36, v39, v40, v41, v42, v47, v72, v78, v79, v80, v81, v82, v85, v92, v98,
        v100, v105, v108, v109, v115, v116, v119, v127, v128, v131, v146, v147, v148, v152, v169, v173,
        v183, v185, v186, v192, v197, v199, v206, v208;
    struct s_141648f60_32 *v7;
    struct s_141648f60_33 *v9;
    uint128_t v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_141648f60_35 *v17;
    struct s_141648f60_36 *v28;
    struct s_141648f60_37 *v29;
    struct s_141648f60_38 *v30;
    struct s_141648f60_39 *v32;
    void *v34, *v37, *v49, *v60, *v83, *v117, *v124, *v154, *v166, *v170, *v171, *v193, *v200, *v204,
        *v205, *v210;
    struct s_141648f60_40 *v38;
    struct s_1419ead90_1 *v44;
    struct s_141648f60_41 *v45;
    struct s_141648f60_42 *v52;
    struct s_141648f60_43 *v53;
    int8_t v54;
    struct s_141648f60_44 *v58;
    uint16_t v59;
    struct s_140cfb550_0 *v64;
    struct s_141648f60_46 *v65;
    struct s_141648f60_47 *v67, *v68, *v70;
    bool v69, v97;
    struct s_141648f60_48 *v76;
    struct s_141648f60_50 *v89;
    struct s_141648f60_49 *v95;
    struct s_141648f60_51 *v104;
    struct s_141648f60_52 *v110;
    struct s_141648f60_53 *v112;
    struct s_141648f60_54 *v113;
    struct s_141648f60_55 *v114;
    struct s_141648f60_57 *v118;
    struct s_141648f60_58 *v122;
    v256_t v123;
    struct s_141648f60_59 *v125;
    struct s_141648f60_60 *v126;
    int64_t v132;
    int32_t v133;
    struct s_141648f60_62 *v134, *v138;
    struct s_141648f60_63 *v136, *v139;
    int16_t v141;
    struct s_141648f60_61 *v143;
    struct s_141648f60_65 *v151, *v172, *v207;
    struct s_141648f60_70 *v155;
    struct s_144e9d060_0 *v164;
    struct s_144e9d060_1 *v167;
    struct s_141648f60_66 *v176;
    struct s_141648f60_67 *v182;
    struct s_140079d80_1 *v184;
    uint128_t local_108;
    uint8_t local_f8[32];
    uint8_t local_d8[128];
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
    local_58 = xmm6;
    v1 = a3;
    v2 = this->f0xb17_8;
    *(uint64_u *)&local_d8[16] = a4;
    v3 = this->f0x10_32 == a3 - 1;
    v4 = (this->f0x127_8 & 4) == 0;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    v6 = v2 & 0xfd;
    this->f0xb17_8 = v6;
    this->f0xb18_8 = this->f0xb18_8 & 0xfd;
    v7 = (struct s_141648f60_32 *)sub_144e34680(a2->f0x9c_32);
    if (v7 != NULL) {
        v7 = (struct s_141648f60_32 *)v7->f0x10_64;
        this->f0x840_64 = (uint64_t)v7;
        if (v7 == NULL) {
            this->f0x10_32 = a3;
            return (uint64_t)v7;
        }
        v8 = a2->f0x30_8;
        *(ptr_u *)&local_d8[80] = v7;
        *(uint64_u *)&local_d8[56] = v1;
        *(ptr_u *)&local_d8[88] = a2;
        if (v8 != 2) {
            v9 = (struct s_141648f60_33 *)sub_144e258f0(a2);
            if (v9 != NULL) {
                if (sub_1450b8120(((struct s_140007c20_0 *)(v9->f0x170_64))) != 0) {
                    this->f0xb17_8 = v2 | 2;
                }
            }
            *(uint32_u *)&local_d8[100] = 0;
            v10 = (uint64_t)&local_108;
            v11 = 0;
        } else {
            v12 = ((uint64_t)(sub_144ec8c40(a2->f0x9c_32)));
            if (v12 == 0) {
                v11 = 0;
            } else {
                v12 = ((int8_t (*)(FD_ANYARGS))sub_14506f560)(  &v13);
                v11 = as_f32((uint32_t)v13) > 0.001f;
            }
            *(uint32_u *)&local_d8[100] = (v12 & 0xffffffffffffff00) | (this->f0xb60_8 & 0x10);
            sub_144f2b0e0(local_f8);
            *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(local_d8, &local_108);
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
            v14 = a2->f0x50_64;
            v15 = v_fmul32x4(v_fsub32x4(*(uint128_t *)local_f8, local_108), v_shuffle32x4(v14, v14, 1, 0, 6, 7));
            v16 = (this->f0xb16_8 & 0xbf) | ((as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) > as_f32((uint32_t)v15)) << 6);
            this->f0xb16_8 = !(0.0f > a2->f0x68_f32) ? (uint32_t)v16 : (uint32_t)(v16 ^ 0x40);
            v17 = (struct s_141648f60_35 *)sub_144e98ae0(((struct s_140007c20_0 *)(*(uint64_u *)(sub_144e258f0(a2) + 368))));
            if (v17 != NULL) {
                this->f0xb17_8 = v6 | ((v17->f0xf4_32 != 0) << 1);
            }
            v18 = *(uint32_u *)&local_d8[100];
            *(uint32_u *)&local_d8[100] = ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 >> 4);
            v10 = (uint64_t)&local_108;
        }
        *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_f8);
        v19 = *(uint128_t *)local_f8;
        v20 = *(uint128_t *)&local_f8[16];
        v21 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = rsqrtps(v24);
        v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
        if (as_f32((uint32_t)v_shuffle32x4(v26, v26, 3, 3, 7, 7)) > 4.0f) {
            v27 = 0;
        } else {
            v19 = v_fmul32x4(v_fadd32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_shuffle32x4(v19, v26, 0, 1, 2, 7);
        }
        if ((this->f0xb17_8 & 2) != 0) {
            v27 = 0;
        }
        *(uint128_t *)(((char *)((void *)this)) + 2096) = v27;
        v28 = (struct s_141648f60_36 *)sub_144e681d0(a2->f0x9c_32);
        if (v28 != NULL) {
            this->f0xb0c_32 = v28->f0x64_32;
        }
        v29 = ((struct s_14003dfb0_32 *)(*(ptr_u *)&local_d8[80]));
        *(ptr_u *)&local_d8[72] = v28;
        this->f0xb1a_8 = v29->f0xc4_8;
        v30 = (struct s_141648f60_38 *)a2->f0x20_64;
        if (v30 == NULL) {
            v31 = 0;
        } else {
            v31 = (v11 & ((v30->f0x9c_8 & 8) >> 3)) << 4;
        }
        this->f0xb16_8 = (this->f0xb16_8 & 0xef) | v31;
        v32 = (struct s_141648f60_39 *)VCALL(a2, 21)(a2, v19, v20, u128(0x3f0000003f000000, 0x3f0000003f000000));
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v33 = v32->f0x1d4_32;
        }
        v34 = ((char *)((void *)this)) + 2528;
        v35 = (uint32_t)(v33 + 31) >> 5;
        this->f0xb00_32 = v35;
        *(ptr_u *)&local_d8[32] = v34;
        sub_1455bf620(v35, v34);
        v36 = this->f0xb00_32;
        v37 = ((char *)((void *)this)) + 2672;
        *(ptr_u *)&local_d8[48] = v37;
        sub_1455bf620(v36, v37);
        v38 = (struct s_141648f60_40 *)sub_144f56f90(this);
        v39 = *(uint64_u *)&local_d8[56];
        if (v38 != NULL) {
            v40 = v38->f0x184_32;
            if ((uint32_t)v33 != 0) {
                if ((*(uint8_t *)&g_14908f7ee & 1) != 0) {
                    if (((uint8_t)v40 & 1) != 0) {
                        v41 = v40;
                        goto L_b30;
                    }
                    v42 = v40 | 1;
                    goto L_b224;
                }
            }
            if (((uint8_t)v40 & 1) == 0) {
                v41 = v40;
                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                v39 = *(uint64_u *)&local_d8[56];
                goto L_b30;
            }
            v42 = v40 & 0xfffffffe;
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
            v39 = *(uint64_u *)&local_d8[56];
        L_b224:
            v38->f0x184_32 = v42;
            sub_1450b6bd0(((struct class_1465006b0 *)(v38)));
            v41 = v38->f0x184_32;
        L_b30:
            if (((uint8_t)v41 & 2) != 0) {
                v38->f0x184_32 = v41 & 0xfffffffd;
                sub_1450b6bd0(((struct class_1465006b0 *)(v38)));
            }
        }
        v43 = this->f0x840_64;
        v44 = ((struct s_140275110_33 *)(*(ptr_u *)&local_d8[80]));
        *(ptr_u *)&local_d8[104] = this;
        *(uint64_u *)&local_d8[40] = v33;
        if (v43 != 0) {
            if ((uint8_t)sub_1435aa740(((struct class_14646f650 *)(*(uint64_u *)&local_d8[104])), a2, v44) != 0) {
                v45 = ((struct s_141648f60_41 *)(*(ptr_u *)&local_d8[104]));
                if ((v3 & v4) == 0) {
                    v46 = 0;
                } else {
                    v46 = (v45->f0x127_8 & 4) == 0;
                }
                v47 = v45->f0x854_32;
                *(uint32_u *)&local_d8[124] = v46;
                if (v47 == 0) {
                    *(uint32_u *)&local_d8[68] = 0;
                    v48 = 0;
                } else {
                    v49 = (void *)v45->f0x858_64;
                    v50 = (uint64_t)v47 << 3;
                    v51 = 0;
                    for (;;) {
                        v52 = ((struct s_141648f60_42 *)(*(ptr_u *)(((char *)(v49)) + v51)));
                        if (v52->f0x4_32 == 0xd418625e) break;
                        v51 = v51 + 8;
                        if (v50 == v51) {
                            *(uint32_u *)&local_d8[68] = 0;
                            v48 = 0;
                            goto L_b50;
                        }
                    }
                    v53 = (struct s_141648f60_43 *)v52->f0x18_64;
                    v54 = v53->f0x5c_8;
                    *(uint32_u *)&local_d8[68] = v54;
                    v55 = v54 < 2;
                    v56 = VCALL(v53, 17)(v53, 0, v52, v46);
                    if (((v56 == 0) | v55) != 0) {
                        v48 = 0;
                    } else {
                        v57 = v53->f0x40_8;
                        if (v57 > 3) {
                            v48 = 0;
                        } else {
                            v58 = ((struct s_140040120_33 *)(*(ptr_u *)(v56 + ((uint64_t)v57 << 3) + 80)));
                            if (v58 == NULL) {
                                v48 = 0;
                            } else {
                                v59 = v58->f0x8_16;
                                if (v59 == 0) {
                                    v48 = 0;
                                } else {
                                    v60 = (void *)v58->f0x0_64;
                                    v61 = (uint64_t)v59 - 1;
                                    v62 = 0;
                                    v48 = 0;
                                    for (;;) {
                                        v63 = (*(uint8_t *)(*(uint64_u *)(((char *)(v60)) + (v62 << 3)) + 49) & 8) >> 3;
                                        v48 = (v48 & 0xffffffffffffff00) | v63;
                                        if (v63 != 0) break;
                                        if (v61 != v62) {
                                            v62 = v62 + 1;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b50:
                *(uint32_u *)&local_d8[28] = v48;
                v64 = (struct s_140cfb550_0 *)sub_1454cb640(v45);
                if (v64 != NULL) {
                    v65 = (struct s_141648f60_46 *)v45->f0x840_64;
                    if (v65 != NULL) {
                        v66 = sub_1435aab50(v65->f0xbc_32);
                        sub_140cfb550(v64, (uint32_t)v66);
                    }
                }
                v67 = (struct s_141648f60_47 *)sub_144e681d0(a2->f0x9c_32);
                v68 = ((struct s_140975d90_35 *)(((char *)((void *)v67)) + 16));
                v69 = v67 == NULL;
                v70 = v69 ? v67 : v68;
                if (v69) {
                    v71 = ((uint64_t)v5 & 0xffffffffffffff00) | v45->f0xb17_8;
                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                } else {
                    v72 = ((uint64_t)v45 & 0xffffffffffffff00) | v67->f0x250_8;
                    v73 = sub_144fc2800(v72);
                    v74 = v45->f0xb17_8;
                    v71 = ((uint64_t)v45 & 0xffffffffffffff00) | v74;
                    if ((uint8_t)v73 == 0) {
                        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                    } else {
                        v75 = (uint8_t)sub_144da4370(v72);
                        if ((((v74 & 8) >> 3) | v75) != 0 || (v45->f0x12a_8 & 4) != 0) {
                            if (v75 == 0) {
                                v76 = (struct s_141648f60_48 *)(((uint64_t)v45 & 0xffffffffffffff00) | ((v74 >> 3) & 1));
                            } else {
                                sub_143775ae0(((struct s_14001ae10_33 *)(v68)));
                                v76 = (struct s_141648f60_48 *)(((uint64_t)v45 & 0xffffffffffffff00) | 1);
                            }
                            v77 = v45->f0x12a_8;
                            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                            if ((v77 & 4) != 0) {
                                v78 = *(uint32_u *)&g_14abbef44;
                                v79 = v45->f0xb3c_32;
                                if (v79 == 0) {
                                    v80 = v78;
                                    v45->f0xb3c_32 = v80;
                                    v76 = (struct s_141648f60_48 *)(((uint64_t)v76 & 0xffffffffffffff00) | 1);
                                } else {
                                    v76 = (struct s_141648f60_48 *)(((uint64_t)v76 & 0xffffffffffffff00) | 1);
                                    if (v78 - v79 >= 11) {
                                        v45->f0x12a_8 = v77 & 0xfb;
                                        v81 = 0;
                                        v45->f0xb3c_32 = v81;
                                        v76 = (struct s_141648f60_48 *)(((uint64_t)v76 & 0xffffffffffffff00) | 1);
                                    }
                                }
                            }
                            v82 = v45->f0x854_32;
                            if (v82 != 0) {
                                v83 = (void *)v45->f0x858_64;
                                v84 = (uint64_t)v83 + ((uint64_t)v82 << 3);
                                *(uint64_u *)&local_d8[112] = v84;
                                if (((uint8_t)(uint64_t)v76 & 1) == 0) {
                                    do {
                                        v76 = ((struct s_140050480_35 *)(*(ptr_u *)v83));
                                        v85 = v76->f0x14_32;
                                        if (v85 == 0) goto continue_b83;
                                        v86 = *(uint8_t *)&g_14908f6fa;
                                        v84 = (v84 & 0xffffffffffffff00) | v86;
                                        if (v86 != 1) goto continue_b83;
                                        v87 = (uint64_t)v85 << 3;
                                        v88 = 0;
                                        do {
                                            if (((uint8_t)v84 & 1) != 0) {
                                                v89 = ((struct s_141648f60_49 *)(*(ptr_u *)(((char *)((void *)v76)) + v88 + 24)));
                                                v90 = VCALL(v89, 17)(v89, 0);
                                                a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                                                ((void (*)(FD_ANYARGS))sub_1438a5710)(v89, v45, v90, v70,   &v91);
                                                v84 = (v91 & 0xffffffffffffff00) | *(uint8_t *)&g_14908f6fa;
                                            }
                                            v88 = v88 + 8;
                                        } while (v87 != v88);
                                    continue_b83:
                                        v83 = ((char *)(v83)) + 8;
                                    } while ((uint64_t)v83 != *(uint64_u *)&local_d8[112]);
                                } else {
                                    do {
                                        v76 = ((struct s_140050480_35 *)(*(ptr_u *)v83));
                                        v92 = v76->f0x14_32;
                                        if (v92 == 0) goto continue_b75;
                                        v93 = (uint64_t)v92 << 3;
                                        v94 = 0;
                                        do {
                                            v95 = ((struct s_141648f60_49 *)(*(ptr_u *)(((char *)((void *)v76)) + v94 + 24)));
                                            sub_140a0fa00(((struct class_146514850 *)(v95)), 0);
                                            if (*(uint8_t *)&g_14908f6fa == 1) {
                                                sub_1438a5710(v95, ((struct class_14646f650 *)(v45)), VCALL(v95, 17)(v95, 0), ((struct s_140dda4f0_34 *)(v70)));
                                            }
                                            v94 = v94 + 8;
                                        } while (v93 != v94);
                                    continue_b75:
                                        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                                        v83 = ((char *)(v83)) + 8;
                                    } while ((uint64_t)v83 != *(uint64_u *)&local_d8[112]);
                                }
                            }
                            v96 = v45->f0xb17_8 & 0xf7;
                            v45->f0xb17_8 = v96;
                            v71 = ((uint64_t)v76 & 0xffffffffffffff00) | v96;
                        } else {
                            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
                        }
                    }
                }
                v97 = a2->f0x30_8 != 2;
                v98 = v97 ? 0 : (uint32_t)(uint8_t)(*(uint8_t *)&g_14908f6dc << 5);
                v99 = (uint8_t)v71 & 0xdf;
                v100 = (v71 & 0xffffffffffffff00) | v99;
                v101 = (uint8_t)v98 | v99;
                v102 = v101;
                v45->f0xb17_8 = v101;
                if (!v97) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144fc6490)(*(uint32_u *)(a2->f0x20_64 + 92), 0)   == 0 || *(uint8_t *)&g_14908f6dd == 1) {
                        v103 = a2->f0xfa_8;
                        if ((uint8_t)(v103 - 12) > 2) {
                            if ((uint8_t)(v103 - 9) <= 2 && *(uint8_t *)&g_14908f6df != 1) {
                                v102 = v100;
                                goto L_b96;
                            }
                        } else if (*(uint8_t *)&g_14908f6de == 0) {
                            v102 = v100;
                            goto L_b96;
                        }
                        if (v103 <= 6 && ((uint32_t)98 >> ((uint32_t)v103 & 0x1f)) & 1) {
                            v102 = *(uint8_t *)&g_14908f6e0 != 0 ? (uint32_t)v101 : (uint32_t)v99;
                        }
                    } else {
                        v102 = v100;
                    }
                }
            L_b96:
                v104 = ((struct s_140860bd0_35 *)(*(ptr_u *)&local_d8[72]));
                v45->f0xb17_8 = (v102 & 0xbf) | (*(uint8_t *)&g_14908f6e2 << 6);
                if (v104 != NULL && *(uint8_t *)&g_14908f6e3 != 0 && (v104->f0x4e9_8 & 8) != 0) {
                    v45->f0xb17_8 = v102 & 0x9f;
                }
                v105 = v45->f0x854_32;
                v106 = *(uint64_u *)&local_d8[80];
                v107 = *(uint32_u *)&local_d8[124];
                v108 = *(uint32_u *)&local_d8[68];
                v109 = *(uint32_u *)&local_d8[28];
                v39 = *(uint64_u *)&local_d8[56];
                *(uint64_u *)&local_d8[112] = v105;
                if (v105 != 0) {
                    v110 = ((struct s_141648f60_52 *)(*(ptr_u *)&local_d8[104]));
                    *(uint64_u *)&local_d8[112] = *(uint64_u *)&local_d8[112] << 3;
                    *(uint64_u *)&local_d8[72] = v110->f0x858_64;
                    v111 = 0;
                    do {
                        v112 = ((struct s_141648f60_53 *)(*(ptr_u *)&local_d8[104]));
                        sub_1450b4750(((struct s_1450b4750_0 *)(*(uint64_u *)(*(uint64_u *)&local_d8[72] + v111))), ((struct class_14646f650 *)(v112)), a2, v39, v107, (v112->f0x127_8 & 8) >> 3, v106, v108, v112->f0xb1a_8, (uint8_t)v109);
                        v111 = v111 + 8;
                        v109 = v109;
                        v108 = v108;
                    } while (*(uint64_u *)&local_d8[112] != v111);
                }
            }
        }
        v113 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
        if (a2->f0x30_8 == 2) {
            v114 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe7d0));
            v115 = (uint32_t)(((uint64_t)a2 - v114->f0x0_64) / v114->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)&g_14ab75fd0 + ((uint64_t)(v115 >> 5) << 2)) >> (v115 & 0x1f)) & 1) {
                sub_145274c00(a2);
            }
        }
        ((struct class_14646d210 *)((struct class_14646d210 *)v113))->vf2(a2, v39, *(uint64_u *)&local_d8[16]);
        if ((v113->f0x123_8 & 1) == 0) {
            sub_1452f8660(v113);
        }
        if (v113->f0xb14_16 != 16) {
            *(uint32_u *)&local_d8[124] = 0;
        } else {
            v116 = v113->f0x854_32;
            if (v116 != 0) {
                v117 = *(ptr_u *)(*(uint64_u *)&local_d8[104] + 2136);
                *(ptr_u *)&local_d8[112] = ((char *)(v117)) + ((uint64_t)v116 << 3);
                do {
                    v118 = ((struct s_140050480_35 *)(*(ptr_u *)v117));
                    v119 = v118->f0x14_32;
                    if (v119 == 0) goto continue_b118;
                    v120 = (uint64_t)v119 << 3;
                    v121 = 0;
                    do {
                        v122 = ((struct s_141648f60_58 *)(*(ptr_u *)(((char *)((void *)v118)) + v121 + 24)));
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v122, 13))(v122)   == 0) {
                            *(v256_u *)(((char *)((void *)v122)) + 96) = v256(0, 0, 0, 0);
                            v122->f0x80_64 = 0xffffffff;
                            v122->f0x88_64 = 0;
                            *(v256_u *)(((char *)((void *)v122)) + 168) = v256(0, 0, 0, 0);
                            v122->f0xc8_64 = 0xffffffff;
                            v122->f0xd0_64 = 0;
                            *(v256_u *)(((char *)((void *)v122)) + 240) = v256(0, 0, 0, 0);
                            v122->f0x110_64 = 0xffffffff;
                            v122->f0x118_64 = 0;
                        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v122, 13))(v122)   == 1) {
                            *(uint128_u *)(((char *)((void *)v122)) + 96) = 0;
                        }
                        v121 = v121 + 8;
                    } while (v120 != v121);
                continue_b118:
                    v117 = ((char *)(v117)) + 8;
                } while ((uint64_t)v117 != *(uint64_u *)&local_d8[112]);
            }
            v113 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
            v123 = or256(*(v256_u *)(((char *)((void *)v113)) + 768), *(v256_u *)(((char *)((void *)v113)) + 704));
            if (eq1_256(or256(or256(*(v256_u *)(((char *)((void *)v113)) + 736), *(v256_u *)(((char *)((void *)v113)) + 672)), v123), v256(0, 0, 0, 0))) {
                *(uint32_u *)&local_d8[124] = 0;
            } else {
                v124 = *(ptr_u *)&local_d8[88];
                v125 = (struct s_141648f60_59 *)VCALL(v124, 32)(v124, trunc128_256(v123));
                if (v125 == NULL) {
                    *(uint32_u *)&local_d8[124] = 0;
                } else {
                    v126 = (struct s_141648f60_60 *)v125->f0x170_64;
                    if (v126 == NULL) {
                        *(uint32_u *)&local_d8[124] = 0;
                    } else {
                        v127 = v113->f0xb00_32;
                        v128 = *(uint32_u *)(v125->f0x1a0_64 + 20);
                        v129 = (((uint64_t)v127 << 2) + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v130 = v10 - v129;
                        *(uint64_u *)&local_d8[72] = v130;
                        sub_1455bf620(v127, ((void *)(v130)));
                        v131 = *(uint64_u *)&local_d8[40];
                        if (v131 != 0) {
                            v132 = 0;
                            do {
                                v133 = v126->f0x1c4_32;
                                if (v132 >= v133) {
                                    v134 = (struct s_141648f60_62 *)v126->f0x100_64;
                                    v135 = v134->f0x1a0_64;
                                    *(ptr_u *)&local_d8[112] = v134;
                                    *(uint64_u *)&local_d8[80] = v135;
                                    if (v135 == 0) {
                                        v136 = (struct s_141648f60_63 *)v126->f0x468_64;
                                        if (v136 == NULL) {
                                            v136 = (struct s_141648f60_63 *)v126->f0x4a0_64;
                                        }
                                        v134 = (struct s_141648f60_62 *)v136->f0x100_64;
                                    }
                                    if (v132 >= *(int32_u *)(v134->f0x178_64 + 468)) {
                                        sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v132);
                                        goto continue_b129;
                                    }
                                    v137 = (uint32_t)v132;
                                    do {
                                        if (*(uint64_u *)&local_d8[80] != 0) {
                                            v138 = ((struct s_141648f60_62 *)(*(ptr_u *)&local_d8[112]));
                                        } else {
                                            v139 = (struct s_141648f60_63 *)v126->f0x468_64;
                                            if (v139 == NULL) {
                                                v139 = (struct s_141648f60_63 *)v126->f0x4a0_64;
                                            }
                                            v138 = (struct s_141648f60_62 *)v139->f0x100_64;
                                        }
                                        v137 = sub_144e2c200(((struct class_146699e40 *)(v138->f0x178_64)), (uint32_t)v137);
                                        if ((uint32_t)v137 == -1) {
                                            sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v132);
                                            goto continue_b129;
                                        }
                                    } while ((int32_t)v137 >= v133);
                                    v140 = v126->f0x1c8_64 + (uint64_t)(uint32_t)v137 * 6 + 2;
                                } else {
                                    v140 = v126->f0x1c8_64 + v132 * 6 + 2;
                                }
                                v141 = *(uint16_u *)v140;
                                if (v141 == -1) {
                                    sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v132);
                                } else if (!((*(uint32_u *)(*(uint64_u *)&local_d8[104] + ((uint64_t)((uint32_t)v141 >> 5) << 2) + 672) >> ((uint32_t)(uint16_t)v141 & 0x1f)) & 1)) {
                                    sub_144f8f9e0(((void *)(*(uint64_u *)&local_d8[72])), (uint32_t)v132);
                                }
                            continue_b129:
                                v132 = v132 + 1;
                            } while ((uint64_t)v132 != v131);
                        }
                        v142 = (((uint64_t)v128 << 2) + 15) & 0xfffffffffffffff0;
                        __chkstk();
                        v10 = v130 - v142;
                        *(uint32_u *)v10 = 0;
                        if (v128 >= 2) {
                            v143 = (struct s_141648f60_61 *)v125->f0x1a0_64;
                            v144 = (uint64_t)v128 - 1;
                            v145 = 0;
                            v146 = 0;
                            do {
                                v147 = v146 + *(uint16_u *)(*(uint64_u *)(((char *)((void *)v143)) + (v145 << 3) + 24) + 108);
                                *(uint32_u *)(v10 + (v145 << 2) + 4) = v147;
                                v145 = v145 + 1;
                                v146 = v147;
                            } while (v144 != v145);
                        }
                        v113 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                        *(uint32_u *)&local_d8[124] = __clobbered_r10;
                        if (((uint8_t)__clobbered_r10 & 1) != 0) {
                            v148 = v113->f0x854_32;
                            if (v148 != 0) {
                                v149 = v113->f0x858_64;
                                *(uint64_u *)&local_d8[40] = v149 + ((uint64_t)v148 << 3);
                                v150 = v10;
                                do {
                                    v151 = ((struct s_140050480_35 *)(*(ptr_u *)v149));
                                    *(uint64_u *)&local_d8[80] = v149;
                                    v152 = v151->f0x14_32;
                                    if (v152 == 0) goto continue_b221;
                                    v153 = (uint64_t)v151 + ((uint64_t)v152 << 3) + 24;
                                    v154 = ((char *)((void *)v151)) + 24;
                                    do {
                                        v155 = ((struct s_141648f60_70 *)(*(ptr_u *)v154));
                                        if ((v155->f0x5e_8 & 0x10) == 0) goto continue_b220;
                                        v156 = v150 - 32;
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v155, 26))(v155)   == 0) goto continue_b220;
                                        v157 = VCALL(v155, 13)(v155);
                                        *(uint32_u *)&local_d8[112] = ((uint32_t (*)(FD_ANYARGS))VCALL(v155, 13))(v155);
                                        v158 = VCALL(v155, 15)(v155);
                                        if (v128 == 0) {
                                            v159 = 0;
                                        } else {
                                            v159 = 0;
                                            while (*(uint32_u *)(v10 + (v159 << 2)) != (uint32_t)v158) {
                                                v159 = v159 + 1;
                                                if (v128 == v159) goto continue_b220;
                                            }
                                        }
                                        if ((uint32_t)v159 == v128) goto continue_b220;
                                        if ((uint32_t)v157 == 0) {
                                            v160 = VCALL(v155, 26)(v155);
                                            v161 = (uint8_t)v160 == 0 ? 0 : ((*(uint8_t *)&g_14908f7ee & 1) != 0 ? *(uint64_u *)&local_d8[32] : 0);
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v155, 26))(v155)   == 0) {
                                                v162 = 0;
                                            } else if ((*(uint8_t *)(*(uint64_u *)&local_d8[104] + 892) & 0x20) != 0) {
                                                v162 = *(uint8_t *)&g_14908f7ee != 0 ? *(uint64_u *)&local_d8[48] : 0;
                                            } else {
                                                v162 = 0;
                                            }
                                            v163 = v150 - 64;
                                            *(uint64_u *)(v150 - 24) = v162;
                                            v164 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                                            v165 = *(uint64_u *)&local_d8[72];
                                            *(uint64_u *)v156 = v161;
                                            *(uint8_t *)(v150 - 16) = 1;
                                            sub_144e9ce90(v164, ((struct s_144e9ce90_1 *)(v155)), v165, (uint32_t)v158, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                                            v150 = v163 + 64;
                                        } else {
                                            if (*(uint32_u *)&local_d8[112] != 1) goto continue_b220;
                                            v166 = ((char *)((void *)v155)) + 96;
                                            *(uint8_t *)&local_d8[112] = v155->f0x40_8;
                                            v167 = (struct s_144e9d060_1 *)VCALL(v155, 16)(v155);
                                            v168 = v150 - 64;
                                            *(ptr_u *)(v150 - 8) = v166;
                                            *(uint128_u *)(v150 - 24) = 0;
                                            *(uint32_u *)v156 = v158;
                                            sub_144e9d060(((struct class_14646f650 *)(*(uint64_u *)&local_d8[104])), v167, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_d8[112], *(uint64_u *)&local_d8[72], __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                                            v150 = v168 + 64;
                                        }
                                    continue_b220:
                                        v154 = ((char *)(v154)) + 8;
                                    } while ((uint64_t)v154 != v153);
                                continue_b221:
                                    v149 = *(uint64_u *)&local_d8[80] + 8;
                                } while (v149 != *(uint64_u *)&local_d8[40]);
                                v113 = ((struct class_14646f650 *)(*(ptr_u *)&local_d8[104]));
                                v10 = v150;
                            }
                        }
                    }
                }
            }
        }
        if (v113->f0xb14_16 == 16 && v113->f0x840_64 != 0 && *(uint8_t *)&g_14908f7ee == 1 && (*(uint8_t *)&local_d8[124] & 1) == 0) {
            v169 = v113->f0x854_32;
            if (v169 != 0) {
                v170 = (void *)v113->f0x858_64;
                v171 = ((char *)(v170)) + ((uint64_t)v169 << 3);
                do {
                    v172 = ((struct s_140050480_35 *)(*(ptr_u *)v170));
                    v173 = v172->f0x14_32;
                    if (v173 == 0) goto continue_b158;
                    v174 = (uint64_t)v173 << 3;
                    v175 = 0;
                    do {
                        v176 = ((struct s_141648f60_66 *)(*(ptr_u *)(((char *)((void *)v172)) + v175 + 24)));
                        v177 = v10 - 32;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v176, 13))(v176)   != 0 || (v176->f0x5e_8 & 0x10) == 0) goto continue_b157;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v176, 26))(v176)   != 0) {
                            v178 = VCALL(v176, 15)(v176);
                            v179 = *(uint64_u *)&local_d8[48];
                            v180 = *(uint64_u *)&local_d8[32];
                            *(uint8_t *)(v10 - 16) = 0;
                            *(uint64_u *)(v10 - 24) = v179;
                            *(uint64_u *)v177 = v180;
                            sub_144e9ce90(v113, ((struct s_144e9ce90_1 *)(v176)), 0, (uint32_t)v178, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        }
                    continue_b157:
                        v175 = v175 + 8;
                    } while (v174 != v175);
                continue_b158:
                    v170 = ((char *)(v170)) + 8;
                } while (v170 != v171);
            }
        }
        v113->f0xb04_64 = 0xffffffffffffffff;
        v181 = v10 - 32;
        v182 = (struct s_141648f60_67 *)sub_144f56f90(v113);
        v183 = *(uint64_u *)&local_d8[56];
        v184 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_d8[88]));
        if (v182 != NULL) {
            if ((int32_t)v182->f0x14_32 >= 0 && (*(uint8_t *)&g_14908f7ee & 1) != 0) {
                v185 = v113->f0xb00_32;
                if (v185 == 0) {
                    v186 = 0;
                } else {
                    v113->f0xb04_32 = (uint32_t)sub_14557a4e0(v185, ((void *)(*(uint64_u *)&local_d8[32])));
                    v186 = v113->f0xb00_32;
                }
                if ((uint8_t)sub_1455bf640(v186, ((void *)(*(uint64_u *)&local_d8[48]))) != 0) {
                    v113->f0xb08_32 = (uint32_t)sub_14557a4e0(v186, ((void *)(*(uint64_u *)&local_d8[48])));
                }
            }
        }
        v187 = (v113->f0x127_8 & 8) >> 3;
        v188 = v183;
        *(uint32_u *)v181 = ((uint32_t)v113->f0x37d_8 >> 4) & 1;
        v189 = v10 - 16;
        *(uint8_t *)v189 = 1;
        v190 = v10 - 24;
        *(uint8_t *)v190 = 0;
        sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)v113)) + 432)), v184, v188, v187, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        if ((v113->f0x37c_8 & 0x20) != 0) {
            v191 = (v113->f0x127_8 & 8) >> 3;
            *(uint32_u *)v181 = ((uint32_t)v113->f0x37d_8 >> 4) & 1;
            *(uint8_t *)v189 = 1;
            *(uint8_t *)v190 = 1;
            sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)v113)) + 472)), v184, v188, v191, __unset(stack_28), __unset(stack_30), __unset(stack_38));
        }
        v192 = v113->f0x854_32;
        if (v192 == 0) {
            v7 = NULL;
        } else {
            v193 = (void *)v113->f0x858_64;
            v194 = (uint64_t)v192 << 3;
            v195 = 0;
            do {
                sub_145092970(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v193)) + v195))), v113);
                v195 = v195 + 8;
            } while (v194 != v195);
            v196 = *(uint64_u *)&local_d8[16];
            v197 = v113->f0x854_32;
            v198 = (*(uint64_u *)&g_1498e6428 & v196) == 0;
            if (((v197 == 0) | v198) != 0) {
                v7 = (struct s_141648f60_32 *)(uint64_t)v197;
            } else {
                v199 = v113->f0xb28_32;
                if (v199 == 0) {
                    v7 = (struct s_141648f60_32 *)(uint64_t)v197;
                } else {
                    v200 = (void *)v113->f0xb20_64;
                    v201 = 0;
                    while (*(uint32_u *)(((char *)(v200)) + (v201 << 2)) == 0) {
                        v201 = v201 + 1;
                        if (v199 == v201) {
                            v7 = (struct s_141648f60_32 *)(uint64_t)v197;
                            goto L_b180;
                        }
                    }
                    sub_144eebb60(((char *)((void *)v113)) + 2848, (uint8_t)*(uint32_u *)&local_d8[100]);
                    v7 = (struct s_141648f60_32 *)(uint64_t)v113->f0x854_32;
                }
            }
        }
    L_b180:
        v202 = (v113->f0xb18_8 & 0xfe) | (v113->f0xb17_8 >> 7);
        v203 = v202;
        v113->f0xb18_8 = v202;
        if ((uint32_t)(uint64_t)v7 != 0) {
            v204 = (void *)v113->f0x858_64;
            v7 = (struct s_141648f60_32 *)(uint64_t)(uint32_t)(uint64_t)v7;
            v205 = ((char *)(v204)) + ((uint64_t)v7 << 3);
            v206 = 0;
            do {
                v207 = ((struct s_140050480_35 *)(*(ptr_u *)v204));
                v208 = v207->f0x14_32;
                if (v208 != 0) {
                    v209 = 0;
                    do {
                        v210 = *(ptr_u *)(((char *)((void *)v207)) + (v209 << 3) + 24);
                        if (v210 != NULL) {
                            v7 = (struct s_141648f60_32 *)VCALL(v210, 13)(v210);
                            v206 = v206 + ((uint32_t)(uint64_t)v7 == 0);
                            v210 = (void *)__clobbered_rcx;
                        }
                        if (v206 > 1) {
                            v211 = v113->f0xb18_8 | 2;
                            v113->f0xb18_8 = v211;
                            v203 = v211;
                            goto L_b190;
                        }
                        v209 = v209 + 1;
                    } while (v208 != v209);
                    v203 = v113->f0xb18_8;
                }
            L_b190:
                if ((v203 & 2) != 0) break;
                v204 = ((char *)(v204)) + 8;
            } while (v204 != v205);
        }
        if ((v113->f0x126_8 & 4) == 0) {
            return (uint64_t)v7;
        }
        v7 = (struct s_141648f60_32 *)sub_144f56f90(v113);
        v113->f0xb30_64 = *(uint64_u *)(((char *)((void *)v7)) + 1668);
        v113->f0xb38_32 = *(uint32_u *)(((char *)((void *)v7)) + 2220) & 0xffffff;
        return (uint64_t)v7;
    }
    this->f0x840_64 = 0;
    this->f0x10_32 = a3;
    return (uint64_t)v7;
}
