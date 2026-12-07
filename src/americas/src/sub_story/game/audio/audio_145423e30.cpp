#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145423e30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140047e70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_14093be40.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/camera/camera_14093c9d0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14667a960::vf9(uint64_t a2, void *a3, void *a4)
{
    struct class_14667a960 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145423e30_32 *v1;
    uint64_t v2, v5, v6, v9, v11, v12, v13, v14, v15, v16, v18, v19, v21, v22, v23, v24, v26, v27, v28,
        v29, v31, v32, v34, v50, v51, v57, v61, v62, v64, v65, v74, v76, v77, v80, v81, v82, v89, v90,
        v92, v93, v102, v104, v105, v108, v109, v110, v116, v117, v119, v120, v129, v131, v134, v142,
        v150, v151, v154, v157, v158;
    int32_t v3, v139;
    struct class_14667a960 *v4;
    uint32_t v7, v8, v25, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v52, v53, v56, v58, v59, v63,
        v68, v70, v71, v75, v78, v85, v86, v87, v91, v96, v98, v99, v103, v106, v113, v114, v115, v118,
        v123, v125, v126, v130, v138, v143, v146, v147, v148, v149, v152, v155;
    struct s_145424dc0_1 *v10;
    struct s_14093be40_2 *v17;
    struct class_14667a960 *v20;
    void *v30, *v37, *v49, *v55, *v66, *v67, *v72, *v79, *v84, *v94, *v95, *v100, *v107, *v112, *v121,
        *v122, *v127, *v133, *v137, *v141, *v145, *v153;
    struct class_14667a960 *v33;
    uint128_t v35;
    struct s_145423e30_38 *v36;
    bool v48, v69, v97, v124, v140;
    struct s_145423e30_39 *v54;
    struct class_14667a960 *v60;
    struct s_1447a9630_3 *v73;
    struct s_145423e30_41 *v83;
    struct class_14667a960 *v88;
    struct s_1447a9630_3 *v101;
    struct s_145423e30_43 *v111;
    struct s_1447a9630_3 *v128;
    uint16_t v132;
    int64_t v135, v136;
    struct s_145423e30_45 *v144;
    struct s_145423e30_44 *v156;
    uint8_t local_558[128];
    uint8_t local_4d8[256];
    uint8_t local_3d8[24];
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint8_t local_218[8];
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint8_t local_1e8[8];
    uint8_t local_1e0[8];
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint8_t local_e0[64];
    uint8_t local_a0[64];
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];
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
    v1 = ((struct s_140050480_35 *)(*(ptr_u *)a3));
    *(uint64_u *)&local_54[4] = a2;
    *(ptr_u *)&local_a0[56] = a3;
    if (__builtin_expect(!!((((v1 == NULL) | self->f0x38_8) & 1) != 0), 1)) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    v2 = *(uint64_u *)(*(uint64_u *)&local_a0[56] + 8);
    *(uint64_u *)&local_a0[24] = v2;
    if (v2 == 0) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    if (*(uint32_u *)(*(uint64_u *)&local_54[4] + 48) < 32) {
        return ((struct class_14667a2e0 *)((struct class_14667a2e0 *)self))->vf9(((struct s_140052c00_37 *)(*(uint64_u *)&local_54[4])), *(uint64_u *)&local_a0[56], a4);
    }
    v3 = v1->f0x14_32;
    *(ptr_u *)&local_e0[40] = a4;
    *(ptr_u *)&local_54[12] = self;
    *(ptr_u *)&local_a0[32] = v1;
    *(uint64_u *)&local_a0[40] = (uint32_t)v3;
    if (v3 < 1) {
        memset(local_258, 0, 384);
        v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v5 = (uint64_t)local_558;
    } else {
        if (__builtin_expect(!!((uint64_t)self->vt->vf10 == (uint64_t)class_14667a960__vf10), 0)) {
            v6 = 0;
            v7 = 0;
            do {
                v8 = (uint32_t)class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), ((struct s_1401f1940_35 *)(*(uint64_u *)(((char *)((void *)v1)) + (v6 << 3) + 24))));
                v6 = v6 + 1;
                v7 = v7 + (v8 > 1023 ? 0 : v8);
            } while ((uint32_t)v3 != v6);
        } else {
            v9 = 0;
            v7 = 0;
            do {
                v10 = ((struct s_1401f1940_35 *)(*(ptr_u *)(((char *)((void *)v1)) + (v9 << 3) + 24)));
                v11 = (uint64_t)self->vt->vf10;
                if (v11 != (uint64_t)class_14667a960__vf10) {
                    v12 = ((fn_t)v11)(*(uint64_u *)&local_54[12], v10);
                } else {
                    v12 = class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), v10);
                }
                v9 = v9 + 1;
                v7 = v7 + ((uint32_t)v12 > 1023 ? 0 : (uint32_t)v12);
                self = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            } while ((uint32_t)v3 != v9);
            *(uint64_u *)&local_a0[24] = *(uint64_u *)(*(uint64_u *)&local_a0[56] + 8);
        }
        v13 = ((uint64_t)v7 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_558 - v13;
        memset(local_258, 0, 384);
        v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v14 = 0;
        v15 = v5;
        v16 = (uint32_t)v3;
        do {
            v17 = ((struct s_140007de0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + v14 + 24)));
            v18 = (uint64_t)v4->vt->vf10;
            if (v18 != (uint64_t)class_14667a960__vf10) {
                v19 = ((fn_t)v18)(*(uint64_u *)&local_54[12], v17);
                v17 = ((struct s_140007de0_32 *)(*(ptr_u *)(*(uint64_u *)&local_a0[32] + v14 + 24)));
            } else {
                v19 = class_14667a960__vf10(((uint64_t)((struct class_14667a960 *)__noarg)), ((struct s_1401f1940_35 *)(v17)));
            }
            v20 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (__builtin_expect(!!((uint32_t)v19 > 1023), 0)) {
                v21 = (uint64_t)local_4d8 + v14 + 640;
                *(uint64_u *)(v5 - 16) = *(uint64_u *)&local_a0[56];
                sub_14093be40(((struct s_14001a000_35 *)(*(uint64_u *)&local_a0[24])), ((void *)(v21)), v17, v20, __unset(stack_28));
                v22 = *(uint64_u *)v21;
                v23 = v22 == 0 ? v22 : v22 + 32;
            } else {
                v24 = ((uint32_t (*)(FD_ANYARGS))v20->vt->vf11)(v20, v17, *(uint64_u *)&local_a0[56], v15)   + v15;
                v23 = v15;
                v15 = v24;
            }
            v4 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            v1 = ((struct s_140050480_35 *)(*(ptr_u *)&local_a0[32]));
            *(uint64_u *)(local_4d8 + v14 - 128) = v23;
            v14 = v14 + 8;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v25 = *(uint32_u *)(*(uint64_u *)&local_54[4] + 48);
    v26 = v4->vt->vf6(v4);
    v27 = *(uint64_u *)&local_e0[40];
    v28 = (uint32_t)v26;
    *(uint64_u *)&local_e0[24] = v28;
    *(uint32_u *)v27 = v26;
    v29 = (((uint64_t)v25 << 1) + 15) & 0xfffffffffffffff0;
    v30 = (void *)((v27 + (v28 << 3) + 19) & 0xfffffffffffffff0);
    __chkstk();
    v31 = v5 - v29;
    if ((uint32_t)v26 != 0) {
        *(uint64_u *)&local_e0[56] = v27 + 4;
        v32 = *(uint64_u *)&local_a0[40];
        *(uint64_u *)&local_e0[32] = v32 << 3;
        v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
        v34 = 0;
        do {
            v35 = v33->vt->vf7(v33, (uint32_t)v34);
            v36 = ((struct s_1447ad310_32 *)(*(ptr_u *)&local_54[4]));
            v37 = (void *)(v27 + (v34 << 3));
            *(uint32_u *)(((char *)(v37)) + 4) = v35;
            *(uint32_u *)(((char *)(v37)) + 8) = (uint32_t)(((uint64_t)v30 - v27) >> 2);
            v39 = v36->f0x3e_16;
            v38 = v36->f0x3c_16;
            v40 = v36->f0x40_16;
            v41 = v36->f0x42_16;
            v42 = v36->f0x44_16;
            *(uint32_u *)local_3d8 = 0;
            v43 = (v38 + 3) & 0xfffffffc;
            v44 = ((v39 + 3) & 0xfffffffc) + v43;
            *(uint32_u *)&local_3d8[4] = v43;
            v45 = ((v40 + 3) & 0xfffffffc) + v44;
            *(uint32_u *)&local_3d8[8] = v44;
            v46 = ((v41 + 3) & 0xfffffffc) + v45;
            *(uint32_u *)&local_3d8[12] = v45;
            v47 = ((v42 + 3) & 0xfffffffc) + v46;
            *(uint32_u *)&local_3d8[16] = v46;
            *(uint32_u *)&local_3d8[20] = v47;
            v48 = v25 == 0;
            if (!v48) {
                v49 = (void *)(*(uint64_u *)*(uint64_u *)&local_54[4] + 8);
                v50 = 0;
                do {
                    v51 = (uint64_t)local_4d8 + ((uint64_t)*(uint8_t *)v49 << 2) + 256;
                    v52 = *(uint32_u *)v51;
                    *(uint16_u *)(v31 + (v50 << 1)) = v52;
                    v50 = v50 + 1;
                    *(uint32_u *)v51 = v52 + 1;
                    v49 = ((char *)(v49)) + 12;
                } while (v25 != v50);
            }
            *(uint64_u *)&local_a0[48] = v34;
            *(uint64_u *)&local_e0[16] = v47;
            memset(v30, 0, v47 << 2);
            if ((int32_t)v32 < 1) {
                v53 = 0;
            } else {
                memcpy(local_3d8, local_558, *(uint64_u *)&local_e0[32]);
                v53 = v32;
            }
            v54 = ((struct s_1447a95b0_0 *)(*(ptr_u *)&local_54[4]));
            v55 = (void *)v54->f0x0_64;
            v56 = v54->f0x30_32;
            v57 = v31 - 16;
            *(ptr_u *)v57 = &local_58;
            sub_140047e70(v55, v56, 0xf791a95f, &local_5c, __unset(stack_28));
            v58 = local_5c;
            v59 = local_58;
            v60 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (__builtin_expect(!!(v58 < v59), 1)) {
                v61 = v58;
                do {
                    v62 = *(uint64_u *)*(uint64_u *)&local_54[4] + v61 * 12;
                    v63 = *(uint32_u *)v62;
                    if (__builtin_expect(!!(v53 != 0), 0)) {
                        v64 = 0;
                        do {
                            v65 = (uint64_t)local_4d8 + (v64 << 3) + 256;
                            v66 = (void *)(*(uint64_u *)v65 - 8);
                            for (;;) {
                                v67 = ((char *)(v66)) + 8;
                                v68 = *(uint32_u *)v67;
                                v69 = v68 == v63;
                                if (v68 < v63) {
                                    v66 = v67;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v65 = ((char *)(v67)) + ((uint64_t)v69 << 3);
                            if (!v69) goto continue_1454242cf;
                            v70 = *(uint32_u *)(((char *)(v66)) + 12);
                            if (v70 == -1) {
                                v71 = 0;
                                goto continue_b37;
                            }
                            v71 = *(uint32_u *)(v60->f0x28_64 + (uint64_t)v70 * 48 + 4);
                            goto continue_b37;
                        continue_1454242cf:
                            v64 = v64 + 1;
                        } while (v64 != v53);
                    }
                    v72 = *(ptr_u *)&local_e0[56];
                    v73 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v74 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v73;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v72)) + (v74 << 3));
                    v75 = *(uint32_u *)(v62 + 4);
                    *(ptr_u *)(v31 - 8) = local_54;
                    *(ptr_u *)v57 = local_a0;
                    if ((uint8_t)sub_1447a9560(v60, v75, v63, v73, __unset(stack_28), __unset(stack_30)) != 0) {
                        v71 = *(uint32_u *)local_54;
                    } else {
                        v71 = 0;
                    }
                    v60 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b37:
                    v76 = v61 + 1;
                    *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v61 << 1)) << 2)) = v71;
                    v61 = v76;
                } while (v61 != v59);
            }
            v77 = *(uint64_u *)&local_a0[40];
            if (__builtin_expect(!!((int32_t)v77 < 1), 1)) {
                v78 = 0;
            } else {
                v79 = *(ptr_u *)&local_a0[32];
                v80 = 0;
                do {
                    v81 = v80 << 3;
                    v82 = (uint64_t)local_4d8 + v81;
                    *(uint64_u *)(v82 + 256) = *(uint64_u *)(v82 - 128) + ((uint64_t)*(uint16_u *)(*(uint64_u *)(((char *)(v79)) + v81 + 24) + 108) << 3) + 8;
                    v80 = v80 + 1;
                } while (v77 != v80);
                v78 = v77;
            }
            v83 = ((struct s_140006000_32 *)(*(ptr_u *)&local_54[4]));
            v84 = (void *)v83->f0x0_64;
            v85 = v83->f0x30_32;
            *(ptr_u *)v57 = &local_58;
            sub_140047e70(v84, v85, 0x98e1750c, &local_5c, __unset(stack_28));
            v86 = local_5c;
            v87 = local_58;
            v88 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (v86 < v87) {
                v89 = v86;
                do {
                    v90 = *(uint64_u *)*(uint64_u *)&local_54[4] + v89 * 12;
                    v91 = *(uint32_u *)v90;
                    if (__builtin_expect(!!(v78 != 0), 0)) {
                        v92 = 0;
                        do {
                            v93 = (uint64_t)local_4d8 + (v92 << 3) + 256;
                            v94 = (void *)(*(uint64_u *)v93 - 8);
                            for (;;) {
                                v95 = ((char *)(v94)) + 8;
                                v96 = *(uint32_u *)v95;
                                v97 = v96 == v91;
                                if (v96 < v91) {
                                    v94 = v95;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v93 = ((char *)(v95)) + ((uint64_t)v97 << 3);
                            if (!v97) goto continue_1454243ff;
                            v98 = *(uint32_u *)(((char *)(v94)) + 12);
                            if (v98 == -1) {
                                v99 = 0;
                                goto continue_b52;
                            }
                            v99 = *(uint32_u *)(v88->f0x28_64 + (uint64_t)v98 * 48 + 4);
                            goto continue_b52;
                        continue_1454243ff:
                            v92 = v92 + 1;
                        } while (v92 != v78);
                    }
                    v100 = *(ptr_u *)&local_e0[56];
                    v101 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v102 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v101;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v100)) + (v102 << 3));
                    v103 = *(uint32_u *)(v90 + 4);
                    *(ptr_u *)(v31 - 8) = local_54;
                    *(ptr_u *)v57 = local_a0;
                    if ((uint8_t)sub_1447a9560(v88, v103, v91, v101, __unset(stack_28), __unset(stack_30)) != 0) {
                        v99 = *(uint32_u *)local_54;
                    } else {
                        v99 = 0;
                    }
                    v88 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b52:
                    v104 = v89 + 1;
                    *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v89 << 1)) << 2)) = v99;
                    v89 = v104;
                } while (v89 != v87);
            }
            v105 = *(uint64_u *)&local_a0[40];
            if (__builtin_expect(!!((int32_t)v105 < 1), 1)) {
                v106 = 0;
            } else {
                v107 = *(ptr_u *)&local_a0[32];
                v108 = 0;
                do {
                    v109 = v108 << 3;
                    v110 = (uint64_t)local_4d8 + v109;
                    *(uint64_u *)(v110 + 256) = *(uint64_u *)(v110 - 128) + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v107)) + v109 + 24) + 108) << 4) + 16;
                    v108 = v108 + 1;
                } while (v105 != v108);
                v106 = v105;
            }
            v111 = ((struct s_145423e30_43 *)(*(ptr_u *)&local_54[4]));
            v112 = (void *)v111->f0x0_64;
            v113 = v111->f0x30_32;
            *(ptr_u *)v57 = &local_58;
            sub_140047e70(v112, v113, 0x7aaa9f60, &local_5c, __unset(stack_28));
            v114 = local_5c;
            v115 = local_58;
            v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
            if (v114 < v115) {
                v116 = v114;
                do {
                    v117 = *(uint64_u *)*(uint64_u *)&local_54[4] + v116 * 12;
                    v118 = *(uint32_u *)v117;
                    if (v106 != 0) {
                        v119 = 0;
                        do {
                            v120 = (uint64_t)local_4d8 + (v119 << 3) + 256;
                            v121 = (void *)(*(uint64_u *)v120 - 8);
                            for (;;) {
                                v122 = ((char *)(v121)) + 8;
                                v123 = *(uint32_u *)v122;
                                v124 = v123 == v118;
                                if (v123 < v118) {
                                    v121 = v122;
                                } else {
                                    break;
                                }
                            }
                            *(ptr_u *)v120 = ((char *)(v122)) + ((uint64_t)v124 << 3);
                            if (!v124) goto continue_14542453f;
                            v125 = *(uint32_u *)(((char *)(v121)) + 12);
                            if (v125 == -1) {
                                v126 = 0;
                                goto continue_b67;
                            }
                            v126 = *(uint32_u *)(v33->f0x28_64 + (uint64_t)v125 * 48 + 4);
                            goto continue_b67;
                        continue_14542453f:
                            v119 = v119 + 1;
                        } while (v119 != v106);
                    }
                    v127 = *(ptr_u *)&local_e0[56];
                    v128 = ((struct s_140050480_35 *)(*(ptr_u *)*(uint64_u *)&local_a0[56]));
                    v129 = *(uint64_u *)&local_a0[48];
                    *(ptr_u *)&local_a0[16] = v128;
                    *(uint8_t *)local_a0 = 1;
                    *(uint64_u *)&local_a0[8] = 0;
                    *(uint32_u *)local_54 = *(uint32_u *)(((char *)(v127)) + (v129 << 3));
                    v130 = *(uint32_u *)(v117 + 4);
                    *(ptr_u *)(v31 - 8) = local_54;
                    *(ptr_u *)v57 = local_a0;
                    if ((uint8_t)sub_1447a9560(v33, v130, v118, v128, __unset(stack_28), __unset(stack_30)) != 0) {
                        v126 = *(uint32_u *)local_54;
                    } else {
                        v126 = 0;
                    }
                    v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                continue_b67:
                    v131 = v116 + 1;
                    *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v116 << 1)) << 2)) = v126;
                    v116 = v131;
                } while (v116 != v115);
            }
            v132 = v33->f0x30_16;
            if (v132 == 0) goto continue_b99;
            v133 = (void *)v33->f0x28_64;
            v134 = *(uint64_u *)*(uint64_u *)&local_54[4];
            *(uint64_u *)&local_e0[48] = v134 + 4;
            *(uint64_u *)&local_a0[24] = v134;
            v135 = v132;
            for (;;) {
                v136 = v135 - 1;
                v137 = ((char *)(v133)) + v136 * 48;
                v138 = *(uint32_u *)v137;
                if (v138 == -1) {
                    if ((*(uint8_t *)(((char *)(v137)) + 44) & 1) != 0) goto continue_b74;
                    v139 = *(uint32_u *)(((char *)(v137)) + 40);
                    v140 = v139 == 0;
                    if (v139 < 0) {
                        if (v139 == -1730054900 || v139 == -141448865) goto continue_b74;
                    } else {
                        if (__builtin_expect(!!(v140), 1)) {
                            if (v48) goto continue_b74;
                            v141 = *(ptr_u *)&local_e0[48];
                            v142 = 0;
                            do {
                                v143 = *(uint32_u *)v141;
                                if (v143 != 0x98e1750c && v143 != 0xf791a95f && v143 != 0x7aaa9f60) {
                                    *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v142 << 1)) << 2)) = *(uint32_u *)(((char *)(v137)) + 4);
                                }
                                v142 = v142 + 1;
                                v141 = ((char *)(v141)) + 12;
                            } while (v25 != v142);
                            goto continue_b74;
                        }
                        if (v139 == 2058002272) goto continue_b74;
                    }
                    v144 = ((struct s_1447a95b0_0 *)(*(ptr_u *)&local_54[4]));
                    v145 = (void *)v144->f0x0_64;
                    v146 = v144->f0x30_32;
                    *(ptr_u *)v57 = local_a0;
                    sub_140047e70(v145, v146, (uint32_t)v139, local_3d8, __unset(stack_28));
                    v147 = *(uint32_u *)local_3d8;
                    v148 = *(uint32_u *)local_a0;
                    if (v147 < v148) {
                        v149 = *(uint32_u *)(((char *)(v137)) + 4);
                        v150 = v147;
                        for (;;) {
                            v151 = v150 + 1;
                            *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v150 << 1)) << 2)) = v149;
                            if (v148 == v151) break;
                            v150 = v151;
                        }
                    }
                    v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                } else {
                    v152 = *(uint32_u *)(((char *)(v137)) + 40);
                    if (v152 == 0x98e1750c) goto continue_b74;
                    if (v152 == 0xf791a95f) goto continue_b74;
                    if (v152 == 0x7aaa9f60) goto continue_b74;
                    if (!(v152 == 0)) {
                        v156 = ((struct s_140006000_32 *)(*(ptr_u *)&local_54[4]));
                        v157 = ((uint64_t)(sub_1401cfe60(((void *)(v156->f0x0_64)), v156->f0x30_32, v152, v138)));
                        v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                        if (v157 != 0) {
                            *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + ((uint64_t)((uint32_t)((v157 - *(uint64_u *)&local_a0[24]) >> 2) * 0xaaaaaaab) << 1)) << 2)) = *(uint32_u *)(((char *)(v137)) + 4);
                        }
                    } else {
                        if (v48) {
                            v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                            goto continue_b74;
                        }
                        v153 = *(ptr_u *)&local_e0[48];
                        v154 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v153)) - 4) != v138) goto continue_b124;
                            v155 = *(uint32_u *)v153;
                            if (v155 != 0x98e1750c && v155 != 0xf791a95f && v155 != 0x7aaa9f60) {
                                *(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint16_u *)(v31 + (v154 << 1)) << 2)) = *(uint32_u *)(((char *)(v137)) + 4);
                            }
                        continue_b124:
                            v33 = ((struct class_14667a960 *)(*(ptr_u *)&local_54[12]));
                            v154 = v154 + 1;
                            v153 = ((char *)(v153)) + 12;
                        } while (v25 != v154);
                    }
                }
            continue_b74:
                if (v135 < 2) {
                    break;
                } else {
                    v135 = v136;
                }
            }
        continue_b99:
            v27 = *(uint64_u *)&local_e0[40];
            v30 = ((char *)(v30)) + ((uint64_t)*(uint32_u *)&local_e0[16] << 2);
            v34 = *(uint64_u *)&local_a0[48] + 1;
            v32 = *(uint64_u *)&local_a0[40];
        } while (v34 != *(uint64_u *)&local_e0[24]);
    }
    v158 = (uint64_t)v30 - v27;
    sub_144e2aa90(local_e0);
    sub_144e2aa90(local_e8);
    sub_144e2aa90(local_f0);
    sub_144e2aa90(local_f8);
    sub_144e2aa90(local_100);
    sub_144e2aa90(local_108);
    sub_144e2aa90(local_110);
    sub_144e2aa90(local_118);
    sub_144e2aa90(local_120);
    sub_144e2aa90(local_128);
    sub_144e2aa90(local_130);
    sub_144e2aa90(local_138);
    sub_144e2aa90(local_140);
    sub_144e2aa90(local_148);
    sub_144e2aa90(local_150);
    sub_144e2aa90(local_158);
    sub_144e2aa90(local_160);
    sub_144e2aa90(local_168);
    sub_144e2aa90(local_170);
    sub_144e2aa90(local_178);
    sub_144e2aa90(local_180);
    sub_144e2aa90(local_188);
    sub_144e2aa90(local_190);
    sub_144e2aa90(local_198);
    sub_144e2aa90(local_1a0);
    sub_144e2aa90(local_1a8);
    sub_144e2aa90(local_1b0);
    sub_144e2aa90(local_1b8);
    sub_144e2aa90(local_1c0);
    sub_144e2aa90(local_1c8);
    sub_144e2aa90(local_1d0);
    sub_144e2aa90(local_1d8);
    sub_144e2aa90(local_1e0);
    sub_144e2aa90(local_1e8);
    sub_144e2aa90(local_1f0);
    sub_144e2aa90(local_1f8);
    sub_144e2aa90(local_200);
    sub_144e2aa90(local_208);
    sub_144e2aa90(local_210);
    sub_144e2aa90(local_218);
    sub_144e2aa90(local_220);
    sub_144e2aa90(local_228);
    sub_144e2aa90(local_230);
    sub_144e2aa90(local_238);
    sub_144e2aa90(local_240);
    sub_144e2aa90(local_248);
    sub_144e2aa90(local_250);
    sub_144e2aa90(local_258);
    return (uint32_t)(v158 >> 2);
}

uint64_t class_14667a960__vf10(uint64_t a1, struct s_145424dc0_1 *a2)
{
    return (uint64_t)a2->f0x6c_16 * 24 + 24;
}

uint64_t class_14667a960::vf11(struct s_14002cb00_35 *a2, uint64_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v20, v35, v37, v73;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v17, v18, v19, v21, v32, v34, v36,
        v39, v41, v44, v47, v50, v54, v58, v62, v67, v68, v75;
    void *v10, *v15, *v24, *v26, *v29, *v31, *v38, *v43, *v46, *v48, *v52, *v57, *v63, *v64, *v66, *v69,
        *v71, *v74;
    int32_t v22, v27, v33, v42, v45, v51, v55, v56, v59, v60, v61, v65, v72;
    int64_t v23, v25;
    uint8_t v28, v70;
    int32_t v30;
    bool v40;
    struct s_145424dd0_32 *v49;
    struct s_145424dd0_33 *v53;
    uint8_t local_88[32];
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[32];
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
    v1 = a2->f0x6c_16;
    v2 = (uint32_t)(((uint64_t)v1 << 1) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    *(uint64_u *)&local_88[24] = v3;
    v4 = (uint64_t)v1 * 24 + 24;
    memset(a4, ((uint64_t)a2 & 0xffffffffffffff00) | 255, v4);
    v5 = (uint64_t)v1 << 3;
    v6 = (uint32_t)(v5 + 15) & 0xfffffff0;
    __chkstk();
    v7 = v3 - v6;
    *(ptr_u *)&local_60[16] = a4;
    *(uint64_u *)&local_88[8] = v4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v8 = v7 + v5;
        sub_14093c440(((struct s_14093c440_0 *)(v7)), ((struct s_1405a6a00_1 *)(v8)), v1);
    } else {
        v9 = 0;
        v10 = (void *)(a2->f0x28_64 + 28);
        do {
            v11 = v7 + (v9 << 3);
            *(uint16_u *)v11 = v9;
            *(uint32_u *)(v11 + 4) = *(uint32_u *)v10;
            v9 = v9 + 1;
            v10 = ((char *)(v10)) + 80;
        } while (v1 != v9);
        v8 = v7 + v5;
        sub_14093c440(((struct s_14093c440_0 *)(v7)), ((struct s_1405a6a00_1 *)(v8)), v1);
        v12 = 0;
        do {
            v13 = v12 + 1;
            *(uint32_u *)a4 = *(uint32_u *)(v7 + (v12 << 3) + 4);
            a4 = ((char *)(a4)) + 8;
            v12 = v13;
        } while (v12 != v1);
        v14 = 0;
        do {
            *(uint32_u *)(((char *)(a4)) + v14 + 8) = *(uint32_u *)(v7 + v14 + 4);
            v14 = v14 + 8;
        } while (v5 != v14);
        v15 = ((char *)(a4)) + v14;
        v16 = 0;
        do {
            v17 = v16 << 3;
            *(uint32_u *)(((char *)(v15)) + v17 + 16) = *(uint32_u *)(v7 + v17 + 4);
            v16 = v16 + 1;
        } while (v1 != v16);
        v18 = 0;
        do {
            *(uint32_u *)(v7 + (v18 << 3) + 4) = v18;
            v18 = v18 + 1;
        } while (v1 != v18);
    }
    v19 = v7 - 32;
    *(uint64_u *)&local_60[24] = v1;
    sub_14093bee0(((struct s_14093bee0_0 *)(v7)), ((void *)(v8)), v1);
    v20 = this->f0x30_16;
    if (__builtin_expect(!!(v20 == 0), 1)) {
        return *(uint64_u *)&local_88[8];
    }
    v21 = *(uint64_u *)&local_60[24];
    v22 = (v21 << 1) + 2;
    *(uint32_u *)&local_60[4] = v22;
    *(uint32_u *)&local_60[12] = v21 + 1;
    *(uint32_u *)&local_60[8] = v22;
    v23 = v20;
    for (;;) {
        v24 = (void *)this->f0x28_64;
        v25 = v23 - 1;
        v26 = ((char *)(v24)) + v25 * 48;
        v27 = *(uint32_u *)v26;
        if (__builtin_expect(!!(v27 == -1), 1)) {
            v28 = *(uint8_t *)(((char *)(v26)) + 44);
            v29 = ((char *)(v26)) + 40;
            v30 = *(uint32_u *)v29;
            if (__builtin_expect(!!((v28 & 1) != 0), 0)) {
                if (v30 != -1730054900 && v30 != 2058002272 && v30 != -141448865) goto continue_b14;
                v31 = ((char *)(v26)) + 8;
                v32 = *(uint64_u *)v31;
                sub_1440a76f0(a2, ((void *)(*(int8_t *)(((char *)(v26)) + 23) < 0 ? (uint64_t)v31 : (v32 == 0 ? (uint64_t)&g_14678d1bb : v32))), ((void *)(*(uint64_u *)&local_88[24])), local_60);
                v33 = *(uint32_u *)local_60;
                *(uint64_u *)&local_88[16] = v33;
                if (v33 == 0) goto continue_b14;
                v34 = 0;
                do {
                    v35 = *(uint16_u *)(*(uint64_u *)&local_88[24] + (v34 << 1));
                    v36 = a2->f0x28_64 + ((uint32_t)((uint64_t)v35 * 5) << 4);
                    v37 = *(uint16_u *)(v36 + 78);
                    *(uint32_u *)(v7 - 40) = *(uint32_u *)(v36 + 64);
                    v38 = *(ptr_u *)&local_60[16];
                    *(uint16_u *)v19 = v37;
                    v39 = *(uint64_u *)&local_60[24];
                    *(ptr_u *)(v7 - 16) = v26;
                    *(ptr_u *)(v7 - 24) = a2;
                    *(uint32_u *)(v7 - 48) = v35;
                    sub_14093c9d0(this, v39, v38, ((void *)(v7)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                    v34 = v34 + 1;
                } while (*(uint64_u *)&local_88[16] != v34);
            } else {
                v40 = v30 == 0;
                if (v30 < 0) {
                    if (v30 != -1730054900 && v30 != -141448865) goto continue_b14;
                } else {
                    if (v40) {
                        v41 = *(uint64_u *)&local_60[24];
                        v42 = (v41 << 1) + 2;
                        if ((v28 & 4) == 0) {
                            if (v41 == 0) goto continue_b14;
                            v43 = (void *)(a2->f0x28_64 + 64);
                            v44 = 0;
                            do {
                                v45 = *(uint32_u *)v43;
                                v46 = *(ptr_u *)&local_60[16];
                                if (((uint8_t)v45 & 0x70) != 0) {
                                    *(uint32_u *)(((char *)(v46)) + ((uint64_t)*(uint32_u *)(v7 + (v44 << 3) + 4) << 3) + 4) = v25;
                                }
                                v47 = *(uint64_u *)&local_60[24];
                                if (((uint8_t)v45 & 7) != 0) {
                                    *(uint32_u *)(((char *)(v46)) + ((uint64_t)(*(uint32_u *)(v7 + (v44 << 3) + 4) + *(uint32_u *)&local_60[12]) << 3) + 4) = v25;
                                }
                                if ((v45 & 0x700) != 0) {
                                    *(uint32_u *)(((char *)(v46)) + ((uint64_t)(*(uint32_u *)(v7 + (v44 << 3) + 4) + v42) << 3) + 4) = v25;
                                }
                                v44 = v44 + 1;
                                v43 = ((char *)(v43)) + 80;
                            } while (v47 != v44);
                            goto continue_b14;
                        }
                        if ((uint32_t)v41 == 0) goto continue_b14;
                        v48 = (void *)a2->f0x28_64;
                        if (v48 == NULL) goto continue_b14;
                        v49 = ((struct s_140037790_32 *)(((char *)(v48)) + 64));
                        v50 = 0;
                        for (;;) {
                            if ((int16_t)v49->f0x6_16 >= 0) {
                                v51 = v49->f0x0_32;
                                if (((uint8_t)v51 & 0x70) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)*(uint32_u *)(v7 + (v50 << 3) + 4) << 3) + 4) = v25;
                                }
                                if (((uint8_t)v51 & 7) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)(*(uint32_u *)(v7 + (v50 << 3) + 4) + *(uint32_u *)&local_60[12]) << 3) + 4) = v25;
                                }
                                if ((v51 & 0x700) != 0) {
                                    *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)(*(uint32_u *)(v7 + (v50 << 3) + 4) + v42) << 3) + 4) = v25;
                                }
                            }
                            v50 = v50 + 1;
                            v49 = ((struct s_140037790_32 *)(((char *)((void *)v49)) + 80));
                            if (*(uint64_u *)&local_60[24] == v50) goto continue_b14;
                        }
                    }
                    if (v30 != 2058002272) goto continue_b14;
                }
                if (__builtin_expect(!!((v28 & 4) != 0), 0)) {
                    if (*(uint32_u *)&local_60[24] == 0) goto continue_b14;
                    v52 = (void *)a2->f0x28_64;
                    if (v52 == NULL) goto continue_b14;
                    v53 = ((struct s_145424dd0_33 *)(((char *)(v52)) + 64));
                    v54 = 0;
                    do {
                        if ((int16_t)v53->f0x6_16 < 0) goto continue_1454253c4;
                        v55 = *(uint32_u *)v29;
                        if (v55 == 0x98e1750c) {
                            if ((v53->f0x0_8 & 7) == 0) goto continue_1454253c4;
                            v56 = *(uint32_u *)(v7 + (v54 << 3) + 4) + *(uint32_u *)&local_60[12];
                        } else if (v55 == 0x7aaa9f60) {
                            if ((v53->f0x1_8 & 7) == 0) goto continue_1454253c4;
                            v56 = *(uint32_u *)(v7 + (v54 << 3) + 4) + *(uint32_u *)&local_60[8];
                        } else {
                            if (v55 != 0xf791a95f || (v53->f0x0_8 & 0x70) == 0) goto continue_1454253c4;
                            v56 = *(uint32_u *)(v7 + (v54 << 3) + 4);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)v56 << 3) + 4) = v25;
                    continue_1454253c4:
                        v54 = v54 + 1;
                        v53 = ((struct s_145424dd0_33 *)(((char *)((void *)v53)) + 80));
                    } while (*(uint64_u *)&local_60[24] != v54);
                } else {
                    if (*(uint64_u *)&local_60[24] == 0) goto continue_b14;
                    v57 = (void *)(a2->f0x28_64 + 64);
                    v58 = 0;
                    do {
                        v59 = *(uint32_u *)v29;
                        if (__builtin_expect(!!(v59 == 0x98e1750c), 0)) {
                            if ((*(uint8_t *)v57 & 7) == 0) goto continue_145425151;
                            v60 = *(uint32_u *)(v7 + (v58 << 3) + 4) + *(uint32_u *)&local_60[12];
                        } else if (v59 == 0x7aaa9f60) {
                            if ((*(uint8_t *)(((char *)(v57)) + 1) & 7) == 0) goto continue_145425151;
                            v60 = *(uint32_u *)(v7 + (v58 << 3) + 4) + *(uint32_u *)&local_60[4];
                        } else {
                            if (v59 != 0xf791a95f || (*(uint8_t *)v57 & 0x70) == 0) goto continue_145425151;
                            v60 = *(uint32_u *)(v7 + (v58 << 3) + 4);
                        }
                        *(uint32_u *)(*(uint64_u *)&local_60[16] + ((uint64_t)v60 << 3) + 4) = v25;
                    continue_145425151:
                        v58 = v58 + 1;
                        v57 = ((char *)(v57)) + 80;
                    } while (*(uint64_u *)&local_60[24] != v58);
                }
            }
        } else {
            v61 = *(uint32_u *)(((char *)(v26)) + 40);
            if (v61 != 0x98e1750c && v61 != 0xf791a95f) {
                if (__builtin_expect(!!(v61 == 0), 0)) {
                    if (v27 == 0) goto continue_b14;
                    v62 = sub_140047dc0(a2, v27, &local_68);
                    v63 = (void *)a2->f0x28_64;
                    if (((v63 != NULL) & (uint8_t)v62) != 1) goto continue_b14;
                    v64 = ((char *)(v63)) + (int64_t)(int32_t)local_68 * 80;
                    v65 = *(uint32_u *)(((char *)(v64)) + 64);
                    v66 = *(ptr_u *)&local_60[16];
                    *(uint32_u *)v19 = *(uint16_u *)(((char *)(v64)) + 72);
                    v67 = *(uint64_u *)&local_60[24];
                    *(ptr_u *)(v7 - 16) = v26;
                    *(uint32_u *)(v7 - 24) = v65;
                    sub_1447a9500(v24, v67, v66, ((void *)(v7)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
                    goto continue_b14;
                }
                if (v61 != 0x7aaa9f60) goto continue_b14;
            }
            v68 = sub_140047dc0(a2, v27, &local_64);
            v69 = (void *)a2->f0x28_64;
            if ((uint8_t)v68 != 0) {
                v70 = v69 != NULL;
            } else {
                v70 = 0;
            }
            if (__builtin_expect(!!(v70 != 0), 1)) {
                v71 = ((char *)(v69)) + (int64_t)(int32_t)local_64 * 80;
                v72 = *(uint16_u *)(((char *)(v71)) + 72);
                v73 = *(uint16_u *)(((char *)(v71)) + 78);
                *(uint32_u *)(v7 - 40) = *(uint32_u *)(((char *)(v71)) + 64);
                v74 = *(ptr_u *)&local_60[16];
                *(uint32_u *)(v7 - 48) = v72;
                v75 = *(uint64_u *)&local_60[24];
                *(ptr_u *)(v7 - 16) = v26;
                *(ptr_u *)(v7 - 24) = a2;
                *(uint16_u *)v19 = v73;
                sub_14093c9d0(this, v75, v74, ((void *)(v7)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
            }
        }
    continue_b14:
        if (__builtin_expect(!!(v23 < 2), 0)) {
            break;
        } else {
            v23 = v25;
        }
    }
    return *(uint64_u *)&local_88[8];
}

int32_t class_14667a2e0::vf9(struct s_140052c00_37 *a2, uint64_t a3, void *a4)
{
    void *v1, *v4, *v11, *v12, *v13, *v23, *v25, *v26;
    uint32_t v2, v3, v17, v18, v19, v20, v27, v29;
    uint64_t v5, v9, v14, v15, v22, v24, v28;
    struct s_1454253e0_33 *v6;
    uint128_t v7, v8, v10, v21;
    struct s_1454253e0_32 *v16;
    uint8_t local_d8[52];
    uint8_t local_a4[60];

    v1 = (void *)(uint64_t)this->vt;
    v2 = a2->f0x30_32;
    *(ptr_u *)&local_a4[4] = a2;
    v3 = ((uint32_t (*)(FD_ANYARGS))((struct class_14667a2e0_vtbl *)v1)->vf6)(this);
    *(uint32_u *)a4 = v3;
    v4 = (void *)(((uint64_t)a4 + ((uint64_t)v3 << 3) + 19) & 0xfffffffffffffff0);
    if (v3 == 0) {
        return (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
    }
    if (v2 == 0) {
        v5 = 0;
        for (;;) {
            v6 = ((struct s_1454253e0_33 *)(*(ptr_u *)&local_a4[4]));
            v7 = v_add32x4(v_zext16to32x4(v6->f0x3c_64), u128(0x300000003, 0x300000003)) & u128(0x1fffc0001fffc, 0x1fffc0001fffc);
            v8 = v_add32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = (uint32_t)v_add32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) + (uint64_t)(((uint32_t)v6->f0x44_16 + 3) & 0xfffffffc);
            v10 = this->vt->vf7(this, (uint32_t)v5);
            v11 = ((char *)(v4)) + (v9 << 2);
            v12 = ((char *)(a4)) + (v5 << 3);
            *(uint32_u *)(((char *)(v12)) + 4) = v10;
            *(uint32_u *)(((char *)(v12)) + 8) = (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
            v5 = v5 + 1;
            if (v3 == v5) {
                return (uint32_t)(((uint64_t)v11 - (uint64_t)a4) >> 2);
            }
            v4 = v11;
        }
    }
    v13 = ((char *)(a4)) + 4;
    *(ptr_u *)&local_a4[52] = a4;
    *(uint64_u *)&local_a4[44] = v3;
    v14 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    v15 = 0;
    do {
        v16 = ((struct s_1454253e0_32 *)(*(ptr_u *)&local_a4[4]));
        *(uint32_u *)&local_a4[12] = 0;
        v17 = ((uint32_t)v16->f0x3c_16 + 3) & 0xfffffffc;
        *(uint32_u *)&local_a4[16] = v17;
        v18 = (((uint32_t)v16->f0x3e_16 + 3) & 0xfffffffc) + v17;
        *(uint32_u *)&local_a4[20] = v18;
        v19 = (((uint32_t)v16->f0x40_16 + 3) & 0xfffffffc) + v18;
        *(uint32_u *)&local_a4[24] = v19;
        v20 = (((uint32_t)v16->f0x42_16 + 3) & 0xfffffffc) + v19;
        *(uint32_u *)&local_a4[28] = v20;
        *(uint32_u *)&local_a4[32] = (((uint32_t)v16->f0x44_16 + 3) & 0xfffffffc) + v20;
        v21 = this->vt->vf7(this, (uint32_t)v15);
        v22 = v15 << 3;
        v23 = ((char *)(a4)) + v22;
        *(uint32_u *)(((char *)(v23)) + 4) = v21;
        *(uint32_u *)(((char *)(v23)) + 8) = (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
        v24 = 0;
        do {
            v25 = *(ptr_u *)*(uint64_u *)&local_a4[4];
            *(uint32_u *)local_a4 = *(uint32_u *)(((char *)(v13)) + v22);
            v26 = ((char *)(v25)) + v24;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this, *(uint32_u *)(((char *)(v26)) + 4), *(uint32_u *)v26, a3, local_a4)   == 0) {
                v27 = 0;
            } else {
                v27 = *(uint32_u *)local_a4;
            }
            v24 = v24 + 12;
            v28 = (uint64_t)local_d8 + ((uint64_t)*(uint8_t *)(((char *)(v26)) + 8) << 2) + 64;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v29 << 2)) = v27;
            *(uint32_u *)v28 = v29 + 1;
        } while (v14 != v24);
        a4 = *(ptr_u *)&local_a4[52];
        v15 = v15 + 1;
        v4 = ((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_a4[32] << 2);
    } while (v15 != *(uint64_u *)&local_a4[44]);
    return (uint32_t)(((uint64_t)v4 - (uint64_t)a4) >> 2);
}
