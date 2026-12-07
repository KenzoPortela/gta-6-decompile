#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338cee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/renderer/renderer_142018470.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145578c90.h"
#include "americas/src/sub_story/game/audio/audio_1455791b0.h"
#include "americas/src/sub_story/game/physics/physics_1455be510.h"

void sub_14338cee0(struct s_14338cee0_0 *a1, void *a2)
{
    void *v1, *v7;
    uint32_t v2, v5, v6, v9;
    uint64_t v3, v8;
    struct s_14338cee0_32 *v4;
    struct s_14338cee0_33 *v10;
    struct s_1401348f0_0 *v11;
    struct s_14338cee0_35 *v12;
    struct s_14338cee0_34 *v13;
    v256_t v14, v15, v20, v21;
    uint128_t v16, v17, v18, v19;

    v1 = a2 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v2 = a1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v3 * v4->f0x8_32;
    v9 = a1->f0x0_32;
    if (v9 == 3) {
        v10 = *(ptr_u *)(v7 + v8 + 40);
        v11 = (struct s_1401348f0_0 *)sub_140134920(v10, a1->f0x58_32, 0);
        if (v11 == NULL) {
            return;
        }
        v12 = (struct s_14338cee0_35 *)sub_1401348f0(v11, a1->f0x5c_32);
        if (v12 == NULL) {
            return;
        }
        if ((v12->f0x29c_8 & 1) == 0) {
            v13 = (struct s_14338cee0_34 *)v10->f0x0_64;
            ((fn_t)v13->f0x90_64)(v10, a2); return;
        }
        v14 = *(v256_u *)((void *)v12 + 320);
        v15 = *(v256_u *)((void *)v12 + 352);
        v16 = trunc128_256(v15);
        v17 = extract128_256(v15, 128);
        v18 = trunc128_256(v14);
        v19 = extract128_256(v14, 128);
    } else {
        if (v9 == 2) {
            v10 = *(ptr_u *)(v7 + v8 + 40);
            v13 = (struct s_14338cee0_34 *)v10->f0x0_64;
            ((fn_t)v13->f0x90_64)(v10, a2); return;
        }
        if (v9 != 1) {
            return;
        }
        v20 = *(v256_u *)((void *)a1 + 16);
        v21 = *(v256_u *)((void *)a1 + 48);
        v16 = trunc128_256(v21);
        v17 = extract128_256(v21, 128);
        v18 = trunc128_256(v20);
        v19 = extract128_256(v20, 128);
    }
    *(v256_u *)v1 = concat256_128(v17, v16);
    *(v256_u *)a2 = concat256_128(v19, v18);
    return;
}

void sub_14338d020(void)
{
    uint128_t v1, v32, v34, v35, v38, v39, v40, v41, v43, v44, v50, v51, v52, v59, v60, v61, v62, v65,
        v66, v67, v68, v101, v102, v103, v104;
    uint32_t v2, v3, v7, v8, v9, v11, v12, v18, v19, v23, v25, v28, v37, v46, v55, v64, v71, v74, v75,
        v79, v81, v84, v87, v90, v91, v92, v93, v96, v105, v108, v115, v125;
    uint64_t v4, v5, v14, v21, v22, v56, v72, v77, v83, v88, v120, v121, v130, v131;
    struct s_14338d020_32 *v6;
    struct s_14338d020_33 *v10;
    struct s_14338d020_34 *v13;
    struct s_14338d020_35 *v15;
    struct s_14338d020_36 *v16;
    struct s_14338d020_37 *v17;
    struct s_145578c90_0 *v20;
    struct s_14338d020_38 *v24;
    struct s_14338d020_39 *v26;
    struct s_14338d020_40 *v27;
    uint8_t v29, v30, v31, v42, v47, v57, v69, v70;
    float v33, v36, v45, v49, v53, v54;
    bool v48;
    struct s_14338d020_41 *v58, *v63;
    struct s_14338d020_44 *v73;
    void *v76, *v82, *v85, *v94, *v95, *v98, *v110, *v116, *v118, *v126, *v128;
    struct s_14338d020_45 *v78;
    struct s_14338d020_47 *v80;
    struct s_14338d020_48 *v86;
    struct s_14338d020_49 *v89;
    struct s_145578c90_0 *v97;
    v256_t v99, v100, v111, v112, v113, v114, v117, v127;
    struct s_140134920_0 *v106;
    struct s_1401348f0_0 *v107;
    struct s_14338d020_50 *v109;
    int32_t v119, v129;
    struct s_145578c90_1 *v122;
    uint16_t v123, v124;
    uint8_t local_298[112];
    uint8_t local_228[64];
    uint128_t local_1e8;
    uint8_t local_1d8[181];
    uint8_t local_118[61];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v1 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v1 = *(uint32_u *)&g_14abbef4c;
    } else {
        v1 = 0;
    }
    sub_144e75fe0(&local_1e8);
    v2 = *(uint32_u *)&g_14980fab4;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v6 = *(ptr_u *)(g_14980fab8 + (v5 << 3));
            v7 = v6->f0x2b8_32;
            if (v7 < 2) goto continue_b18;
            v8 = v6->f0x2a0_32;
            if ((uint8_t)sub_1455791b0((uint8_t)v6->f0x8c_32, v8) == 0) goto continue_b18;
            v9 = v8 & 0x1ffff;
            if (v9 == 0x1ffff) {
                v3 = v3 + 1;
                v4 = (uint32_t)v4 + v7;
            } else {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    v3 = v3 + 1;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v9 << 2));
                    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
                        v3 = v3 + 1;
                    } else {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) != v12) {
                            v3 = v3 + 1;
                        } else if (v10->f0x0_64 == 0) {
                            v3 = v3 + 1;
                        } else {
                            v13 = (struct s_14338d020_34 *)v6->f0x2c0_64;
                            for (; v13 != NULL; v3 = v3 + v13->f0x24_32, v13 = v13->f0x10_64) {
                            }
                        }
                    }
                }
                v4 = (uint32_t)v4 + v7;
            }
        continue_b18:
            v5 = v5 + 1;
        } while (v5 != v2);
    }
    *(uint128_u *)&g_149833c14 = 0;
    *(uint128_u *)&g_149833c08 = 0;
    v14 = sub_144e333d0((uint64_t)v3 * 184, 0, 1, 0);
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_14338d020_35 *)sub_144e333d0((uint32_t)(v4 << 3) * 5, 4, 1, 1);
    if (v15 == NULL) {
        return;
    }
    if (*(uint64_u *)&g_149833c10 == 0) {
        *(uint64_u *)&g_149833c10 = v14;
    }
    *(uint32_u *)&g_149833c08 = v3;
    *(ptr_u *)&g_149833c18 = v15;
    *(uint32_u *)&g_149833c20 = v4;
    v16 = *(ptr_u *)&g_149811af8;
    *(uint128_u *)&local_118[12] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)&local_118[32] = 0;
    *(uint128_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[60] = 1;
    if ((uint8_t)sub_144db7900(v16, local_118) != 0) {
        v17 = (struct s_14338d020_37 *)v16->f0x0_64;
        v18 = ((uint32_t)v17->f0xc_16 & 0xfff) * v17->f0x8_32;
        *(uint32_u *)&local_118[12] = v18;
        *(uint32_u *)&local_118[8] = v18;
    }
    v19 = *(uint32_u *)&g_14980fab4;
    if (v19 == 0) {
        sub_144e8abd0(local_118);
        return;
    }
    v20 = *(ptr_u *)local_118;
    *(uint32_u *)&local_298[60] = 0;
    *(uint32_u *)&local_298[56] = 0;
    v21 = 0;
    v22 = __clobbered_r11;
    v23 = v19;
    do {
        v24 = *(ptr_u *)(g_14980fab8 + (v21 << 3));
        if (v24->f0x2b8_32 < 2) goto continue_b107;
        v25 = v24->f0x8c_32;
        v26 = (struct s_14338d020_39 *)v24->f0x68_64;
        if ((uint8_t)sub_1455791b0((uint8_t)v25, v24->f0x2a0_32) == 0) goto continue_b107;
        v27 = (struct s_14338d020_40 *)v24->f0x2a8_64;
        *(ptr_u *)&local_298[64] = v24;
        if (__builtin_expect(!!(v27 == NULL), 0)) {
            v28 = 0;
            *(uint32_u *)(*(uint64_u *)&local_298[64] + 140) = v25 | 1;
        } else {
            v29 = 0;
            v28 = 0;
            v30 = 0;
            v31 = 1;
            do {
                __unknown("unlifted vcvtph2ps",   v27->f0x9a_16,   &v32);
                v33 = as_f32((uint32_t)v1) + as_f32((uint32_t)v32);
                __unknown("unlifted vcvtps2ph",   insert128(v1, as_u32(v33), 0, 32),   &v34);
                v27->f0x9a_16 = v34;
                __unknown("unlifted vcvtph2ps",   v27->f0x96_16,   &v35);
                if (as_f32((uint32_t)v35) > 0.0f) {
                    v36 = v33 / as_f32((uint32_t)v35);
                    v27->f0x8f_8 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v36)), 0, 32))) * (float)(int32_t)(uint32_t)v27->f0xa4_8);
                }
                if (__builtin_expect(!!(!(v33 > as_f32((uint32_t)v35))), 0)) {
                    v37 = v27->f0x8c_32;
                } else {
                    v38 = v27->f0x98_16;
                    __unknown("unlifted vcvtph2ps",   v38,   &v39);
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v39) > 0.0f)), 0)) {
                        v37 = v27->f0x8c_32;
                    } else {
                        v40 = v27->f0x9c_16;
                        __unknown("unlifted vcvtph2ps",   v40,   &v41);
                        if (!(as_f32((uint32_t)v41) > 0.0f)) {
                            v37 = v27->f0x8c_32;
                        } else {
                            v42 = v27->f0xa4_8;
                            __unknown("unlifted vcvtph2ps",   v38,   &v43);
                            __unknown("unlifted vcvtph2ps",   v40,   &v44);
                            v45 = (as_f32((uint32_t)v44) - v33) / as_f32((uint32_t)v43);
                            v46 = (f32_to_i32_trunc(as_f32((uint32_t)(~insert128(v44, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v45)), 0, 32))) * (float)(int32_t)(uint32_t)v42) << 24) | (v27->f0x8c_32 & 0xffffff);
                            v27->f0x8c_32 = v46;
                            v37 = v46;
                            v22 = 0xffffff;
                        }
                    }
                }
                v47 = v37 < 0x1000000;
                v48 = ((uint8_t)v25 & 0x10) == 0;
                if (v48) {
                    v49 = v26->f0x14_f32;
                    v50 = v_fsub32x4(*(uint128_t *)((void *)v27 + 112), local_1e8);
                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                    v53 = f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))));
                    v54 = (v49 - v53) / (0.2f * v49);
                    v55 = (v37 & 0xffffff) | (f32_to_i32_trunc(f32_fma((float)(int32_t)(v37 >> 24), as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v54 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32))), 0.5f)) << 24);
                    v27->f0x8c_32 = v55;
                    v56 = (v22 & 0xffffffffffffff00) | (uint8_t)(v53 > v49);
                    v37 = v55;
                } else {
                    v57 = v27->f0xa5_8 & 1;
                    v56 = (v22 & 0xffffffffffffff00) | v57;
                    if (__builtin_expect(!!((v29 & (v57 == 0)) == 1), 1)) {
                        v58 = (struct s_14338d020_41 *)v27->f0x8_64;
                        v28 = v28 + 1;
                        v59 = *(uint128_t *)((void *)v58 + 96);
                        v15->f0x0_64 = v59;
                        v15->f0x8_32 = (uint32_t)(v59 >> 64);
                        v15->f0xc_64 = v58->f0x80_64;
                        v15->f0x14_32 = v58->f0x88_32;
                        v15->f0x18_64 = v58->f0x8c_64;
                        __unknown("unlifted vcvtph2ps",   v58->f0x94_16,   &v60);
                        v15->f0x20_32 = v60;
                        v15->f0x24_32 = v58->f0xa5_8;
                        v15 = (void *)v15 + 40;
                        v29 = 0;
                        goto L_b49;
                    }
                    v29 = v56;
                }
                if ((uint8_t)v56 != 0) {
                    v22 = (v56 & 0xffffffffffffff00) | 1;
                    if ((v30 & 1) != 0 || v28 != 1) goto continue_b54;
                    v61 = *(uint128_t *)((void *)v27 + 96);
                    v15->f0x0_64 = v61;
                    v15->f0x8_32 = (uint32_t)(v61 >> 64);
                    v15->f0xc_64 = v27->f0x80_64;
                    v15->f0x14_32 = v27->f0x88_32;
                    v15->f0x18_32 = v37;
                    v15->f0x1c_32 = v27->f0x90_32;
                    __unknown("unlifted vcvtph2ps",   v27->f0x94_16,   &v62);
                    v15->f0x20_32 = v62;
                    v15->f0x24_32 = v27->f0xa5_8;
                    v28 = 2;
                    v15 = (void *)v15 + 40;
                    v22 = 0;
                    goto continue_b54;
                }
            L_b49:
                if (__builtin_expect(!!((v30 & 1) != 0), 0)) {
                    v63 = (struct s_14338d020_41 *)v27->f0x8_64;
                    v28 = v28 + 1;
                    v64 = v63->f0x8c_32 & 0xffffff;
                    v63->f0x8c_32 = v64;
                    v65 = *(uint128_t *)((void *)v63 + 96);
                    v15->f0x0_64 = v65;
                    v15->f0x8_32 = (uint32_t)(v65 >> 64);
                    v15->f0xc_64 = v63->f0x80_64;
                    v15->f0x14_32 = v63->f0x88_32;
                    v15->f0x18_32 = v64;
                    v15->f0x1c_32 = v63->f0x90_32;
                    __unknown("unlifted vcvtph2ps",   v63->f0x94_16,   &v66);
                    v15->f0x20_32 = v66;
                    v15->f0x24_32 = v63->f0xa5_8;
                    v15 = (void *)v15 + 40;
                    v37 = v27->f0x8c_32;
                }
                v67 = *(uint128_t *)((void *)v27 + 96);
                v28 = v28 + 1;
                v15->f0x0_64 = v67;
                v15->f0x8_32 = (uint32_t)(v67 >> 64);
                v15->f0xc_64 = v27->f0x80_64;
                v15->f0x14_32 = v27->f0x88_32;
                v15->f0x18_32 = v37;
                v15->f0x1c_32 = v27->f0x90_32;
                __unknown("unlifted vcvtph2ps",   v27->f0x94_16,   &v68);
                v15->f0x20_32 = v68;
                v69 = v27->f0xa5_8;
                v15->f0x24_32 = v69;
                v15 = (void *)v15 + 40;
                if (v48) {
                    v22 = 0;
                } else {
                    v27->f0xa5_8 = v69 | 1;
                    v22 = 0;
                }
            continue_b54:
                v27 = (struct s_14338d020_40 *)v27->f0x10_64;
                v70 = v31 & v47;
                v30 = v22;
                v31 = v70;
            } while (v27 != NULL);
            if (v70 != 0) {
                *(uint32_u *)(*(uint64_u *)&local_298[64] + 140) = v25 | 1;
            }
        }
        if (__builtin_expect(!!(v28 != 0), 1)) {
            v71 = *(uint32_u *)(*(uint64_u *)&local_298[64] + 672);
            v72 = (uint64_t)v71 & 0x1ffff;
            if (v72 != 0x1ffff) {
                v73 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3));
                if (v73 != NULL) {
                    v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
                    if (((v74 >> 17) & 0x3ff) == v71 >> 22) {
                        v75 = v73->f0x30_32;
                        if ((v74 & v75) == v75) {
                            v76 = (void *)v73->f0x0_64;
                            if (v76 != NULL) {
                                v77 = (uint32_t)v72 * v73->f0x8_32;
                                v78 = *(ptr_u *)(v76 + v77 + 40);
                                if (v78 == NULL) {
                                    *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
                                    v23 = *(uint32_u *)&g_14980fab4;
                                    goto continue_b107;
                                }
                                v79 = v78->f0x10_32;
                                if (v79 != (uint32_t)sub_144ee1290()) {
                                    *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
                                    v23 = *(uint32_u *)&g_14980fab4;
                                    goto continue_b107;
                                }
                                v80 = *(ptr_u *)(*(uint64_u *)&local_298[64] + 704);
                                if (v80 == NULL) {
                                    *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
                                    v23 = *(uint32_u *)&g_14980fab4;
                                    goto continue_b107;
                                }
                                *(ptr_u *)&local_298[88] = v76;
                                *(uint64_u *)&local_298[96] = v77;
                                do {
                                    *(ptr_u *)&local_298[72] = v20;
                                    v81 = v80->f0x24_32;
                                    if (v81 == 0) goto continue_b97;
                                    v82 = (void *)v80 + 40;
                                    *(ptr_u *)&local_298[80] = v80;
                                    v83 = 0;
                                    v84 = v81;
                                    do {
                                        v85 = v82 + v83 * 144;
                                        v86 = *(ptr_u *)v85;
                                        v87 = v86->f0x4_32;
                                        v88 = (uint64_t)v87 & 0x1ffff;
                                        if (v88 == 0x1ffff) goto continue_b96;
                                        v89 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v87 >> 17) & 0x1f) << 3));
                                        if (v89 == NULL) goto continue_b96;
                                        v90 = *(uint32_u *)(v89->f0x28_64 + (v88 << 2));
                                        v91 = (v90 >> 17) & 0x3ff;
                                        if (v91 != v87 >> 22) goto continue_b96;
                                        v92 = v89->f0x30_32;
                                        v93 = v90 & v92;
                                        if (v93 != v92) goto continue_b96;
                                        v94 = (void *)v89->f0x0_64;
                                        if (v94 == NULL) goto continue_b96;
                                        v95 = v94 + (uint32_t)v88 * v89->f0x8_32;
                                        if (*(uint64_u *)(v95 + 40) == 0) goto continue_b96;
                                        v96 = v86->f0x0_32;
                                        if (!(v96 != 3)) {
                                            if ((uint8_t)sub_144f60190(*(uint32_u *)(v95 + 156)) == 0) {
                                                v80 = *(ptr_u *)&local_298[80];
                                                goto continue_b96;
                                            }
                                            v105 = v86->f0x58_32;
                                            v106 = *(ptr_u *)(*(uint64_u *)&local_298[88] + *(uint64_u *)&local_298[96] + 40);
                                            *(ptr_u *)&local_298[104] = v106;
                                            v107 = (struct s_1401348f0_0 *)sub_140134920(v106, v105, 0);
                                            v97 = *(ptr_u *)&local_298[72];
                                            if (v107 == NULL) goto L_b90;
                                            v108 = v86->f0x5c_32;
                                            v109 = (struct s_14338d020_50 *)sub_1401348f0(v107, v108);
                                            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v109, 13))(v109, v108)   != 0 || (v109->f0x29c_8 & 1) == 0), 0)) {
                                                v110 = *(ptr_u *)&local_298[104];
                                                VCALL(v110, 18)(v110, local_1d8);
                                                v111 = *(v256_u *)local_1d8;
                                                v112 = *(v256_u *)&local_1d8[32];
                                                v101 = trunc128_256(v112);
                                                v102 = extract128_256(v112, 128);
                                                v103 = trunc128_256(v111);
                                                v104 = extract128_256(v111, 128);
                                            } else {
                                                v113 = *(v256_u *)((void *)v109 + 320);
                                                v114 = *(v256_u *)((void *)v109 + 352);
                                                v101 = trunc128_256(v114);
                                                v102 = extract128_256(v114, 128);
                                                v103 = trunc128_256(v113);
                                                v104 = extract128_256(v113, 128);
                                            }
                                        } else {
                                            v97 = *(ptr_u *)&local_298[72];
                                            if (v96 == 2) {
                                                v98 = *(ptr_u *)(*(uint64_u *)&local_298[88] + *(uint64_u *)&local_298[96] + 40);
                                                VCALL(v98, 18)(v98, local_228, v93, v91);
                                                goto L_b90;
                                            }
                                            sub_14338cee0(v86, local_1d8);
                                            v99 = *(v256_u *)local_1d8;
                                            v100 = *(v256_u *)&local_1d8[32];
                                            v101 = trunc128_256(v100);
                                            v102 = extract128_256(v100, 128);
                                            v103 = trunc128_256(v99);
                                            v104 = extract128_256(v99, 128);
                                        }
                                        *(v256_u *)&local_228[32] = concat256_128(v102, v101);
                                        *(v256_u *)local_228 = concat256_128(v104, v103);
                                    L_b90:
                                        sub_145578c90(v97, *(uint64_u *)&local_298[64], local_228, (*(uint32_u *)*(uint64_u *)v85 & 0xfffffffe) == 2);
                                        sub_142018470(local_1d8, v85, *(uint32_u *)&local_298[56], *(uint32_u *)(*(uint64_u *)&local_298[80] + 904) + *(uint32_u *)&local_298[60]);
                                        v115 = *(uint32_u *)&g_149833c0c;
                                        v116 = *(ptr_u *)&g_149833c10;
                                        *(uint32_u *)&g_149833c0c = v115 + 1;
                                        if (v116 != NULL) {
                                            v117 = *(v256_u *)local_1d8;
                                            v118 = v116 + (uint64_t)v115 * 184;
                                            *(v256_u *)(v118 + 13) = *(v256_u *)&local_1d8[13];
                                            *(v256_u *)v118 = v117;
                                            v119 = *(uint32_u *)&local_1d8[176];
                                            *(uint32_u *)(v118 + 176) = v119;
                                            if (v119 != 0) {
                                                v120 = (int64_t)v119 << 2;
                                                v121 = 0;
                                                do {
                                                    *(uint32_u *)(v118 + v121 + 48) = *(uint32_u *)(local_298 + v121 + 240);
                                                    v121 = v121 + 4;
                                                } while (v120 != v121);
                                            }
                                            *(uint8_t *)(v118 + 180) = *(uint8_t *)&local_1d8[180];
                                        }
                                        v80 = *(ptr_u *)&local_298[80];
                                        *(uint32_u *)&local_298[56] = *(uint32_u *)&local_298[56] + 1;
                                        *(ptr_u *)&local_298[72] = (void *)v97 + 236;
                                        v84 = v80->f0x24_32;
                                        v22 = __clobbered_r11;
                                    continue_b96:
                                        v83 = v83 + 1;
                                    } while (v83 < v84);
                                continue_b97:
                                    v80 = (struct s_14338d020_47 *)v80->f0x10_64;
                                    v20 = *(ptr_u *)&local_298[72];
                                } while (v80 != NULL);
                                *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
                                v23 = *(uint32_u *)&g_14980fab4;
                                goto continue_b107;
                            }
                        }
                    }
                }
            }
            v122 = *(ptr_u *)&local_298[64];
            v123 = v25 & 0x10;
            *(uint64_u *)local_1d8 = 0x3f800000;
            *(uint64_u *)&local_1d8[8] = 0;
            *(uint64_u *)&local_1d8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_1d8[24] = 0;
            *(uint64_u *)&local_1d8[32] = 0;
            *(uint64_u *)&local_1d8[40] = 0x3f800000;
            *(uint128_t *)&local_1d8[48] = 0;
            v124 = v25 & 0x20;
            sub_145578c90(v20, v122, local_1d8, 0);
            sub_1455be510(local_1d8, v28, *(uint32_u *)&local_298[56], *(uint32_u *)&local_298[60], (uint8_t)(v123 >> 4), (uint8_t)(v124 >> 5));
            v125 = *(uint32_u *)&g_149833c0c;
            v126 = *(ptr_u *)&g_149833c10;
            *(uint32_u *)&g_149833c0c = v125 + 1;
            if (v126 == NULL) {
                *(uint32_u *)&local_298[56] = *(uint32_u *)&local_298[56] + 1;
                v22 = __clobbered_r11;
                v20 = (void *)v20 + 236;
                *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
                v23 = *(uint32_u *)&g_14980fab4;
                goto continue_b107;
            }
            v127 = *(v256_u *)local_1d8;
            v128 = v126 + (uint64_t)v125 * 184;
            *(v256_u *)(v128 + 13) = *(v256_u *)&local_1d8[13];
            *(v256_u *)v128 = v127;
            v129 = *(uint32_u *)&local_1d8[176];
            *(uint32_u *)(v128 + 176) = v129;
            if (v129 != 0) {
                v130 = (int64_t)v129 << 2;
                v131 = 0;
                do {
                    *(uint32_u *)(v128 + v131 + 48) = *(uint32_u *)(local_298 + v131 + 240);
                    v131 = v131 + 4;
                } while (v130 != v131);
            }
            *(uint8_t *)(v128 + 180) = *(uint8_t *)&local_1d8[180];
            *(uint32_u *)&local_298[56] = *(uint32_u *)&local_298[56] + 1;
            v22 = __clobbered_r11;
            v20 = (void *)v20 + 236;
            *(uint32_u *)&local_298[60] = *(uint32_u *)&local_298[60] + v28;
            v23 = *(uint32_u *)&g_14980fab4;
        }
    continue_b107:
        v21 = v21 + 1;
    } while (v21 < v23);
    sub_144e8abd0(local_118);
    return;
}
