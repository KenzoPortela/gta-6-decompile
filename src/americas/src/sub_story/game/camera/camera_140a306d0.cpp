#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/peds/peds_140202420.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/vfx/vfx_140865b30.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/physics/physics_144817570.h"
#include "americas/src/sub_story/game/physics/physics_1448b5c80.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

uint64_t sub_140a306d0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2)
{
    return ((uint64_t)(sub_140a306e0(a1, a2)));
}

struct class_146678840 *sub_140a306e0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2)
{
    uint128_t xmm7;
    struct s_140a306e0_32 *v1;
    struct class_146678840 *v2;
    uint64_t v3, v9, v10, v11, v12, v16, v22, v64, v68, v78, v79, v83, v84, v105, v107, v111, v112;
    struct s_144e28fc0_0 *v4;
    struct s_1402a3840_0 *v5, *v14, *v62, *v67, *v77, *v82, *v95, *v106, *v110;
    uint32_t v6, v8, v18, v19, v23, v25, v27, v29, v31, v32, v35, v36, v38, v40, v41, v43, v44, v46, v47,
        v48, v50, v52, v54, v55, v57, v58, v59, v61, v65, v69, v70, v72, v73, v74, v76, v80, v85, v86,
        v87, v89, v91, v92, v96, v97, v98, v100, v101, v102, v104, v108, v113;
    void *v7, *v37, *v39, *v45, *v71, *v88, *v99;
    struct s_140a306e0_34 *v13;
    uint128_t v15, v21, v24, v26, v28, v30, v33, v34, v51, v63, v94;
    struct s_140a306e0_35 *v17;
    struct s_140878bb0_1 *v20;
    struct s_144e28fc0_0 *v42;
    uint8_t v49, v60, v75, v90, v103;
    struct s_144e28fc0_0 *v53;
    struct s_140a306e0_33 *v56;
    struct s_144e28fc0_0 *v66;
    struct s_144e28fc0_0 *v81;
    struct s_144e28fc0_0 *v93;
    struct s_144e28fc0_0 *v109;
    struct class_146677d50 *v114;
    uint64_t local_108;
    uint8_t local_f5[21];
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint8_t local_98[40];
    uint64_t local_70;

    v1 = (struct s_140a306e0_32 *)a2->f0x0_64;
    v2 = (struct class_146678840 *)sub_140a30f90(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bc00 *)((struct class_14668bc00 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146678840_vtbl *)((void *)&g_146678840));
        v2->f0xe0_64 = 0;
        v2->f0xe8_16 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a2->f0x8_64;
    v4 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v2->f0xe0_64 = v3;
    v5 = (struct s_1402a3840_0 *)v2->f0x40_64;
    *(uint8_t *)local_f5 = 0;
    if (a1->f0x8_32 == 0) {
        local_e0 = 0;
        *(ptr_u *)&local_f5[5] = v4;
        v6 = a1->f0xc_32 & 3;
        if (__builtin_expect(!!(v6 != 2), 0)) {
            if (v6 != 1) {
                v7 = ((char *)((void *)a1)) + 28;
            } else {
                v8 = a1->f0x1c_32;
                v9 = a1->f0x20_32;
                if (__builtin_expect(!!(v8 == 3), 0)) {
                    local_108 = v3;
                    v10 = (uint64_t)&g_149e46070;
                    v11 = 3;
                    v12 = 0;
                    v7 = ((char *)((void *)a1)) + 36;
                } else {
                    v12 = a1->f0x24_32;
                    local_108 = v3;
                    v10 = (uint64_t)&g_149e46070;
                    v11 = v8;
                    v7 = ((char *)((void *)a1)) + 40;
                }
                v13 = (struct s_140a306e0_34 *)((fn_t)*(uint64_u *)&g_149e46088)(v10, v11, v9, v12);
                local_e0 = (uint64_t)v13;
                v14 = (struct s_1402a3840_0 *)v2->f0x40_64;
                local_70 = (uint64_t)sub_1448b5c80;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), v2, 0, &local_70, 8);
                *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
                v15 = *(uint128_u *)local_98;
                *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_98[24];
                v16 = *(uint64_u *)&local_98[16];
                *(uint64_u *)&local_d8[16] = v16;
                *(uint128_u *)local_d8 = v15;
                *(v256_u *)&local_d8[32] = *(v256_u *)(v2->f0x38_64 + 80);
                sub_140878bb0(v14, v13, local_d8);
                sub_140a30ff0(v2);
                sub_140a310b0(v2, v13);
                if (v13 == NULL) {
                    v4 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                } else {
                    v17 = (struct s_140a306e0_35 *)v13->f0x18_64;
                    v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                    v4 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    if (__builtin_expect(!!(v18 == 1), 0)) {
                        VCALL(v13, 0)(v13, 1);
                    }
                    if (v17 != NULL) {
                        v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                        if (v19 == 1) {
                            VCALL(v17, 0)(v17, 1);
                        }
                    }
                }
            }
        } else {
            v7 = ((char *)((void *)a1)) + 32;
            sub_140a30fc0(v4, a1->f0x1c_32, &local_e0);
            v20 = (struct s_140878bb0_1 *)local_e0;
            local_70 = (uint64_t)sub_1448b5c80;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_98)), v2, 0, &local_70, 8);
            *(ptr_u *)&local_98[24] = (void *)sub_1403b4dc0;
            v21 = *(uint128_u *)local_98;
            *(uint64_u *)&local_d8[24] = *(uint64_u *)&local_98[24];
            v22 = *(uint64_u *)&local_98[16];
            *(uint64_u *)&local_d8[16] = v22;
            *(uint128_u *)local_d8 = v21;
            *(v256_u *)&local_d8[32] = *(v256_u *)(v2->f0x38_64 + 80);
            sub_140878bb0(v5, v20, local_d8);
            sub_140a30ff0(v2);
            sub_140a310b0(v2, v20);
        }
        v23 = (a1->f0xc_32 >> 2) & 3;
        if (__builtin_expect(!!(v23 != 2), 0)) {
            if (v23 == 1) {
                v24 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
                sub_1402a3840(v5, v24, 1, 0);
            }
        } else {
            v25 = *(uint32_u *)v7;
            v7 = ((char *)(v7)) + 4;
            *(uint32_u *)local_d8 = 0;
            sub_145146ab0(v4, v25, local_d8);
            v26 = *(uint32_u *)local_d8;
            sub_1402a3840(v5, v26, 1, 0);
        }
        v27 = (a1->f0xc_32 >> 4) & 3;
        if (__builtin_expect(!!(v27 != 2), 0)) {
            if (v27 == 1) {
                v28 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
                sub_14516e4e0(v5, v28);
            }
        } else {
            v29 = *(uint32_u *)v7;
            v7 = ((char *)(v7)) + 4;
            *(uint32_u *)local_d8 = 0x3f800000;
            sub_145146ab0(v4, v29, local_d8);
            v30 = *(uint32_u *)local_d8;
            sub_14516e4e0(v5, v30);
        }
        *(ptr_u *)&local_98[32] = a2;
        v31 = (a1->f0xc_32 >> 6) & 3;
        if (v31 != 1) {
            if (v31 == 2) {
                v32 = *(uint32_u *)v7;
                v7 = ((char *)(v7)) + 4;
                *(uint32_u *)local_d8 = 0;
                sub_145146ab0(v4, v32, local_d8);
                v33 = *(uint32_u *)local_d8;
                sub_140a30f80(v5, v33);
            }
        } else {
            v34 = *(uint32_u *)v7;
            v7 = ((char *)(v7)) + 4;
            sub_140a30f80(v5, v34);
        }
        v35 = a1->f0xc_32;
        v36 = (v35 >> 8) & 3;
        if (v36 != 1) {
            if (v36 == 2) {
                v37 = ((char *)(v7)) + 4;
                sub_144e295e0(v4, *(uint32_u *)v7, local_f5);
                v7 = v37;
            }
        } else {
            *(uint8_t *)local_f5 = *(uint32_u *)v7 != 0;
            v7 = ((char *)(v7)) + 4;
        }
        v38 = (v35 >> 10) & 3;
        if (__builtin_expect(!!(v38 == 2), 1)) {
            v39 = ((char *)(v7)) + 4;
            sub_144e29610(v4, *(uint32_u *)v7, local_d8);
            v7 = v39;
        } else if (v38 == 1) {
            v7 = ((char *)(v7)) + 4;
        }
        v40 = (v35 >> 12) & 3;
        if (v40 != 1) {
            if (v40 == 2) {
                v41 = *(uint32_u *)v7;
                v42 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                v7 = ((char *)(v7)) + 4;
                *(uint8_t *)local_d8 = 0;
                sub_144e295e0(v42, v41, local_d8);
                v2->f0xd8_8 = *(uint8_t *)local_d8;
            }
        } else {
            v2->f0xd8_8 = *(uint32_u *)v7 != 0;
            v7 = ((char *)(v7)) + 4;
        }
        v43 = *(uint32_u *)v7;
        if (__builtin_expect(!!(v43 != 0), 0)) {
            v44 = *(uint32_u *)(((char *)(v7)) + 4);
            v45 = ((char *)(v7)) + 8;
            v46 = 0;
            v47 = v43;
            do {
                v48 = *(uint32_u *)v45;
                v49 = (uint8_t)v46 & 0x1f;
                v50 = lshr32(shl32(3, v49) & v44, v49);
                if (__builtin_expect(!!(v50 != 2), 0)) {
                    if (v50 != 1) {
                        v45 = ((char *)(v45)) + 4;
                        goto continue_b38;
                    }
                    v51 = *(uint32_u *)(((char *)(v45)) + 4);
                    v45 = ((char *)(v45)) + 8;
                } else {
                    v52 = *(uint32_u *)(((char *)(v45)) + 4);
                    v53 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    v45 = ((char *)(v45)) + 8;
                    *(uint32_u *)local_d8 = 0;
                    sub_145146ab0(v53, v52, local_d8);
                    v51 = *(uint32_u *)local_d8;
                }
                sub_145403d10(((struct class_14667eea0 *)(v2->f0x40_64)), v48, v51);
            continue_b38:
                v46 = v46 + 2;
                v47 = v47 - 1;
            } while (v47 != 0);
        } else {
            v45 = ((char *)(v7)) + 4;
        }
        v54 = *(uint32_u *)v45;
        if (__builtin_expect(!!(v54 != 0), 0)) {
            v55 = *(uint32_u *)(((char *)(v45)) + 4);
            v56 = ((struct s_140070be0_0 *)(((char *)(v45)) + 8));
            v57 = 0;
            v58 = v54;
            for (;;) {
                v59 = v56->f0x0_32;
                v60 = (uint8_t)v57 & 0x1f;
                v61 = lshr32(shl32(3, v60) & v55, v60);
                if (__builtin_expect(!!(v61 != 2), 0)) {
                    if (v61 != 1) {
                        v56 = ((struct s_140070be0_0 *)(((char *)((void *)v56)) + 4));
                    } else {
                        v62 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        v63 = v_shuffle32x4(v_shuffle32x4(xmm7, (uint128_t)v56->f0x4_32, 4, 5, 2, 3), (uint128_t)v56->f0x8_64, 0, 3, 4, 5);
                        xmm7 = v_shuffle32x4(v63, v63, 0, 2, 7, 5);
                        *(uint128_t *)local_d8 = xmm7;
                        v64 = (uint64_t)local_d8;
                        v56 = ((struct s_140070be0_0 *)(((char *)((void *)v56)) + 16));
                        sub_140e614e0(v62, v59, ((void *)(v64)));
                    }
                } else {
                    v65 = v56->f0x4_32;
                    v66 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    v56 = ((struct s_140070be0_0 *)(((char *)((void *)v56)) + 8));
                    *(uint128_t *)local_98 = 0;
                    sub_1402023f0(v66, v65, local_98);
                    v67 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    v68 = (uint64_t)local_d8;
                    sub_140e614e0(v67, v59, ((void *)(v68)));
                }
                v57 = v57 + 2;
                v69 = v58 - 1;
                if (v58 == 1) break;
                v58 = v69;
            }
        } else {
            v56 = ((struct s_140070be0_0 *)(((char *)(v45)) + 4));
        }
        v70 = v56->f0x0_32;
        if (__builtin_expect(!!(v70 != 0), 0)) {
            *(uint32_u *)&local_f5[1] = v56->f0x4_32;
            v71 = ((char *)((void *)v56)) + 8;
            v72 = 0;
            v73 = v70;
            for (;;) {
                v74 = *(uint32_u *)v71;
                v75 = (uint8_t)v72 & 0x1f;
                v76 = lshr32(shl32(3, v75) & *(uint32_u *)&local_f5[1], v75);
                if (__builtin_expect(!!(v76 != 2), 0)) {
                    if (v76 != 1) {
                        v71 = ((char *)(v71)) + 4;
                    } else {
                        v77 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        *(uint128_t *)local_d8 = *(uint128_u *)(((char *)(v71)) + 4);
                        v78 = v74;
                        v79 = (uint64_t)local_d8;
                        v71 = ((char *)(v71)) + 20;
                        sub_140e61580(v77, v78, ((struct s_14007c4d0_32 *)(v79)));
                    }
                } else {
                    v80 = *(uint32_u *)(((char *)(v71)) + 4);
                    v81 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    v71 = ((char *)(v71)) + 8;
                    *(uint128_t *)local_98 = 0;
                    sub_145147b30(v81, v80, local_98);
                    v82 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    *(uint128_t *)local_d8 = *(uint128_t *)local_98;
                    v83 = v74;
                    v84 = (uint64_t)local_d8;
                    sub_140e61580(v82, v83, ((struct s_14007c4d0_32 *)(v84)));
                }
                v72 = v72 + 2;
                v85 = v73 - 1;
                if (v73 == 1) break;
                v73 = v85;
            }
        } else {
            v71 = ((char *)((void *)v56)) + 4;
        }
        v86 = *(uint32_u *)v71;
        if (__builtin_expect(!!(v86 != 0), 0)) {
            v87 = *(uint32_u *)(((char *)(v71)) + 4);
            *(uint32_u *)&local_f5[13] = v86;
            v88 = ((char *)(v71)) + 8;
            v89 = 0;
            do {
                *(uint32_u *)&local_f5[1] = *(uint32_u *)v88;
                v90 = (uint8_t)v89 & 0x1f;
                v91 = lshr32(shl32(3, v90) & v87, v90);
                if (v91 == 2) {
                    v92 = *(uint32_u *)(((char *)(v88)) + 4);
                    v93 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    v88 = ((char *)(v88)) + 8;
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
                    sub_140202420(v93, v92, local_98);
                    v94 = *(uint128_t *)local_98;
                } else {
                    if (v91 != 1) {
                        v88 = ((char *)(v88)) + 4;
                        goto continue_b82;
                    }
                    v94 = *(uint128_u *)(((char *)(v88)) + 4);
                    v88 = ((char *)(v88)) + 20;
                }
                v95 = (struct s_1402a3840_0 *)v2->f0x40_64;
                v96 = *(uint32_u *)&local_f5[1];
                *(uint128_t *)local_d8 = v94;
                sub_144817570(v95, v96, local_d8);
            continue_b82:
                v97 = *(uint32_u *)&local_f5[13];
                *(uint32_u *)&local_f5[13] = v97 - 1;
                v89 = v89 + 2;
            } while (v97 != 1);
        } else {
            v88 = ((char *)(v71)) + 4;
        }
        v98 = *(uint32_u *)v88;
        if (v98 != 0) {
            *(uint32_u *)&local_f5[1] = *(uint32_u *)(((char *)(v88)) + 4);
            v99 = ((char *)(v88)) + 8;
            v100 = 0;
            v101 = v98;
            for (;;) {
                v102 = *(uint32_u *)v99;
                *(uint32_u *)&local_f5[13] = v100;
                *(uint32_u *)&local_f5[17] = v102;
                v103 = (uint8_t)v100 & 0x1f;
                v104 = lshr32(shl32(3, v103) & *(uint32_u *)&local_f5[1], v103);
                if (v104 != 2) {
                    v105 = *(uint32_u *)&local_f5[17];
                    if (v104 != 1) {
                        v99 = ((char *)(v99)) + 4;
                    } else {
                        v106 = (struct s_1402a3840_0 *)v2->f0x40_64;
                        v107 = *(uint32_u *)(((char *)(v99)) + 4);
                        v99 = ((char *)(v99)) + 8;
                        sub_140e61470(v106, v105, v107);
                    }
                } else {
                    v108 = *(uint32_u *)(((char *)(v99)) + 4);
                    v109 = ((struct s_14003bdc0_0 *)(*(ptr_u *)&local_f5[5]));
                    v99 = ((char *)(v99)) + 8;
                    *(uint32_u *)local_d8 = 0;
                    sub_144e29610(v109, v108, local_d8);
                    v110 = (struct s_1402a3840_0 *)v2->f0x40_64;
                    v111 = *(uint32_u *)&local_f5[17];
                    v112 = *(uint32_u *)local_d8;
                    sub_140e61470(v110, v111, v112);
                }
                v100 = *(uint32_u *)&local_f5[13] + 2;
                v113 = v101 - 1;
                if (v101 == 1) break;
                v101 = v113;
            }
        }
        sub_140a30fa0(v2, (v54 | v43 | v70 | v86 | v98) == 0);
        if ((*(uint8_t *)local_f5 & 1) != 0) {
            return v2;
        }
        a2 = ((struct s_140a306e0_1 *)(*(ptr_u *)&local_98[32]));
    }
    v114 = (struct class_146677d50 *)sub_1401379f0(72);
    ((struct class_14668b200 *)((struct class_14668b200 *)v114))->ctor();
    v114->vt = ((struct class_146677d50_vtbl *)((void *)&g_146677d50));
    v114->f0x28_8 = 0;
    v114->f0x20_64 = a2->f0x8_64;
    sub_144ea3190(((struct class_146675d60 *)(v114)), ((struct class_146676680 *)(v2)));
    return v2;
}

void sub_140a30f80(struct s_140a30f80_0 *a1, float a2)
{
    a1->f0x1ac_32 = as_u32(a2);
    return;
}

uint64_t sub_140a30f90(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 240);
}

void sub_140a30fa0(struct class_146678840 *a1, uint8_t a2)
{
    uint16_t v1;

    v1 = ((uint32_t)a2 << 6) | (a1->f0x8_32 & 0xffffffbf);
    a1->f0x8_16 = v1;
    ((void (*)(FD_ANYARGS))sub_140a30ff0)(a1, (uint8_t)v1); return;
}

void sub_140a30fc0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_140a30fc0_32 *v1;

    v1 = (struct s_140a30fc0_32 *)sub_144e28fc0(a1, a2, 27);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

void sub_140a30ff0(struct s_140a30ff0_0 *a1)
{
    uint16_t v1;
    struct s_140a30ff0_33 *v2;
    struct s_140a30ff0_34 *v3, *v4;
    struct class_146675980 *v5;
    uint8_t local_28[12];
    uint64_t local_18;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) == 0), 0)) {
        v2 = (struct s_140a30ff0_33 *)a1->f0x40_64;
        if (v2->f0x18_64 == 0 || v2->f0x28_64 == 0) {
            if (__builtin_expect(!!((int8_t)v1 >= 0), 1)) {
                return;
            }
            a1->f0x8_16 = (uint32_t)v1 & 0xff3f;
            *(ptr_u *)local_28 = &local_18;
            local_18 = (uint64_t)a1;
            *(uint32_u *)&local_28[8] = 0x10012;
            v3 = (struct s_140a30ff0_34 *)a1->f0x30_64;
            if (v3 == NULL) {
                return;
            }
            do {
                v4 = (struct s_140a30ff0_34 *)v3->f0x10_64;
                VCALL(v3, 2)(v3, local_28);
                v3 = v4;
            } while (v3 != NULL);
            return;
        }
    }
    if ((int8_t)v1 < 0) {
        return;
    }
    a1->f0x8_16 = v1 | 0x80;
    v5 = (struct class_146675980 *)sub_1401379f0(48);
    ((struct class_146675980 *)(v5))->ctor();
    sub_1404b6d70(((struct class_146675860 *)(v5)), ((struct class_14633ce90 *)(a1->f0xe0_64)), ((void *)(*(uint64_u *)(a1->f0x38_64 + 144))));
    sub_144ea3190(((struct class_146675d60 *)(v5)), ((struct class_146676680 *)(a1))); return;
}

void sub_140a310b0(struct s_140a310b0_0 *a1, struct s_140a310b0_1 *a2)
{
    struct s_140a310b0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_140a310b0_33 *v3;
    uint16_t local_1c;
    uint64_t local_18;

    a1->f0xe8_16 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140a310b0_32 *)a2->f0x20_64;
    v2 = v1->f0x20_64;
    v3 = (struct s_140a310b0_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v4 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return;
    }
    v5 = (v4 << 3) + (v4 << 6);
    while (v3->f0x40_32 != 0x2672fbd4) {
        if (v5 == 72) {
            return;
        }
        v3 = ((struct s_1400525e0_35 *)(((char *)((void *)v3)) + 72));
        v5 = v5 - 72;
    }
    sub_140092750(&local_18, sub_144d9e2f0(v3, 0x2672fbd4));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), &local_1c, 0);
    a1->f0xe8_16 = local_1c;
    return;
}

struct class_14668bc00 *class_14668bc00::ctor_2(void *a2)
{
    void *v1;
    struct s_140a31150_32 *v2, *v3;
    uint32_t v4, v5;

    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)this))->ctor_2(((uint64_t)(a2)), 13, 2);
    v1 = ((char *)((void *)this)) + 88;
    this->vt = ((struct class_14668bc00_vtbl *)((void *)&g_14668bc00));
    this->f0x40_64 = 0;
    sub_1405283a0(((struct s_1405283a0_0 *)(((char *)((void *)this)) + 72)), v1, 16);
    this->f0xd8_16 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    v2 = (struct s_140a31150_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fe6510)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_140a31150_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 448, 16);
        if (v2 == NULL) {
            v3 = (struct s_140a31150_32 *)this->f0x40_64;
            if (v3 == NULL) {
                return this;
            }
            v2 = NULL;
            goto L_b8;
        }
    }
    ((struct class_14667eea0 *)((struct class_14667eea0 *)v2))->ctor();
    if (this->f0x40_64 == (uint64_t)v2) {
        return this;
    }
    v4 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    v3 = (struct s_140a31150_32 *)this->f0x40_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        this->f0x40_64 = (uint64_t)v2;
        return this;
    }
L_b8:
    v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (v5 != 1) {
        this->f0x40_64 = (uint64_t)v2;
        return this;
    }
    VCALL(v3, 0)(v3, 1);
    this->f0x40_64 = (uint64_t)v2;
    return this;
}
