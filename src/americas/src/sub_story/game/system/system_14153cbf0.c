#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14153cbf0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/system/system_1409aec40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_14153d8a0.h"
#include "americas/src/sub_story/game/text/text_14153ded0.h"
#include "americas/src/sub_story/game/task/ai_14153df10.h"
#include "americas/src/sub_story/game/task/ai_143ae6a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_14153cbf0(struct s_14153cbf0_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    struct s_14153cbf0_32 *v1;
    uint8_t v2, v13, v74, v76, v78, v80, v81, v82, v90, v96, v97, v108;
    uint32_t v3, v21, v22, v37, v52, v67, v73;
    float v4, v8, v12;
    void *v5, *v9, *v10, *v11, *v14, *v20, *v26, *v27, *v41, *v42, *v56, *v57, *v71, *v72, *v75, *v98;
    uint64_t v6, v7, v15, v16, v19, v23, v33, v35, v38, v47, v48, v50, v53, v61, v64, v66, v68, v77, v89,
        v95, v121;
    struct s_14153cbf0_33 *v17, *v122;
    struct s_14153cbf0_34 *v18;
    v256_t v24, v25, v39, v40, v54, v55, v69, v70;
    uint16_t v28, v32, v43, v46, v58, v59, v63, v101, v102, v114, v115;
    struct s_14153cbf0_35 *v29;
    int16_t v30, v44;
    struct s_14153cbf0_41 *v31;
    struct s_1450bb7f0_0 *v34;
    struct s_14153cbf0_42 *v36;
    struct s_14153cbf0_43 *v45;
    struct s_1450bb7f0_0 *v49;
    struct s_14153cbf0_44 *v51;
    struct s_14153cbf0_45 *v60;
    struct s_14153cbf0_46 *v62;
    struct s_1450bb7f0_0 *v65;
    struct s_14153cbf0_39 *v79;
    struct s_144ee9db0_0 *v83;
    uint128_t v84, v86, v87, v91, v92, v93, v94, v103, v104, v105, v106, v107, v116, v117, v118, v119,
        v120;
    struct s_14153cbf0_36 *v85, *v100, *v113;
    struct s_144fbdf20_1 *v88;
    struct s_14153cbf0_40 *v99;
    struct s_14153cbf0_37 *v109;
    struct s_14153cbf0_38 *v110;
    struct s_14153cbf0_47 *v111;
    struct s_14153cbf0_48 *v112;
    uint8_t local_ebc[4];
    uint8_t local_eb8[8];
    uint64_t local_eb0;
    uint8_t local_ea8[16];
    uint8_t local_e98[64];
    uint8_t local_e58[24];
    uint8_t local_e38[480];
    uint8_t local_c58[48];
    uint8_t local_5c8[1312];

    v1 = (struct s_14153cbf0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = a1->f0x80_8;
    if (v2 == 1) {
        v3 = *(uint32_u *)(a1->f0x40_64 + 52);
        if ((((v3 & 0x280000) == 0x80000) | (((uint8_t)v3 & 1) == 0)) == 0) {
            v4 = f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a2) + a1->f0x84_f32);
        } else {
            v4 = -1.0f;
        }
        a1->f0x84_f32 = v4;
        v5 = (void *)sub_144fbe030(a1->f0x7e_8);
        v6 = VCALL(v5, 7)(v5, v1, a1);
        v7 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    } else {
        a1->f0x84_32 = 0xbf800000;
        if (v2 == 2) {
            v8 = a1->f0x1c_f32;
            if (v8 > 0.0f) {
                a1->f0x1c_f32 = v8 - as_f32((uint32_t)a2);
                v9 = (void *)sub_144fbe030(a1->f0x7e_8);
                v10 = *(ptr_u *)v9;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 16))(v9, v1, a1, v10)   == 0) {
                    if (!(0.0f > a1->f0x1c_f32)) goto L_b4;
                } else {
                    a1->f0x2c_32 = 0x40000000;
                    a1->f0x1c_32 = 0xbf800000;
                }
                v11 = (void *)sub_144fbe030(a1->f0x7e_8);
                VCALL(v11, 17)(v11, v1, a1);
            } else {
                a1->f0x3c_32 = 0;
                a1->f0x96_8 = a1->f0x96_8 & 0xfe;
            }
        L_b4:
            v12 = a1->f0x2c_f32;
            v7 = (rbx & 0xffffffffffffff00) | 2;
            v13 = 1;
            if (!(v12 > 0.0f)) goto L_b5;
            a1->f0x2c_f32 = v12 - as_f32((uint32_t)a2);
            goto L_b5;
        }
        if (v2 != 0) {
            v7 = v2;
        } else {
            v14 = (void *)sub_144fbe030(a1->f0x7e_8);
            v15 = VCALL(v14, 5)(v14, v1, a1);
            v7 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 << 1);
        }
    }
    if ((uint8_t)(v7 - 1) >= 2) {
        v16 = 0;
        goto L_b17;
    }
    v13 = (uint8_t)v7 != 1;
L_b5:
    v17 = (struct s_14153cbf0_33 *)v1->f0x38_64;
    if (v17 == NULL) {
        v16 = 0;
    } else if (v17->f0x10_32 == 0) {
        v16 = 0;
    } else if (v17->f0x156_8 != 1) {
        v16 = 0;
    } else {
        *(ptr_u *)&local_e58[16] = local_e38;
        *(uint64_u *)local_e58 = 10;
        sub_1453725b0(local_5c8, v17);
        sub_1451f54f0(local_c58, local_5c8, 0);
        *(ptr_u *)local_ea8 = local_c58;
        *(uint64_u *)&local_ea8[8] = 0;
        sub_14033c5e0(local_ea8);
        v18 = *(ptr_u *)local_ea8;
        if (v18 != NULL) {
            for (;;) {
                v19 = sub_144f8c2c0(sub_14507deb0(v18->f0x664_32));
                if (v19 != 0) {
                    *(uint64_u *)&local_e98[16] = v19;
                    v20 = (void *)v18 + 1360;
                    sub_144e3ba40(v18->f0x650_64, &local_e98[24]);
                    sub_140f6b510(v20, &local_e98[32]);
                    v21 = v18->f0x674_32;
                    *(uint128_t *)local_e98 = *(uint128_t *)((void *)v18 + 1424);
                    sub_140aa8120(local_e98, v21, &local_e98[48]);
                    v22 = *(uint32_u *)&local_e58[4];
                    if (v22 == *(uint32_u *)local_e58) {
                        sub_143ae7640(local_e58, (v22 < 2 ? 1 : v22 >> 1) + v22);
                        v23 = *(uint32_u *)&local_e58[4];
                    } else {
                        v23 = v22;
                    }
                    v24 = *(v256_u *)&local_e98[16];
                    v25 = *(v256_u *)&local_e98[32];
                    v26 = *(ptr_u *)&local_e58[16];
                    *(uint32_u *)&local_e58[4] = v23 + 1;
                    v27 = v26 + (uint64_t)(uint32_t)v23 * 48;
                    *(v256_u *)(v27 + 16) = v25;
                    *(v256_u *)v27 = v24;
                }
                sub_14033c5e0(local_ea8);
                v18 = *(ptr_u *)local_ea8;
                if (v18 == NULL) break;
            }
        }
        sub_1451f5410(local_c58);
        v28 = v17->f0x132_16;
        v29 = *(ptr_u *)&g_14a95dee0;
        if (v28 != 0xffff) {
            v30 = v28;
            for (;;) {
                v31 = *(ptr_u *)(v29->f0x20bb0_64 + ((uint64_t)(uint32_t)v30 << 4));
                v32 = v31->f0x28_16;
                if (v31->f0x16_8 == 0 && (v31->f0x14_8 & 0x1f) == 5) {
                    *(ptr_u *)local_eb8 = v31;
                    v33 = v31->f0x18_64;
                    if (v17->f0x10_32 == (uint32_t)v33) {
                        v34 = (struct s_1450bb7f0_0 *)sub_140472c10(*(uint64_u *)(*(uint64_u *)local_eb8 + 32));
                    } else {
                        v34 = (struct s_1450bb7f0_0 *)sub_145353ce0(v33);
                    }
                    v35 = sub_144f8c2c0(v34);
                    v36 = *(ptr_u *)local_eb8;
                    if (v35 != 0) {
                        *(uint64_u *)local_c58 = v35;
                        *(uint64_u *)&local_c58[8] = v36->f0x20_64;
                        sub_14153ded0(v36, &local_c58[16]);
                        v37 = *(uint32_u *)&local_e58[4];
                        *(uint128_t *)&local_c58[32] = *(uint128_u *)(*(uint64_u *)local_eb8 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v37 == *(uint32_u *)local_e58) {
                            sub_143ae7640(local_e58, (v37 > 1 ? v37 >> 1 : 1) + v37);
                            v38 = *(uint32_u *)&local_e58[4];
                        } else {
                            v38 = v37;
                        }
                        v39 = *(v256_u *)local_c58;
                        v40 = *(v256_u *)&local_c58[16];
                        v41 = *(ptr_u *)&local_e58[16];
                        *(uint32_u *)&local_e58[4] = v38 + 1;
                        v42 = v41 + (uint64_t)(uint32_t)v38 * 48;
                        *(v256_u *)(v42 + 16) = v40;
                        *(v256_u *)v42 = v39;
                    }
                }
                if (v32 == 0xffff) break;
                v30 = v32;
            }
        }
        v43 = v17->f0x134_16;
        if (v43 != 0xffff) {
            v44 = v43;
            for (;;) {
                v45 = *(ptr_u *)(v29->f0x20bb0_64 + ((uint64_t)(uint32_t)v44 << 4));
                v46 = v45->f0x2a_16;
                if (v45->f0x16_8 == 0) {
                    v47 = v45->f0x18_64;
                    v48 = v45->f0x20_64;
                    if ((uint32_t)v47 != (uint32_t)v48) {
                        if ((v45->f0x14_8 & 0x1f) == 5) {
                            *(ptr_u *)local_eb8 = v45;
                            if (v17->f0x10_32 == (uint32_t)v47) {
                                v49 = (struct s_1450bb7f0_0 *)sub_140472c10(v48);
                            } else {
                                v49 = (struct s_1450bb7f0_0 *)sub_145353ce0(v47);
                            }
                            v50 = sub_144f8c2c0(v49);
                            v51 = *(ptr_u *)local_eb8;
                            if (v50 != 0) {
                                *(uint64_u *)local_c58 = v50;
                                *(uint64_u *)&local_c58[8] = v51->f0x20_64;
                                sub_14153ded0(v51, &local_c58[16]);
                                v52 = *(uint32_u *)&local_e58[4];
                                *(uint128_t *)&local_c58[32] = *(uint128_u *)(*(uint64_u *)local_eb8 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                                if (v52 == *(uint32_u *)local_e58) {
                                    sub_143ae7640(local_e58, (v52 > 1 ? v52 >> 1 : 1) + v52);
                                    v53 = *(uint32_u *)&local_e58[4];
                                } else {
                                    v53 = v52;
                                }
                                v54 = *(v256_u *)local_c58;
                                v55 = *(v256_u *)&local_c58[16];
                                v56 = *(ptr_u *)&local_e58[16];
                                *(uint32_u *)&local_e58[4] = v53 + 1;
                                v57 = v56 + (uint64_t)(uint32_t)v53 * 48;
                                *(v256_u *)(v57 + 16) = v55;
                                *(v256_u *)v57 = v54;
                            }
                        }
                    }
                }
                if (v46 == 0xffff) break;
                v44 = v46;
            }
        }
        v58 = v17->f0x136_16;
        if (v58 != 0xffff) {
            v59 = v58;
            for (;;) {
                v60 = (struct s_14153cbf0_45 *)sub_145033d30();
                v61 = v60->f0x8_64 + v59 * v60->f0x14_32;
                v62 = *(ptr_u *)(v61 + 48);
                v63 = *(uint16_u *)(v61 + 72);
                if (v62->f0x16_8 == 0 && (v62->f0x14_8 & 0x1f) == 5) {
                    v64 = v62->f0x18_64;
                    if (v17->f0x10_32 == (uint32_t)v64) {
                        v65 = (struct s_1450bb7f0_0 *)sub_140472c10(v62->f0x20_64);
                    } else {
                        v65 = (struct s_1450bb7f0_0 *)sub_145353ce0(v64);
                    }
                    v66 = sub_144f8c2c0(v65);
                    if (v66 != 0) {
                        *(uint64_u *)local_c58 = v66;
                        *(uint64_u *)&local_c58[8] = v62->f0x20_64;
                        sub_14153ded0(v62, &local_c58[16]);
                        v67 = *(uint32_u *)&local_e58[4];
                        *(uint128_t *)&local_c58[32] = *(uint128_u *)((void *)v62 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v67 != *(uint32_u *)local_e58) {
                            v68 = v67;
                        } else {
                            sub_143ae7640(local_e58, (v67 < 2 ? 1 : v67 >> 1) + v67);
                            v68 = *(uint32_u *)&local_e58[4];
                        }
                        v69 = *(v256_u *)local_c58;
                        v70 = *(v256_u *)&local_c58[16];
                        v71 = *(ptr_u *)&local_e58[16];
                        *(uint32_u *)&local_e58[4] = v68 + 1;
                        v72 = v71 + (uint64_t)(uint32_t)v68 * 48;
                        *(v256_u *)(v72 + 16) = v70;
                        *(v256_u *)v72 = v69;
                    }
                }
                if (v63 == 0xffff) break;
                v59 = v63;
            }
        }
        v73 = *(uint32_u *)&local_e58[4];
        if (v73 != 0) {
            v74 = 1;
            v75 = *(ptr_u *)&local_e58[16];
            v76 = __clobbered_r10;
            v16 = 0;
            v77 = ((uint64_t)v73 << 4) + ((uint64_t)v73 << 5);
            v78 = v74;
            for (;;) {
                v79 = *(ptr_u *)v75;
                v80 = v79->f0x30_8;
                v81 = v79 != NULL;
                v82 = v81;
                if (v80 != 4) {
                    if (v80 == 3) {
                        a1->f0x96_8 = a1->f0x96_8 & 0xdf;
                        goto L_b45;
                    }
                } else {
                    if (v17->f0x156_8 != 1) goto L_b45;
                    v83 = (struct s_144ee9db0_0 *)v17->f0x20_64;
                    local_eb0 = (uint64_t)v75;
                    *(uint32_u *)local_ebc = v16;
                    *(uint8_t *)local_eb8 = v81;
                    ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v83,   &v84);
                    v82 = *(uint8_t *)local_eb8;
                    v16 = *(uint32_u *)local_ebc;
                    v75 = (void *)local_eb0;
                    v78 = 1;
                    if (!f32_lessgreater(as_f32((uint32_t)v84), 1.0f) && !f32_unordered(as_f32((uint32_t)v84), 1.0f)) goto L_b45;
                }
                if (v80 == 2 || v78 == 0) {
                L_b45:
                    v85 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                    if (v85->f0x20_16 == 1) {
                        v86 = v85->f0xe4_16;
                        __unknown("unlifted vcvtph2ps",   v86,   &v87);
                        if (0.0f > as_f32((uint32_t)v87)) {
                            v87 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (as_f32((uint32_t)v87) > 0.75f) {
                            local_eb0 = v77;
                            v88 = (struct s_144fbdf20_1 *)a1->f0x50_64;
                            *(uint8_t *)local_eb8 = v82;
                            v16 = (uint32_t)v16;
                            v89 = sub_144fbdf20(v85, v88);
                            v90 = a1->f0x96_8 & 0x40;
                            *(uint8_t *)local_ebc = v89;
                            if (v90 != 0) {
                                sub_14153df10(a1, local_c58);
                                v91 = *(uint128_u *)local_c58 ^ u128(0x8000000080000000, 0x8000000080000000);
                            } else {
                                sub_14153df10(a1, local_c58);
                                v91 = *(uint128_t *)local_c58;
                            }
                            v77 = local_eb0;
                            v82 = *(uint8_t *)local_eb8;
                            if (*(uint8_t *)local_ebc == 0) {
                                v91 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            __unknown("unlifted vcvtph2ps",   v86,   &v92);
                            if (0.0f > as_f32((uint32_t)v92)) {
                                v91 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v93 = v_shuffle32x4(v_fmul32x4(v91, *(uint128_u *)(v75 + 32)), 0, 0, 1, 2, 7);
                            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))))) {
                                v78 = v74;
                            } else {
                                a1->f0x96_8 = a1->f0x96_8 | 0x20;
                                v78 = v74;
                            }
                        }
                    }
                    if (a1->f0x60_32 != 0) {
                        v76 = v82;
                        v95 = v77;
                    } else {
                        v96 = *(uint8_t *)(a1->f0x40_64 + 257);
                        if (((v96 == 0) | v13) != 0) {
                            v76 = v82;
                            v95 = v77;
                        } else {
                            v97 = a1->f0x7e_8;
                            *(uint8_t *)local_eb8 = v82;
                            local_eb0 = v77;
                            *(uint32_u *)local_ebc = v16;
                            v98 = (void *)sub_144fbe030(v97);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v98, 25))(v98, v1, a1, v75)   == 0) {
                                v16 = *(uint32_u *)local_ebc;
                                v76 = *(uint8_t *)local_eb8;
                                v95 = local_eb0;
                                v78 = v74;
                            } else {
                                v16 = *(uint32_u *)local_ebc;
                                v95 = local_eb0;
                                v76 = *(uint8_t *)local_eb8;
                                v99 = *(ptr_u *)(*(uint64_u *)v75 + 56);
                                if (v99 == NULL) {
                                    v78 = v74;
                                } else {
                                    a1->f0x60_32 = v99->f0x10_32;
                                    if (v96 == 1) {
                                        v100 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                                        v101 = v100->f0xe4_16;
                                        v102 = v100->f0x20_16;
                                        v103 = v100->f0xe8_16;
                                        __unknown("unlifted vcvtph2ps",   v103);
                                        if (v102 <= 10 && ((uint32_t)1064 >> ((uint32_t)v102 & 0x1f)) & 1) {
                                            __unknown("unlifted vcvtph2ps",   v101,   &v104);
                                            __unknown("unlifted vcvtph2ps",   v103,   &v105);
                                        }
                                        __unknown("unlifted vcvtph2ps",   v101,   &v106);
                                        sub_143ae76c0(a1);
                                        __unknown("unlifted vcvtps2ph",   v106,   &v107);
                                        *(uint16_u *)(a1->f0x40_64 + 232) = v107;
                                        v7 = (v7 & 0xffffffffffffff00) | a1->f0x80_8;
                                        v16 = *(uint32_u *)local_ebc;
                                        v76 = *(uint8_t *)local_eb8;
                                        v95 = local_eb0;
                                        v78 = v74;
                                    } else {
                                        v78 = v74;
                                        v7 = 0;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v76 = v82;
                    v95 = v77;
                }
                v16 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | v76);
                v75 = v75 + 48;
                v77 = v95 - 48;
                if (v95 == 48) break;
            }
        } else {
            v16 = 0;
        }
        v108 = *(uint8_t *)(a1->f0x40_64 + 257);
        if ((v13 | (v108 == 0)) == 0) {
            sub_1450f0720(local_c58, v17);
            v109 = *(ptr_u *)&local_c58[16];
            if (v109 != NULL) {
                v110 = (struct s_14153cbf0_38 *)v109->f0x90_64;
                if (v110 != NULL) {
                    for (;;) {
                        v111 = (struct s_14153cbf0_47 *)v110->f0x80_64;
                        v112 = (struct s_14153cbf0_48 *)v111->f0x48_64;
                        if (((v112 == NULL) | ((v111->f0x154_8 & 1) == 0)) == 0 && v112->f0x30_8 == 3) {
                            a1->f0x60_32 = v111->f0x10_32;
                            if (v108 == 1) {
                                v113 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                                v114 = v113->f0xe4_16;
                                v115 = v113->f0x20_16;
                                v116 = v113->f0xe8_16;
                                __unknown("unlifted vcvtph2ps",   v116);
                                if (v115 <= 10 && ((uint32_t)1064 >> ((uint32_t)v115 & 0x1f)) & 1) {
                                    __unknown("unlifted vcvtph2ps",   v114,   &v117);
                                    __unknown("unlifted vcvtph2ps",   v116,   &v118);
                                }
                                __unknown("unlifted vcvtph2ps",   v114,   &v119);
                                sub_143ae76c0(a1);
                                __unknown("unlifted vcvtps2ph",   v119,   &v120);
                                *(uint16_u *)(a1->f0x40_64 + 232) = v120;
                                v7 = (v7 & 0xffffffffffffff00) | a1->f0x80_8;
                            } else {
                                v7 = 0;
                            }
                        }
                        v110 = (struct s_14153cbf0_38 *)v110->f0x98_64;
                        if (v110 == NULL) break;
                    }
                }
            }
            sub_140735f40(local_c58);
            v16 = (uint32_t)v16;
        }
        *(uint32_u *)&local_e58[4] = 0;
        v121 = *(uint64_u *)&local_e58[16];
        if ((uint64_t)local_e38 != v121 && v121 != 0) {
            sub_144d9c130(v121);
            v16 = (uint32_t)v16;
        }
    }
L_b17:
    if (v2 != (uint8_t)v7) {
        sub_14153d8b0(a1, (uint8_t)v7, (uint8_t)v16 & 1);
    }
    v122 = (struct s_14153cbf0_33 *)v1->f0x38_64;
    if (v122 != NULL && (*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) != 0x80000 && v122->f0x10_32 != 0) {
        sub_1409aec40(a1, 0);
    }
    return;
}
