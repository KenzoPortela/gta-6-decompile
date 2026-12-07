#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140077f80.h"
#include "americas/src/sub_story/game/audio/audio_140078c40.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140096370.h"
#include "americas/src/sub_story/game/physics/physics_1400c6320.h"
#include "americas/src/sub_story/game/physics/physics_1400c6350.h"
#include "americas/src/sub_story/game/physics/physics_1400c6450.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144ee79d0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465f4ad0::vf6(uint64_t a2, uint128_t a3)
{
    uint32_t v1, v8, v12, v15;
    void *v2, *v3, *v6, *v9, *v16;
    struct s_144f5e590_32 *v4;
    int32_t v5;
    uint64_t v7, v10, v11, v14, v17, v18;
    struct s_144f5fdb0_0 *v13;
    struct s_144f5e590_34 *v19;

    if (this->f0x1e8_32 != 0) {
        return;
    }
    this->f0x1fa_8 = 0;
    v1 = this->f0x10c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x110_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_14006d100_32 *)(*(ptr_u *)v2));
            v5 = v4->f0xc4_32;
            if (v5 < 1) goto continue_b4;
            v6 = (void *)v4->f0xc8_64;
            v7 = 0;
            while (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + (v7 << 3)) + 199) != 0) {
                v7 = v7 + 1;
                if ((uint64_t)v5 == v7) goto continue_b4;
            }
            this->f0x1fa_8 = 1;
        continue_b4:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
        a2 = v5;
    }
    v8 = this->f0x17c_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x180_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            sub_144f5f540(((struct s_144f5f540_0 *)(*(uint64_u *)(((char *)(v9)) + v11))));
            v11 = v11 + 8;
        } while (v10 != v11);
        a2 = __clobbered_rdx;
        a3 = __clobbered_xmm2;
    }
    v12 = this->f0x44_32;
    if (v12 != 0) {
        v13 = ((struct s_144f5fdb0_0 *)(((char *)((void *)this)) + 72));
        v14 = ((uint64_t)v12 << 5) + ((uint64_t)v12 << 6);
        do {
            sub_144f5fdb0(v13, a2, a3);
            v13 = ((struct s_144f5fdb0_0 *)(((char *)((void *)v13)) + 96));
            a2 = __clobbered_rdx;
            a3 = __clobbered_xmm2;
            v14 = v14 - 96;
        } while (v14 != 0);
    }
    v15 = this->f0x10c_32;
    if (v15 == 0) {
        this->f0x1e8_32 = 1;
        return;
    }
    v16 = (void *)this->f0x110_64;
    v17 = (uint64_t)v15 << 3;
    v18 = 0;
    do {
        v19 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)(v16)) + v18)));
        if ((v19->f0x1a7_8 & 0x40) != 0) {
            sub_144f5e6b0(v19);
        }
        v18 = v18 + 8;
    } while (v17 != v18);
    this->f0x1e8_32 = 1;
    return;
}

void sub_144f5e6b0(struct s_144f5e6b0_0 *a1)
{
    uint128_t xmm4;
    struct s_144f5e6b0_32 *v1;
    float v2, v3, v4, v18, v19, v48, v50, v51, v52, v53, v57, v60, v79, v80, v82, v84, v87, v88, v90,
        v91, v92, v93, v97, v118, v119, v121, v123, v126, v129;
    uint128_t v5, v6, v14, v22, v24, v43, v49, v58, v59, v86, v89, v98, v99, v125, v130;
    uint32_t v7, v12, v13, v15, v17, v61, v62, v64, v65, v69, v73, v75, v76, v77, v78, v81, v100, v101,
        v103, v104, v108, v112, v114, v115, v116, v117, v120, v127;
    uint32_t v8, v23;
    uint8_t v9, v33, v44, v46, v67, v68, v106, v107, v128;
    void *v10, *v11, *v40, *v41, *v63, *v102;
    struct s_144f5f380_1 *v16;
    uint64_t v20, v21, v30, v31, v32, v38, v39, v42, v47, v55, v56, v66, v70, v71, v85, v95, v96, v105,
        v109, v110, v124, v131;
    int16_t v25, v26;
    struct s_144f5e6b0_33 *v27;
    uint16_t v28, v29, v36, v37;
    struct s_144f5e6b0_38 *v34;
    struct s_144f5e6b0_39 *v35;
    struct s_144f5e6b0_35 *v45, *v83, *v122;
    bool v54, v94;
    struct s_144f5e6b0_37 *v72;
    struct s_1400c6350_1 *v74, *v113;
    struct s_144f5e6b0_42 *v111;
    struct s_144f5e6b0_43 *v132;

    v1 = (struct s_144f5e6b0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL || (int8_t)a1->f0x1a7_8 > -1), 1)) {
        return;
    }
    if ((a1->f0x1a8_8 & 1) != 0) {
        return;
    }
    v2 = v1->f0x10_f32;
    v3 = v1->f0x18_f32;
    v4 = v1->f0x54_f32;
    v5 = v1->f0x3c_32;
    a1->f0x16c_64 = 0xffffffffffffffff;
    a1->f0x15c_64 = 0x3f8000003f800000;
    a1->f0x1a0_32 = 0;
    v6 = a1->f0xd_32;
    v7 = a1->f0xc4_32;
    if (v7 == 1) {
        v8 = 0;
    } else {
        v9 = a1->f0x1a4_8;
        if (v9 != 0) {
            if (v9 == 2 || v9 != 1) {
                if (v7 != 3) {
                    v8 = 0;
                    goto L_b18;
                }
                v10 = (void *)a1->f0xc8_64;
                v11 = ((char *)((void *)a1)) + 200;
                goto L_b51;
            }
            v12 = v9;
            v13 = v7;
        } else {
            v14 = a1->f0x18c_32;
            v15 = a1->f0x190_32;
            v16 = (struct s_144f5f380_1 *)a1->f0x30_64;
            v17 = a1->f0x2c_32;
            v18 = as_f32((uint32_t)((uint128_t)as_u32(v1->f0x20_f32 - v1->f0x1c_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 0.1f;
            v19 = v4 - v18;
            v20 = sub_144f5f380(v17, v16, v18 + v4, v14, v15);
            v21 = sub_144f5f380(v17, v16, v19, v14, v15);
            v22 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v23 = (uint32_t)v21 - (uint32_t)v20;
            ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 312, insert128(v22, as_u32(as_f32((uint32_t)v22) * 10.0f * (float)(int32_t)(v23 < 0 ? (uint32_t)v20 - (uint32_t)v21 : (uint32_t)v23)), 0, 32),   &v24);
            a1->f0x188_32 = v24;
            v25 = a1->f0x1f_16;
            if (v25 >= 0) {
                if ((float)(int32_t)v25 > v3) {
                    v6 = 0x3f800000;
                    v12 = 1;
                    v13 = a1->f0xc4_32;
                    xmm4 = __clobbered_xmm4;
                    goto L_b12;
                }
            }
            v26 = a1->f0x21_16;
            if (v26 < 0) {
                v12 = a1->f0x11_f32 * 2.5f > as_f32((uint32_t)v24);
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            } else if (v3 > (float)(int32_t)v26) {
                v6 = 0x3f800000;
                v12 = 1;
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            } else {
                v12 = a1->f0x11_f32 * 2.5f > as_f32((uint32_t)v24);
                v13 = a1->f0xc4_32;
                xmm4 = __clobbered_xmm4;
            }
        }
    L_b12:
        a1->f0x1a0_32 = v12;
        if (v13 != 3) {
            v8 = v12;
            goto L_b18;
        }
        v10 = (void *)a1->f0xc8_64;
        if (v12 != 0) {
            v27 = ((struct s_140096370_33 *)(*(ptr_u *)(((char *)(v10)) + 8)));
            v28 = v27->f0x100_16;
            v29 = *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 256);
            v30 = sub_144f5f2f0(v27);
            if (v28 == v29) {
                if ((uint8_t)v30 != 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                    goto L_b18;
                }
                v31 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                v8 = 1;
            } else if ((uint8_t)v30 == 0) {
                v31 = 0;
                v8 = 0;
            } else {
                v31 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                v8 = 1;
            }
            if ((uint8_t)v31 != 0) {
                xmm4 = __clobbered_xmm4;
                goto L_b18;
            }
            v32 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
            v33 = (uint8_t)v32 ^ 1;
            xmm4 = __clobbered_xmm4;
            v8 = v33;
            goto L_b18;
        }
        v11 = ((char *)((void *)a1)) + 200;
    L_b51:
        if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)v10))) != 0) {
            xmm4 = __clobbered_xmm4;
            v8 = 0;
        } else {
            v34 = ((struct s_144f5e6b0_38 *)(*(ptr_u *)v11));
            v35 = (struct s_144f5e6b0_39 *)v34->f0x8_64;
            v36 = v35->f0x100_16;
            v37 = *(uint16_u *)(v34->f0x10_64 + 256);
            v38 = sub_144f5f2f0(v35);
            if (v36 == v37) {
                if ((uint8_t)v38 != 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                } else if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(*(uint64_u *)v11 + 16)))) == 0) {
                    xmm4 = __clobbered_xmm4;
                    v8 = 0;
                } else {
                    xmm4 = __clobbered_xmm4;
                    v8 = 1;
                }
            } else if ((uint8_t)v38 == 0) {
                xmm4 = __clobbered_xmm4;
                v8 = 0;
            } else {
                v39 = sub_144f5f2f0(((void *)(*(uint64_u *)(*(uint64_u *)v11 + 16))));
                xmm4 = __clobbered_xmm4;
                v8 = (uint8_t)v39;
            }
        }
    }
L_b18:
    v40 = ((char *)((void *)a1)) + 284;
    v41 = ((char *)((void *)a1)) + 352;
    v42 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v40, insert128(xmm4, as_u32((float)v8), 0, 32),   &v43);
    v44 = a1->f0x1a5_8 == 1;
    v45 = (struct s_144f5e6b0_35 *)(((uint64_t)v40 & 0xffffffffffffff00) | v44);
    v46 = (a1->f0x1a4_8 != 1) & v44;
    v47 = (v42 & 0xffffffffffffff00) | v46;
    if (__builtin_expect(!!(v46 == 1), 0)) {
        if (!(0.0f > as_f32((uint32_t)v43))) {
            if (__builtin_expect(!!(a1->f0xb4_32 == 0), 0)) {
                v43 = 0;
            } else {
                v48 = a1->f0x184_f32;
                if (!(v48 > 0.0f)) {
                    v49 = (uint128_t)as_u32(v3);
                } else {
                    v50 = a1->f0x194_f32;
                    if (v50 > v3) {
                        v49 = (uint128_t)as_u32(v50);
                    } else {
                        v51 = a1->f0x198_f32;
                        if (v3 > v51) {
                            v49 = (uint128_t)as_u32(v51);
                        } else {
                            v49 = (uint128_t)as_u32(v3);
                        }
                    }
                    if (v8 == 0) {
                        a1->f0x178_64 = 0;
                        a1->f0xfc_8 = a1->f0xfc_8 | 2;
                        a1->f0x118_8 = a1->f0x118_8 | 2;
                        sub_144f5f270(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 256)), 0.0);
                    } else {
                        v52 = a1->f0x17c_f32;
                        v53 = a1->f0x178_f32;
                        v54 = f32_unordered(v52, v53);
                        if (!f32_lessgreater(v52, v53) && !v54) {
                            v55 = *(uint64_u *)&g_14ab7ef38;
                            v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
                            v57 = (v50 - a1->f0x198_f32) * v48;
                            *(uint64_u *)&g_14ab7ef38 = v56;
                            a1->f0x178_f32 = f32_fma((float)(int32_t)((uint32_t)v56 & 0x7fffff), v57 * -1.1920929e-7f, v57);
                        }
                    }
                    if ((a1->f0x1a8_8 & 8) == 0) {
                        ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 228, a1->f0x178_32,   &v58);
                        a1->f0x17c_32 = v58;
                        ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 256, insert128(0xbf000000, as_u32(f32_fma(a1->f0x188_f32, -0.5f, 1.0f)), 0, 32),   &v59);
                        v49 = insert128(v49, as_u32(f32_fma(as_f32((uint32_t)v59), a1->f0x17c_f32, as_f32((uint32_t)v49))), 0, 32);
                    }
                }
                v60 = f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v43));
                v43 = insert128(v6, as_u32(v60), 0, 32);
                ((void (*)(FD_ANYARGS))sub_144f5f920)(a1->f0xb4_32, a1->f0xb8_64, v49, ((char *)((void *)a1)) + 364, ((char *)((void *)a1)) + 368, ((char *)((void *)a1)) + 348, v41,   &v47);
                v61 = a1->f0xc4_32;
                if (v61 < 2 || a1->f0x1a5_8 != 1) {
                    v62 = v61;
                } else {
                    v47 = sub_144f5fb40(a1, v60, v3);
                    v62 = a1->f0xc4_32;
                }
                if (v62 < 2) {
                    v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                } else {
                    v63 = (void *)a1->f0xc8_64;
                    v64 = a1->f0x16c_32;
                    v65 = a1->f0x170_32;
                    v66 = 1;
                    v67 = 0;
                    v68 = 0;
                    do {
                        v69 = *(int16_u *)(*(uint64_u *)(((char *)(v63)) + (v66 << 3)) + 256);
                        v67 = v67 | (v64 == v69);
                        v66 = v66 + 1;
                        v68 = v68 | (v65 == v69);
                    } while (v62 != v66);
                    v70 = 1;
                    v71 = v64;
                    v47 = v65;
                    do {
                        v72 = ((struct s_14007cd70_0 *)(*(ptr_u *)(a1->f0xc8_64 + (v70 << 3))));
                        v73 = (int16_t)v72->f0x100_16;
                        if ((((uint32_t)v47 == v73) | ((uint32_t)v71 == v73)) != 0) goto continue_b39;
                        v74 = (struct s_1400c6350_1 *)a1->f0xb8_64;
                        if (__builtin_expect(!!(((((int32_t)v71 < 0) | v67) & 1) == 0), 0)) {
                            sub_1400c6350(v72, ((struct s_14007c3b0_0 *)(((char *)((void *)v74)) + (uint64_t)(uint32_t)v71 * 144)), v71);
                            v75 = a1->f0x16c_32;
                            v76 = a1->f0x170_32;
                            v71 = v75;
                            v47 = v76;
                            v67 = 1;
                            v68 = v68 | (v75 == v76);
                        } else if (((((int32_t)v47 < 0) | v68) & 1) == 0) {
                            sub_1400c6350(v72, ((struct s_14007c3b0_0 *)(((char *)((void *)v74)) + (uint64_t)(uint32_t)v47 * 144)), (uint16_t)v47);
                            v77 = a1->f0x16c_32;
                            v78 = a1->f0x170_32;
                            v71 = v77;
                            v47 = v78;
                            v67 = v67 | (v77 == v78);
                            v68 = 1;
                        }
                    continue_b39:
                        v45 = (struct s_144f5e6b0_35 *)(uint64_t)a1->f0xc4_32;
                        v70 = v70 + 1;
                    } while (v70 < (uint64_t)v45);
                }
            }
            a1->f0x164_32 = v43;
            v79 = 1.0f - as_f32((uint32_t)v43);
            a1->f0x168_f32 = v79;
            if (__builtin_expect(!!(!(v79 > 0.0f)), 0)) {
                v80 = as_f32((uint32_t)v43);
            } else {
                v47 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
                if ((uint8_t)v47 != 0) goto L_144f5ebde;
                v80 = a1->f0x164_f32;
                v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
            }
            if (!(v80 > 0.0f) || a1->f0xc4_32 != 3) goto L_b105;
            if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 8)))) == 0) {
                v47 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
                if ((uint8_t)v47 == 0) {
                    v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    goto L_b105;
                }
            }
        L_144f5ebde:
            v81 = a1->f0xd4_32;
            if (v81 == 0) {
                v82 = 1.0f;
                v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                v47 = v81;
                a1->f0x154_f32 = v82;
                goto L_b105;
            }
            v83 = (struct s_144f5e6b0_35 *)a1->f0xd8_64;
            v84 = 1.0f;
            v85 = (uint64_t)v81 * 44;
            do {
                v47 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v83, v83->f0x20_32,   &v86);
                if (v83->f0x1c_32 == 1) {
                    v87 = as_f32((uint32_t)as_u128(sinf(1.5707964f * as_f32((uint32_t)v86))));
                    v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    v47 = __clobbered_rax;
                } else {
                    v87 = as_f32((uint32_t)v86);
                    v45 = v83;
                }
                v84 = v87 * v84;
                v83 = ((struct s_14007ac00_1 *)(((char *)((void *)v83)) + 44));
                v85 = v85 - 44;
            } while (v85 != 0);
            a1->f0x154_f32 = v84;
            goto L_b105;
        }
    }
    if (v46 != 0) {
        v43 = ~insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) < 0.0f), 0, 32) & insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v43))), 0, 32);
    }
    if (a1->f0xb4_32 == 0) {
        v43 = 0;
    } else {
        v88 = a1->f0x184_f32;
        if (!(v88 > 0.0f)) {
            v89 = (uint128_t)as_u32(v3);
        } else {
            v90 = a1->f0x194_f32;
            if (v90 > v3) {
                v89 = (uint128_t)as_u32(v90);
            } else {
                v91 = a1->f0x198_f32;
                if (v3 > v91) {
                    v89 = (uint128_t)as_u32(v91);
                } else {
                    v89 = (uint128_t)as_u32(v3);
                }
            }
            if (v8 == 0) {
                a1->f0x178_64 = 0;
                a1->f0xfc_8 = a1->f0xfc_8 | 2;
                a1->f0x118_8 = a1->f0x118_8 | 2;
                sub_144f5f270(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 256)), 0.0);
            } else {
                v92 = a1->f0x17c_f32;
                v93 = a1->f0x178_f32;
                v94 = f32_unordered(v92, v93);
                if (!f32_lessgreater(v92, v93) && !v94) {
                    v95 = *(uint64_u *)&g_14ab7ef38;
                    v96 = (uint64_t)(uint32_t)v95 * 0x5cdcfaa7 + (v95 >> 32);
                    v97 = (v90 - a1->f0x198_f32) * v88;
                    *(uint64_u *)&g_14ab7ef38 = v96;
                    a1->f0x178_f32 = f32_fma((float)(int32_t)((uint32_t)v96 & 0x7fffff), v97 * -1.1920929e-7f, v97);
                }
            }
            if ((a1->f0x1a8_8 & 8) == 0) {
                ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 228, a1->f0x178_32,   &v98);
                a1->f0x17c_32 = v98;
                ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)a1)) + 256, insert128(0xbf000000, as_u32(f32_fma(a1->f0x188_f32, -0.5f, 1.0f)), 0, 32),   &v99);
                v89 = insert128(v89, as_u32(f32_fma(as_f32((uint32_t)v99), a1->f0x17c_f32, as_f32((uint32_t)v89))), 0, 32);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144f5f920)(a1->f0xb4_32, a1->f0xb8_64, v89, ((char *)((void *)a1)) + 364, ((char *)((void *)a1)) + 368, ((char *)((void *)a1)) + 348, v41,   &v47);
        v100 = a1->f0xc4_32;
        if (v100 < 2 || a1->f0x1a5_8 != 1) {
            v101 = v100;
        } else {
            v47 = sub_144f5fb40(a1, v43, v3);
            v101 = a1->f0xc4_32;
        }
        if (v101 < 2) {
            v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
        } else {
            v102 = (void *)a1->f0xc8_64;
            v103 = a1->f0x16c_32;
            v104 = a1->f0x170_32;
            v105 = 1;
            v106 = 0;
            v107 = 0;
            do {
                v108 = *(int16_u *)(*(uint64_u *)(((char *)(v102)) + (v105 << 3)) + 256);
                v106 = v106 | (v103 == v108);
                v105 = v105 + 1;
                v107 = v107 | (v104 == v108);
            } while (v101 != v105);
            v109 = 1;
            v110 = v103;
            v47 = v104;
            do {
                v111 = ((struct s_14007cd70_0 *)(*(ptr_u *)(a1->f0xc8_64 + (v109 << 3))));
                v112 = (int16_t)v111->f0x100_16;
                if ((((uint32_t)v47 == v112) | ((uint32_t)v110 == v112)) == 1) goto continue_b94;
                v113 = (struct s_1400c6350_1 *)a1->f0xb8_64;
                if ((~v106 & ((int32_t)v110 > -1)) != 0) {
                    sub_1400c6350(v111, ((struct s_14007c3b0_0 *)(((char *)((void *)v113)) + (uint64_t)(uint32_t)v110 * 144)), v110);
                    v114 = a1->f0x16c_32;
                    v115 = a1->f0x170_32;
                    v110 = v114;
                    v47 = v115;
                    v106 = 1;
                    v107 = v107 | (v114 == v115);
                } else if (((((int32_t)v47 < 0) | v107) & 1) == 0) {
                    sub_1400c6350(v111, ((struct s_14007c3b0_0 *)(((char *)((void *)v113)) + (uint64_t)(uint32_t)v47 * 144)), (uint16_t)v47);
                    v116 = a1->f0x16c_32;
                    v117 = a1->f0x170_32;
                    v110 = v116;
                    v47 = v117;
                    v106 = v106 | (v116 == v117);
                    v107 = 1;
                }
            continue_b94:
                v45 = (struct s_144f5e6b0_35 *)(uint64_t)a1->f0xc4_32;
                v109 = v109 + 1;
            } while (v109 < (uint64_t)v45);
        }
    }
    a1->f0x164_32 = v43;
    v118 = 1.0f - as_f32((uint32_t)v43);
    a1->f0x168_f32 = v118;
    if (!(v118 > 0.0f)) {
        v119 = as_f32((uint32_t)v43);
    } else {
        v47 = sub_144f5f2f0(((void *)(*(uint64_u *)a1->f0xc8_64)));
        if ((uint8_t)v47 != 0) goto L_144f5f060;
        v119 = a1->f0x164_f32;
        v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
    }
    if (v119 > 0.0f && a1->f0xc4_32 == 3) {
        if ((uint8_t)sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 8)))) == 0) {
            v47 = sub_144f5f2f0(((void *)(*(uint64_u *)(a1->f0xc8_64 + 16))));
            if ((uint8_t)v47 == 0) {
                v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                goto L_b105;
            }
        }
    L_144f5f060:
        v120 = a1->f0xd4_32;
        if (v120 == 0) {
            v121 = 1.0f;
            v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
            v47 = v120;
            a1->f0x154_f32 = v121;
        } else {
            v122 = (struct s_144f5e6b0_35 *)a1->f0xd8_64;
            v123 = 1.0f;
            v124 = (uint64_t)v120 * 44;
            do {
                v47 = ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(v122, v122->f0x20_32,   &v125);
                if (v122->f0x1c_32 == 1) {
                    v126 = as_f32((uint32_t)as_u128(sinf(1.5707964f * as_f32((uint32_t)v125))));
                    v45 = (struct s_144f5e6b0_35 *)__clobbered_rcx;
                    v47 = __clobbered_rax;
                } else {
                    v126 = as_f32((uint32_t)v125);
                    v45 = v122;
                }
                v123 = v126 * v123;
                v122 = ((struct s_14007ac00_1 *)(((char *)((void *)v122)) + 44));
                v124 = v124 - 44;
            } while (v124 != 0);
            a1->f0x154_f32 = v123;
        }
    }
L_b105:
    v127 = (v47 & 0xffffffffffffff00) | (uint8_t)!(0.0f >= a1->f0x174_f32);
    if (0.0f >= a1->f0x154_f32) {
        v128 = v127;
    } else {
        v128 = 1;
    }
    if (v128 == 0) {
        sub_144ef0d80(a1, 1, __noarg, __noarg);
    }
    v129 = as_f32((uint32_t)v43) * 1.5707964f;
    v130 = sinf(1.5707964f - v129);
    a1->f0x164_f32 = v2 * as_f32((uint32_t)as_u128(sinf(v129)));
    a1->f0x168_f32 = v2 * as_f32((uint32_t)v130);
    if (a1->f0xc4_32 != 0) {
        v131 = 0;
        do {
            v132 = ((struct s_144f5e6b0_43 *)(*(ptr_u *)(a1->f0xc8_64 + (v131 << 3))));
            v132->f0x90_32 = 0;
            v132->f0x114_8 = 0;
            sub_144f5f440(((struct s_144f5f440_0 *)(v132)));
            v131 = v131 + 1;
        } while (v131 < a1->f0xc4_32);
    }
    return;
}

int8_t sub_144f5f270(struct s_144f5f270_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    float v3, v5, v6;
    uint128_t v4, v7;

    v1 = a1->f0x18_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x10_32 = a2;
        a1->f0x18_8 = v2;
        return v2;
    }
    v3 = a1->f0x10_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3 + a1->f0x0_f32)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v3 - a1->f0x4_f32)), 0, 32));
    if ((v1 & 4) != 0) {
        v5 = a1->f0x8_f32;
        v6 = a1->f0xc_f32;
        if (as_f32((uint32_t)v4) > v5) {
            v7 = (uint128_t)as_u32(v5);
        } else {
            v7 = v4;
        }
        v4 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v6), 0, 32), (uint128_t)as_u32(v6), v7);
    }
    a1->f0x10_32 = v4;
    return v1;
}

int8_t sub_144f5f2f0(void *a1)
{
    uint64_t rax;
    void *v1, *v2, *v3, *v4;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 200) != 1), 0)) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 275) != 1) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 201) == 1), 0)) {
        v1 = ((char *)(a1)) + 195;
        v2 = ((char *)(a1)) + ((uint32_t)((uint64_t)*(uint8_t *)v1 * 3) << 4);
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            return 0;
        }
        if ((*(uint8_t *)(((char *)(v2)) + 40) & 1) == 0) {
            return 0;
        }
        VCALL(v3, 5)(v3);
        v4 = *(ptr_u *)(((char *)(a1)) + ((uint32_t)((uint64_t)*(uint8_t *)v1 * 3) << 4));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4)   == 0) {
            return 0;
        }
    }
    rax = (uint32_t)((uint64_t)*(uint8_t *)(((char *)(a1)) + 195) * 3) << 4;
    if (*(uint16_u *)(((char *)(a1)) + rax + 38) == 0) {
        return 0;
    }
    return 1;
}

int32_t sub_144f5f380(uint32_t a1, struct s_144f5f380_1 *a2, float a3, float a4, uint32_t a5)
{
    float v1, v7, v8;
    int32_t v2;
    struct s_144f5f380_1 *v3, *v5;
    bool v4;
    uint32_t v6;
    uint64_t v9, v10, v11, v12;

    v1 = as_f32(a5);
    v2 = a1 - 1;
    v3 = ((struct s_140025f40_2 *)(((char *)((void *)a2)) + (uint64_t)(uint32_t)v2 * 20));
    v4 = !(a2->f0x4_f32 > v3->f0x4_f32);
    v5 = v4 ? a2 : v3;
    v6 = v2 >> 1;
    if (v2 < 0) {
        return ~((int32_t)v6 >> 31) & v6;
    }
    v7 = v5->f0x4_f32;
    v8 = (a4 + a3 - v7) / v1 + v7;
    if (v4) {
        v9 = 0;
        v10 = (uint32_t)v2;
        for (;;) {
            if (!(*(float_u *)(((char *)((void *)a2)) + (uint64_t)v6 * 20 + 4) > v8)) {
                v9 = v6 + 1;
            } else {
                v10 = v6 - 1;
            }
            v6 = (int32_t)(v9 + v10) >> 1;
            if ((int32_t)v9 > (int32_t)v10) {
                return ~((int32_t)v6 >> 31) & v6;
            }
        }
    }
    v11 = 0;
    v12 = (uint32_t)v2;
    do {
        if (!(v8 > *(float_u *)(((char *)((void *)a2)) + (uint64_t)v6 * 20 + 4))) {
            v11 = v6 + 1;
        } else {
            v12 = v6 - 1;
        }
        v6 = (int32_t)(v11 + v12) >> 1;
    } while ((int32_t)v11 <= (int32_t)v12);
    return ~((int32_t)v6 >> 31) & v6;
}

void sub_144f5f440(struct s_144f5f440_0 *a1)
{
    struct s_144f5f440_0 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_144f5f440_34 *v3;

    if (a1->f0xc8_8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(a1->f0xd0_64 + 48) + 28) != 5) {
        return;
    }
    if (a1->f0xc2_8 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
        if (v3 == NULL) goto continue_b7;
        if (__builtin_expect(!!(v2 != a1->f0xc3_8), 0)) {
            v4 = *(uint64_u *)(v3->f0x0_64 + 24);
            if (__builtin_expect(!!(v4 != (uint64_t)class_1465f4fc0__vf3), 0)) {
                v5 = ((fn_t)v4)(v3);
                v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
            } else {
                v5 = v3->f0x2000_32;
            }
            if ((uint32_t)v5 != 2) {
                v6 = *(uint64_u *)(v3->f0x0_64 + 24);
                if (__builtin_expect(!!(v6 != (uint64_t)class_1465f4fc0__vf3), 0)) {
                    v7 = ((fn_t)v6)(v3);
                } else {
                    v7 = v3->f0x2000_32;
                }
                if ((uint32_t)v7 != 1 || (v1->f0x28_8 & 1) != 0) goto continue_b7;
                v3 = (struct s_144f5f440_34 *)v1->f0x0_64;
            }
        }
        v8 = *(uint64_u *)(v3->f0x0_64 + 48);
        if (v8 != (uint64_t)sub_144e89130) {
            ((fn_t)v8)(v3);
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = ((struct s_144f5f440_0 *)(((char *)((void *)v1)) + 48));
    } while (v2 < a1->f0xc2_8);
    return;
}

void sub_144f5f540(struct s_144f5f540_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v7, v8, v12, v14, v15, v22, v23, v28, v29;
    uint8_t v2, v3, v6, v11, v13, v21;
    uint64_t v4, v9, v27, v30, v31, v33, v35;
    struct s_144f5f540_33 *v5;
    struct s_144f5f540_35 *v10;
    float v16, v17, v26;
    uint128_t v18, v19, v24, v25;
    int32_t v20;
    struct s_144f5f8b0_0 *v32;
    struct s_144f5f8b0_0 *v34;
    struct s_144f5f8b0_0 *v36;

    v1 = a1->f0x4_32;
    v2 = 8;
    if (v1 == 0) {
        v3 = 1;
    } else {
        v4 = 1;
        v3 = 0;
        for (;;) {
            v5 = ((struct s_144f5f540_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3))));
            if (v5->f0x2c_32 == 0 || (v5->f0x1a8_8 & 1) != 0) goto continue_b4;
            if (v5->f0x154_f32 > 0.0f) {
                v2 = 0;
                break;
            }
        continue_b4:
            v3 = v4 >= v1;
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    v6 = a1->f0x59_8;
    a1->f0x59_8 = (v6 & 0xf7) | v2;
    if ((~v3 & ((v6 & 4) >> 2)) != 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
    } else {
        v7 = v1;
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        do {
            v10 = ((struct s_140068c00_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v9 << 3) + 8)));
            if (v10->f0x2c_32 == 0) {
                sub_144f5f8b0(((struct s_14007bc50_0 *)(v10)), a1->f0x4c_32, 0.0f, 1.0f, 1);
                v7 = a1->f0x4_32;
                xmm4 = __clobbered_xmm4;
            } else {
                v11 = *(uint8_t *)(((char *)((void *)v10)) + a1->f0x58_8 + 224);
                if (__builtin_expect(!!((v8 >> ((uint32_t)v11 & 0x1f)) & 1), 1)) {
                    v12 = 0;
                } else {
                    v12 = (uint32_t)1 << (v11 & 0x1f);
                }
                v8 = v8 | v12;
            }
            v9 = v9 + 1;
        } while (v9 < v7);
    }
    v13 = a1->f0x59_8;
    v14 = popcnt32(v8);
    v15 = v14 - 1;
    if ((v13 & 2) == 0) {
        v16 = a1->f0x50_f32;
        v17 = (float)(int32_t)(uint32_t)(uint8_t)v15;
        if ((v13 & 1) == 0) {
            v18 = (uint128_t)as_u32(v16);
        } else {
            v18 = (uint128_t)as_u32(v16 * v17);
        }
        v19 = ~insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f), 0, 32) & insert128(xmm4, as_u32(f32_min_x86(v17, as_f32((uint32_t)v18))), 0, 32);
    } else {
        v19 = fmodf(a1->f0x50_32, (float)(int32_t)v14);
    }
    v20 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v19)));
    if (v14 <= (uint8_t)v20) {
        v21 = v15;
    } else {
        v21 = v20;
    }
    v22 = (uint8_t)((uint8_t)v20 + 1);
    v23 = v14 > v22 ? v22 : (uint32_t)(uint8_t)v15;
    if ((v3 & 1) == 0) {
        v24 = a1->f0x54_32;
    } else {
        v24 = 0x3f800000;
    }
    if (v21 == (uint8_t)v23) {
        v25 = 0x3f800000;
    } else {
        v25 = insert128(v19, as_u32(as_f32((uint32_t)v19) - (float)(int32_t)(uint32_t)v21), 0, 32);
    }
    v26 = 1.0f - as_f32((uint32_t)v25);
    v27 = 0;
    v28 = 0;
    do {
        if (!((v8 >> ((uint32_t)v27 & 0x1f)) & 1)) goto continue_b22;
        v29 = a1->f0x4_32;
        if (v29 != 0) {
            v30 = (uint64_t)v29 << 3;
            if (v28 == v23) {
                v31 = 0;
                do {
                    v32 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v31 + 8)));
                    if (v27 != (uint32_t)*(int8_t *)(((char *)((void *)v32)) + a1->f0x58_8 + 224)) goto continue_b32;
                    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v27 << 3) + 8) + 44) != 0), 1)) {
                        sub_144f5f8b0(v32, a1->f0x4c_32, v25, v24, a1->f0x48_32);
                    }
                continue_b32:
                    v31 = v31 + 8;
                } while (v30 != v31);
            } else if (v28 == v21) {
                v33 = 0;
                do {
                    v34 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v33 + 8)));
                    if (v27 != (uint32_t)*(int8_t *)(((char *)((void *)v34)) + a1->f0x58_8 + 224)) goto continue_b36;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v27 << 3) + 8) + 44) != 0) {
                        sub_144f5f8b0(v34, a1->f0x4c_32, v26, v24, a1->f0x48_32);
                    }
                continue_b36:
                    v33 = v33 + 8;
                } while (v30 != v33);
            } else {
                v35 = 0;
                do {
                    v36 = ((struct s_14007bc50_0 *)(*(ptr_u *)(((char *)((void *)a1)) + v35 + 8)));
                    if (v27 != (uint32_t)*(int8_t *)(((char *)((void *)v36)) + a1->f0x58_8 + 224)) goto continue_b30;
                    if (*(uint32_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v27 << 3) + 8) + 44) != 0) {
                        sub_144f5f8b0(v36, a1->f0x4c_32, 0.0f, v24, 1);
                    }
                continue_b30:
                    v35 = v35 + 8;
                } while (v30 != v35);
            }
        }
        v28 = v28 + 1;
    continue_b22:
        v27 = v27 + 1;
    } while (v27 != 32);
    return;
}

void sub_144f5f8b0(struct s_144f5f8b0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_144ef0c70(a1, ((struct s_140096250_33 *)(sub_1400c6320(a1->f0xd4_32, ((struct s_14007ac00_1 *)(a1->f0xd8_64)), a2))), a3, a4, (uint32_t)a4, v1);
    return;
}

void sub_144f5f920(int32_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v8;
    uint32_t v4, v6, v7;
    uint128_t v5, v16, v17;
    float v9, v11, v13, v14, v15;
    uint64_t v10;
    uint8_t v12, v18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a1 < 1) {
        v4 = 0x3f800000;
        v5 = 0x3f800000;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v8 = ((char *)(a2)) + 116;
        v9 = -10000.0f;
        v10 = 0;
        v11 = 10000.0f;
        v12 = (uint8_t)(uint64_t)a4;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
        do {
            v13 = *(float_u *)v8;
            if (!(a3 >= v13) || !(v13 > v9)) {
                if (!(v13 > a3)) {
                    v12 = 0;
                } else {
                    v12 = v11 > v13;
                }
                if (v12 != 0) {
                    v11 = v13;
                    v6 = v10;
                }
            } else {
                v9 = v13;
                v7 = v10;
            }
            v10 = v10 + 1;
            v8 = ((char *)(v8)) + 144;
        } while ((uint32_t)a1 != v10);
        if (__builtin_expect(!!((int32_t)v6 < 0), 1)) {
            v4 = 0x3f800000;
            v5 = 0x3f800000;
        } else if ((int32_t)v7 < 0) {
            v4 = 0x3f800000;
            v5 = 0x3f800000;
        } else {
            v14 = *(float_u *)(((char *)(a2)) + (uint64_t)v7 * 144 + 116);
            v15 = 1.0f - (a3 - v14) / (*(float_u *)(((char *)(a2)) + (uint64_t)v6 * 144 + 116) - v14);
            v16 = insert128(0x3f800000, as_u32(v15 * 1.5707964f), 0, 32);
            if (__builtin_expect(!!(v15 > 1.0f || 0.0f > v15), 0)) {
                v16 = insert128(0x3f800000, (uint32_t)-(int32_t)!(v15 < 0.0f), 0, 32) & v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v15), 0, 32), v16, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
            }
            v17 = sinf(1.5707964f - as_f32((uint32_t)v16));
            v5 = sinf(v16);
            v4 = v17;
        }
        v18 = (int32_t)v7 > -1;
        if ((v18 & (v7 == v6)) != 0) {
            v4 = 0x3f800000;
            v5 = 0;
            v6 = v7;
        } else if (((v7 == -1) & ((int32_t)v6 > -1)) != 0) {
            v4 = 0x3f800000;
            v5 = 0;
            v7 = v6;
        } else if (((v6 == -1) & v18) != 0) {
            v4 = 0;
            v5 = 0x3f800000;
            v6 = v7;
        }
    }
    *(uint32_u *)v2 = v4;
    *(uint32_u *)a4 = v6;
    *(uint32_u *)v3 = v5;
    *(uint32_u *)v1 = v7;
    return;
}

int16_t sub_144f5fb40(struct s_144f5fb40_0 *a1, float a2, uint128_t a3)
{
    uint64_t r8;
    uint64_t rdx;
    float v1, v2;
    int32_t v3, v5;
    void *v4, *v9, *v13, *v18, *v22;
    uint32_t v6, v7, v8, v10, v14, v15, v16, v21, v24;
    uint64_t v11, v12, v17, v19;
    int64_t v20, v23;
    uint8_t local_3c[4];
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0xd_f32;
    if (__builtin_expect(!!(1.0f > v1 && a2 >= v1), 1)) {
        local_34 = 0xffffffff;
        local_38 = 0xffffffff;
        v2 = a1->f0x194_f32;
        v3 = a1->f0xb4_32;
        v4 = (void *)a1->f0xb8_64;
        sub_144f5f920((uint32_t)v3, v4, v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < v2), 0, 32), (uint128_t)as_u32(v2), (uint128_t)as_u32(f32_min_x86(a1->f0x198_f32, as_f32((uint32_t)a3)))), &local_34, ((uint64_t)(&local_38)), ((uint64_t)(local_3c)), ((uint64_t)(local_3c)));
        v5 = local_34;
        v6 = local_38;
        if (__builtin_expect(!!((uint32_t)v5 == v6), 0)) {
            if (v5 < 1) {
                v7 = v5 + 1;
                v8 = v5;
            } else {
                v7 = v5;
                v8 = v5 - 1;
            }
        } else {
            v7 = v5;
            v8 = v6;
        }
        if (__builtin_expect(!!((int32_t)v7 >= v3), 0)) {
            v7 = v7 - 1;
        }
        v9 = ((char *)(v4)) + (uint64_t)v7 * 144;
        v10 = *(uint32_u *)(((char *)(v9)) + 36);
        v11 = (uint64_t)v8 * 144 + (uint64_t)v4;
        if (v10 != 0) {
            v12 = sub_144ee85e0(*(uint16_u *)(((char *)(v9)) + 80), *(uint16_u *)(((char *)(v9)) + 82));
            if ((uint32_t)v12 == (uint32_t)sub_144ee85e0(a1->f0x78_16, a1->f0x7a_16)) {
                v13 = *(ptr_u *)(((char *)(v9)) + 40);
                v14 = *(uint32_u *)v13;
                v15 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v10 - 1) << 2));
                goto L_b7;
            }
        }
        v14 = (uint32_t)sub_144f5f380(a1->f0x2c_32, ((struct s_140025f40_2 *)(a1->f0x30_64)), *(uint32_u *)(((char *)(v9)) + 116), a1->f0x18c_32, a1->f0x190_32);
        v15 = v14;
    L_b7:
        v16 = *(uint32_u *)(v11 + 36);
        if (v16 != 0) {
            v17 = sub_144ee85e0(*(uint16_u *)(v11 + 80), *(uint16_u *)(v11 + 82));
            if ((uint32_t)v17 == (uint32_t)sub_144ee85e0(a1->f0x78_16, a1->f0x7a_16)) {
                v18 = *(ptr_u *)(v11 + 40);
                v19 = *(uint32_u *)v18;
                v20 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)(v16 - 1) << 2));
                if (a1->f0x15_8 == 1) {
                    v21 = v15 > (uint32_t)v20 ? v15 : (uint32_t)v20;
                    v20 = v14 < (uint32_t)v19 ? v14 : (uint32_t)v19;
                    v14 = v21;
                }
                v22 = (void *)a1->f0xc8_64;
                v23 = v14;
                return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, v23);
            }
        }
        v19 = sub_144f5f380(a1->f0x2c_32, ((struct s_140025f40_2 *)(a1->f0x30_64)), *(uint32_u *)(v11 + 116), a1->f0x18c_32, a1->f0x190_32);
        v20 = (uint32_t)v19;
        if (a1->f0x15_8 == 1) {
            v24 = v15 > (uint32_t)v20 ? v15 : (uint32_t)v20;
            v20 = v14 < (uint32_t)v19 ? v14 : (uint32_t)v19;
            v14 = v24;
        }
        v22 = (void *)a1->f0xc8_64;
        v23 = v14;
        return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, v23);
    }
    v22 = (void *)a1->f0xc8_64;
    v20 = (rdx & 0xffffffffffff0000) | 0xffff;
    v23 = (r8 & 0xffffffffffff0000) | 0xffff;
    return sub_144f5fd40(((struct s_144f5fd40_0 *)(*(uint64_u *)v22)), v20, v23);
}

int16_t sub_144f5fd40(struct s_144f5fd40_0 *a1, uint64_t a2, uint64_t a3)
{
    int16_t v1, v3;
    uint16_t v2, v4;

    v1 = a1->f0xd8_16 | a1->f0xda_16;
    a1->f0xda_16 = a2;
    a1->f0xd8_16 = a3;
    v2 = ((uint64_t)(uint16_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 > -1);
    if ((int16_t)((uint16_t)a3 | (uint16_t)a2) < 0 || v1 >= 0) {
        return v2;
    }
    v3 = *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10e_16 << 1) + 292);
    if (__builtin_expect(!!(v3 < (int16_t)a2), 0)) {
        v4 = 0;
        v2 = ((uint64_t)(uint16_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        if (__builtin_expect(!!(v3 <= (int16_t)a3), 1)) {
            return v3;
        }
        v4 = (uint32_t)a3 - (uint32_t)a2;
        v2 = 0;
    }
    a1->f0xe0_16 = v4;
    a1->f0x112_8 = v2;
    return v2;
}

void sub_144f5fdb0(struct s_144f5fdb0_0 *a1, uint64_t a2, uint128_t a3)
{
    float v1, v2, v15, v17, v21, v23, v45, v46, v47;
    uint32_t v3, v6, v10, v40;
    struct s_144f5fdb0_32 *v4, *v7, *v9, *v11, *v34;
    uint64_t v5, v8, v12, v13, v14, v18, v26, v28, v29, v35, v36, v38, v42, v43;
    bool v16, v22, v30;
    void *v19, *v20, *v31, *v37, *v39;
    v256_t v24, v25, v32, v33;
    int64_t v27;
    uint128_t v41, v44;

    v1 = a1->f0x28_f32;
    if (!(v1 > 0.0f)) {
        v2 = as_f32(a1->f0x14_32);
    } else {
        v3 = a1->f0x4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
            v5 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
            do {
                v4->f0x50_f32 = a1->f0x34_f32 * a1->f0x20_f32 / a1->f0x1c_f32 + 1.0f;
                sub_1400c6450(v4, __noarg, a3);
                v4 = ((struct class_14653f778 *)(((char *)((void *)v4)) + 96));
                a3 = __clobbered_xmm2;
                v5 = v5 - 96;
            } while (v5 != 0);
            v6 = a1->f0x4_32;
            v8 = (uint64_t)v6 * 96;
            v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
            v9 = ((struct class_14653f778 *)(((char *)((void *)v7)) + v8));
            if (v6 == 0) {
                v10 = 0;
                v11 = v7;
            } else {
                v12 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 6);
                v13 = v12 - 96;
                v14 = 0;
                do {
                    v11 = ((struct class_14653f778 *)(((char *)((void *)v7)) + v14));
                    if ((*(uint8_t *)(((char *)((void *)v11)) + 88) & 1) != 0) goto continue_b13;
                    v15 = *(float_u *)(((char *)((void *)v11)) + 60);
                    v16 = f32_unordered(v15, 1.0f);
                    if (f32_lessgreater(v15, 1.0f) || v16) goto continue_b13;
                    v17 = *(float_u *)(((char *)((void *)v11)) + 64);
                    if (v17 != 1.0f) goto continue_b13;
                    if (v13 != v14) {
                        v18 = v8 - 96;
                        v19 = ((char *)((void *)v7)) + 184;
                        do {
                            v20 = ((char *)(v19)) + v14;
                            if ((*(uint8_t *)v20 & 1) == 0) {
                                v21 = *(float_u *)(((char *)(v20)) - 28);
                                v22 = f32_unordered(v21, 1.0f);
                                if (!f32_lessgreater(v21, 1.0f) && !v22) {
                                    v23 = *(float_u *)(((char *)(v20)) - 24);
                                    if (v23 == 1.0f) goto continue_b34;
                                }
                            }
                            v24 = *(v256_u *)(((char *)(v20)) - 80);
                            v25 = *(v256_u *)(((char *)(v20)) - 48);
                            *(v256_u *)(((char *)((void *)v11)) + 57) = *(v256_u *)(((char *)(v20)) - 31);
                            *(v256_u *)(((char *)((void *)v11)) + 40) = v25;
                            *(v256_u *)(((char *)((void *)v11)) + 8) = v24;
                            v11 = ((struct class_14653f778 *)(((char *)((void *)v11)) + 96));
                        continue_b34:
                            v14 = v14 + 96;
                        } while (v18 != v14);
                        v10 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                    } else {
                        v10 = v6;
                    }
                    goto L_b15;
                continue_b13:
                    v14 = v14 + 96;
                } while (v12 != v14);
                v10 = v6;
                v11 = v9;
            }
        L_b15:
            v26 = v10;
            v27 = (uint64_t)v9 - (uint64_t)v11;
            v28 = v26 * 96 + (uint64_t)v7;
            v29 = mulhi_s64((uint64_t)v27, 0x2aaaaaaaaaaaaaab);
            v30 = v28 != (uint64_t)v9;
            if (__builtin_expect(!!(v30 || (uint32_t)(v29 >> 4) + (uint32_t)(v29 >> 63) == 0 || v9 != v11), 0)) {
                if (v9 != v11) {
                    if (v30) {
                        v31 = ((char *)((void *)v11)) + 8;
                        do {
                            v32 = *(v256_u *)(((char *)((void *)v9)) + 8);
                            v33 = *(v256_u *)(((char *)((void *)v9)) + 40);
                            v34 = ((struct class_14653f778 *)(((char *)((void *)v9)) + 96));
                            *(v256_u *)(((char *)(v31)) + 49) = *(v256_u *)(((char *)((void *)v9)) + 57);
                            *(v256_u *)(((char *)(v31)) + 32) = v33;
                            *(v256_u *)v31 = v32;
                            v9 = v34;
                            v31 = ((char *)(v31)) + 96;
                        } while ((uint64_t)v9 != v28);
                        v26 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                        v10 = v26;
                    }
                    v35 = (v27 >> 5) * -6148914691236517205;
                    v36 = v35 & 0xffffffff;
                    if (v36 != 0) {
                        v37 = ((char *)((void *)v7)) + v26 * 96;
                        v38 = -((v36 << 5) + (v36 << 6));
                        do {
                            v39 = ((char *)(v37)) + v38;
                            VCALL(v39, 0)(v39, 0);
                            v38 = v38 + 96;
                        } while (v38 != 0);
                        v10 = a1->f0x4_32;
                        v7 = (struct s_144f5fdb0_32 *)a1->f0x8_64;
                    }
                    v40 = v10 - (uint32_t)v35;
                    a1->f0x4_32 = v40;
                    v10 = v40;
                    v26 = v40;
                }
            }
            if (v10 == 0) {
                v41 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v42 = (v26 << 5) + (v26 << 6);
                v43 = 0;
                v41 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                for (;;) {
                    v44 = *(uint64_u *)(((char *)((void *)v7)) + v43 + 60);
                    v43 = v43 + 96;
                    v41 = v_fmul32x4(v_shuffle32x4(v44, v44, 1, 0, 6, 7), v41);
                    if (v42 == v43) break;
                }
            }
        } else {
            v41 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
        a1->f0x10_64 = v41;
        v2 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        v1 = a1->f0x28_f32;
    }
    v45 = a1->f0x1c_f32;
    v46 = f32_fma(a1->f0x20_f32 - v45, a1->f0x34_f32, v45);
    v47 = 48000.0f / v46;
    a1->f0x18_f32 = v46;
    a1->f0x4c_f32 = v47;
    a1->f0x24_f32 = v2 * v1 / v47;
    return;
}
