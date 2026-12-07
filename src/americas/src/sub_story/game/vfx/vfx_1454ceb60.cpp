#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ceb60.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1401fef70.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee89c0.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/task/ai_1450bbd10.h"
#include "americas/src/sub_story/game/task/ai_1450bbf10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1465f49e0::vf0(uint128_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v2, v5, v7, v15, v18, v21, v22, v23, v24, v31, v32, v33, v34, v40, v41, v42, v114, v117,
        v118, v120, v121, v122;
    uint64_t v3, v20, v25, v27, v28, v29, v30, v35, v36, v37, v38, v44, v47, v48, v116;
    uint16_t v4, v10, v19;
    uint8_t v6, v8, v43, v119;
    bool v9, v26;
    int32_t v11;
    float v12, v13, v14, v17;
    uint128_t v16, v45, v49, v50;
    void *v39, *v46, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64,
        *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96,
        *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v113;
    struct s_1454ceb60_34 *v115;
    uint8_t local_10f8[96];
    uint8_t local_1098[2048];
    uint8_t local_898[2048];

    __chkstk();
    v1 = this->f0x7c_32;
    if ((uint8_t)v1 == 0) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        do {
            v4 = *(uint16_u *)(((char *)((void *)this)) + (v3 << 1) + 8);
            if (v4 != 0xffff) {
                ((void (*)(FD_ANYARGS))sub_144d9f670)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4,   &xmm0);
                v2 = this->f0x7c_32;
            }
            v3 = v3 + 1;
        } while (v3 < (uint8_t)v2);
    }
    v5 = this->f0x48_32;
    if (v5 == 0) {
        return 0;
    }
    if (this->f0x50_64 == 0 || this->f0x68_64 == 0) {
        return 0;
    }
    v6 = this->f0x80_8;
    if ((v6 & 8) != 0) {
        return 0;
    }
    if ((v2 >> 16) & 1 || v5 == 2) {
        this->f0x7c_32 = v2 | 0x10000;
    } else {
        if ((v6 & 4) == 0) {
            if ((uint8_t)sub_1401fef70(this) == 0) {
                return 0;
            }
            this->f0x80_8 = this->f0x80_8 | 4;
        }
        v7 = this->f0x74_32;
        v8 = this->f0x38_8;
        v9 = (uint16_t)v7 < 0xbb80;
        v10 = v9 ? v7 : 0xbb80;
        if ((v8 & 2) == 0 || (v8 & 1) == 0) {
            v11 = 256 - (uint32_t)this->f0x7d_8;
            if (v9) {
                v12 = (float)(int32_t)(uint32_t)v10 * 2.0833333e-5f;
                v13 = f32_fma(v12, (float)v11, this->f0x44_f32);
                v14 = f32_round_floor(v13);
                *(uint64_u *)&local_10f8[72] = f32_to_i64_trunc(v14);
                v15 = (uint32_t)f32_to_i64_trunc(f32_round_ceil(v13)) + 1;
                v16 = insert128(xmm0, as_u32(v12), 0, 32);
                v17 = v13;
            } else {
                *(uint64_u *)&local_10f8[72] = 0;
                v15 = v11;
                v16 = 0x3f800000;
                v17 = 0.0f;
                v14 = 0.0f;
            }
            v18 = this->f0x14_32;
            *(uint32_u *)&local_10f8[52] = v7;
            if (v18 != 0) {
                if ((uint8_t)sub_144ddb170(this->f0x2a_16) == 0) {
                    v19 = v7;
                } else {
                    sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), 0, 0);
                    v19 = *(uint32_u *)&local_10f8[52];
                    sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
                }
            } else {
                v19 = v7;
            }
            if ((uint8_t)sub_144ddb170(this->f0x2a_16) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1450bbea0(this) == 0) {
                return 0;
            }
            v20 = sub_1450bbf10(this);
            v21 = this->f0x7c_8;
            v22 = (uint32_t)v20 / v21;
            v23 = v15 < v22 ? v15 : v22;
            memset(local_1098, 0, 2048);
            sub_140ee89c0(this, local_898, (v21 * v23) << 1);
            v24 = this->f0x7c_32;
            if (v23 == 0) {
                v25 = 0;
            } else {
                v26 = (uint8_t)v24 == 0;
                v27 = ((uint8_t)v24 + (uint32_t)v26) << 9;
                v25 = 0;
                v28 = (uint64_t)local_1098;
                v29 = 0;
                do {
                    if (v26) goto continue_b23;
                    v30 = 0;
                    for (;;) {
                        v31 = (uint32_t)v25 + 1;
                        *(uint16_u *)(v28 + v30) = *(uint16_u *)(local_10f8 + ((uint64_t)(uint32_t)v25 << 1) + 2144);
                        v30 = v30 + 512;
                        if (v27 != v30) {
                            v25 = v31;
                        } else {
                            v25 = v31;
                            break;
                        }
                    }
                continue_b23:
                    v29 = v29 + 1;
                    v28 = v28 + 2;
                } while (v29 < v23);
            }
            *(uint32_u *)&local_10f8[56] = v23;
            *(uint32_u *)&local_10f8[60] = v11;
            if ((uint8_t)v24 == 0) {
                v32 = v24;
                v33 = 0;
            } else {
                v34 = v15 & 0xfffffff8;
                *(uint64_u *)&local_10f8[88] = v15 & 7;
                v35 = v15 >> 3;
                *(uint64_u *)&local_10f8[80] = v35 << 5;
                v36 = 0;
                v37 = (uint64_t)local_1098;
                v38 = (uint64_t)local_10f8 + (v35 << 4) + 96;
                do {
                    v39 = (void *)sub_144d9f6a0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40))), *(uint16_u *)(((char *)((void *)this)) + (v36 << 1) + 8));
                    if (v19 < 0xbb80) {
                        v40 = *(uint32_u *)&local_10f8[56];
                        v41 = *(uint64_u *)&local_10f8[72];
                        v42 = v40 < v41 ? v40 : v41;
                        *(uint32_u *)&local_10f8[48] = (uint32_t)sub_144fc76c0(v16, v39, local_10f8 + (v36 << 9) + 96, v15, *(uint32_u *)&local_10f8[60], this->f0x44_32);
                        sub_1450bbec0(this, v42);
                        if (v39 == NULL) {
                            v43 = 1;
                            v33 = *(uint32_u *)&local_10f8[48];
                            goto L_b35;
                        }
                        v33 = *(uint32_u *)&local_10f8[48];
                    } else {
                        if (v39 == NULL) {
                            sub_1450bbec0(this, v15);
                            v33 = v15;
                            v43 = 1;
                            goto L_b35;
                        }
                        if (v34 != 0) {
                            v44 = 0;
                            do {
                                v45 = *(uint128_t *)(v37 + (v44 << 1));
                                v46 = ((char *)(v39)) + (v44 << 2);
                                *(uint128_t *)v46 = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
                                *(uint128_t *)(((char *)(v46)) + 16) = v_fmul32x4(u128(0x3800010038000100, 0x3800010038000100), v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
                                v44 = v44 + 8;
                            } while (v44 < v34);
                        }
                        if (((uint8_t)v15 & 7) != 0) {
                            v47 = *(uint64_u *)&local_10f8[80] + (uint64_t)v39;
                            v48 = 0;
                            for (;;) {
                                *(float_u *)(v47 + (v48 << 2)) = (float)(int32_t)*(int16_u *)(v38 + (v48 << 1)) * 3.051851e-5f;
                                v48 = v48 + 1;
                                if (*(uint64_u *)&local_10f8[88] == v48) break;
                            }
                        }
                        sub_1450bbec0(this, v15);
                        v33 = v15;
                    }
                    v49 = this->f0x60_32;
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        *(uint32_u *)&local_10f8[48] = v33;
                        if ((v_fcmp_une32x4(v50, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            sub_144d9f6c0(v39);
                            v43 = 0;
                        } else {
                            *(uint128_t *)v39 = v_fmul32x4(v50, *(uint128_u *)v39);
                            v51 = ((char *)(v39)) + 16;
                            *(uint128_t *)v51 = v_fmul32x4(v50, *(uint128_u *)v51);
                            v52 = ((char *)(v39)) + 32;
                            *(uint128_t *)v52 = v_fmul32x4(v50, *(uint128_u *)v52);
                            v53 = ((char *)(v39)) + 48;
                            *(uint128_t *)v53 = v_fmul32x4(v50, *(uint128_u *)v53);
                            v54 = ((char *)(v39)) + 64;
                            *(uint128_t *)v54 = v_fmul32x4(v50, *(uint128_u *)v54);
                            v55 = ((char *)(v39)) + 80;
                            *(uint128_t *)v55 = v_fmul32x4(v50, *(uint128_u *)v55);
                            v56 = ((char *)(v39)) + 96;
                            *(uint128_t *)v56 = v_fmul32x4(v50, *(uint128_u *)v56);
                            v57 = ((char *)(v39)) + 112;
                            *(uint128_t *)v57 = v_fmul32x4(v50, *(uint128_u *)v57);
                            v58 = ((char *)(v39)) + 128;
                            *(uint128_t *)v58 = v_fmul32x4(v50, *(uint128_u *)v58);
                            v59 = ((char *)(v39)) + 144;
                            *(uint128_t *)v59 = v_fmul32x4(v50, *(uint128_u *)v59);
                            v60 = ((char *)(v39)) + 160;
                            *(uint128_t *)v60 = v_fmul32x4(v50, *(uint128_u *)v60);
                            v61 = ((char *)(v39)) + 176;
                            *(uint128_t *)v61 = v_fmul32x4(v50, *(uint128_u *)v61);
                            v62 = ((char *)(v39)) + 192;
                            *(uint128_t *)v62 = v_fmul32x4(v50, *(uint128_u *)v62);
                            v63 = ((char *)(v39)) + 208;
                            *(uint128_t *)v63 = v_fmul32x4(v50, *(uint128_u *)v63);
                            v64 = ((char *)(v39)) + 224;
                            *(uint128_t *)v64 = v_fmul32x4(v50, *(uint128_u *)v64);
                            v65 = ((char *)(v39)) + 240;
                            *(uint128_t *)v65 = v_fmul32x4(v50, *(uint128_u *)v65);
                            v66 = ((char *)(v39)) + 256;
                            *(uint128_t *)v66 = v_fmul32x4(v50, *(uint128_u *)v66);
                            v67 = ((char *)(v39)) + 272;
                            *(uint128_t *)v67 = v_fmul32x4(v50, *(uint128_u *)v67);
                            v68 = ((char *)(v39)) + 288;
                            *(uint128_t *)v68 = v_fmul32x4(v50, *(uint128_u *)v68);
                            v69 = ((char *)(v39)) + 304;
                            *(uint128_t *)v69 = v_fmul32x4(v50, *(uint128_u *)v69);
                            v70 = ((char *)(v39)) + 320;
                            *(uint128_t *)v70 = v_fmul32x4(v50, *(uint128_u *)v70);
                            v71 = ((char *)(v39)) + 336;
                            *(uint128_t *)v71 = v_fmul32x4(v50, *(uint128_u *)v71);
                            v72 = ((char *)(v39)) + 352;
                            *(uint128_t *)v72 = v_fmul32x4(v50, *(uint128_u *)v72);
                            v73 = ((char *)(v39)) + 368;
                            *(uint128_t *)v73 = v_fmul32x4(v50, *(uint128_u *)v73);
                            v74 = ((char *)(v39)) + 384;
                            *(uint128_t *)v74 = v_fmul32x4(v50, *(uint128_u *)v74);
                            v75 = ((char *)(v39)) + 400;
                            *(uint128_t *)v75 = v_fmul32x4(v50, *(uint128_u *)v75);
                            v76 = ((char *)(v39)) + 416;
                            *(uint128_t *)v76 = v_fmul32x4(v50, *(uint128_u *)v76);
                            v77 = ((char *)(v39)) + 432;
                            *(uint128_t *)v77 = v_fmul32x4(v50, *(uint128_u *)v77);
                            v78 = ((char *)(v39)) + 448;
                            *(uint128_t *)v78 = v_fmul32x4(v50, *(uint128_u *)v78);
                            v79 = ((char *)(v39)) + 464;
                            *(uint128_t *)v79 = v_fmul32x4(v50, *(uint128_u *)v79);
                            v80 = ((char *)(v39)) + 480;
                            *(uint128_t *)v80 = v_fmul32x4(v50, *(uint128_u *)v80);
                            v81 = ((char *)(v39)) + 496;
                            *(uint128_t *)v81 = v_fmul32x4(v50, *(uint128_u *)v81);
                            v82 = ((char *)(v39)) + 512;
                            *(uint128_t *)v82 = v_fmul32x4(v50, *(uint128_u *)v82);
                            v83 = ((char *)(v39)) + 528;
                            *(uint128_t *)v83 = v_fmul32x4(v50, *(uint128_u *)v83);
                            v84 = ((char *)(v39)) + 544;
                            *(uint128_t *)v84 = v_fmul32x4(v50, *(uint128_u *)v84);
                            v85 = ((char *)(v39)) + 560;
                            *(uint128_t *)v85 = v_fmul32x4(v50, *(uint128_u *)v85);
                            v86 = ((char *)(v39)) + 576;
                            *(uint128_t *)v86 = v_fmul32x4(v50, *(uint128_u *)v86);
                            v87 = ((char *)(v39)) + 592;
                            *(uint128_t *)v87 = v_fmul32x4(v50, *(uint128_u *)v87);
                            v88 = ((char *)(v39)) + 608;
                            *(uint128_t *)v88 = v_fmul32x4(v50, *(uint128_u *)v88);
                            v89 = ((char *)(v39)) + 624;
                            *(uint128_t *)v89 = v_fmul32x4(v50, *(uint128_u *)v89);
                            v90 = ((char *)(v39)) + 640;
                            *(uint128_t *)v90 = v_fmul32x4(v50, *(uint128_u *)v90);
                            v91 = ((char *)(v39)) + 656;
                            *(uint128_t *)v91 = v_fmul32x4(v50, *(uint128_u *)v91);
                            v92 = ((char *)(v39)) + 672;
                            *(uint128_t *)v92 = v_fmul32x4(v50, *(uint128_u *)v92);
                            v93 = ((char *)(v39)) + 688;
                            *(uint128_t *)v93 = v_fmul32x4(v50, *(uint128_u *)v93);
                            v94 = ((char *)(v39)) + 704;
                            *(uint128_t *)v94 = v_fmul32x4(v50, *(uint128_u *)v94);
                            v95 = ((char *)(v39)) + 720;
                            *(uint128_t *)v95 = v_fmul32x4(v50, *(uint128_u *)v95);
                            v96 = ((char *)(v39)) + 736;
                            *(uint128_t *)v96 = v_fmul32x4(v50, *(uint128_u *)v96);
                            v97 = ((char *)(v39)) + 752;
                            *(uint128_t *)v97 = v_fmul32x4(v50, *(uint128_u *)v97);
                            v98 = ((char *)(v39)) + 768;
                            *(uint128_t *)v98 = v_fmul32x4(v50, *(uint128_u *)v98);
                            v99 = ((char *)(v39)) + 784;
                            *(uint128_t *)v99 = v_fmul32x4(v50, *(uint128_u *)v99);
                            v100 = ((char *)(v39)) + 800;
                            *(uint128_t *)v100 = v_fmul32x4(v50, *(uint128_u *)v100);
                            v101 = ((char *)(v39)) + 816;
                            *(uint128_t *)v101 = v_fmul32x4(v50, *(uint128_u *)v101);
                            v102 = ((char *)(v39)) + 832;
                            *(uint128_t *)v102 = v_fmul32x4(v50, *(uint128_u *)v102);
                            v103 = ((char *)(v39)) + 848;
                            *(uint128_t *)v103 = v_fmul32x4(v50, *(uint128_u *)v103);
                            v104 = ((char *)(v39)) + 864;
                            *(uint128_t *)v104 = v_fmul32x4(v50, *(uint128_u *)v104);
                            v105 = ((char *)(v39)) + 880;
                            *(uint128_t *)v105 = v_fmul32x4(v50, *(uint128_u *)v105);
                            v106 = ((char *)(v39)) + 896;
                            *(uint128_t *)v106 = v_fmul32x4(v50, *(uint128_u *)v106);
                            v107 = ((char *)(v39)) + 912;
                            *(uint128_t *)v107 = v_fmul32x4(v50, *(uint128_u *)v107);
                            v108 = ((char *)(v39)) + 928;
                            *(uint128_t *)v108 = v_fmul32x4(v50, *(uint128_u *)v108);
                            v109 = ((char *)(v39)) + 944;
                            *(uint128_t *)v109 = v_fmul32x4(v50, *(uint128_u *)v109);
                            v110 = ((char *)(v39)) + 960;
                            *(uint128_t *)v110 = v_fmul32x4(v50, *(uint128_u *)v110);
                            v111 = ((char *)(v39)) + 976;
                            *(uint128_t *)v111 = v_fmul32x4(v50, *(uint128_u *)v111);
                            v112 = ((char *)(v39)) + 992;
                            *(uint128_t *)v112 = v_fmul32x4(v50, *(uint128_u *)v112);
                            v113 = ((char *)(v39)) + 1008;
                            *(uint128_t *)v113 = v_fmul32x4(v50, *(uint128_u *)v113);
                            v43 = 0;
                        }
                        v33 = *(uint32_u *)&local_10f8[48];
                    } else {
                        v43 = 0;
                    }
                L_b35:
                    v114 = this->f0x20_32;
                    if (v114 != -1) {
                        v115 = ((struct s_140034eb0_35 *)(*(ptr_u *)&g_14a924088));
                        *(uint32_u *)&local_10f8[48] = v33;
                        if (v115->f0x1548_32 != v114) {
                            v33 = *(uint32_u *)&local_10f8[48];
                        } else {
                            *(uint64_u *)&local_10f8[64] = this->f0x24_16;
                            if (v43 == 0) {
                                v116 = (uint32_t)(*(uint64_u *)&local_10f8[64] << 2);
                                memset(((char *)(v39)) + v116, 0, 1024 - v116);
                            }
                            v117 = *(uint32_u *)&local_10f8[48];
                            v118 = *(uint64_u *)&local_10f8[64];
                            v33 = v117 < v118 ? v117 : v118;
                        }
                    }
                    v19 = *(uint32_u *)&local_10f8[52];
                    if (v43 != 0) goto continue_b39;
                    v119 = this->f0x38_8;
                    if ((v119 & 2) != 0) {
                        if ((v119 & 1) != 0) goto continue_b39;
                        sub_1443a9290(v39);
                        v120 = v33;
                    } else {
                        if ((v119 & 1) == 0) goto continue_b39;
                        sub_1443a9860(v39);
                        v120 = v33;
                    }
                    v33 = v120;
                continue_b39:
                    v121 = this->f0x7c_32;
                    v36 = v36 + 1;
                    v37 = v37 + 512;
                    v38 = v38 + 512;
                } while (v36 < (uint8_t)v121);
                v25 = v34;
                v32 = v121;
            }
            if (v19 < 0xbb80) {
                this->f0x44_f32 = v17 - v14;
            }
            v122 = (v25 & 0xffffffffffffff00) | 1;
            if (!((v32 >> 16) & 1)) {
                return v122;
            }
            if ((uint8_t)sub_144ddb170(this->f0x2e_16) == 0) {
                return v122;
            }
            sub_140035c00(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)), v33, 0);
            sub_14007b220(((struct s_140005980_1 *)(((char *)((void *)this)) + 46)));
            return v122;
        }
    }
    return 0;
}
