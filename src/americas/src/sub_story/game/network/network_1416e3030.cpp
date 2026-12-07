#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/scene/scene_141583e90.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e32440.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t class_146707560::sub_1416e3030(uint8_t a2)
{
    uint64_t rdi;
    uint64_t v1, v13, v14, v16, v29, v31, v55, v56, v61, v65, v66, v68, v69, v76, v87, v89, v97, v99,
        v100, v116, v122, v124, v130;
    struct s_1416e3030_33 *v2;
    uint32_t v3, v7, v8, v10, v11, v12, v18, v23, v26, v27, v33, v35, v37, v39, v41, v42, v46, v47, v49,
        v50, v51, v53, v58, v60, v62, v63, v64, v70, v72, v73, v82, v84, v85, v91, v93, v101, v103, v104,
        v105, v109, v111, v113, v117, v119, v120, v126, v127, v128, v131, v132, v133, v134, v135, v136,
        v138;
    struct s_1416e3030_34 *v4;
    struct s_1416e3030_35 *v5;
    struct s_1416e3030_32 *v6, *v75;
    void *v9, *v28, *v30, *v40, *v52, *v54, *v86, *v88, *v98, *v106, *v107, *v108, *v114, *v121, *v123;
    struct s_140240750_0 *v15;
    struct s_1416e3030_41 *v17;
    struct s_1416e3030_42 *v19;
    struct s_1416e3030_43 *v20;
    uint8_t v21, v44, v67, v71, v112, v129;
    struct s_1416e3030_44 *v22, *v24;
    struct s_1416e3030_45 *v25;
    struct s_1416e3030_46 *v32;
    struct s_1453588a0_0 *v34, *v92;
    struct s_1416e3030_47 *v36;
    struct s_1416e3030_48 *v38;
    bool v43, v48, v74, v94;
    struct s_1416e3030_49 *v45;
    struct s_1416e3030_50 *v57;
    struct s_1416e3030_51 *v59;
    struct s_1416e3030_36 *v77;
    struct s_140240750_0 *v78;
    int64_t v79;
    struct s_1416e3030_37 *v80;
    struct s_1416e3030_38 *v81;
    struct s_1416e3030_39 *v83;
    struct s_1416e3030_40 *v90;
    struct s_1416e3030_52 *v95;
    uint16_t v96;
    struct s_1416e3030_53 *v102;
    struct s_1416e3030_57 *v110;
    struct s_1416e3030_54 *v115;
    struct s_1416e3030_55 *v118;
    struct s_1416e3030_56 *v125;
    struct s_1416e3030_58 *v137;
    uint8_t local_179;
    uint8_t local_178[4];
    uint32_t local_174;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[32];

    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_128);
    if (*(uint32_u *)(this->f0x8_64 + 168) == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1416e3030_33 *)sub_141741680(this);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x9c_32;
            *(ptr_u *)&local_128[16] = v2;
            local_158 = ((uint64_t)(sub_144fbf8e0(v3)));
            v4 = (struct s_1416e3030_34 *)sub_144da10f0(v3);
            if (v4 == NULL) {
                local_160 = 0;
            } else {
                v5 = (struct s_1416e3030_35 *)sub_144f3ea60(((void *)(v4->f0x658_64)), 354, 1);
                if (v5 == NULL) {
                    local_160 = 0;
                } else {
                    local_160 = v5->f0x770_32 == 10 ? (uint64_t)v5 : 0;
                }
            }
            v6 = (struct s_1416e3030_32 *)this->f0x8_64;
            local_179 = a2;
            local_174 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v7 = v6->f0xa8_32;
            if (v7 == 1) {
                v8 = v6->f0xb8_32;
                v9 = (void *)v6->f0xc0_64;
                v10 = v8 << 4;
                if (v10 == 0) {
                    v11 = 0;
                } else {
                    v11 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                        v12 = v11 + 1;
                        if (v10 == v12) {
                            v11 = v10;
                            break;
                        }
                        v11 = v12;
                    }
                }
                *(uint32_u *)local_178 = 0;
                *(uint32_u *)local_170 = 0;
                local_168 = 0;
                v13 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
                if (v13 != (uint64_t)(v8 & 0xfffffff) * 400) {
                    v14 = local_160;
                    v15 = ((struct class_1463cd830 *)(*(ptr_u *)local_128));
                    local_168 = 0;
                    *(uint32_u *)local_170 = 0;
                    *(uint32_u *)local_178 = 0;
                    v16 = v14 + 296;
                    *(ptr_u *)&local_148[24] = v15;
                    *(uint64_u *)&local_128[24] = v16;
                    local_174 = (v16 & 0xffffffffffffff00) | 1;
                    v17 = ((struct s_140242ce0_33 *)(((char *)(v9)) + (v13 + 16)));
                    do {
                        v18 = v17->f0x10_32;
                        if (v18 != 0) {
                            sub_140240750(v15, local_150, v18, 1, 0);
                            v19 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                            if (v19 != NULL) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 6))(v19)   == 4) {
                                    v20 = (struct s_1416e3030_43 *)local_158;
                                    if (v20 == NULL) {
                                        v21 = 0;
                                    } else {
                                        v22 = (struct s_1416e3030_44 *)sub_141583e90(v20->f0x1c_32, ((void *)(v20->f0x20_64)), v17->f0x0_32);
                                        if (v22 == NULL) {
                                            v21 = 1;
                                        } else {
                                            v23 = v22->f0xc0_32;
                                            if (v23 == 0x1ffff) {
                                                v24 = v22;
                                            } else {
                                                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                                v26 = v23 & 0x1ffff;
                                                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                                                if ((~v27 & v25->f0x30_32) != 0) {
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                } else if ((v27 & 0x7fe0000) != (v23 & 0xfffe0000)) {
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                } else {
                                                    v28 = (void *)v25->f0x0_64;
                                                    if (v28 != NULL) {
                                                        v29 = v26 * v25->f0x8_32;
                                                        v30 = ((char *)(v28)) + v29;
                                                        if (local_179 == 0) {
                                                            local_168 = (sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v30)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                            v21 = 1;
                                                            goto L_b69;
                                                        }
                                                        local_168 = (v29 & 0xffffffffffffff00) | 1;
                                                        v31 = sub_144c55df0(v19, ((struct s_140664f40_34 *)(v30)), 1);
                                                        sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v30)), 4, (uint32_t)v31, 0);
                                                        if ((uint8_t)v31 == 0) {
                                                            v21 = 1;
                                                            goto L_b69;
                                                        }
                                                        v32 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                        v33 = (uint32_t)((*(uint64_u *)&local_128[16] - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                                                        *(uint32_u *)local_150 = (*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) & 0xfffe0000) | v33;
                                                        v34 = (struct s_1453588a0_0 *)this->f0x48_64;
                                                        sub_1453588a0(v34, local_148);
                                                        v35 = *(uint32_u *)v22->f0x10_64;
                                                        *(ptr_u *)local_e8 = local_150;
                                                        *(ptr_u *)&local_e8[8] = (void *)sub_144c55e60;
                                                        *(ptr_u *)&local_e8[16] = (void *)sub_142e32440;
                                                        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                                                        *(uint32_u *)&local_148[8] = v35;
                                                        sub_1453588a0(v34, local_78);
                                                        sub_140242550(local_e8);
                                                        v21 = 1;
                                                        goto L_b69;
                                                    }
                                                    v24 = (struct s_1416e3030_44 *)(uint64_t)v26;
                                                }
                                            }
                                            *(uint32_u *)local_178 = ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v22->f0x18_64 != 0);
                                            v21 = 0;
                                        }
                                    }
                                    if (local_160 != 0) {
                                        v36 = (struct s_1416e3030_47 *)sub_144c55ff0(((struct class_1463c0918 *)(*(uint64_u *)&local_128[24])), v17);
                                        if (v36 == NULL) {
                                            v21 = 1;
                                        } else {
                                            v37 = v36->f0x15c_32;
                                            if (v37 != 0x1ffff) {
                                                v38 = ((struct s_140309840_32 *)(*(ptr_u *)&g_14abbe2e8));
                                                v39 = v37 & 0x1ffff;
                                                v40 = (void *)v38->f0x28_64;
                                                *(ptr_u *)&local_148[16] = v38;
                                                v41 = v38->f0x30_32;
                                                v42 = *(uint32_u *)(((char *)(v40)) + ((uint64_t)v39 << 2));
                                                v43 = (v41 & v42) != v41;
                                                if (v43) {
                                                    v44 = 0;
                                                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                } else {
                                                    v46 = v37 & 0xfffe0000;
                                                    if ((v42 & 0x7fe0000) != v46) {
                                                        v44 = 0;
                                                        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                    } else {
                                                        v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                        v44 = v45->f0x0_64 != 0;
                                                    }
                                                }
                                                if (v44 == 0 && v36->f0x128_64 == 0) {
                                                    v47 = v36->f0x14c_32;
                                                    *(uint32_u *)&local_128[12] = v47 == 0 ? 1 : (uint32_t)v21;
                                                    v48 = v47 != 0;
                                                    v49 = v48 ? 1 : (uint32_t)*(uint8_t *)local_178;
                                                    if (!v48) {
                                                        v21 = *(uint32_u *)&local_128[12];
                                                        *(uint32_u *)local_178 = v49;
                                                        goto L_b69;
                                                    }
                                                    v45 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_148[16]));
                                                }
                                                if (v43) {
                                                    v50 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                    *(uint32_u *)local_178 = v50;
                                                } else if ((v42 & 0x7fe0000) != (v37 & 0xfffe0000)) {
                                                    v51 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                    *(uint32_u *)local_178 = v51;
                                                } else {
                                                    v52 = (void *)v45->f0x0_64;
                                                    if (v52 == NULL) {
                                                        v53 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                        *(uint32_u *)local_178 = v53;
                                                    } else {
                                                        v54 = ((char *)(v52)) + v39 * v45->f0x8_32;
                                                        if (local_179 == 0) {
                                                            v55 = sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v54)), 4, 0, 0);
                                                            v21 = 1;
                                                        } else {
                                                            *(ptr_u *)local_170 = v36;
                                                            v21 = 1;
                                                            v56 = sub_144c55df0(v19, ((struct s_140664f40_34 *)(v54)), 1);
                                                            v55 = sub_1407cf8c0(v19, ((struct class_1462e6510 *)(v54)), 4, (uint32_t)v56, 0);
                                                            if ((uint8_t)v56 != 0) {
                                                                v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                                                                v58 = (uint32_t)((local_160 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                                                                v59 = ((struct s_1401d36d0_35 *)(*(ptr_u *)local_170));
                                                                *(uint32_u *)local_150 = (*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) & 0xfffe0000) | v58;
                                                                v60 = v59->f0xc8_32;
                                                                *(ptr_u *)local_108 = local_150;
                                                                *(ptr_u *)&local_108[8] = (void *)sub_144c55f60;
                                                                *(ptr_u *)&local_108[16] = (void *)sub_14236c450;
                                                                *(ptr_u *)&local_108[24] = (void *)sub_140004380;
                                                                *(uint32_u *)&local_150[4] = v60;
                                                                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_80);
                                                                v61 = sub_140242550(local_108);
                                                                v21 = 1;
                                                                *(uint32_u *)local_170 = (v61 & 0xffffffffffffff00) | 1;
                                                                goto L_b69;
                                                            }
                                                        }
                                                        *(uint32_u *)local_170 = (v55 & 0xffffffffffffff00) | 1;
                                                    }
                                                }
                                            } else if (v36->f0x128_64 == 0) {
                                                v62 = v36->f0x14c_32;
                                                v63 = v62 != 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_178;
                                                v21 = v62 == 0 ? 1 : (uint32_t)v21;
                                                *(uint32_u *)local_178 = v63;
                                            } else {
                                                v64 = ((uint64_t)v36 & 0xffffffffffffff00) | 1;
                                                *(uint32_u *)local_178 = v64;
                                            }
                                        }
                                    }
                                L_b69:
                                    v65 = ((uint64_t)(sub_144892d90(v19->f0x110_32)));
                                    if (v65 != 0) {
                                        v66 = (v65 & 0xffffffffffffff00) | 1;
                                    } else {
                                        v66 = VCALL(v19, 66)(v19, 0);
                                    }
                                    v67 = v21 | (uint8_t)v66;
                                    if (v67 == 0) {
                                        v68 = sub_14544ed30(1, 2);
                                        v69 = sub_14544ed30((uint32_t)v68, 4);
                                        v70 = this->f0x88_64;
                                        v71 = ((v70 & 0x1000002) == 0) & ((this->f0x80_32 & (uint32_t)v69) != 0);
                                        if ((((v70 & 0x43) == 1) & (((int16_t)v70 < 0) | v71)) == 1 && (int8_t)v19->f0x6c_8 >= 0) {
                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 15))(v19, v71)   == 0) {
                                                v19->f0x420_8 = v19->f0x420_8 | 4;
                                            }
                                        }
                                    }
                                    v72 = local_174;
                                    v15 = ((struct class_1463cd830 *)(*(ptr_u *)&local_148[24]));
                                    local_174 = ((uint64_t)v72 & 0xffffffffffffff00) | ((uint8_t)v72 & v67);
                                }
                            }
                        }
                        if (v11 == v10) {
                            v73 = v10;
                            goto continue_b85;
                        }
                        v73 = v11 + 1;
                        for (;;) {
                            v74 = v73 == v10;
                            if (v73 >= v10) {
                                if (v74) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v73 >> 4) * 400 + (v73 & 0xf)))) goto continue_b85;
                            v73 = v73 + 1;
                        }
                        v73 = v10;
                    continue_b85:
                        v75 = (struct s_1416e3030_32 *)this->f0x8_64;
                        v76 = (uint64_t)(v73 >> 4) * 400 + (uint64_t)v9 + (uint64_t)(v73 & 0xf) * 24;
                        v17 = (struct s_1416e3030_41 *)(v76 + 16);
                        v11 = v73;
                    } while (v76 != (uint64_t)(v75->f0xb8_32 & 0xfffffff) * 400 + v75->f0xc0_64);
                }
            } else {
                *(uint32_u *)local_178 = 0;
                *(uint32_u *)local_170 = 0;
                local_168 = 0;
                if (v7 == 2) {
                    v77 = (struct s_1416e3030_36 *)local_158;
                    if (v77 != NULL) {
                        if ((int32_t)v77->f0x1c_32 >= 1) {
                            v78 = ((struct class_1463cd830 *)(*(ptr_u *)local_128));
                            local_168 = 0;
                            *(uint32_u *)local_178 = 0;
                            local_174 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                            v79 = 0;
                            do {
                                v80 = ((struct s_1416e3030_37 *)(*(ptr_u *)(v77->f0x20_64 + (v79 << 3))));
                                if (v80 == NULL) goto continue_b24;
                                sub_140240750(v78, local_150, *(uint32_u *)v80->f0x10_64, 1, 0);
                                v81 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                                if (v81 == NULL) goto continue_b24;
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v81, 6))(v81)   != 4) goto continue_b24;
                                v82 = v80->f0xc0_32;
                                if (v82 != 0x1ffff) {
                                    v83 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v84 = v82 & 0x1ffff;
                                    v85 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2));
                                    if ((~v85 & v83->f0x30_32) == 0) {
                                        if ((v85 & 0x7fe0000) == (v82 & 0xfffe0000)) {
                                            v86 = (void *)v83->f0x0_64;
                                            if (v86 != NULL) {
                                                v87 = v84 * v83->f0x8_32;
                                                v88 = ((char *)(v86)) + v87;
                                                if (local_179 == 0) {
                                                    local_168 = (sub_1407cf8c0(v81, ((struct class_1462e6510 *)(v88)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                    goto continue_b24;
                                                }
                                                local_168 = (v87 & 0xffffffffffffff00) | 1;
                                                v89 = sub_144c55df0(v81, ((struct s_140664f40_34 *)(v88)), 1);
                                                sub_1407cf8c0(v81, ((struct class_1462e6510 *)(v88)), 4, (uint32_t)v89, 0);
                                                if ((uint8_t)v89 != 0) {
                                                    v90 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                                    v91 = (uint32_t)((*(uint64_u *)&local_128[16] - v90->f0x0_64) / v90->f0x8_32) & 0x1ffff;
                                                    *(uint32_u *)local_150 = (*(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2)) & 0xfffe0000) | v91;
                                                    v92 = (struct s_1453588a0_0 *)this->f0x48_64;
                                                    sub_1453588a0(v92, local_148);
                                                    v93 = *(uint32_u *)v80->f0x10_64;
                                                    *(ptr_u *)local_a8 = local_150;
                                                    *(ptr_u *)&local_a8[8] = (void *)sub_144c55e60;
                                                    *(ptr_u *)&local_a8[16] = (void *)sub_142e32440;
                                                    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                                                    *(uint32_u *)&local_148[8] = v93;
                                                    sub_1453588a0(v92, local_68);
                                                    sub_140242550(local_a8);
                                                }
                                                v77 = (struct s_1416e3030_36 *)local_158;
                                                goto continue_b24;
                                            }
                                        }
                                    }
                                }
                                v94 = v80->f0x18_64 != 0;
                                *(uint32_u *)local_178 = v94 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_178;
                                local_174 = v94 ? 0 : (uint32_t)(uint8_t)local_174;
                            continue_b24:
                                v79 = v79 + 1;
                            } while (v79 < (int32_t)v77->f0x1c_32);
                            goto L_b95;
                        }
                    }
                    *(uint32_u *)local_178 = 0;
                    local_168 = 0;
                    local_174 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                L_b95:
                    v95 = (struct s_1416e3030_52 *)local_160;
                    if (v95 == NULL) {
                        *(uint32_u *)local_170 = 0;
                    } else {
                        v96 = v95->f0x140_16;
                        if (v96 == 0) {
                            *(uint32_u *)local_170 = 0;
                        } else {
                            v97 = *(uint64_u *)local_128;
                            v98 = (void *)v95->f0x138_64;
                            v99 = (uint32_t)v96 << 2;
                            *(uint32_u *)local_170 = 0;
                            local_158 = v97;
                            v100 = 0;
                            do {
                                v101 = *(uint32_u *)(((char *)(v98)) + v100);
                                if (v101 == 0x1ffff) goto continue_b99;
                                v102 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                                v103 = v101 & 0x1ffff;
                                v104 = *(uint32_u *)(v102->f0x28_64 + ((uint64_t)v103 << 2));
                                if ((v101 ^ v104) > 0x1ffff) goto continue_b99;
                                v105 = v102->f0x30_32;
                                if ((v104 & v105) != v105) goto continue_b99;
                                v106 = (void *)v102->f0x0_64;
                                if (v106 == NULL) goto continue_b99;
                                v107 = ((char *)(v106)) + v103 * v102->f0x8_32;
                                v108 = ((char *)(v107)) + 348;
                                v109 = *(uint32_u *)v108;
                                if (v109 != 0x1ffff) {
                                    v110 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
                                    v111 = *(uint32_u *)(v110->f0x28_64 + ((uint64_t)(v109 & 0x1ffff) << 2));
                                    if ((~v111 & v110->f0x30_32) != 0) {
                                        v112 = 0;
                                    } else {
                                        v113 = v109 & 0xfffe0000;
                                        if ((v111 & 0x7fe0000) != v113) {
                                            v112 = 0;
                                        } else {
                                            v112 = v110->f0x0_64 != 0;
                                        }
                                    }
                                } else {
                                    v112 = 0;
                                }
                                if (v112 != 0 || *(uint64_u *)(((char *)(v107)) + 296) != 0 || *(uint32_u *)(((char *)(v107)) + 332) != 0) {
                                    v114 = ((char *)(v107)) + 200;
                                    sub_140240750(((struct class_1463cd830 *)(local_158)), local_150, *(uint32_u *)v114, 1, 0);
                                    v115 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_150));
                                    if (v115 == NULL) goto continue_b99;
                                    v116 = VCALL(v115, 6)(v115);
                                    if ((uint32_t)v116 != 4) goto continue_b99;
                                    v117 = *(uint32_u *)v108;
                                    if (v117 != 0x1ffff) {
                                        v118 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                        v119 = v117 & 0x1ffff;
                                        v120 = *(uint32_u *)(v118->f0x28_64 + ((uint64_t)v119 << 2));
                                        if ((~v120 & v118->f0x30_32) != 0) {
                                            v116 = v119;
                                        } else if ((v120 & 0x7fe0000) != (v117 & 0xfffe0000)) {
                                            v116 = v119;
                                        } else {
                                            v121 = (void *)v118->f0x0_64;
                                            if (v121 != NULL) {
                                                v122 = v119 * v118->f0x8_32;
                                                v123 = ((char *)(v121)) + v122;
                                                if (local_179 == 0) {
                                                    *(uint32_u *)local_170 = (sub_1407cf8c0(v115, ((struct class_1462e6510 *)(v123)), 4, 0, 0) & 0xffffffffffffff00) | 1;
                                                    goto continue_b99;
                                                }
                                                *(ptr_u *)&local_148[24] = v123;
                                                *(uint32_u *)local_170 = (v122 & 0xffffffffffffff00) | 1;
                                                v124 = sub_144c55df0(v115, ((struct s_140664f40_34 *)(v123)), 1);
                                                sub_1407cf8c0(v115, ((struct class_1462e6510 *)(*(uint64_u *)&local_148[24])), 4, (uint32_t)v124, 0);
                                                if ((uint8_t)v124 == 0) goto continue_b99;
                                                v125 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                                                v126 = (uint32_t)((local_160 - v125->f0x0_64) / v125->f0x8_32) & 0x1ffff;
                                                *(uint32_u *)local_150 = (*(uint32_u *)(v125->f0x28_64 + ((uint64_t)v126 << 2)) & 0xfffe0000) | v126;
                                                v127 = *(uint32_u *)v114;
                                                *(ptr_u *)local_c8 = local_150;
                                                *(ptr_u *)&local_c8[8] = (void *)sub_144c55f60;
                                                *(ptr_u *)&local_c8[16] = (void *)sub_14236c450;
                                                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                                                *(uint32_u *)&local_150[4] = v127;
                                                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_70);
                                                sub_140242550(local_c8);
                                                goto continue_b99;
                                            }
                                            v116 = v119;
                                        }
                                    }
                                    local_174 = 0;
                                    *(uint32_u *)local_178 = (v116 & 0xffffffffffffff00) | 1;
                                }
                            continue_b99:
                                v100 = v100 + 4;
                            } while (v99 != v100);
                        }
                    }
                }
            }
            v128 = this->f0xa0_32;
            v129 = local_179;
            v1 = local_174;
            v130 = local_160;
            v131 = (v128 & 0xffffbfff) | (-(uint32_t)((uint8_t)local_168 & 1) & 0x4000);
            this->f0xa0_32 = v131;
            if ((this->f0x88_8 & 4) != 0) {
                v132 = v131 & 0xffffffbf;
                this->f0xa0_32 = v132;
                if (*(uint32_u *)(this->f0x8_64 + 56) - 3 >= 0xfffffffe) {
                    if (((uint8_t)*(uint32_u *)local_178 & 1) != 0) {
                        v133 = this->f0x120_32;
                        v134 = *(uint32_u *)&g_14abbef40;
                        if (v133 != 0) {
                            v135 = v133;
                        } else {
                            this->f0x120_32 = v134;
                            v135 = v134;
                        }
                        if (v134 - v135 < 0x4e21) {
                            this->f0xa0_32 = v131 | 0x40;
                            goto L_b135;
                        }
                        this->f0xa0_32 = v132;
                        this->f0x120_32 = 0;
                        goto L_b135;
                    }
                }
                if (((uint8_t)v128 & 0x40) != 0) {
                    this->f0x120_32 = 0;
                }
            }
        L_b135:
            if ((v129 & *(uint8_t *)local_170) != 1) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if (v130 == 0) {
                v136 = 0x1ffff;
            } else {
                v137 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                v138 = (uint32_t)((v130 - v137->f0x0_64) / v137->f0x8_32) & 0x1ffff;
                v136 = (*(uint32_u *)(v137->f0x28_64 + ((uint64_t)v138 << 2)) & 0xfffe0000) | v138;
            }
            *(uint32_u *)local_150 = v136;
            *(ptr_u *)local_60 = local_150;
            *(ptr_u *)&local_60[8] = (void *)sub_144c56060;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_88);
            sub_140242550(local_60);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
