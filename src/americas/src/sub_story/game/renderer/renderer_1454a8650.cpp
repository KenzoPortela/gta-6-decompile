#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a8650.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/text/text_14042aa70.h"
#include "americas/src/sub_story/game/text/text_14042ab80.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/scene/scene_1405e9850.h"
#include "americas/src/sub_story/game/peds/peds_140c7e740.h"
#include "americas/src/sub_story/game/peds/peds_140c7e7f0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e810.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7e840.h"
#include "americas/src/sub_story/game/physics/physics_140c7e870.h"
#include "americas/src/sub_story/game/physics/physics_1416f8130.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/audio/audio_1452680b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa2c0.h"

void class_1463cd830::vf1()
{
    int32_t v1, v32, v36, v76;
    struct s_1454a8650_32 *v2;
    uint32_t v3, v4, v6, v16, v17, v18, v20, v24, v28, v29, v30, v38, v40, v41, v42, v45, v47, v50, v51,
        v54, v55, v56, v57, v58, v59, v61, v63, v64, v67, v69, v70, v71, v72, v73, v79, v81, v83, v84,
        v90, v93, v94, v96, v97, v102, v104, v106, v108, v110, v111, v118, v120, v124, v126, v127, v128,
        v131, v133, v134, v135, v137, v139, v140, v141, v145;
    uint64_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v22, v25, v34, v43, v75, v85, v87, v88, v92,
        v95, v98, v99, v105, v112, v143, v148, v151, v152;
    void *v19, *v21, *v23, *v26, *v33, *v39, *v48, *v52, *v60, *v65, *v68, *v77, *v80, *v89, *v91, *v100,
        *v109, *v125, *v129, *v132, *v138, *v144, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160,
        *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168;
    uint128_t v27, v49, v53, v62, v66, v130;
    struct s_1454a8650_33 *v31, *v86;
    struct s_1454a8650_37 *v35;
    struct s_1454a8650_38 *v37, *v74;
    struct s_1454a8650_39 *v44;
    struct s_1454a8650_41 *v46;
    int64_t v78;
    bool v82, v119, v122, v146;
    struct s_1454a8650_34 *v101;
    struct s_140c7e870_0 *v103;
    struct s_1454a8650_35 *v107, *v117, *v121, *v136, *v150;
    struct class_146536f90 *v113, *v114, *v115, *v116;
    uint8_t v123;
    struct s_1454a8650_36 *v142, *v149;
    struct s_1454a8650_49 *v147;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint32_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[24];
    uint128_t local_158;

    sub_140591ea0(this);
    v1 = *(uint32_u *)(this->f0x8_64 + 332);
    if (v1 >= 1) {
        this->f0x450_f32 = (float)v1;
    }
    this->sub_140c7e7f0(1);
    v2 = (struct s_1454a8650_32 *)this->f0x8_64;
    v3 = v2->f0x8c_32 + (uint64_t)v2->f0x134_32 + 5;
    *(ptr_u *)&local_1a0[8] = ((char *)((void *)this)) + 1232;
    if (this->f0x4d0_32 * 1392 / 100 < v3) {
        sub_140c7f870(((struct s_1400056a0_0 *)(*(uint64_u *)&local_1a0[8])), v3);
        v2 = (struct s_1454a8650_32 *)this->f0x8_64;
    }
    *(uint32_u *)&local_1c8[24] = v3;
    local_1d0 = (uint64_t)this;
    *(uint128_t *)local_1c8 = 0;
    v4 = v2->f0x8c_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        if (v4 < 14) {
            v5 = 1;
        } else {
            v7 = mulhi_u64((uint64_t)v4 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v5 = (((v12 >> 32) | v12) + 1) >> 4;
        }
        v13 = (uint64_t)(uint32_t)v5 * 272;
        v14 = sub_144d9c140(16, v13);
        *(uint64_u *)&local_1c8[8] = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        *(uint32_u *)local_1c8 = v5;
        v15 = 0;
        do {
            *(uint64_u *)(v14 + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v14 + v15))) + 8) = 0x8080808080808080;
            v15 = v15 + 272;
        } while (v13 != v15);
        v16 = v2->f0x8c_32;
        if (v16 == 0) {
            v6 = 0;
        } else {
            v17 = v5 + 0x1ffffff;
            v18 = v5 - 1;
            v19 = (void *)v2->f0x90_64;
            v20 = v16;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + v22))) goto continue_b13;
                    v23 = ((char *)(v21)) + (v22 << 4);
                    v24 = *(uint32_u *)v23;
                    v25 = (v24 >> 7) & v17;
                    for (;;) {
                        v26 = (void *)(v14 + v25 * 272);
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v18;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v24 & 0x7f;
                    *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v23;
                    v20 = v20 - 1;
                continue_b13:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 272;
            } while (v20 != 0);
            v6 = v2->f0x8c_32;
        }
    }
    *(uint32_u *)&local_1c8[4] = v6;
    v30 = *(uint32_u *)&local_1c8[24];
    if ((uint32_t)v5 * 1392 / 100 < v30) {
        sub_140c7f2b0(((struct s_140003fc0_0 *)(local_1c8)), v30);
    }
    v31 = (struct s_1454a8650_33 *)local_1d0;
    v32 = v31->f0xb08_32;
    if (v32 > 0) {
        v33 = (void *)v31->f0xb00_64;
        v34 = 0;
        for (;;) {
            v35 = ((struct s_1454a8650_37 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3))));
            if (v35 != NULL) {
                v36 = v32;
                for (;;) {
                    v37 = (struct s_1454a8650_38 *)v35->f0x8_64;
                    if (v37 != NULL) {
                        v38 = v37->f0x88_32;
                        v39 = (void *)v37->f0x90_64;
                        v40 = v38 << 4;
                        if (v40 == 0) {
                            v41 = 0;
                        } else {
                            v41 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v41 >> 4) * 272 + (v41 & 0xf)))) break;
                                v42 = v41 + 1;
                                if (v40 == v42) {
                                    v41 = v40;
                                    break;
                                }
                                v41 = v42;
                            }
                        }
                        v43 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4);
                        if (v43 != (uint64_t)(v38 & 0xfffffff) * 272) {
                            v44 = ((struct s_140057970_32 *)(((char *)(v39)) + (v43 + 16)));
                            do {
                                v45 = v44->f0x0_32;
                                v46 = ((struct s_1454a8650_41 *)(*(ptr_u *)(local_1d0 + 8)));
                                v47 = v46->f0x130_32;
                                if (v47 != 0) {
                                    v48 = (void *)v46->f0x138_64;
                                    v49 = (uint8_t)v45 & 0x7f;
                                    v50 = v45 >> 7;
                                    for (;;) {
                                        v51 = (v47 - 1) & v50;
                                        v52 = ((char *)(v48)) + (uint64_t)v51 * 144;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v54 != 0) {
                                            v55 = (uint16_t)v54;
                                            do {
                                                v56 = ctz32(v55);
                                                if (*(uint32_u *)(((char *)(v52)) + ((uint64_t)v56 << 3) + 16) != v45) goto continue_1454a906c;
                                                v57 = (v51 << 4) | v56;
                                                if (v57 == -1 || *(uint32_u *)(((char *)(v48)) + (uint64_t)(v57 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 20) == v35->f0x10_32) goto break_b154;
                                                goto L_b147;
                                            continue_1454a906c:
                                                v58 = (v55 - 1) & v55;
                                                v55 = v58;
                                            } while (v55 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                        v50 = v51 + 1;
                                    }
                                }
                            break_b154:
                                v59 = *(uint32_u *)local_1c8;
                                if (v59 != 0) {
                                    v60 = *(ptr_u *)&local_1c8[8];
                                    v61 = v59 - 1;
                                    v62 = (uint8_t)v45 & 0x7f;
                                    v63 = v45 >> 7;
                                    for (;;) {
                                        v64 = v63 & v61;
                                        v65 = ((char *)(v60)) + (uint64_t)v64 * 272;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v67 != 0) {
                                            v68 = ((char *)(v65)) + 16;
                                            v69 = (uint16_t)v67;
                                            do {
                                                v70 = ctz32(v69);
                                                if (*(uint32_u *)(((char *)(v68)) + (v70 << 4)) != v45) goto continue_1454a907c;
                                                v71 = (v64 << 4) | v70;
                                                if (v71 == -1) goto break_b180;
                                                if (v45 == 0xfea777ae) goto L_b147;
                                                *(uint64_u *)(((char *)(v60)) + (uint64_t)(v71 >> 4) * 272 + ((v70 & 0xf) << 4) + 24) = v44->f0x8_64;
                                                goto L_b147;
                                            continue_1454a907c:
                                                v72 = (v69 - 1) & v69;
                                                v69 = v72;
                                            } while (v69 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                                        v63 = v64 + 1;
                                    }
                                }
                            break_b180:
                                local_1a8 = v45;
                                *(uint64_u *)local_1a0 = v44->f0x8_64;
                                sub_140c7fa20(((struct s_140003fc0_0 *)(local_1c8)), ((struct s_1400155c0_1 *)(local_188)), &local_1a8, local_1a0);
                            L_b147:
                                if (v41 == v40) {
                                    v73 = v40;
                                    goto continue_b152;
                                }
                                v73 = v41 + 1;
                                for (;;) {
                                    if (v73 >= v40) {
                                        if (v73 == v40) {
                                            v73 = v40;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v39)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                                    v73 = v73 + 1;
                                }
                            continue_b152:
                                v74 = (struct s_1454a8650_38 *)v35->f0x8_64;
                                v75 = ((v73 & 0xf) << 4) + ((uint64_t)(v73 >> 4) * 272 + (uint64_t)v39);
                                v44 = (struct s_1454a8650_39 *)(v75 + 16);
                                v41 = v73;
                            } while (v75 != (uint64_t)(v74->f0x88_32 & 0xfffffff) * 272 + v74->f0x90_64);
                            v36 = *(uint32_u *)(local_1d0 + 2824);
                        }
                    }
                    v35 = (struct s_1454a8650_37 *)v35->f0x20_64;
                    if (v35 != NULL) {
                        v31 = (struct s_1454a8650_33 *)local_1d0;
                    } else {
                        v31 = (struct s_1454a8650_33 *)local_1d0;
                        v76 = v34 + 1;
                        if (v76 < v36) {
                            v77 = (void *)v31->f0xb00_64;
                            v78 = (int64_t)v76 + 1;
                            for (;;) {
                                v35 = ((struct s_1454a8650_37 *)(*(ptr_u *)(((char *)(v77)) + (v78 << 3) - 8)));
                                if (v35 != NULL) break;
                                if (v78 < v36) {
                                    v78 = v78 + 1;
                                } else {
                                    break;
                                }
                            }
                            v34 = v78 - 1;
                        }
                    }
                    if (v35 == NULL) goto break_b25;
                }
            }
            v34 = v34 + 1;
            if ((uint32_t)v32 == v34) break;
        }
    }
break_b25:
    v31->f0x720_8 = 1;
    v79 = *(uint32_u *)local_1c8;
    v80 = *(ptr_u *)&local_1c8[8];
    v81 = v79 << 4;
    v82 = v81 == 0;
    if (v82) {
        v83 = 0;
    } else {
        v83 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v83 >> 4) * 272 + (v83 & 0xf)))) break;
            v84 = v83 + 1;
            if (v81 == v84) {
                v83 = v81;
                break;
            }
            v83 = v84;
        }
    }
    v85 = (uint64_t)(v79 & 0xfffffff) * 272;
    v86 = (struct s_1454a8650_33 *)((uint64_t)(v83 >> 4) * 272 + (uint8_t)(v83 << 4));
    if ((uint64_t)v86 == v85) {
        v87 = v79;
    } else {
        v88 = v85 + 16;
        v89 = ((char *)((void *)v86)) + 16;
        v90 = 0;
        do {
            v91 = *(ptr_u *)(((char *)(v80)) + (uint64_t)v89 + 8);
            v92 = VCALL(v91, 4)(v91, v86);
            if (v83 == v81) {
                v93 = v81;
                goto continue_b35;
            }
            v93 = v83 + 1;
            for (;;) {
                if (v93 >= v81) {
                    if (v93 == v81) {
                        v93 = v81;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) break;
                v93 = v93 + 1;
            }
        continue_b35:
            v94 = v90 + (uint32_t)v92;
            v86 = (struct s_1454a8650_33 *)(uint64_t)(uint8_t)(v93 << 4);
            v89 = ((char *)((void *)v86)) + (uint64_t)(v93 >> 4) * 272 + 16;
            v83 = v93;
            v90 = v94;
        } while ((uint64_t)v89 != v88);
        v31 = (struct s_1454a8650_33 *)local_1d0;
        if (v94 == 0) {
            v87 = v79;
        } else {
            v31->f0x718_64 = v94;
            v95 = sub_144d9c140(8, v94);
            v31->f0x710_64 = v95;
            local_190 = v95;
            *(uint64_u *)&local_1c8[24] = v79;
            if (v82) {
                v96 = 0;
            } else {
                v96 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v96 >> 4) * 272 + (v96 & 0xf)))) break;
                    v97 = v96 + 1;
                    if (v81 == v97) {
                        v96 = v81;
                        break;
                    }
                    v96 = v97;
                }
            }
            v98 = (uint64_t)(v96 >> 4) * 272 + (uint8_t)(v96 << 4) + 16;
            while (v98 != v88) {
                v99 = (uint64_t)v80 + v98;
                v100 = *(ptr_u *)(v99 + 8);
                v101 = (struct s_1454a8650_34 *)VCALL(v100, 3)(v100, &local_190);
                v102 = *(uint32_u *)v99;
                v103 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_1a0[8]));
                local_1a8 = v102;
                *(ptr_u *)local_1a0 = v101;
                sub_140c7e870(v103, ((struct s_1400155c0_1 *)(local_188)), &local_1a8);
                if (*(uint8_t *)local_178 == 1) {
                    v104 = *(uint32_u *)&local_188[12];
                    v105 = ((v104 & 0xf) << 4) + ((uint64_t)(v104 >> 4) * 272 + *(uint64_u *)local_188);
                    *(uint32_u *)(v105 + 16) = v102;
                    *(ptr_u *)(v105 + 24) = v101;
                }
                sub_140c7e740(((struct class_1466854c0 *)(v101)), ((void *)(local_1d0)));
                v101->f0x84_32 = v102;
                if (v96 == v81) {
                    v106 = v81;
                    goto continue_b51;
                }
                v106 = v96 + 1;
                for (;;) {
                    if (v106 >= v81) {
                        if (v106 == v81) {
                            v106 = v81;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v80)) + (uint64_t)(v106 >> 4) * 272 + (v106 & 0xf)))) break;
                    v106 = v106 + 1;
                }
            continue_b51:
                v98 = (uint64_t)(v106 >> 4) * 272 + (uint8_t)(v106 << 4) + 16;
                v96 = v106;
            }
            v31 = (struct s_1454a8650_33 *)local_1d0;
            v87 = *(uint64_u *)&local_1c8[24];
        }
    }
    v31->f0x758_64 = (uint64_t)v31;
    v107 = (struct s_1454a8650_35 *)v31->f0x8_64;
    v108 = v107->f0xc4_32;
    if (v108 != 0) {
        v109 = ((char *)((void *)v31)) + 1832;
        v110 = (uint32_t)(((uint64_t)v108 << 3) + 15) & 0xfffffff0;
        v111 = v110 + (uint32_t)sub_1405e99c0(((struct s_140187c20_33 *)(((char *)((void *)v107)) + 184)));
        *(uint32_u *)(local_1d0 + 1920) = v111;
        v112 = sub_144d9c140(8, v111);
        *(uint64_u *)(local_1d0 + 1912) = v112;
        *(ptr_u *)&local_178[16] = &local_158;
        *(uint64_u *)local_178 = 1;
        local_158 = u128(0x8080808080808080, 0x8080808080808080);
        *(uint64_u *)local_188 = v112;
        sub_14042ab80(((struct class_1463cda20 *)(v109)), *(uint16_u *)(*(uint64_u *)(local_1d0 + 8) + 196), local_188);
        sub_14042aa70(((struct class_1463cda20 *)(v109)), ((struct s_14004cb50_0 *)(*(uint64_u *)(local_1d0 + 8) + 184)), local_188);
        v31 = (struct s_1454a8650_33 *)local_1d0;
        sub_1452680b0(((struct s_1400056a0_0 *)(local_178)));
    }
    if (v31->f0xe70_64 == 0) {
        if ((uint8_t)((struct class_1463cd830 *)(v31))->sub_140c7e810() != 0) {
            v113 = (struct class_146536f90 *)sub_144f97130(592);
            if (v113 == NULL) {
                v114 = NULL;
                v31->f0xe70_64 = (uint64_t)v114;
            } else {
                ((struct class_146536f90 *)(v113))->ctor(v31);
                v31->f0xe70_64 = (uint64_t)v113;
            }
        } else if ((uint8_t)((struct class_1463cd830 *)(v31))->sub_140c7e840() != 0) {
            v115 = (struct class_146536f90 *)sub_144f97130(96);
            if (v115 == NULL) {
                v116 = NULL;
                v31->f0xe70_64 = (uint64_t)v116;
            } else {
                ((struct class_146536fc0 *)((struct class_146536fc0 *)v115))->ctor(v31);
                v31->f0xe70_64 = (uint64_t)v115;
            }
        }
    }
    v117 = (struct s_1454a8650_35 *)v31->f0x8_64;
    if (v117 == NULL || (v117->f0x15a_8 & 8) == 0) {
        v118 = *(uint32_u *)&g_148002ef4;
        v31->f0xe48_32 = v118;
        v31->f0xe44_32 = v118;
        v31->f0x497_8 = v31->f0x497_8 & 0xbf;
    }
    v119 = (uint8_t)sub_14524c030(v31->f0x48_32) == 0;
    if (v119) {
        sub_140c7eb30(((struct s_140c7eb30_0 *)(v31)), 0);
    } else {
        sub_140c7eb30(((struct s_140c7eb30_0 *)(v31)), 1);
        v31->f0x4b_8 = v31->f0x4b_8 | 0x60;
    }
    v120 = v31->f0x9a8_32;
    v121 = (struct s_1454a8650_35 *)v31->f0x8_64;
    v122 = v120 != 0;
    if (v122) {
        v123 = 1;
    } else {
        v124 = v121->f0xa8_32;
        if (v124 == 0) {
            v123 = 0;
        } else {
            v125 = (void *)v121->f0xb0_64;
            v126 = v124 - 1;
            v127 = 0x1fe70fc;
            for (;;) {
                v128 = v127 & v126;
                v129 = ((char *)(v125)) + (uint64_t)v128 * 272;
                v130 = *(uint128_t *)v129;
                v131 = movemask8x16(v_eq8x16(v130, u128(0x6565656565656565, 0x6565656565656565)));
                if (v131 != 0) {
                    v132 = ((char *)(v129)) + 16;
                    v133 = (uint16_t)v131;
                    do {
                        v134 = ctz32(v133);
                        if (*(uint32_u *)(((char *)(v132)) + (v134 << 4)) == 0xff387e65) {
                            v123 = (v134 | (v128 << 4)) != -1;
                            goto L_b74;
                        }
                        v135 = (v133 - 1) & v133;
                        v133 = v135;
                    } while (v133 != 0);
                }
                if (movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0)) != 0) break;
                v127 = v128 + 1;
            }
            v123 = 0;
        }
    }
L_b74:
    if (v122 || v121->f0xf4_32 == 0 || v121->f0x104_32 == 0) {
        if (v123 == 0) {
            ((struct class_1463cd830 *)(v31))->sub_143136860(local_188);
            v136 = (struct s_1454a8650_35 *)v31->f0x8_64;
            v137 = v136->f0x98_32;
            v138 = (void *)v136->f0xa0_64;
            v139 = v137 << 4;
            if (v139 == 0) {
                v140 = 0;
            } else {
                v140 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)(v140 >> 4) * 272 + (v140 & 0xf)))) break;
                    v141 = v140 + 1;
                    if (v139 == v141) {
                        v140 = v139;
                        break;
                    }
                    v140 = v141;
                }
            }
            v142 = ((struct class_1463cdad0 *)(*(ptr_u *)local_188));
            v143 = (uint64_t)(v140 >> 4) * 272 + (uint8_t)(v140 << 4);
            if (v143 != (uint64_t)(v137 & 0xfffffff) * 272) {
                v144 = ((char *)(v138)) + (v143 + 16);
                do {
                    sub_1431368f0(v142, *(uint32_u *)v144);
                    if (v140 == v139) {
                        v145 = v139;
                        goto continue_b203;
                    }
                    v145 = v140 + 1;
                    for (;;) {
                        v146 = v145 == v139;
                        if (v145 >= v139) {
                            if (v146) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)(v145 >> 4) * 272 + (v145 & 0xf)))) goto continue_b203;
                        v145 = v145 + 1;
                    }
                    v145 = v139;
                continue_b203:
                    v147 = ((struct s_140245e50_0 *)(*(ptr_u *)(local_1d0 + 8)));
                    v148 = ((v145 & 0xf) << 4) + ((uint64_t)(v145 >> 4) * 272 + (uint64_t)v138);
                    v144 = (void *)(v148 + 16);
                    v140 = v145;
                } while (v148 != (uint64_t)(v147->f0x98_32 & 0xfffffff) * 272 + v147->f0xa0_64);
            }
            v142->f0x68_32 = v142->f0x68_32 | 0x800081;
            v31 = (struct s_1454a8650_33 *)local_1d0;
            v31->f0x9a8_32 = v142->f0x20_32;
        } else {
            sub_140c7f440(v31, local_188, v120, 1);
            v149 = ((struct class_1463cdad0 *)(*(ptr_u *)local_188));
            if (v149 != NULL) {
                v150 = (struct s_1454a8650_35 *)v31->f0x8_64;
                if (v150->f0xf4_32 == 0 || v150->f0x104_32 == 0) {
                    v149->f0x68_8 = v149->f0x68_8 | 8;
                    v31->f0x9a8_32 = v149->f0x20_32;
                } else {
                    v31->f0x9a8_32 = v149->f0x20_32;
                }
            }
        }
    }
    if (v119) {
        sub_140245b80(v31);
    }
    if (v87 != 0) {
        v151 = v87 * 272;
        v152 = 0;
        do {
            v153 = ((char *)(v80)) + v152;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v153)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v153)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v153)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v153)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v153)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v153)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v153)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v153)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v153)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v153)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v153)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v153)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v153)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v153)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v153)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v152 = v152 + 272;
        } while (v151 != v152);
    }
    if (v80 != NULL) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    return;
}
