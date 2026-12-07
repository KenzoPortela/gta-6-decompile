#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee0570.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/task/ai_1406a87c0.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"

void sub_144ee0570(struct s_144ee0570_0 *a1, struct s_144ee0570_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v4, v5, v6, v7, v8, v12, v13, v17, v19, v20, v27, v33, v34, v36, v37, v38, v47, v51,
        v53, v63, v64, v65, v66, v67, v68, v69, v71, v73, v74, v75, v76, v77, v79, v82, v83, v84, v95,
        v99, v105;
    uint8_t v2, v18, v35, v41, v50, v52, v56, v57, v80, v81, v91, v108, v111, v120, v125, v136, v139;
    struct s_144ee0570_32 *v3, *v21;
    void *v9, *v14, *v28, *v59, *v96, *v97, *v117, *v123, *v128, *v142;
    uint64_t v10, v11, v15, v23, v29, v30, v42, v46, v48, v49, v60, v86, v88, v92, v93, v94, v100, v101,
        v102, v103, v104, v109, v118, v119, v124, v129, v137, v143;
    struct s_144ee0570_33 *v16, *v55, *v78, *v90, *v106;
    struct s_144ee0570_34 *v22;
    bool v24, v70, v72;
    struct s_144ee0570_37 *v25;
    struct s_144ee0570_36 *v26;
    struct s_144ee0570_39 *v31;
    struct s_144ee0570_41 *v32;
    struct s_144ee0570_42 *v39;
    struct s_144ee0570_44 *v40, *v43;
    struct s_144ee0570_46 *v44;
    float v45;
    struct s_144ee0570_51 *v54;
    struct s_144ee0570_35 *v58, *v85, *v87, *v116, *v122, *v127, *v141;
    uint128_t v61, v112, v113, v114, v115, v121, v126, v130, v131, v132, v133, v134, v140, v144;
    struct s_144ee0570_47 *v62;
    struct s_144ee0570_48 *v89;
    struct s_144ee0570_56 *v98;
    struct s_144ee0570_55 *v107, *v110;
    struct s_144ee0570_59 *v135, *v138;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_144ee0570_32 *)a1->f0x0_64;
    if (v3 == NULL) {
        local_80 = 0;
        v4 = 0;
        local_84 = 0;
        v5 = 0;
    } else {
        v6 = v3->f0x3c_32;
        v7 = a4 & v6;
        v4 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)v7 != 0) & (v7 > 255));
        v8 = a3 & v6;
        local_80 = v4;
        if (v8 < 256) {
            local_84 = 0;
            v5 = 0;
        } else {
            v5 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 != 0);
            local_84 = v5;
        }
    }
    v9 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 128);
        if (v10 != (uint64_t)sub_144dd12e0) {
            v11 = ((fn_t)v10)(v9, &g_14876fe60);
            v12 = a1->f0x8c_32;
            if ((uint8_t)v11 == 0) {
                v13 = 0;
                v14 = (void *)a1 + 140;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 4;
            }
        } else {
            v15 = sub_144dd12e0(v9, &g_14876fe60);
            v12 = a1->f0x8c_32;
            if ((uint8_t)v15 != 0) {
                v14 = (void *)a1 + 140;
                v13 = 4;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 0;
            }
        }
    } else {
        v16 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            v12 = a1->f0x8c_32;
            v14 = (void *)a1 + 140;
            v13 = 0;
        } else {
            v12 = a1->f0x8c_32;
            if ((v16->f0x129_8 & 0x20) == 0) {
                v14 = (void *)a1 + 140;
                v13 = 0;
            } else {
                v14 = (void *)a1 + 140;
                v13 = 4;
            }
        }
    }
    v17 = (v12 & 0xfffffff) | v13;
    local_7c = v17;
    a2->f0x4_32 = v17;
    if (__builtin_expect(!!(((uint8_t)v12 & 8) != 0), 0)) {
        v18 = a1->f0x8a_8;
        a2->f0x0_32 = (*(uint32_u *)&g_146adb3d4 << 22) | v18;
        a2->f0xc_32 = v1;
        a2->f0x18_32 = a1->f0x90_32;
        a2->f0x8_32 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144ee1290)(v18, v18);
        a2->f0x58_32 = *(uint32_u *)(a1->f0x8_64 + 244);
        a2->f0x54_32 = 0;
    } else if ((v12 & 0x130) != 0) {
        v19 = a1->f0x88_32;
        v20 = v12 & 0x110;
        a2->f0x0_32 = (*(uint32_u *)&g_146adb3d8 << 22) + (uint64_t)((v19 >> 16) & 0xff) + 256;
        a2->f0xc_32 = v20 == 0 ? v20 : (uint32_t)(uint16_t)v19;
        a2->f0x8_32 = (uint32_t)sub_144ee1290();
        a2->f0x54_64 = 0x3ecccccd;
    } else {
        v21 = (struct s_144ee0570_32 *)a1->f0x0_64;
        v22 = (struct s_144ee0570_34 *)a1->f0x80_64;
        v23 = *(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)*(uint16_u *)(v21->f0x0_64 + 3348) * 3) << 4);
        v24 = (*(uint32_u *)v23 & 0x1c) == 12;
        if (__builtin_expect(!!(v24), 0)) {
            v25 = (struct s_144ee0570_37 *)v22->f0x18_64;
            if (v25 == NULL) {
                v25 = (struct s_144ee0570_37 *)v22->f0x10_64;
            }
            v26 = (struct s_144ee0570_36 *)v22->f0x8_64;
            v27 = 0;
        } else {
            v28 = (void *)v22->f0x40_64;
            v29 = sub_144d9db40(v28);
            v26 = (struct s_144ee0570_36 *)v22->f0x8_64;
            if (__builtin_expect(!!((uint8_t)v29 == 0), 0)) {
                v25 = (struct s_144ee0570_37 *)v22->f0x10_64;
                v27 = 0;
            } else {
                v25 = *(ptr_u *)v28;
                v27 = 0x80000000;
            }
        }
        v30 = *(uint64_u *)&g_14a943aa0;
        v31 = (struct s_144ee0570_39 *)v26->f0x40_64;
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)(v25->f0x28_64 + 24) - v30) >> 5);
        a2->f0x10_32 = (uint32_t)((*(uint64_u *)(v26->f0x28_64 + 24) - v30) >> 5);
        a2->f0x18_32 = v27;
        v32 = (struct s_144ee0570_41 *)a1->f0x78_64;
        if (__builtin_expect(!!(v32 != NULL), 0)) {
            a2->f0x1c_32 = a1->f0x9c_32;
            v33 = (uint32_t)sub_1400751b0();
            a2->f0x20_32 = v33;
            a2->f0x24_32 = 0;
            a2->f0x28_32 = v33;
            if (((uint8_t)v12 & 1) != 0) {
                v34 = 0;
            } else {
                v35 = *(uint8_t *)(a1->f0x8_64 + 312);
                v34 = (uint32_t)((v35 == 21) | (v35 == 0)) << 1;
            }
            a2->f0x2c_32 = v34;
            a2->f0x30_32 = 0;
            v36 = (*(uint64_u *)(v32->f0x28_64 + 24) - v30) >> 5;
        } else {
            a2->f0x1c_32 = v31->f0x0_32;
            a2->f0x20_32 = v31->f0xd0_8;
            a2->f0x24_32 = v31->f0x10_32;
            a2->f0x28_32 = v31->f0xd4_8;
            if (__builtin_expect(!!(v31->f0x108_8 == 24), 0)) {
                v37 = *(uint8_t *)(v23 + 9) != 0;
            } else {
                v37 = v31->f0x20_32;
            }
            a2->f0x2c_32 = v37;
            a2->f0x30_32 = v31->f0xd8_8;
            v36 = 0;
        }
        a2->f0x14_32 = v36;
        v38 = a1->f0x8a_8;
        v39 = (struct s_144ee0570_42 *)a1->f0x50_64;
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            v40 = (struct s_144ee0570_44 *)v39->f0x28_64;
        } else {
            v40 = *(ptr_u *)(*(uint64_u *)&g_149f361d0 + 40);
            v41 = *(uint8_t *)(v23 + 8);
            if (v41 != 0) {
                v42 = *(uint64_u *)(*(uint64_u *)v21->f0x0_64 + 80) + ((uint32_t)v41 << 4);
                if (__builtin_expect(!!(*(uint8_t *)(v42 - 4) != 0), 0)) {
                    v43 = NULL;
                } else {
                    v43 = (struct s_144ee0570_44 *)sub_144ee12a0(v21->f0x10_64, *(uint16_u *)(v42 - 8));
                    v27 = __clobbered_rdx;
                }
                if (v43 != NULL) {
                    v40 = v43;
                }
            }
        }
        if (__builtin_expect(!!((((uint8_t)v4 ^ 1) | ((*(uint8_t *)(v23 + 2) & 0x10) == 0)) == 0), 0)) {
            v17 = v17 | 0x200;
            local_7c = v17;
        }
        v44 = (struct s_144ee0570_46 *)v40->f0x8_64;
        if (v44->f0x38_16 > 4 || v44->f0x3a_16 > 4) {
            v45 = (float)(int32_t)(uint32_t)v44->f0x42_8;
        } else {
            v45 = 9.0f;
        }
        a2->f0x4_32 = ((uint32_t)f32_to_i64_trunc(v45) << 28) + v17;
        v46 = *(uint64_u *)&g_14a943aa8;
        a2->f0x34_32 = (uint32_t)((v40->f0x18_64 - v46) >> 5);
        a2->f0x38_32 = *(uint32_u *)&g_148770144;
        a2->f0x3c_32 = *(uint32_u *)&g_148420ab0;
        v47 = *(uint32_u *)v23 & 3;
        if (__builtin_expect(!!(v47 == 1), 0)) {
            v48 = a1->f0x28_64;
            if (__builtin_expect(!!(v48 != 0), 1)) {
                v49 = sub_144da2350(sub_144da8e10(v48));
            } else {
                v49 = 0;
            }
            a2->f0x3c_32 = v49;
            v50 = *(uint8_t *)(v23 + 17) != 0;
        } else if (v47 == 2) {
            v38 = 4;
            v50 = 0;
        } else {
            v50 = *(uint8_t *)(v23 + 17) != 0;
            if (__builtin_expect(!!(v47 == 3), 0)) {
                v51 = a1->f0x94_32;
                if ((a1->f0x8c_8 & 2) == 0) {
                    v52 = 0;
                } else {
                    v52 = v51 != -1;
                }
                if (v52 == 0) {
                    v53 = 0;
                } else {
                    v53 = v51;
                }
                a2->f0x38_32 = v53 & 0xffffff;
                v54 = (struct s_144ee0570_51 *)a1->f0x60_64;
                if (v54 != NULL) {
                    v55 = (struct s_144ee0570_33 *)a1->f0x8_64;
                    if (v55 != NULL) {
                        v56 = v55->f0x138_8;
                        if (v56 == 0 || v56 == 21) {
                            a2->f0x34_32 = (uint32_t)((*(uint64_u *)(v54->f0x28_64 + 24) - v46) >> 5);
                        }
                    }
                }
            }
        }
        v57 = *(uint8_t *)(v23 + 16);
        if (__builtin_expect(!!(v57 != 0), 0)) {
            v58 = (struct s_144ee0570_35 *)v21->f0x0_64;
            v59 = (void *)v58->f0xc88_64;
            v60 = *(uint64_u *)(v58->f0x0_64 + 80) + ((uint32_t)v57 << 4);
            v61 = *(uint128_u *)(*(uint64_u *)(v21->f0x8_64 + ((uint64_t)*(uint16_u *)(v60 - 8) << 3)) + *(uint16_u *)(v59 + (uint64_t)*(uint16_u *)v59 * 24 + (uint64_t)*(uint16_u *)(v60 - 6) * 24 + 12));
        } else {
            v61 = 0x3f8000003f800000;
        }
        *(uint128_u *)&a2->f0x44_32 = v61;
        v62 = (struct s_144ee0570_47 *)a1->f0x70_64;
        if (__builtin_expect(!!(v62 != NULL), 0)) {
            a2->f0x3c_32 = (uint32_t)((*(uint64_u *)(v62->f0x28_64 + 24) - v46) >> 5);
        }
        v63 = *(uint32_u *)(v23 + 4);
        v64 = (v63 << 22) | v38;
        a2->f0x0_32 = v64;
        v65 = ((uint32_t)((*(uint32_u *)v23 & 0x1c) == 16) << 9) | v64;
        a2->f0x0_32 = v65;
        v66 = ((uint32_t)((*(uint32_u *)v23 & 0x18000) != 0) << 14) | v65;
        a2->f0x0_32 = v66;
        v67 = ((*(uint32_u *)v23 >> 2) & 0x8000) | v66;
        a2->f0x0_32 = v67;
        v68 = (*(uint32_u *)v23 & 0x40000) | v67;
        a2->f0x0_32 = v68;
        v69 = ((*(uint32_u *)v23 >> 2) & 0x20000) | v68;
        a2->f0x0_32 = v69;
        v70 = (uint8_t)v4 != 0;
        if (v70) {
            v71 = 256;
        } else {
            if (!v24) {
                if ((*(uint8_t *)(a1->f0x80_64 + 49) & 1) != 0) {
                    v71 = 256;
                    goto L_b38;
                }
            }
            if (v50 == 0) {
                v71 = 0;
            } else {
                v71 = 256;
            }
        }
    L_b38:
        v72 = (uint8_t)v5 != 0;
        if (v72) {
            v73 = 1024;
        } else {
            v73 = 0;
        }
        v74 = v73 | v71;
        if (__builtin_expect(!!(a1->f0x98_8 != 0), 1)) {
            v75 = 8192;
        } else {
            v75 = 0;
        }
        v76 = v74 | v75 | v69;
        a2->f0x0_32 = v76;
        a2->f0x8_32 = (uint32_t)sub_144ee1290();
        v77 = *(uint32_u *)v23;
        v78 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (v78 == NULL) {
            v79 = 0;
            v80 = 0;
        } else {
            v81 = v78->f0x12a_8 & 0x20;
            a2->f0x0_32 = ((uint32_t)v81 << 11) | v76;
            v79 = v78->f0xf4_32;
            v80 = v81 >> 5;
        }
        a2->f0x58_32 = v79;
        v82 = (*(uint32_u *)v23 >> 2) & 7;
        if (v82 == 1) {
            v83 = 0x3f000000;
        } else if (v82 == 2) {
            v83 = 0x3b807bbb;
        } else {
            if (v72) {
                v83 = 0x3dcccccd;
            } else {
                v83 = 0;
            }
            if (v70) {
                v83 = 0x3dcccccd;
            }
        }
        a2->f0x54_32 = v83;
        if (v2 != 0) {
            return;
        }
        if (__builtin_expect(!!(v63 == 1023), 0)) {
            v84 = *(uint32_u *)v23 & 0x1c;
            a2->f0x8_32 = (uint32_t)sub_144ee1290();
            if (v84 == 16) {
                if ((v77 & 0xb8000) == 0) {
                    return;
                }
            } else if ((v77 & 0xb8000) == 0) {
                a2->f0x0_32 = *(uint32_u *)&g_146adb3dc << 22;
                return;
            }
        }
        v85 = (struct s_144ee0570_35 *)v21->f0x0_64;
        if (__builtin_expect(!!(v85->f0xcfd_8 == 0), 0)) {
            v86 = 0;
        } else {
            v86 = sub_144da2350(sub_144da8e10(*(uint64_u *)(v21->f0x30_64 + ((uint32_t)*(uint8_t *)v85->f0x0_64 << 4))));
        }
        a2->f0x40_32 = v86;
        v87 = (struct s_144ee0570_35 *)v21->f0x0_64;
        if (v87->f0xcfd_8 != 0) {
            *(uint64_u *)(v21->f0x30_64 + ((uint32_t)*(uint8_t *)v87->f0x0_64 << 4) + 8) = *(uint32_u *)&g_14a9437ac;
            v87 = (struct s_144ee0570_35 *)v21->f0x0_64;
        }
        if (*(uint8_t *)v87->f0x0_64 == 0) {
            v88 = 0;
        } else {
            v89 = (struct s_144ee0570_48 *)v21->f0x30_64;
            v89->f0x8_64 = *(uint32_u *)&g_14a9437ac;
            v88 = sub_144da2350(sub_144da8e10(v89->f0x0_64));
        }
        a2->f0x60_32 = v88;
        if (*(uint8_t *)*(uint64_u *)v21->f0x0_64 > 1) {
            a2->f0x38_32 = (uint32_t)sub_144da2350(sub_144da8e10(*(uint64_u *)(v21->f0x30_64 + 16)));
        }
        v90 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (v90 != NULL) {
            v91 = v90->f0x138_8;
            if (v91 == 0 || v91 == 21) {
                if ((*(uint8_t *)v14 & 1) == 0) {
                    a2->f0x5c_32 = a1->f0x92_16;
                }
                v92 = a1->f0x30_64;
                if (__builtin_expect(!!(v92 != 0), 0)) {
                    v93 = sub_144da2350(sub_144da8e10(v92));
                } else {
                    v93 = 0xffffffff;
                }
                a2->f0x64_32 = v93;
                v94 = a1->f0x38_64;
                if (v94 != 0) {
                    v95 = (uint32_t)sub_144da2350(sub_144da8e10(v94));
                } else {
                    v95 = 0xffffffff;
                }
                a2->f0x68_32 = v95;
                v96 = (void *)a1->f0x40_64;
                a2->f0x6c_32 = (a1->f0xa0_32 << 24) | (((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v96 != NULL ? (uint64_t)v96 + 480 : (uint64_t)&g_14a9d6578) + 40) + 24) - (uint32_t)v30) >> 5) & 0xffffff);
                v97 = (void *)a1->f0x48_64;
                if (v97 != NULL) {
                    v98 = *(ptr_u *)v97;
                    if (v98 != NULL) {
                        v99 = (*(uint64_u *)(v98->f0x28_64 + 24) - v46) >> 5;
                        v100 = 112;
                        goto L_b68;
                    }
                }
                v99 = *(uint32_u *)&g_14876e0f0;
                v100 = 112;
                goto L_b68;
            }
            if (__builtin_expect(!!(a1->f0x99_8 != 0 || (v91 == 1 && (v90->f0xb60_8 & 0x10) != 0)), 1)) {
                a2->f0x4_32 = v17 | 0x400;
            }
        }
        v101 = a1->f0x18_64;
        if (v101 != 0) {
            v102 = sub_144da2350(sub_144da8e10(v101));
        } else {
            v102 = 0;
        }
        a2->f0x64_32 = v102;
        v103 = a1->f0x20_64;
        if (v103 != 0) {
            v104 = sub_144da2350(sub_144da8e10(v103));
        } else {
            v104 = 0xffffffff;
        }
        a2->f0x68_32 = v104;
        a2->f0x70_32 = 0;
        v99 = 0;
        v100 = 108;
    L_b68:
        *(uint32_u *)((void *)a2 + v100) = v99;
        v105 = *(uint32_u *)v23;
        v106 = (struct s_144ee0570_33 *)a1->f0x8_64;
        if (((v106 == NULL) | ((v105 & 0x18000) == 0)) == 0) {
            v107 = *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
            v108 = *(uint8_t *)(v23 + 11);
            if (v108 != 0) {
                v109 = *(uint64_u *)(*(uint64_u *)v21->f0x0_64 + 80) + ((uint32_t)v108 << 4);
                if (__builtin_expect(!!(*(uint8_t *)(v109 - 4) != 0), 0)) {
                    v110 = NULL;
                } else {
                    v110 = (struct s_144ee0570_55 *)sub_144ee12a0(v21->f0x10_64, *(uint16_u *)(v109 - 8));
                }
                v107 = v110 != NULL ? v110 : v107;
            }
            a2->f0x6c_32 = (uint32_t)((v107->f0x18_64 - v46) >> 5);
            v111 = *(uint8_t *)(v23 + 42);
            if (v111 == 0) {
                v112 = 0;
                v113 = 0;
                v114 = 0;
                v115 = 0;
            } else {
                v116 = (struct s_144ee0570_35 *)v21->f0x0_64;
                v117 = (void *)v116->f0xc88_64;
                v118 = *(uint64_u *)(v116->f0x0_64 + 80) + ((uint32_t)v111 << 4);
                v119 = *(uint64_u *)(v21->f0x8_64 + ((uint64_t)*(uint16_u *)(v118 - 8) << 3)) + *(uint16_u *)(v117 + (uint64_t)*(uint16_u *)v117 * 24 + (uint64_t)*(uint16_u *)(v118 - 6) * 24 + 12);
                v112 = *(uint32_u *)(v119 + 8);
                v113 = *(uint32_u *)v119;
                v114 = *(uint32_u *)(v119 + 4);
                v115 = *(uint32_u *)(v119 + 12);
            }
            v120 = *(uint8_t *)(v23 + 43);
            if (__builtin_expect(!!(v120 == 0), 0)) {
                v121 = 0;
            } else {
                v122 = (struct s_144ee0570_35 *)v21->f0x0_64;
                v123 = (void *)v122->f0xc88_64;
                v124 = *(uint64_u *)(v122->f0x0_64 + 80) + ((uint32_t)v120 << 4);
                v121 = *(uint128_u *)(*(uint64_u *)(v21->f0x8_64 + ((uint64_t)*(uint16_u *)(v124 - 8) << 3)) + *(uint16_u *)(v123 + (uint64_t)*(uint16_u *)v123 * 24 + (uint64_t)*(uint16_u *)(v124 - 6) * 24 + 12));
            }
            v125 = *(uint8_t *)(v23 + 44);
            if (v125 == 0) {
                v126 = 0;
            } else {
                v127 = (struct s_144ee0570_35 *)v21->f0x0_64;
                v128 = (void *)v127->f0xc88_64;
                v129 = *(uint64_u *)(v127->f0x0_64 + 80) + ((uint32_t)v125 << 4);
                v126 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)(v21->f0x8_64 + ((uint64_t)*(uint16_u *)(v129 - 8) << 3)) + *(uint16_u *)(v128 + (uint64_t)*(uint16_u *)v128 * 24 + (uint64_t)*(uint16_u *)(v129 - 6) * 24 + 12)) * 1.5f);
            }
            __unknown("unlifted vcvtps2ph",   v112,   &v130);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v113, 4, 1, 2, 3),   &v131);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v114, 4, 1, 2, 3),   &v132);
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v115, 4, 1, 2, 3),   &v133);
            __unknown("unlifted vcvtps2ph",   v126,   &v134);
            a2->f0x5c_64 = v_shuffle16x8(v_zext16to32x4((uint64_t)v_shuffle16x8(v131, v130, 0, 8, 1, 9, 2, 10, 3, 11)), v_shl32x4(v_shuffle32x4(v132, v133, 0, 4, 1, 5), 16), 0, 9, 2, 11, 4, 13, 6, 15);
            *(uint128_u *)&a2->f0x44_32 = v121;
            a2->f0x40_32 = (*(uint32_u *)v23 & 0x10000) | (uint16_t)v134;
            a2->f0x3c_32 = v106->f0xc0_32;
        } else if ((v105 & 0x20000) != 0) {
            a2->f0x44_32 = 0x3f800000;
        } else {
            if (v80 == 0) {
                return;
            }
            v135 = *(ptr_u *)(*(uint64_u *)&g_14a958670 + 40);
            v136 = *(uint8_t *)(v23 + 45);
            if (v136 != 0) {
                v137 = *(uint64_u *)(*(uint64_u *)v21->f0x0_64 + 80) + ((uint32_t)v136 << 4);
                if (*(uint8_t *)(v137 - 4) != 0) {
                    v138 = NULL;
                } else {
                    v138 = (struct s_144ee0570_59 *)sub_144ee12a0(v21->f0x10_64, *(uint16_u *)(v137 - 8));
                }
                v135 = v138 != NULL ? v138 : v135;
            }
            a2->f0x3c_32 = (uint32_t)((v135->f0x18_64 - v46) >> 5);
            v139 = *(uint8_t *)(v23 + 46);
            if (v139 == 0) {
                v140 = 0;
            } else {
                v141 = (struct s_144ee0570_35 *)v21->f0x0_64;
                v142 = (void *)v141->f0xc88_64;
                v143 = *(uint64_u *)(v141->f0x0_64 + 80) + ((uint32_t)v139 << 4);
                v140 = *(uint32_u *)(*(uint64_u *)(v21->f0x8_64 + ((uint64_t)*(uint16_u *)(v143 - 8) << 3)) + *(uint16_u *)(v142 + (uint64_t)*(uint16_u *)v142 * 24 + (uint64_t)*(uint16_u *)(v143 - 6) * 24 + 12));
            }
            __unknown("unlifted vcvtps2ph",   v140,   &v144);
            a2->f0x6c_32 = v106->f0xc0_32;
            a2->f0x70_32 = (uint16_t)v144;
        }
    }
    return;
}
