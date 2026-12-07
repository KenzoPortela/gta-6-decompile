#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/ZeroWeight.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_140686490.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_145752c70.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"

void sub_14135d0d0(struct s_14135d0d0_0 *a1, void *a2, struct s_14135d0d0_2 *a3, void *a4)
{
    uint128_t xmm3;
    uint32_t v1, v9, v11, v16, v21, v29, v39, v44, v45, v46, v48, v56, v57, v62, v65, v73, v79, v84, v92,
        v93, v95, v102, v103, v105, v113;
    void *v2, *v5, *v6, *v12, *v14, *v18, *v19, *v23, *v24, *v25, *v40, *v42, *v47, *v49, *v51, *v53,
        *v64, *v67, *v68, *v72, *v75, *v77, *v80, *v83, *v86, *v87, *v91, *v94, *v96, *v100, *v101, *v104,
        *v106, *v109, *v110, *v111, *v112, *v115;
    uint64_t v3, v4, v7, v13, v15, v17, v20, v22, v30, v41, v43, v50, v55, v66, v71, v74, v76, v85, v90,
        v97, v98, v99, v107, v108, v114, v117;
    struct s_14135d0d0_32 *v8;
    struct s_14135d0d0_33 *v10;
    int32_t v26, v31, v37, v58, v69, v88;
    float v27, v32, v36, v38, v52, v59, v60, v61, v63, v70, v89;
    uint128_t v28, v33;
    struct s_14135d0d0_34 *v34;
    struct s_14135d0d0_35 *v35;
    uint8_t v54, v78;
    struct s_14135d0d0_38 *v81;
    struct s_14135d0d0_39 *v82;
    struct s_145752c70_0 *v116;
    uint8_t local_218[88];
    uint32_t local_1c0;
    uint8_t local_1bc[68];
    uint8_t local_178[26];
    uint8_t local_130[8];

    v1 = a1->f0x24c_32;
    *(ptr_u *)&local_1bc[44] = a4;
    if (v1 != 0) {
        v2 = (void *)a1->f0x250_64;
        v3 = (uint64_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
                xmm3 = __clobbered_xmm3;
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
    }
    a1->f0x24c_32 = 0;
    v8 = (struct s_14135d0d0_32 *)a3->f0x0_64;
    v9 = a3->f0x8_32;
    *(ptr_u *)&local_1bc[4] = ((char *)((void *)a1)) + 584;
    v10 = (struct s_14135d0d0_33 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24();
    if (v9 == 0) {
        v11 = 0;
    } else {
        *(ptr_u *)&local_1bc[20] = a1;
        *(ptr_u *)&local_1bc[36] = v10;
        v12 = ((char *)((void *)v8)) + (uint64_t)v9 * 24;
        *(ptr_u *)&local_1bc[28] = v12;
        v13 = 0;
        do {
            v14 = (void *)v10->f0x8_64;
            v15 = (uint64_t)(uint32_t)v13 * 3;
            for (;;) {
                if (*(uint64_u *)(((char *)(v14)) + (v15 << 3)) == v8->f0x0_64) break;
                v16 = a1->f0x24c_32;
                if (__builtin_expect(!!(v16 != a1->f0x248_32), 0)) {
                    v17 = v16;
                } else {
                    sub_14135dae0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_1bc[4])), (v16 < 2 ? 1 : v16 >> 1) + v16);
                    v17 = a1->f0x24c_32;
                    xmm3 = __clobbered_xmm3;
                }
                v18 = (void *)a1->f0x250_64;
                a1->f0x24c_32 = v17 + 1;
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    v19 = ((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 5);
                    *(uint128_u *)v19 = 0;
                    *(uint64_u *)(((char *)(v19)) + 16) = 0x3f80000000000000;
                    *(uint16_u *)(((char *)(v19)) + 24) = 1;
                }
                v13 = (uint32_t)v13 + 1;
                v14 = (void *)v10->f0x8_64;
                v15 = v13 * 3;
            }
            v20 = v8->f0x10_32;
            v21 = a1->f0x24c_32;
            *(uint64_u *)&local_218[80] = v20;
            *(uint64_u *)&local_1bc[60] = v13;
            if (v21 != a1->f0x248_32) {
                v22 = v21;
            } else {
                sub_14135dae0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_1bc[4])), (v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = a1->f0x24c_32;
                v20 = *(uint64_u *)&local_218[80];
                xmm3 = __clobbered_xmm3;
            }
            v23 = (void *)a1->f0x250_64;
            a1->f0x24c_32 = v22 + 1;
            if (v23 != NULL) {
                v24 = ((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 5);
                *(uint128_u *)v24 = 0;
                *(uint64_u *)(((char *)(v24)) + 16) = 0x3f80000000000000;
                *(uint16_u *)(((char *)(v24)) + 24) = 0;
            }
            if ((int32_t)v20 < 1) goto continue_b36;
            v25 = ((char *)(a2)) + 32;
            v26 = 0;
            v27 = 3.4028235e38f;
            v28 = 0xff7fffff;
            v29 = 0;
            v30 = 0;
            v31 = 0;
            v32 = 3.4028235e38f;
            v33 = 0xff7fffff;
            do {
                v34 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v25)) - 32)));
                if (v34 == NULL) goto continue_b18;
                v35 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v25)) - 16)));
                if (v35 != NULL) {
                    v36 = v35->f0x48_f32;
                    v37 = *(uint32_u *)v25;
                    v38 = (float)v37 + v34->f0x48_f32;
                    v26 = v26 + 1;
                    v28 = (uint128_t)as_u32(f32_max_x86(v36, as_f32((uint32_t)v28)));
                    v29 = v27 > v36 ? (uint32_t)v30 : v29;
                    v31 = v31 <= v37 ? v37 : v31;
                    v32 = f32_min_x86(v38, v32);
                    v33 = insert128(xmm3, as_u32(f32_max_x86(v38, as_f32((uint32_t)v33))), 0, 32);
                    v27 = f32_min_x86(v36, v27);
                }
            continue_b18:
                v30 = v30 + 1;
                v25 = ((char *)(v25)) + 40;
            } while (v20 != v30);
            if (v26 < 1) goto continue_b36;
            v39 = a1->f0x24c_32;
            v40 = (void *)v10->f0x8_64;
            *(ptr_u *)&local_1bc[52] = v8;
            v41 = v39 - 1;
            v42 = (void *)((v41 << 5) + a1->f0x250_64);
            v43 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v40)) + v41 * 24) + 8))));
            v44 = *(uint32_u *)v42;
            v45 = v26 - (uint32_t)(uint8_t)v43 + 2;
            *(uint8_t *)&local_218[79] = *(uint8_t *)(*(uint64_u *)&local_1bc[44] + 12);
            if (v44 >= v45) {
                v46 = v44;
            } else {
                v47 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
                v48 = *(uint32_u *)(((char *)(v42)) + 4);
                if (__builtin_expect(!!(v48 != 0), 0)) {
                    memcpy(v47, ((void *)(*(uint64_u *)(((char *)(v42)) + 8))), (uint64_t)v48 << 3);
                }
                v49 = ((char *)(v42)) + 8;
                v50 = *(uint64_u *)v49;
                if (__builtin_expect(!!(v50 != 0), 0)) {
                    sub_144d9c130(v50);
                }
                *(ptr_u *)v49 = v47;
                *(uint32_u *)v42 = v45;
                xmm3 = __clobbered_xmm3;
                v46 = v45;
            }
            v20 = *(uint64_u *)&local_218[80];
            v51 = ((char *)(v42)) + 16;
            *(uint32_u *)v51 = 0;
            v52 = (float)(v31 + 1);
            v53 = ((char *)(v42)) + 20;
            *(float_u *)v53 = v52;
            *(uint64_u *)local_178 = 8;
            *(uint64_u *)local_130 = 8;
            if (__builtin_expect(!!((uint8_t)v43 == 0), 1)) {
                v54 = *(uint8_t *)&local_218[79];
                v55 = sub_14135de40(a2, (uint32_t)v20, v29, v54, ((uint64_t)(local_1bc)), ((uint64_t)(&local_1c0)), ((uint64_t)(local_178)), ((uint64_t)(local_130)));
                v56 = v55;
                if ((uint8_t)v55 == 0) {
                    v20 = *(uint64_u *)&local_218[80];
                    if (!(v27 > 0.0f)) {
                        v57 = 0;
                        xmm3 = __clobbered_xmm3;
                        v58 = 0;
                        goto L_b25;
                    }
                    v58 = 0;
                } else {
                    if (v54 == 0) {
                        *(float_u *)local_1bc = f32_max_x86(*(float_u *)local_1bc, 0.0f);
                        local_1c0 = as_u32(f32_min_x86(as_f32(local_1c0), v52));
                    }
                    v20 = *(uint64_u *)&local_218[80];
                    if (v27 > 0.0f) {
                        v59 = *(float_u *)local_1bc;
                        v58 = !(0.0f > v59) ? 0 : f32_to_i32_trunc(as_f32(as_u32(f32_round_floor(v59)) ^ 0x80000000));
                        v32 = v59;
                    } else {
                        v58 = 0;
                    }
                    v60 = (float)v58;
                    v61 = v32 + v60;
                    v62 = as_u32(v61);
                    v63 = as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 1.0f), 0, 32), (uint128_t)local_1c0, v33)) + v60;
                    *(float_u *)v51 = v61;
                    *(float_u *)v53 = v63;
                    if (!(v27 > 0.0f)) {
                        v57 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                        xmm3 = __clobbered_xmm3;
                        goto L_b25;
                    }
                    v64 = ((char *)(v42)) + 4;
                    v65 = *(uint32_u *)v64;
                    if (__builtin_expect(!!(v65 == v46), 0)) {
                        sub_1457b7230(((struct s_1409cf100_0 *)(v42)), (v46 >> 1) + v46);
                        v66 = *(uint32_u *)v64;
                        v62 = *(uint32_u *)v51;
                        v20 = *(uint64_u *)&local_218[80];
                    } else {
                        v66 = v65;
                    }
                    v67 = *(ptr_u *)(((char *)(v42)) + 8);
                    *(uint32_u *)v64 = v66 + 1;
                    v68 = ((char *)(v67)) + ((uint64_t)(uint32_t)v66 << 3);
                    *(uint32_u *)v68 = 0;
                    *(uint32_u *)(((char *)(v68)) + 4) = v62;
                }
                v69 = *(uint32_u *)&local_178[4];
                if (v69 > 0) {
                    v70 = (float)v58;
                    v71 = (int64_t)v69 + 1;
                    for (;;) {
                        v72 = ((char *)(v42)) + 4;
                        v73 = *(uint32_u *)v72;
                        if (__builtin_expect(!!(v73 == *(uint32_u *)v42), 1)) {
                            sub_1457b7230(((struct s_1409cf100_0 *)(v42)), (v73 > 1 ? v73 >> 1 : 1) + v73);
                            v74 = *(uint32_u *)v72;
                            v56 = v56;
                            v20 = *(uint64_u *)&local_218[80];
                        } else {
                            v74 = v73;
                        }
                        v75 = *(ptr_u *)(((char *)(v42)) + 8);
                        *(uint32_u *)v72 = v74 + 1;
                        v76 = *(uint64_u *)(local_218 + (v71 << 3) + 152);
                        v71 = v71 - 1;
                        v77 = ((char *)(v75)) + ((uint64_t)(uint32_t)v74 << 3);
                        *(uint64_u *)v77 = v76;
                        *(float_u *)(((char *)(v77)) + 4) = v70 + as_f32((uint32_t)(v76 >> 32));
                        if (v71 < 2) break;
                    }
                }
                v57 = v56;
                xmm3 = __clobbered_xmm3;
            } else {
                v57 = 0;
                v58 = 0;
            }
        L_b25:
            v78 = v43;
            v79 = v20;
            do {
                v80 = ((char *)(a2)) + (int64_t)((int32_t)v29 % (int32_t)v20) * 40;
                v81 = ((struct s_140093430_1 *)(*(ptr_u *)v80));
                if (v81 == NULL) goto continue_b30;
                v82 = ((struct s_14001cf20_0 *)(*(ptr_u *)(((char *)(v80)) + 16)));
                if (v82 == NULL) goto continue_b30;
                v83 = ((char *)(v42)) + 4;
                v84 = *(uint32_u *)v83;
                if (__builtin_expect(!!(v84 == *(uint32_u *)v42), 0)) {
                    *(uint8_t *)&local_218[79] = v78;
                    *(uint32_u *)&local_1bc[16] = v57;
                    sub_1457b7230(((struct s_1409cf100_0 *)(v42)), (v84 > 1 ? v84 >> 1 : 1) + v84);
                    v85 = *(uint32_u *)v83;
                    xmm3 = __clobbered_xmm3;
                    v20 = *(uint64_u *)&local_218[80];
                    v78 = *(uint8_t *)&local_218[79];
                    v57 = *(uint32_u *)&local_1bc[16];
                } else {
                    v85 = v84;
                }
                v86 = *(ptr_u *)(((char *)(v42)) + 8);
                *(uint32_u *)v83 = v85 + 1;
                v87 = ((char *)(v86)) + ((uint64_t)(uint32_t)v85 << 3);
                *(uint32_u *)v87 = v82->f0x48_32;
                *(float_u *)(((char *)(v87)) + 4) = (float)(int32_t)(*(uint32_u *)(((char *)(v80)) + 32) + v58) + v81->f0x48_f32;
            continue_b30:
                v29 = v29 + 1;
                v79 = v79 - 1;
            } while (v79 != 0);
            if (__builtin_expect(!!(v78 == 0), 1)) {
                a1 = ((struct class_146636ac0 *)(*(ptr_u *)&local_1bc[20]));
                if ((((uint8_t)v57 ^ 1) | !(1.0f > as_f32((uint32_t)v28))) == 0) {
                    v88 = *(uint32_u *)&local_130[4];
                    if (v88 > 0) {
                        v89 = (float)v58;
                        v90 = 0;
                        for (;;) {
                            v91 = ((char *)(v42)) + 4;
                            v92 = *(uint32_u *)v91;
                            if (__builtin_expect(!!(v92 == *(uint32_u *)v42), 1)) {
                                v93 = (v92 < 2 ? 1 : v92 >> 1) + v92;
                                v94 = (void *)sub_144d9c140(4, (uint64_t)v93 << 3);
                                v95 = *(uint32_u *)v91;
                                if (v95 != 0) {
                                    memcpy(v94, ((void *)(*(uint64_u *)(((char *)(v42)) + 8))), (uint64_t)v95 << 3);
                                }
                                v96 = ((char *)(v42)) + 8;
                                v97 = *(uint64_u *)v96;
                                if (v97 != 0) {
                                    sub_144d9c130(v97);
                                    v20 = *(uint64_u *)&local_218[80];
                                } else {
                                    v20 = *(uint64_u *)&local_218[80];
                                }
                                *(ptr_u *)v96 = v94;
                                *(uint32_u *)v42 = v93;
                                v98 = *(uint32_u *)v91;
                                xmm3 = __clobbered_xmm3;
                            } else {
                                v98 = v92;
                                v94 = *(ptr_u *)(((char *)(v42)) + 8);
                            }
                            *(uint32_u *)v91 = v98 + 1;
                            v99 = *(uint64_u *)(local_218 + (v90 << 3) + 240);
                            v90 = v90 + 1;
                            v100 = ((char *)(v94)) + ((uint64_t)(uint32_t)v98 << 3);
                            *(uint64_u *)v100 = v99;
                            *(float_u *)(((char *)(v100)) + 4) = v89 + as_f32((uint32_t)(v99 >> 32));
                            if ((uint64_t)v88 == v90) break;
                        }
                    }
                    v101 = ((char *)(v42)) + 4;
                    v102 = *(uint32_u *)v101;
                    if (v102 == *(uint32_u *)v42) {
                        v103 = (v102 > 1 ? v102 >> 1 : 1) + v102;
                        v104 = (void *)sub_144d9c140(4, (uint64_t)v103 << 3);
                        v105 = *(uint32_u *)v101;
                        if (v105 != 0) {
                            memcpy(v104, ((void *)(*(uint64_u *)(((char *)(v42)) + 8))), (uint64_t)v105 << 3);
                        }
                        v106 = ((char *)(v42)) + 8;
                        v107 = *(uint64_u *)v106;
                        if (v107 != 0) {
                            sub_144d9c130(v107);
                            v20 = *(uint64_u *)&local_218[80];
                        } else {
                            v20 = *(uint64_u *)&local_218[80];
                        }
                        *(ptr_u *)v106 = v104;
                        *(uint32_u *)v42 = v103;
                        v108 = *(uint32_u *)v101;
                        xmm3 = __clobbered_xmm3;
                    } else {
                        v108 = v102;
                        v104 = *(ptr_u *)(((char *)(v42)) + 8);
                    }
                    *(uint32_u *)v101 = v108 + 1;
                    v109 = ((char *)(v104)) + ((uint64_t)(uint32_t)v108 << 3);
                    *(uint32_u *)v109 = 0x3f800000;
                    *(uint32_u *)(((char *)(v109)) + 4) = *(uint32_u *)v53;
                }
            } else {
                v110 = ((char *)(v42)) + 8;
                v111 = *(ptr_u *)v110;
                v112 = ((char *)(v42)) + 4;
                v113 = *(uint32_u *)v112;
                a1 = ((struct class_146636ac0 *)(*(ptr_u *)&local_1bc[20]));
                if (__builtin_expect(!!(v113 == *(uint32_u *)v42), 0)) {
                    sub_1457b7230(((struct s_1409cf100_0 *)(v42)), (v113 > 1 ? v113 >> 1 : 1) + v113);
                    v114 = *(uint32_u *)v112;
                    v115 = *(ptr_u *)v110;
                    v20 = *(uint64_u *)&local_218[80];
                    xmm3 = __clobbered_xmm3;
                } else {
                    v114 = v113;
                    v115 = v111;
                }
                *(uint32_u *)v112 = v114 + 1;
                *(uint64_u *)(((char *)(v115)) + ((uint64_t)(uint32_t)v114 << 3)) = *(uint64_u *)v111;
            }
            v8 = ((struct s_140c91f00_32 *)(*(ptr_u *)&local_1bc[52]));
            v12 = *(ptr_u *)&local_1bc[28];
            v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1bc[36]));
        continue_b36:
            v8 = ((struct s_140c91f00_32 *)(((char *)((void *)v8)) + 24));
            v13 = (uint32_t)*(uint64_u *)&local_1bc[60] + 1;
            a2 = ((char *)(a2)) + (int64_t)(int32_t)v20 * 40;
        } while (v8 != v12);
        v11 = a1->f0x24c_32;
    }
    if (__builtin_expect(!!(v11 >= v10->f0x4_32), 1)) {
        sub_14135dc50(a1); return;
    }
    for (;;) {
        v116 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1bc[4]));
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint16_u *)&local_178[24] = 1;
        sub_145752c70(v116, ((struct s_1419ce470_32 *)(local_178)));
        v117 = *(uint64_u *)&local_178[8];
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
        if (a1->f0x24c_32 >= v10->f0x4_32) break;
    }
    sub_14135dc50(a1); return;
}

int8_t sub_14135da90(struct s_14135da90_0 *a1)
{
    uint8_t v1, v3;
    struct s_14135da90_32 *v2;
    struct s_14135da90_33 *v4;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 13), 0)) {
        if (v1 != 12) {
            return 0;
        }
        if (a1->f0x9c_8 == 1) {
            return a1->f0x9d_8;
        }
        v2 = (struct s_14135da90_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x3c_8;
    } else {
        v4 = ((struct s_140686490_0 *)(*(ptr_u *)(a1->f0x40_64 + 24)));
        if (v4 == NULL) {
            return 0;
        }
        v3 = v4->f0x54_8;
    }
    return v3 & 1;
}

void sub_14135dae0(struct s_14135dae0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12, v15, v18, v19;
    uint32_t v2, v9, v10;
    void *v3, *v6, *v7, *v8, *v11, *v13, *v14, *v16, *v17;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b6;
            *(uint128_u *)v6 = 0;
            v7 = ((char *)(v3)) + v5;
            v8 = ((char *)(v7)) + 4;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)v7;
            if (__builtin_expect(!!(((v10 != 0) | (v9 == 0)) != 1), 1)) {
                sub_14190d670(((struct s_1409cf100_0 *)(v6)), v9);
                v11 = ((char *)(v6)) + 8;
                memcpy(((void *)(*(uint64_u *)v11)), ((void *)(*(uint64_u *)(((char *)(v7)) + 8))), (uint64_t)*(uint32_u *)v8 << 3);
                v12 = *(uint64_u *)v11;
                *(uint64_u *)v7 = 0;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            } else {
                *(uint32_u *)v6 = v10;
                *(uint32_u *)(((char *)(v6)) + 4) = v9;
                *(uint32_u *)v8 = 0;
            }
            v13 = ((char *)(v6)) + 8;
            *(uint64_u *)v13 = 0;
            v14 = ((char *)(v7)) + 8;
            *(uint64_u *)v14 = 0;
            *(uint64_u *)v13 = *(uint64_u *)v14;
            *(uint32_u *)v7 = 0;
            *(uint16_u *)(((char *)(v6)) + 24) = *(uint16_u *)(((char *)(v7)) + 24);
            *(uint64_u *)(((char *)(v6)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
        continue_b6:
            v5 = v5 + 32;
        } while (v4 != v5);
        v15 = 0;
        do {
            v16 = ((char *)(v3)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 32;
        } while (v4 != v15);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14135dc50(struct s_14135dc50_0 *a1)
{
    struct s_14135dc50_35 *v1;
    uint32_t v2, v10;
    void *v3, *v4;
    uint64_t v5, v7, v9, v11;
    struct s_14135dc50_37 *v6;
    struct s_14135dc50_38 *v8;
    struct s_1453d3ca0_0 *v12;
    uint8_t local_39;
    uint64_t local_38;

    if (__builtin_expect(!!(*(int32_u *)&g_149fe63a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149fe63a0);
        if (*(uint32_u *)&g_149fe63a0 == -1) {
            *(uint32_u *)&g_149fe639c = (uint32_t)sub_144fc21d0(((void *)("Synchronizer")), 0);
            sub_1455db934(&g_149fe63a0);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149fe63a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149fe63a8);
        if (*(uint32_u *)&g_149fe63a8 == -1) {
            *(uint32_u *)&g_149fe63a4 = (uint32_t)sub_144fc21d0(((void *)("ZeroWeight")), 0);
            sub_1455db934(&g_149fe63a8);
        }
    }
    v1 = (struct s_14135dc50_35 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((char *)(v3)) + (uint64_t)v2 * 24;
    v5 = 0;
    do {
        v6 = (struct s_14135dc50_37 *)sub_14135de00(((struct s_14135de00_0 *)(*(uint64_u *)(*(uint64_u *)v3 + 8))));
        if (v6 == NULL) goto continue_b9;
        v7 = v6->f0x20_64;
        v8 = (struct s_14135dc50_38 *)(v7 != 1 ? v7 + (uint64_t)v6 + 32 : 0);
        v9 = (uint64_t)v6->f0x1c_32 & 0x7fffffff;
        if (v9 == 0) goto continue_b9;
        v10 = *(uint32_u *)&g_149fe639c;
        v11 = (v9 << 3) + (v9 << 6);
        do {
            if (v8->f0x40_32 == v10) {
                sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(v8, *(uint32_u *)&g_149fe63a4))));
                v12 = (struct s_1453d3ca0_0 *)local_38;
                local_39 = 0;
                sub_1453d3ca0(v12, &local_39);
                *(uint8_t *)(a1->f0x250_64 + (v5 << 5) + 25) = local_39;
                break;
            }
            v8 = ((struct s_1400525e0_35 *)(((char *)((void *)v8)) + 72));
            v11 = v11 - 72;
        } while (v11 != 0);
    continue_b9:
        v3 = ((char *)(v3)) + 24;
        v5 = v5 + 1;
    } while (v3 != v4);
    return;
}

void *sub_14135de00(struct s_14135de00_0 *a1)
{
    uint8_t v1;
    struct s_14135de00_32 *v2;
    void *v3, *v4;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 != 13), 0)) {
        if (v1 != 12) {
            return NULL;
        }
        v2 = (struct s_14135de00_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = ((char *)((void *)v2)) + 72;
    } else {
        v4 = *(ptr_u *)(a1->f0x40_64 + 24);
        if (v4 == NULL) {
            return NULL;
        }
        v3 = ((char *)(v4)) + 32;
    }
    return *(ptr_u *)v3;
}

int8_t sub_14135de40(void *a1, int32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    uint64_t v1, v6, v7, v17, v19, v22, v23, v28, v37, v40, v54, v57, v60, v65, v66;
    struct s_14135de40_46 *v2;
    void *v3, *v5, *v25, *v26, *v29, *v30, *v41, *v45, *v51, *v61, *v67, *v73;
    struct s_14135de40_45 *v4;
    struct s_14135de40_32 *v8, *v9;
    bool v10, v38, v58, v75, v78;
    uint32_t v11, v27, v31, v33, v34, v39, v50, v55, v56, v59, v72;
    int32_t v12, v32, v36, v44, v64;
    struct s_14135de40_33 *v13;
    struct s_14135de40_34 *v14;
    float v15, v16, v18, v20, v21, v46, v47, v48, v52, v68, v70, v74, v76, v77, v79;
    uint8_t v24;
    uint128_t v35, v49, v53, v69, v71;
    struct s_14135de40_37 *v42;
    struct s_14135de40_38 *v43;
    struct s_14135de40_41 *v62;
    struct s_14135de40_42 *v63;
    uint8_t local_b8[8];

    v1 = a6;
    v2 = (struct s_14135de40_46 *)a8;
    v3 = (void *)a5;
    v4 = (struct s_14135de40_45 *)a7;
    if (__builtin_expect(!!(a2 < 2), 1)) {
        return 0;
    }
    v5 = ((char *)(a1)) + (int64_t)(int32_t)a3 * 40;
    v6 = 1;
    v7 = 0xffffffff;
    v8 = NULL;
    do {
        v9 = ((struct s_14135de40_32 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + v6) % a2) * 40));
        if (v9->f0x0_64 != 0) {
            v10 = v9->f0x10_64 != 0;
            v7 = v10 ? (uint32_t)v6 : (uint32_t)v7;
            v8 = v10 ? v9 : v8;
        }
        v11 = (uint32_t)v6 + 1;
        v6 = v11;
    } while ((uint32_t)a2 != v11);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        return 0;
    }
    v12 = v8->f0x20_32;
    v13 = (struct s_14135de40_33 *)v8->f0x0_64;
    v14 = ((struct s_140093430_1 *)(*(ptr_u *)v5));
    v15 = v14->f0x48_f32;
    v16 = as_f32((uint32_t)(insert128(xmm0, as_u32((float)v12 + v13->f0x48_f32 - v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v16 > 0.001f)) {
        return 0;
    }
    v17 = v8->f0x10_64 + 72;
    v18 = *(float_u *)v17;
    v19 = *(uint64_u *)(((char *)(v5)) + 16) + 72;
    v20 = *(float_u *)v19;
    v21 = v18 - v20;
    if (__builtin_expect(!!(!(v21 > 0.001f)), 0)) {
        return 0;
    }
    if (v16 + 1e-6f >= 1.0f) {
        if (a4 != 0) {
            if ((int32_t)v7 >= 1) {
                v22 = -(uint32_t)v7;
                v23 = 1;
                v24 = 0;
                for (;;) {
                    v25 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v23) % a2) * 40;
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL && v26 == v14 && *(uint64_u *)(((char *)(v25)) + 16) != 0 && *(uint32_u *)(((char *)(v25)) + 32) == *(uint32_u *)(((char *)(v5)) + 32) + 1) break;
                    v24 = (int32_t)v23 >= (int32_t)v7;
                    if (__builtin_expect(!!((uint32_t)(v22 + v23 + 1) == 1), 0)) {
                        v23 = 0xffffffff;
                        break;
                    }
                    v23 = (uint32_t)(v23 + 1);
                }
                v27 = v12 - 1;
                v28 = (uint32_t)(v7 - 1);
                for (;;) {
                    v29 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v28) % a2) * 40;
                    v30 = *(ptr_u *)v29;
                    if (v30 != NULL && v30 == v13 && *(uint64_u *)(((char *)(v29)) + 16) != 0 && *(uint32_u *)(((char *)(v29)) + 32) == v27) break;
                    if ((uint32_t)v28 + 1 <= 1) goto L_b47;
                    v28 = (uint32_t)(v28 - 1);
                }
                if ((v24 & 1) == 0) {
                    v31 = a3 + (uint32_t)a2;
                    v32 = v4->f0x0_32;
                    v33 = a3;
                    v34 = 0;
                    v35 = (uint128_t)as_u32(v20);
                    v36 = v4->f0x4_32;
                    v37 = 20;
                    for (;;) {
                        v38 = v33 == (uint32_t)a3;
                        v39 = v38 ? (uint32_t)v23 : v33;
                        v40 = v39 - 1;
                        for (;;) {
                            *(uint64_u *)local_b8 = v40;
                            v41 = ((char *)(a1)) + (int64_t)((int32_t)((uint32_t)v40 + v31) % a2) * 40;
                            v42 = ((struct s_140093430_1 *)(*(ptr_u *)v41));
                            if (v42 == NULL) goto continue_14135e400;
                            v43 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v41)) + 16)));
                            if (v43 != NULL) break;
                        continue_14135e400:
                            v40 = (uint32_t)*(uint64_u *)local_b8 - 1;
                        }
                        v44 = v34 - v38;
                        v45 = ((char *)(a1)) + (int64_t)((int32_t)(v39 + v31) % a2) * 40;
                        v46 = *(float_u *)(*(uint64_u *)(((char *)(v45)) + 16) + 72) - v43->f0x48_f32;
                        v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v46 < 0.0f), (uint128_t)as_u32(v46 + 1.0f), (uint128_t)as_u32(v46)));
                        v48 = as_f32((uint32_t)v35) - v47;
                        v49 = insert128(v35, as_u32(v48), 0, 32);
                        if (!(0.0f > v48)) {
                            if (__builtin_expect(!!(v36 < v32), 1)) {
                                v50 = v36 + 1;
                                v4->f0x4_32 = v50;
                                v51 = ((char *)((void *)v4)) + ((int64_t)v36 << 3);
                                *(float_u *)(((char *)(v51)) + 8) = v48;
                                *(float_u *)(((char *)(v51)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v41)) + 32) + v44) + v42->f0x48_f32;
                                v36 = v50;
                            }
                        } else {
                            v52 = (float)*(int32_u *)(((char *)(v41)) + 32) + v42->f0x48_f32;
                            *(float_u *)v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v48 == as_f32((uint32_t)v35)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v35, as_u32(v48 / v47), 0, 32))), v52 - ((float)*(int32_u *)(((char *)(v45)) + 32) + *(float_u *)(*(uint64_u *)v45 + 72)), v52 + (float)v44);
                        }
                        if (!(v48 >= 0.0f)) break;
                        if ((uint32_t)v37 <= 1) {
                            v37 = 0;
                            break;
                        }
                        v33 = *(uint64_u *)local_b8;
                        v34 = v44;
                        v35 = v49;
                        v37 = (uint32_t)(v37 - 1);
                    }
                    v53 = *(uint32_u *)v17;
                    v54 = v2->f0x4_32;
                    *(uint32_u *)local_b8 = v2->f0x0_32;
                    v55 = v7;
                    v56 = 0;
                    v57 = 20;
                    for (;;) {
                        v58 = v55 == (uint32_t)v7;
                        v59 = v58 ? (uint32_t)v28 : v55;
                        v60 = v59 + 1;
                        for (;;) {
                            v61 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v60) % a2) * 40;
                            v62 = ((struct s_140093430_1 *)(*(ptr_u *)v61));
                            if (v62 == NULL) goto continue_14135e40c;
                            v63 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v61)) + 16)));
                            if (v63 != NULL) break;
                        continue_14135e40c:
                            v60 = (uint32_t)v60 + 1;
                        }
                        v64 = v56 + v58;
                        v65 = (int32_t)(v59 + (uint32_t)a3) % a2;
                        v66 = v65 * 5;
                        v67 = ((char *)(a1)) + v65 * 40;
                        v68 = v63->f0x48_f32 - *(float_u *)(*(uint64_u *)(((char *)(v67)) + 16) + 72);
                        v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v68 < 0.0f), (uint128_t)as_u32(v68 + 1.0f), (uint128_t)as_u32(v68));
                        v70 = as_f32((uint32_t)v69) + as_f32((uint32_t)v53);
                        v71 = insert128(v69, as_u32(v70), 0, 32);
                        if (!(v70 > 1.0f)) {
                            if ((int32_t)v54 < *(int32_u *)local_b8) {
                                v72 = v54 + 1;
                                v66 = (int32_t)v54;
                                v2->f0x4_32 = v72;
                                v73 = ((char *)((void *)v2)) + (v66 << 3);
                                *(float_u *)(((char *)(v73)) + 8) = v48;
                                *(float_u *)(((char *)(v73)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v61)) + 32) + v64) + v62->f0x48_f32;
                                v54 = v72;
                            }
                        } else {
                            v74 = (float)*(int32_u *)(((char *)(v67)) + 32) + *(float_u *)(*(uint64_u *)v67 + 72);
                            *(float_u *)v1 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v53, (uint32_t)-(int32_t)(as_f32((uint32_t)v53) == v70), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v53)) / as_f32((uint32_t)v69)), 0, 32))), (float)*(int32_u *)(((char *)(v61)) + 32) + v62->f0x48_f32 - v74, v74 + (float)v64);
                            v66 = v1;
                        }
                        if (1.0f >= v70) goto continue_14135e2c7;
                        if ((int32_t)v37 < 1) break;
                        if ((int32_t)v57 < 1) break;
                        return 1;
                    continue_14135e2c7:
                        if ((uint32_t)v57 > 1) {
                            v55 = v60;
                            v56 = v64;
                            v53 = v71;
                            v57 = (uint32_t)(v57 - 1);
                        } else {
                            break;
                        }
                    }
                    v4->f0x0_64 = 8;
                    v2->f0x0_64 = 8;
                    v18 = *(float_u *)v17;
                    v20 = *(float_u *)v19;
                    v21 = v18 - v20;
                    v15 = v14->f0x48_f32;
                }
            }
        }
    }
L_b47:
    v75 = f32_unordered(v20, v18);
    v76 = 1.0f / v21;
    v77 = as_f32(as_u32(v20) ^ 0x80000000) * v76;
    v78 = f32_lessgreater(v20, v18);
    if (!v78 && !v75) {
        v77 = 1.0f;
    }
    v79 = (1.0f - v20) * v76;
    if (!v78 && !v75) {
        v79 = 1.0f;
    }
    *(float_u *)v3 = f32_fma(v77, v16, v15);
    *(float_u *)v1 = f32_fma(v16, v79, v14->f0x48_f32);
    return 1;
}
