#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294dd50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

void class_1461a4b20::vf14(struct s_14294dd50_1 *a2)
{
    int32_t v1, v9, v42, v121;
    uint32_t v2, v3, v6, v7, v15, v20, v25, v30, v34, v38, v47, v53, v57, v62, v67, v71, v95, v99, v103,
        v108, v112, v116, v119, v122, v123, v125, v126, v128;
    void *v4, *v12, *v14, *v24, *v46, *v48, *v76, *v77, *v81, *v84, *v102, *v124, *v129, *v130, *v131,
        *v135;
    struct s_14294dd50_32 *v5;
    uint64_t v8, v11, v13, v16, v23, v26, v35, v43, v44, v49, v58, v68, v80, v92, v96, v104, v113, v127;
    int64_t v10, v45, v91;
    struct s_144eb5460_1 *v17;
    struct s_14294dd50_33 *v18;
    uint16_t v19, v29, v37, v52, v61, v70, v98, v107, v115;
    uint8_t v21, v22, v31, v32, v39, v40, v54, v55, v56, v63, v64, v72, v74, v75, v79, v101, v110, v118,
        v136;
    struct s_144eb5460_2 *v27;
    struct s_14294dd50_34 *v28;
    struct s_14006a390_3 *v33;
    struct s_14294dd50_35 *v36;
    bool v41, v65, v73, v93, v100, v109, v117;
    struct s_14509a740_1 *v50;
    struct s_14294dd50_36 *v51;
    struct s_14294dd50_38 *v59;
    struct s_14294dd50_37 *v60;
    struct s_144eb5520_2 *v66;
    struct s_14294dd50_39 *v69;
    float v78, v83, v85, v88, v90, v120, v132, v133, v134, v137;
    uint128_t v82, v86, v87, v89;
    struct s_14294dd50_41 *v94;
    struct s_14294dd50_40 *v97;
    struct s_14294dd50_43 *v105;
    struct s_14294dd50_42 *v106;
    struct s_14294dd50_45 *v111;
    struct s_14294dd50_44 *v114;
    uint64_t local_138;
    uint32_t local_12c;
    uint8_t local_128[80];
    uint8_t local_d8[16];

    v1 = a2->f0x0_32;
    if (v1 < 2) {
        return;
    }
    a2->f0x84_32 = 0;
    v2 = a2->f0xa0a4_32;
    v3 = a2->f0xa0a0_32;
    v4 = *(ptr_u *)&g_14a9e88c0;
    local_138 = (uint64_t)v4;
    v5 = (struct s_14294dd50_32 *)sub_1451b68d0(v4, v3, v2);
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = v5->f0x14_32;
    }
    if (v1 == 2) {
        v7 = 0xffffffff;
    } else {
        v7 = a2->f0xa0a8_32;
    }
    v8 = this->vt->vf5(this);
    this->vt->vf2(this, local_d8, v8);
    a2->f0xc8a4_f32 = (float)(int32_t)(int8_t)sub_140ec6200(((void *)(local_138)), v6, v3, v2, v7, ((uint64_t)(local_d8)), 1, 0);
    v9 = a2->f0x0_32;
    if (v9 < 2) {
        v10 = (uint32_t)v9;
    } else {
        v11 = 1;
        v12 = *(ptr_u *)&g_14a9e88c0;
        v10 = (uint32_t)v9;
        do {
            v13 = (uint32_t)(v11 - 1);
            v14 = ((char *)((void *)a2)) + (v13 << 2);
            v15 = *(uint32_u *)(((char *)(v14)) + 0xa0a0);
            v16 = (uint64_t)v15 & 0xffff;
            if (v16 == 0xffff) {
                v17 = NULL;
            } else if ((uint32_t)v16 > 4799) {
                v17 = NULL;
            } else {
                v18 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v16 << 3) + 3120)));
                if (v18 == NULL) {
                    v17 = NULL;
                } else {
                    v19 = v18->f0x8_16;
                    v20 = v15 >> 16;
                    v21 = v19 != 0;
                    v22 = v18->f0x48_16 != 0;
                    if (v20 >= v19) {
                        v17 = NULL;
                    } else if ((v21 | v22) == 0) {
                        v17 = NULL;
                    } else {
                        v17 = (struct s_144eb5460_1 *)((uint64_t)v20 * 52 + v18->f0x0_64);
                    }
                }
            }
            v23 = (uint32_t)v11;
            v24 = ((char *)((void *)a2)) + (v23 << 2);
            v25 = *(uint32_u *)(((char *)(v24)) + 0xa0a0);
            v26 = (uint64_t)v25 & 0xffff;
            if (v26 == 0xffff) {
                v27 = NULL;
            } else if ((uint32_t)v26 > 4799) {
                v27 = NULL;
            } else {
                v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v26 << 3) + 3120)));
                if (v28 == NULL) {
                    v27 = NULL;
                } else {
                    v29 = v28->f0x8_16;
                    v30 = v25 >> 16;
                    v31 = v29 != 0;
                    v32 = v28->f0x48_16 != 0;
                    if (v30 >= v29) {
                        v27 = NULL;
                    } else if ((v31 | v32) == 0) {
                        v27 = NULL;
                    } else {
                        v27 = (struct s_144eb5460_2 *)((uint64_t)v30 * 52 + v28->f0x0_64);
                    }
                }
            }
            if ((int32_t)v11 >= (int32_t)(v10 - 1)) {
                v33 = NULL;
            } else {
                v34 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v11 + 1) << 2) + 0xa0a0);
                v35 = (uint64_t)v34 & 0xffff;
                if (v35 == 0xffff) {
                    v33 = NULL;
                } else if ((uint32_t)v35 > 4799) {
                    v33 = NULL;
                } else {
                    v36 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v35 << 3) + 3120)));
                    if (v36 == NULL) {
                        v33 = NULL;
                    } else {
                        v37 = v36->f0x8_16;
                        v38 = v34 >> 16;
                        v39 = v37 != 0;
                        v40 = v36->f0x48_16 != 0;
                        if (v38 >= v37) {
                            v33 = NULL;
                        } else if ((v39 | v40) == 0) {
                            v33 = NULL;
                        } else {
                            v33 = (struct s_14006a390_3 *)((uint64_t)v38 * 52 + v36->f0x0_64);
                        }
                    }
                }
            }
            if (v17 == NULL || v27 == NULL) goto continue_b34;
            *(float_u *)(((char *)(v24)) + 0xc8a4) = (float)(int32_t)(int8_t)sub_144eb5460(v12, v17, v27, v33, (uint8_t)f32_to_i32_trunc(*(float_u *)(((char *)(v14)) + 0xc8a4)), 1);
            v41 = (uint32_t)v11 == a2->f0x0_32 - 1;
            if ((uint8_t)sub_14294e7d0(a2, (uint32_t)v11, *(uint32_u *)(g_146164630 + ((uint64_t)v41 << 2)), v41) == 0) {
                v13 = v23;
            }
            v11 = (uint32_t)v13;
            v10 = a2->f0x0_32;
            v12 = *(ptr_u *)&g_14a9e88c0;
            v33 = (struct s_14006a390_3 *)__clobbered_r9;
        continue_b34:
            v42 = (uint32_t)v11 + 1;
            v11 = (uint32_t)v42;
        } while (v42 < (int32_t)v10);
        if ((int32_t)v10 >= 2) {
            v43 = (uint32_t)(v10 - 2);
            v44 = v43 << 2;
            v45 = v43 + 1;
            for (;;) {
                v46 = ((char *)((void *)a2)) + v44;
                v47 = *(uint32_u *)(((char *)(v46)) + 0xa0a0);
                v48 = *(ptr_u *)&g_14a9e88c0;
                v49 = (uint64_t)v47 & 0xffff;
                if (v49 == 0xffff) {
                    v50 = NULL;
                } else if ((uint32_t)v49 > 4799) {
                    v50 = NULL;
                } else {
                    v51 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v48)) + (v49 << 3) + 3120)));
                    if (v51 == NULL) {
                        v50 = NULL;
                    } else {
                        v52 = v51->f0x8_16;
                        v53 = v47 >> 16;
                        v54 = v52 != 0;
                        v55 = v51->f0x48_16 != 0;
                        if (v53 >= v52) {
                            v33 = (struct s_14006a390_3 *)(((uint64_t)v33 & 0xffffffffffffff00) | v54);
                            v50 = NULL;
                        } else {
                            v56 = v54 | v55;
                            v33 = (struct s_14006a390_3 *)(((uint64_t)v33 & 0xffffffffffffff00) | v56);
                            if (v56 == 0) {
                                v50 = NULL;
                            } else {
                                v50 = (struct s_14509a740_1 *)((uint64_t)v53 * 52 + v51->f0x0_64);
                            }
                        }
                    }
                }
                v57 = *(uint32_u *)(((char *)(v46)) + 0xa0a4);
                v58 = (uint64_t)v57 & 0xffff;
                if (v58 == 0xffff) {
                    v59 = NULL;
                } else if ((uint32_t)v58 > 4799) {
                    v59 = NULL;
                } else {
                    v60 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v48)) + (v58 << 3) + 3120)));
                    if (v60 == NULL) {
                        v59 = NULL;
                    } else {
                        v61 = v60->f0x8_16;
                        v62 = v57 >> 16;
                        v63 = v61 != 0;
                        v64 = v60->f0x48_16 != 0;
                        if (v62 >= v61) {
                            v33 = (struct s_14006a390_3 *)(uint64_t)v62;
                            v59 = NULL;
                        } else if ((v63 | v64) == 0) {
                            v59 = NULL;
                            v33 = (struct s_14006a390_3 *)(uint64_t)v62;
                        } else {
                            v59 = (struct s_14294dd50_38 *)((uint64_t)v62 * 52 + v60->f0x0_64);
                            v33 = (struct s_14006a390_3 *)(uint64_t)v62;
                        }
                    }
                }
                v65 = (int32_t)a2->f0x0_32 <= (int32_t)v10;
                if (v65) {
                    v66 = NULL;
                } else {
                    v67 = *(uint32_u *)(((char *)(v46)) + 0xa0a8);
                    v68 = (uint64_t)v67 & 0xffff;
                    if (v68 == 0xffff) {
                        v33 = (struct s_14006a390_3 *)(uint64_t)v67;
                        v66 = NULL;
                    } else if ((uint32_t)v68 > 4799) {
                        v33 = (struct s_14006a390_3 *)(uint64_t)v67;
                        v66 = NULL;
                    } else {
                        v69 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v48)) + (v68 << 3) + 3120)));
                        if (v69 == NULL) {
                            v33 = (struct s_14006a390_3 *)(uint64_t)v67;
                            v66 = NULL;
                        } else {
                            v70 = v69->f0x8_16;
                            v71 = v67 >> 16;
                            v72 = v70 != 0;
                            v73 = v69->f0x48_16 != 0;
                            if (v71 >= v70) {
                                v33 = (struct s_14006a390_3 *)(uint64_t)v71;
                                v66 = NULL;
                            } else if ((v72 | v73) == 0) {
                                v33 = (struct s_14006a390_3 *)(uint64_t)v71;
                                v66 = NULL;
                            } else {
                                v33 = (struct s_14006a390_3 *)(uint64_t)v71;
                                v66 = (struct s_144eb5520_2 *)((uint64_t)v71 * 52 + v69->f0x0_64);
                            }
                        }
                    }
                }
                if (v50 == NULL || v59 == NULL) goto continue_b68;
                v74 = v59->f0x2c_8;
                v75 = v74;
                if (!v65 && v74 >= 3) {
                    *(uint32_u *)local_128 = 0xffffffff;
                    *(uint64_u *)&local_128[16] = 0;
                    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_128[4] = v47;
                    *(uint32_u *)&local_128[8] = v57;
                    v76 = (void *)local_138;
                    *(uint32_u *)&local_128[12] = *(uint32_u *)(((char *)(v46)) + 0xa0a8);
                    *(uint32_u *)&local_128[24] = 0x3f6b851f;
                    if ((uint32_t)sub_144eb58a0(v76, ((struct s_1435ece00_1 *)(local_128))) != 1) {
                        v33 = (struct s_14006a390_3 *)__clobbered_r9;
                        goto continue_b68;
                    }
                    v75 = v59->f0x2c_8;
                    v48 = *(ptr_u *)&g_14a9e88c0;
                }
                v77 = ((char *)(v46)) + 0xc8a8;
                v78 = *(float_u *)v77;
                v79 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v78 < 0.0f), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v78);
                v80 = sub_14509a740(v48, v50, ((struct s_14006a390_1 *)(v59)), v66, v79, v75 > 2);
                v81 = ((char *)((void *)a2)) + (v44 << 2);
                v82 = v_fsub32x4(*(uint128_t *)(((char *)(v81)) + 160), *(uint128_u *)(((char *)(v81)) + 144));
                v83 = (float)(int32_t)(int8_t)((uint8_t)v80 - v79) + *(float_u *)v77;
                v84 = ((char *)(v46)) + 0xc8a4;
                v85 = *(float_u *)v84;
                v86 = v_fmul32x4(v82, v82);
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = as_f32(rsqrtss((uint32_t)v87));
                v89 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v87)), 0, 32) & insert128(v87, as_u32(f32_fma(f32_fma(-0.5f, v88 * v88 * as_f32((uint32_t)v87), 0.5f), v88, v88) * as_f32((uint32_t)v87)), 0, 32);
                v90 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v83 < v85), 0, 32), insert128(0x3ca3d70a, as_u32(0.02f * as_f32((uint32_t)v89)), 0, 32), insert128(v89, as_u32(f32_fma(-0.02f, as_f32((uint32_t)v89), -0.0f)), 0, 32))) + v83;
                if ((uint8_t)(v85 > v83 ? (uint32_t)(v85 > v90) : (uint32_t)(v90 > v85)) == 0) {
                    v90 = v85;
                }
                *(float_u *)v84 = v90;
                v33 = (struct s_14006a390_3 *)__clobbered_r9;
            continue_b68:
                if (v45 > 1) {
                    v44 = v44 - 4;
                    v10 = (uint32_t)v10 - 1;
                    v45 = v45 - 1;
                } else {
                    break;
                }
            }
            v10 = a2->f0x0_32;
        }
    }
    if ((int32_t)v10 < 1) {
        return;
    }
    *(ptr_u *)&local_128[72] = a2;
    v91 = 0;
    v92 = 0xc8a8;
    do {
        v93 = v91 == 0;
        if (v93) {
            v94 = NULL;
        } else {
            v95 = *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v91 + 4294967295) << 2) + 0xa0a0);
            v96 = (uint64_t)v95 & 0xffff;
            if (v96 == 0xffff) {
                v94 = NULL;
            } else if ((uint32_t)v96 > 4799) {
                v94 = NULL;
            } else {
                v97 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v96 << 3) + 3120)));
                if (v97 == NULL) {
                    v94 = NULL;
                } else {
                    v98 = v97->f0x8_16;
                    v99 = v95 >> 16;
                    v100 = v98 != 0;
                    v101 = v97->f0x48_16 != 0;
                    if (v99 >= v98) {
                        v94 = NULL;
                    } else if ((v100 | v101) == 0) {
                        v94 = NULL;
                    } else {
                        v94 = (struct s_14294dd50_41 *)((uint64_t)v99 * 52 + v97->f0x0_64);
                    }
                }
            }
        }
        v102 = ((char *)((void *)a2)) + v92;
        v103 = *(uint32_u *)(((char *)(v102)) - 0x2808);
        v104 = (uint64_t)v103 & 0xffff;
        if (v104 == 0xffff) {
            v105 = NULL;
        } else if ((uint32_t)v104 > 4799) {
            v105 = NULL;
        } else {
            v106 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v104 << 3) + 3120)));
            if (v106 == NULL) {
                v105 = NULL;
            } else {
                v107 = v106->f0x8_16;
                v108 = v103 >> 16;
                v109 = v107 != 0;
                v110 = v106->f0x48_16 != 0;
                if (v108 >= v107) {
                    v105 = NULL;
                } else if ((v109 | v110) == 0) {
                    v105 = NULL;
                } else {
                    v105 = (struct s_14294dd50_43 *)((uint64_t)v108 * 52 + v106->f0x0_64);
                }
            }
        }
        if (v91 >= (int32_t)((uint32_t)v10 - 1)) {
            v111 = NULL;
        } else {
            v112 = *(uint32_u *)(((char *)(v102)) - 0x2804);
            v113 = (uint64_t)v112 & 0xffff;
            if (v113 == 0xffff) {
                v111 = NULL;
            } else if ((uint32_t)v113 > 4799) {
                v111 = NULL;
            } else {
                v114 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(local_138 + (v113 << 3) + 3120)));
                if (v114 == NULL) {
                    v111 = NULL;
                } else {
                    v115 = v114->f0x8_16;
                    v116 = v112 >> 16;
                    v117 = v115 != 0;
                    v118 = v114->f0x48_16 != 0;
                    if (v116 >= v115) {
                        v111 = NULL;
                    } else if ((v117 | v118) == 0) {
                        v111 = NULL;
                    } else {
                        v111 = (struct s_14294dd50_45 *)((uint64_t)v116 * 52 + v114->f0x0_64);
                    }
                }
            }
        }
        if (v105 == NULL) goto continue_b118;
        if (v93) {
            v119 = 0;
        } else {
            v119 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)(v91 + 4294967295) << 2) + 0xc8a4));
        }
        v120 = *(float_u *)(((char *)(v102)) - 4);
        sub_1451b4f30(((void *)(local_138)), ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v94)), v105, ((uint64_t)(v111)), (uint8_t)v119, v120, 0x3f000000);
        *(uint128_t *)((uint64_t)a2 + (v92 << 2) + 0xfffffffffffcddf0) = *(uint128_t *)local_128;
        if (v94 == NULL || v111 == NULL) goto continue_b118;
        v121 = v105->f0xc_32;
        if (((uint32_t)v121 & 0x80000010) != 16) {
            if (v121 > -1) goto continue_b118;
            if (v94->f0x2b_8 == v111->f0x2b_8) goto continue_b118;
        }
        v122 = a2->f0x84_32;
        local_12c = v119;
        if (v122 != a2->f0x80_32) {
            v123 = v122;
            v124 = (void *)a2->f0x88_64;
        } else {
            v125 = (v122 < 2 ? 1 : v122 >> 1) + v122;
            v124 = (void *)sub_144d9c140(16, ((uint64_t)v125 << 4) + ((uint64_t)v125 << 6));
            v126 = a2->f0x84_32;
            if (v126 != 0) {
                memcpy(v124, ((void *)(a2->f0x88_64)), ((uint64_t)v126 << 4) + ((uint64_t)v126 << 6));
            }
            v127 = a2->f0x88_64;
            if (v127 != 0) {
                sub_144d9c130(v127);
            }
            a2->f0x88_64 = (uint64_t)v124;
            a2->f0x80_32 = v125;
            v123 = a2->f0x84_32;
            v119 = local_12c;
        }
        a2->f0x84_32 = v123 + 1;
        v128 = v91 - 1;
        v129 = ((char *)(v124)) + (uint64_t)v123 * 80;
        *(uint32_u *)v129 = v128;
        *(uint32_u *)(((char *)(v129)) + 4) = 2;
        v130 = ((char *)(v129)) + 16;
        *(v256_u *)v130 = v256(0, 0, 0, 0);
        v131 = ((char *)(v129)) + 48;
        *(v256_u *)v131 = v256(0, 0, 0, 0);
        if (v93) {
            v132 = v120;
        } else {
            v132 = *(float_u *)(((char *)((void *)a2)) + ((uint64_t)v128 << 2) + 0xc8a4);
        }
        if (v91 >= (int64_t)(int32_t)a2->f0x0_32 - 1) {
            v133 = v120;
        } else {
            v133 = *(float_u *)v102;
        }
        v134 = v120 - v132;
        v135 = (void *)local_138;
        sub_1451b4f30(v135, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v94)), v105, ((uint64_t)(v111)), (uint8_t)v119, f32_fma(v134, 0.4f, v132), 0x3e4ccccd);
        v136 = local_12c;
        *(uint128_t *)v130 = *(uint128_t *)local_128;
        sub_1451b4f30(v135, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v94)), v105, ((uint64_t)(v111)), v136, f32_fma(v134, 0.8f, v132), 0x3ecccccd);
        v137 = v133 - v120;
        *(uint128_t *)(((char *)(v129)) + 32) = *(uint128_t *)local_128;
        sub_1451b4f30(v135, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v94)), v105, ((uint64_t)(v111)), v136, f32_fma(v137, 0.20000005f, v120), 0x3f19999a);
        *(uint128_t *)v131 = *(uint128_t *)local_128;
        a2 = ((struct s_14294dd50_1 *)(*(ptr_u *)&local_128[72]));
        sub_1451b4f30(v135, ((struct s_140006c10_32 *)(local_128)), ((struct s_14006a390_1 *)(v94)), v105, ((uint64_t)(v111)), v136, f32_fma(v137, 0.6f, v120), 0x3f4ccccd);
        *(uint128_t *)(((char *)(v129)) + 64) = *(uint128_t *)local_128;
    continue_b118:
        v10 = (int32_t)a2->f0x0_32;
        v91 = v91 + 1;
        v92 = v92 + 4;
    } while (v91 < v10);
    return;
}

int8_t sub_14294e7d0(void *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t rbp;
    uint128_t xmm3;
    uint64_t v1, v2, v10, v18, v26, v35, v42, v46, v53, v55, v65;
    void *v3, *v4, *v9, *v32, *v34, *v39, *v43, *v44;
    float v5, v37, v38, v74, v75, v76, v78;
    int8_t v6;
    uint32_t v7, v8, v14, v17, v22, v25, v29, v41, v45, v50, v54, v59, v64, v68;
    struct s_1435ecf40_1 *v11;
    struct s_14294e7d0_37 *v12;
    uint16_t v13, v21, v28, v49, v58, v67;
    uint8_t v15, v23, v24, v31, v36, v40, v52, v60, v61, v69, v71;
    bool v16, v30, v51, v70;
    struct s_1435ecf40_2 *v19;
    struct s_14294e7d0_38 *v20;
    struct s_14294e7d0_39 *v27;
    int32_t v33, v62, v77;
    struct s_14294e7d0_33 *v47;
    struct s_14294e7d0_32 *v48;
    struct s_14294e7d0_35 *v56;
    struct s_14294e7d0_34 *v57;
    struct s_144eb5520_2 *v63;
    struct s_14294e7d0_36 *v66;
    uint128_t v72, v73;

    v1 = a2;
    v2 = a2 - 1;
    v3 = ((char *)(a1)) + (v2 << 2);
    v4 = ((char *)(v3)) + 0xc8a4;
    v5 = *(float_u *)v4;
    v6 = *(uint8_t *)(((char *)(a1)) + v2 + 0xf0a8);
    v7 = (rbp & 0xffffffffffffff00) | (uint8_t)v6;
    if (a4 == 0) {
        v8 = *(uint32_u *)(((char *)(v3)) + 0xa0a0);
        v9 = *(ptr_u *)&g_14a9e88c0;
        v10 = (uint64_t)v8 & 0xffff;
        if (v10 == 0xffff) {
            v11 = NULL;
        } else if ((uint32_t)v10 > 4799) {
            v11 = NULL;
        } else {
            v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) + 3120)));
            if (v12 == NULL) {
                v11 = NULL;
            } else {
                v13 = v12->f0x8_16;
                v14 = v8 >> 16;
                v15 = v13 != 0;
                v16 = v12->f0x48_16 != 0;
                if (v14 >= v13 || (v15 | v16) == 0) {
                    v11 = NULL;
                } else {
                    v11 = (struct s_1435ecf40_1 *)((uint64_t)v14 * 52 + v12->f0x0_64);
                }
            }
        }
        v17 = *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 0xa0a0);
        v18 = (uint64_t)v17 & 0xffff;
        if (v18 == 0xffff) {
            v19 = NULL;
        } else if ((uint32_t)v18 > 4799) {
            v19 = NULL;
        } else {
            v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v18 << 3) + 3120)));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x8_16;
                v22 = v17 >> 16;
                v23 = v21 != 0;
                v24 = v20->f0x48_16 != 0;
                if (v22 >= v21 || (v23 | v24) == 0) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_1435ecf40_2 *)((uint64_t)v22 * 52 + v20->f0x0_64);
                }
            }
        }
        v25 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(a2 + 1) << 2) + 0xa0a0);
        v26 = (uint64_t)v25 & 0xffff;
        if (v26 == 0xffff || (uint32_t)v26 > 4799) {
            return 0;
        }
        v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v9)) + (v26 << 3) + 3120)));
        if (v27 == NULL) {
            return 0;
        }
        v28 = v27->f0x8_16;
        v29 = v25 >> 16;
        v30 = v28 != 0;
        v31 = v27->f0x48_16 != 0;
        if (v29 >= v28 || (v30 | v31) == 0 || v11 == NULL || v19 == NULL) {
            return 0;
        }
        v32 = (void *)v27->f0x0_64;
        if (v32 == NULL) {
            return 0;
        }
        v33 = f32_to_i32_trunc(f32_round_floor(v5));
        if ((uint8_t)v6 != (uint8_t)v33) {
            v34 = ((char *)(v32)) + (uint64_t)v29 * 52;
            v35 = (uint32_t)v33;
            for (;;) {
                if ((uint8_t)sub_1435ecf40(((void *)(*(uint64_u *)&g_14a9e88c0)), v11, v19, ((struct s_140050480_35 *)(v34)), (uint8_t)v35) != 0) break;
                v36 = (uint8_t)v35 + (-(int32_t)(v6 <= (int8_t)v35) | 1);
                if (v36 == (uint8_t)v6) {
                    v35 = v7;
                    break;
                }
                v35 = (v35 & 0xffffffffffffff00) | v36;
            }
            v7 = v35;
            xmm3 = __clobbered_xmm3;
            v5 = *(float_u *)v4;
        }
    }
    v37 = (float)(int32_t)(int8_t)v7;
    v38 = v37;
    if (v5 == v37) {
        return 0;
    }
    *(float_u *)v4 = v37;
    v39 = ((char *)(a1)) + 144;
    v40 = 0;
    for (;;) {
        v41 = v1 - 1;
        if (!(as_f32((uint32_t)a3) > 0.0f)) {
            if ((((int32_t)v41 > 0) & v40) == 0) break;
        } else if ((int32_t)v41 <= 0) break;
        v42 = (uint32_t)(v1 - 2);
        v43 = *(ptr_u *)&g_14a9e88c0;
        v44 = ((char *)(a1)) + (v42 << 2);
        v45 = *(uint32_u *)(((char *)(v44)) + 0xa0a0);
        v46 = (uint64_t)v45 & 0xffff;
        if (v46 == 0xffff) {
            v47 = NULL;
        } else if ((uint32_t)v46 > 4799) {
            v47 = NULL;
        } else {
            v48 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v43)) + (v46 << 3) + 3120)));
            if (v48 == NULL) {
                v47 = NULL;
            } else {
                v49 = v48->f0x8_16;
                v50 = v45 >> 16;
                v51 = v49 != 0;
                v52 = v48->f0x48_16 != 0;
                if (v50 >= v49) {
                    v47 = NULL;
                } else if ((v51 | v52) == 0) {
                    v47 = NULL;
                } else {
                    v47 = (struct s_14294e7d0_33 *)((uint64_t)v50 * 52 + v48->f0x0_64);
                }
            }
        }
        v53 = v41;
        v54 = *(uint32_u *)(((char *)(a1)) + (v53 << 2) + 0xa0a0);
        v55 = (uint64_t)v54 & 0xffff;
        if (v55 == 0xffff) {
            v56 = NULL;
        } else if ((uint32_t)v55 > 4799) {
            v56 = NULL;
        } else {
            v57 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v43)) + (v55 << 3) + 3120)));
            if (v57 == NULL) {
                v56 = NULL;
            } else {
                v58 = v57->f0x8_16;
                v59 = v54 >> 16;
                v60 = v58 != 0;
                v61 = v57->f0x48_16 != 0;
                if (v59 >= v58) {
                    v56 = NULL;
                } else if ((v60 | v61) == 0) {
                    v56 = NULL;
                } else {
                    v56 = (struct s_14294e7d0_35 *)((uint64_t)v59 * 52 + v57->f0x0_64);
                }
            }
        }
        v62 = *(uint32_u *)a1 - 2;
        if ((int32_t)v41 > v62) {
            v63 = NULL;
        } else {
            v64 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)v1 << 2) + 0xa0a0);
            v65 = (uint64_t)v64 & 0xffff;
            if (v65 == 0xffff) {
                v63 = NULL;
            } else if ((uint32_t)v65 > 4799) {
                v63 = NULL;
            } else {
                v66 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v43)) + (v65 << 3) + 3120)));
                if (v66 == NULL) {
                    v63 = NULL;
                } else {
                    v67 = v66->f0x8_16;
                    v68 = v64 >> 16;
                    v69 = v67 != 0;
                    v70 = v66->f0x48_16 != 0;
                    if (v68 >= v67) {
                        v63 = NULL;
                    } else if ((v69 | v70) == 0) {
                        v63 = NULL;
                    } else {
                        v63 = (struct s_144eb5520_2 *)((uint64_t)v68 * 52 + v66->f0x0_64);
                    }
                }
            }
        }
        v71 = 1;
        if (v47 == NULL || v56 == NULL) {
            return v71;
        }
        v72 = v_fsub32x4(*(uint128_t *)(((char *)(v39)) + (v42 << 4)), *(uint128_u *)(((char *)(v39)) + (v53 << 4)));
        v73 = v_fmul32x4(v72, v72);
        v74 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
        v75 = as_f32(rsqrtss(as_u32(v74)));
        v76 = f32_fma(-0.5f, v74 * (v75 * v75), 0.5f);
        v77 = (int8_t)sub_14509a740(v43, ((struct s_14006a390_1 *)(v47)), ((struct s_14006a390_1 *)(v56)), v63, (uint8_t)f32_to_i32_trunc(f32_round_floor(v38)), 1);
        v78 = (float)v77;
        v38 = v78;
        *(float_u *)(((char *)(v44)) + 0xc8a4) = v78;
        if ((v47->f0xc_8 & 0x16) != 0) {
            v40 = 1;
        } else {
            v40 = (v56->f0xc_8 & 0x16) != 0;
        }
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v74) & as_u32(f32_fma(v76, v75, v75) * v74))), 0, 32);
        v1 = v53;
    }
    return 1;
}
