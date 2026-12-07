#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442fad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"
#include "americas/src/sub_story/game/physics/physics_14383a540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_145d2b750.h"

void class_1465d5060__vf1(uint64_t a1, struct s_1442fad80_1 *a2)
{
    struct s_1442fad80_32 *v1;
    struct s_1442fad80_33 *v2;
    struct s_1442fad80_34 *v3;
    struct s_1442fad80_35 *v4;
    struct s_1442fad80_36 *v5, *v25;
    struct s_1442fad80_39 *v6, *v26;
    struct s_1442fad80_40 *v7, *v27;
    uint32_t v8, v14, v18, v21, v22, v28, v34, v42, v43, v45, v48, v51, v52, v55, v56, v58, v62, v65,
        v66, v71, v72, v73, v77, v78, v81, v83, v84, v87, v88, v90, v94, v95, v98, v99, v104, v105, v106,
        v110, v111;
    void *v9, *v15, *v23, *v29, *v35, *v47, *v68, *v102;
    uint64_t v10, v11, v16, v17, v19, v24, v30, v31, v36, v37, v53, v54, v57, v60, v67, v69, v70, v75,
        v80, v85, v86, v89, v92, v100, v101, v103, v108, v113;
    struct s_1442fad80_38 *v12;
    struct s_1442fad80_37 *v13, *v33;
    struct s_1442fad80_41 *v20;
    struct s_1442fad80_42 *v32;
    struct s_1442fad80_43 *v38;
    struct s_1442fad80_44 *v39, *v40;
    struct s_1442fad80_45 *v41;
    struct s_1442fad80_46 *v44;
    struct s_1442fad80_53 *v46;
    struct s_1442fad80_54 *v49;
    struct s_1442fad80_55 *v50;
    struct s_1442fad80_56 *v59;
    bool v61, v76, v93, v109;
    struct s_1442fad80_57 *v63;
    float v64, v97;
    struct s_1442fad80_58 *v74;
    struct s_1442fad80_59 *v79;
    struct s_1442fad80_47 *v82;
    struct s_1442fad80_48 *v91;
    struct s_1442fad80_49 *v96;
    struct s_1442fad80_50 *v107;
    struct s_1442fad80_51 *v112;
    struct s_1442fad80_52 *v114;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[64];

    v1 = (struct s_1442fad80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fad80_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1442fad80_34 *)v2->f0x6e68_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, 0x1a10b2a1) == 0) {
                if ((uint8_t)sub_1406d3bd0(v3->f0x30_32, 0x1a10b2a1) == 0) {
                    return;
                }
            }
        }
    }
    v4 = (struct s_1442fad80_35 *)sub_144f96a30(a2->f0x80_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442fad80_36 *)v4->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1442fad80_39 *)v4->f0x10_64;
        if (v6 == NULL) {
            return;
        }
        v7 = (struct s_1442fad80_40 *)v6->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v12 = *(ptr_u *)(v9 + v11);
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1da56761)   != 0) goto break_b24;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_1442fad80_40 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    } else {
        v13 = (struct s_1442fad80_37 *)v5->f0x20_64;
        for (;;) {
            v14 = v13->f0xc_32;
            if (v14 != 0) {
                v15 = (void *)v13->f0x10_64;
                v16 = (uint64_t)v14 << 3;
                v17 = 0;
                do {
                    v12 = *(ptr_u *)(v15 + v17);
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x1da56761)   != 0) goto break_b24;
                    }
                    v17 = v17 + 8;
                } while (v16 != v17);
            }
            v13 = (struct s_1442fad80_37 *)v13->f0x28_64;
            if (v13 == NULL) {
                return;
            }
        }
    }
break_b24:
    v18 = v12->f0x48_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        return;
    }
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
    if (v20 == NULL) {
        return;
    }
    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
    if (((v21 >> 17) & 0x3ff) != v18 >> 22 || (v22 = v20->f0x30_32, (v21 & v22) != v22)) {
        return;
    }
    v23 = (void *)v20->f0x0_64;
    if (v23 == NULL) {
        return;
    }
    v24 = (uint32_t)v19 * v20->f0x8_32;
    v25 = (struct s_1442fad80_36 *)v4->f0x18_64;
    if (v25 == NULL) {
        v26 = (struct s_1442fad80_39 *)v4->f0x10_64;
        if (v26 == NULL) {
            return;
        }
        v27 = (struct s_1442fad80_40 *)v26->f0x20_64;
        for (;;) {
            v28 = v27->f0xc_32;
            if (v28 != 0) {
                v29 = (void *)v27->f0x10_64;
                v30 = (uint64_t)v28 << 3;
                v31 = 0;
                do {
                    v32 = *(ptr_u *)(v29 + v31);
                    if (v32 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 0))(v32, 0x5c496c1e)   != 0) goto break_b47;
                    }
                    v31 = v31 + 8;
                } while (v30 != v31);
            }
            v27 = (struct s_1442fad80_40 *)v27->f0x28_64;
            if (v27 == NULL) {
                return;
            }
        }
    } else {
        v33 = (struct s_1442fad80_37 *)v25->f0x20_64;
        for (;;) {
            v34 = v33->f0xc_32;
            if (v34 != 0) {
                v35 = (void *)v33->f0x10_64;
                v36 = (uint64_t)v34 << 3;
                v37 = 0;
                do {
                    v32 = *(ptr_u *)(v35 + v37);
                    if (v32 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 0))(v32, 0x5c496c1e)   != 0) goto break_b47;
                    }
                    v37 = v37 + 8;
                } while (v36 != v37);
            }
            v33 = (struct s_1442fad80_37 *)v33->f0x28_64;
            if (v33 == NULL) {
                return;
            }
        }
    }
break_b47:
    v38 = (struct s_1442fad80_43 *)v32->f0x28_64;
    v39 = (struct s_1442fad80_44 *)v38->f0x7c0_64;
    v40 = (struct s_1442fad80_44 *)(v39 != NULL ? (uint64_t)v39 : (uint64_t)v38 + 1520);
    v41 = (struct s_1442fad80_45 *)sub_144dd7540(v1->f0x9c_32);
    if (v41 == NULL) {
        return;
    }
    v42 = v41->f0x540_32;
    if (v42 == 3) {
        v43 = v42;
    } else if (v42 == 2) {
        if (v40->f0x50_64 == 0) {
            v43 = 1;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 3))(v38)   == 0) {
            v43 = 1;
        } else {
            v44 = (struct s_1442fad80_46 *)sub_145d2b750(v38->f0x780_64, v38->f0x7c8_32);
            if (v44 == NULL) {
                v45 = v38->f0x7c8_32;
                v46 = (struct s_1442fad80_53 *)sub_141bb7df0(v38->f0x780_64, v45);
                if (v46 == NULL) {
                    v43 = 1;
                } else {
                    v47 = (void *)v46->f0x2a0_64;
                    if (v47 == NULL) {
                        v43 = 1;
                    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v47, 36))(v47, v45)   == 0) {
                        v43 = 1;
                    } else {
                        local_c0 = (uint64_t)v47;
                        v48 = 0;
                        for (;;) {
                            v49 = (struct s_1442fad80_54 *)VCALL(v47, 37)(v47, v48);
                            if (v49 == NULL) goto continue_b125;
                            v50 = (struct s_1442fad80_55 *)v49->f0x40_64;
                            *(ptr_u *)local_b8 = v50;
                            *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                            *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                            *(uint32_u *)&local_b8[48] = 0xd6ad822d;
                            v51 = v50->f0x1c_32;
                            *(uint64_u *)&local_b8[24] = 0;
                            *(uint64_u *)&local_b8[8] = 0xffffffff;
                            *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                            v52 = v51 & 0x7fffffff;
                            if (v52 == 0) goto continue_b125;
                            *(uint32_u *)local_d0 = v48;
                            *(uint64_u *)&local_b8[56] = v52;
                            v53 = ((uint64_t)v52 << 4) + ((uint64_t)v52 << 6);
                            v54 = 0;
                            v55 = 0;
                            v56 = 0;
                            v57 = 0;
                            for (;;) {
                                v58 = (int32_t)(v54 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v54 & 0x1f);
                                if ((v58 & v55) == 0) {
                                    v59 = *(ptr_u *)local_b8;
                                    *(uint32_u *)local_c8 = v56;
                                    v60 = v59->f0x20_64;
                                    v61 = (uint8_t)sub_140a0dee0(local_b8, (v60 != 1 ? v60 + (uint64_t)v59 + 32 : 0) + v57) != 0;
                                    if (v61) {
                                        v62 = v58;
                                    } else {
                                        v62 = 0;
                                    }
                                    if (v61) break;
                                    v55 = v55 | v58;
                                    v56 = *(uint32_u *)local_c8 | v62;
                                } else if ((v58 & v56) != 0) break;
                                v57 = v57 + 80;
                                if (v53 == v57) {
                                    v54 = *(uint64_u *)&local_b8[56];
                                    break;
                                }
                                v54 = v54 + 1;
                            }
                            v63 = *(ptr_u *)local_b8;
                            v64 = *(float_u *)&local_b8[32];
                            *(uint64_u *)local_c8 = 0;
                            v65 = v63->f0x1c_32;
                            *(uint32_u *)&local_b8[16] = v54;
                            v66 = v65 & 0x7fffffff;
                            if (!(v64 > 0.0f)) {
                                v47 = (void *)local_c0;
                                v48 = *(uint32_u *)local_d0;
                            } else {
                                v47 = (void *)local_c0;
                                v48 = *(uint32_u *)local_d0;
                                if (v66 == 0) goto continue_b125;
                                v67 = v63->f0x20_64;
                                v68 = (void *)((v67 == 1 ? 0 : v67 + (uint64_t)v63 + 32) + 72);
                                v69 = 0;
                                for (;;) {
                                    if (*(float_u *)v68 >= v64) break;
                                    v69 = v69 + 1;
                                    if (v66 == v69) goto L_b114;
                                    v68 = v68 + 80;
                                }
                                *(uint64_u *)local_c8 = v69;
                            }
                        L_b114:
                            *(uint32_u *)&local_b8[12] = *(uint64_u *)local_c8;
                            *(uint32_u *)&local_b8[8] = 0xffffffff;
                            *(uint32_u *)&local_b8[28] = 0;
                            *(uint64_u *)&local_b8[20] = 0xffffffff;
                            if (v66 == 0) goto continue_b125;
                            v70 = 0;
                            v71 = 0;
                            v72 = 0;
                            for (;;) {
                                v73 = (int32_t)(v70 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v70 & 0x1f);
                                if ((v73 & v71) == 0) {
                                    v74 = *(ptr_u *)local_b8;
                                    v75 = v74->f0x20_64;
                                    v76 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)(((uint32_t)*(uint64_u *)local_c8 + (uint32_t)v70) % v66) * 80 + (v75 != 1 ? v75 + (uint64_t)v74 + 32 : 0)) != 0;
                                    v77 = v76 ? v73 : 0;
                                    if (v76) break;
                                    v71 = v71 | v73;
                                    v72 = v72 | v77;
                                } else if ((v73 & v72) != 0) break;
                                v78 = (uint32_t)v70 + 1;
                                if (v66 == v78) {
                                    v70 = v66;
                                    break;
                                }
                                v70 = v78;
                            }
                            v79 = *(ptr_u *)local_b8;
                            v47 = (void *)local_c0;
                            v48 = *(uint32_u *)local_d0;
                            if ((uint32_t)v70 < (v79->f0x1c_32 & 0x7fffffff)) {
                                v80 = v79->f0x20_64;
                                if (((v80 != 1) & (v80 != 0xffffffffffffffe0 - (uint64_t)v79)) != 0) {
                                    return;
                                }
                            }
                        continue_b125:
                            v81 = v48 + 1;
                            if (v81 < ((uint32_t (*)(FD_ANYARGS))VCALL(v47, 36))(v47)) {
                                v48 = v81;
                            } else {
                                break;
                            }
                        }
                        v43 = 1;
                    }
                }
            } else {
                v82 = (struct s_1442fad80_47 *)v44->f0x40_64;
                *(ptr_u *)local_b8 = v82;
                *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                *(uint64_u *)&local_b8[40] = 0x7ea9dfc47ea9dfc4;
                *(uint32_u *)&local_b8[48] = 0xd6ad822d;
                v83 = v82->f0x1c_32;
                *(uint64_u *)&local_b8[24] = 0;
                *(uint64_u *)&local_b8[8] = 0xffffffff;
                *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                v84 = v83 & 0x7fffffff;
                if (v84 == 0) {
                    v43 = 1;
                } else {
                    local_c0 = v84;
                    v85 = ((uint64_t)v84 << 4) + ((uint64_t)v84 << 6);
                    *(uint64_u *)local_d0 = v85;
                    v86 = 0;
                    v87 = 0;
                    v88 = 0;
                    v89 = 0;
                    for (;;) {
                        v90 = (int32_t)(v86 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v86 & 0x1f);
                        if ((v90 & v87) == 0) {
                            v91 = *(ptr_u *)local_b8;
                            *(uint32_u *)local_c8 = v88;
                            v92 = v91->f0x20_64;
                            v93 = (uint8_t)sub_140a0dee0(local_b8, (v92 != 1 ? v92 + (uint64_t)v91 + 32 : 0) + v89) != 0;
                            if (v93) {
                                v94 = v90;
                            } else {
                                v94 = 0;
                            }
                            v95 = *(uint32_u *)local_c8;
                            if (v93) break;
                            v85 = *(uint64_u *)local_d0;
                            v87 = v87 | v90;
                            v88 = v95 | v94;
                        } else if ((v90 & v88) != 0) break;
                        v89 = v89 + 80;
                        if (v85 == v89) {
                            v86 = local_c0;
                            break;
                        }
                        v86 = v86 + 1;
                    }
                    v96 = *(ptr_u *)local_b8;
                    v97 = *(float_u *)&local_b8[32];
                    v98 = v96->f0x1c_32;
                    *(uint32_u *)&local_b8[16] = v86;
                    v99 = v98 & 0x7fffffff;
                    if (!(v97 > 0.0f)) {
                        v100 = 0;
                    } else {
                        if (v99 == 0) {
                            v43 = 1;
                            goto L_b85;
                        }
                        v101 = v96->f0x20_64;
                        v102 = (void *)((v101 == 1 ? 0 : v101 + (uint64_t)v96 + 32) + 72);
                        v100 = 0;
                        for (;;) {
                            if (*(float_u *)v102 >= v97) break;
                            v100 = v100 + 1;
                            if (v99 == v100) {
                                v100 = 0;
                                break;
                            }
                            v102 = v102 + 80;
                        }
                    }
                    *(uint32_u *)&local_b8[12] = v100;
                    *(uint32_u *)&local_b8[8] = 0xffffffff;
                    *(uint32_u *)&local_b8[28] = 0;
                    *(uint64_u *)&local_b8[20] = 0xffffffff;
                    if (v99 == 0) {
                        v43 = 1;
                    } else {
                        v103 = 0;
                        v104 = 0;
                        v105 = 0;
                        for (;;) {
                            v106 = (int32_t)(v103 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v103 & 0x1f);
                            if ((v106 & v104) == 0) {
                                v107 = *(ptr_u *)local_b8;
                                *(uint32_u *)local_d0 = v105;
                                *(uint32_u *)local_c8 = v104;
                                v108 = v107->f0x20_64;
                                v109 = (uint8_t)sub_140a0dee0(local_b8, (uint64_t)((uint32_t)(v100 + v103) % v99) * 80 + (v108 != 1 ? v108 + (uint64_t)v107 + 32 : 0)) != 0;
                                v110 = v109 ? v106 : 0;
                                if (v109) break;
                                v104 = *(uint32_u *)local_c8 | v106;
                                v105 = *(uint32_u *)local_d0 | v110;
                            } else if ((v106 & v105) != 0) break;
                            v111 = (uint32_t)v103 + 1;
                            if (v99 == v111) {
                                v103 = v99;
                                break;
                            }
                            v103 = v111;
                        }
                        v112 = *(ptr_u *)local_b8;
                        if ((uint32_t)v103 >= (v112->f0x1c_32 & 0x7fffffff)) {
                            v43 = 1;
                        } else {
                            v113 = v112->f0x20_64;
                            if (((v113 != 1) & (v113 != 0xffffffffffffffe0 - (uint64_t)v112)) != 0) {
                                return;
                            }
                            v43 = 1;
                        }
                    }
                }
            }
        }
    } else if (v42 != 1) {
        v43 = 0;
    } else {
        v43 = 2;
    }
L_b85:
    v114 = (struct s_1442fad80_52 *)sub_144dd7540(v1->f0x9c_32);
    if (v114 != NULL) {
        if (v43 != v114->f0xb0c_32) {
            sub_14383a540(v1, v23 + v24, v43); return;
        }
    }
    return;
}
