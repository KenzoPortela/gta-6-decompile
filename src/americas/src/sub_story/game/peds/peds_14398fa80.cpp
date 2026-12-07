#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398fa80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/physics/physics_1416dd910.h"
#include "americas/src/sub_story/game/renderer/renderer_141760f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17340.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ee0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/renderer/renderer_14436af10.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void sub_14398fa80(struct s_14398fa80_0 *a1, uint32_t a2, int32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v8, v10, v22, v34, v35, v36, v37, v40, v41, v44, v45, v58, v60, v112, v113, v115,
        v117, v119, v121, v123, v126;
    uint32_t v3, v9, v13, v14, v15, v17, v18, v19, v23, v24, v26, v27, v29, v31, v32, v125, v128, v129;
    void *v4, *v6, *v46, *v85, *v110, *v111, *v130;
    uint8_t v7, v47, v48, v49, v50, v51, v52, v53, v54, v55, v124;
    struct s_14398fa80_33 *v11;
    struct s_14398fa80_34 *v12;
    bool v16, v42, v43;
    struct s_14398fa80_35 *v20;
    struct s_14398fa80_38 *v21;
    struct s_14398fa80_39 *v25;
    struct s_14398fa80_36 *v28;
    struct s_14398fa80_37 *v30;
    struct s_1420cad50_1 *v33;
    struct s_14436af10_0 *v38;
    struct s_14398fa80_46 *v39;
    struct s_14547cdc0_0 *v56;
    struct s_1400746e0_0 *v57;
    struct s_1400746e0_0 *v59;
    struct class_1466810b0 *v61;
    struct s_1420cad50_1 *v62;
    struct s_14398fa80_47 *v63;
    struct s_145358920_0 *v64;
    uint128_t v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109;
    struct class_1466810b0 *v86;
    struct s_1420cad50_1 *v87;
    struct s_14398fa80_48 *v88;
    struct s_145358920_0 *v89;
    struct s_14398fa80_44 *v114, *v120;
    struct s_140665a50_0 *v116, *v118, *v122;
    struct s_14398fa80_50 *v127;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1f0[24];
    uint8_t local_1c8[56];
    uint8_t local_178[32];
    uint8_t local_148[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[24];

    v1 = a1->f0x8_64;
    local_208 = a4;
    v2 = (uint32_t)a3;
    v3 = a2;
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    v5 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v4)));
    if (v5 == 0) {
        return;
    }
    v6 = ((char *)(v4)) + 156;
    if ((uint8_t)sub_144f399e0(*(uint32_u *)v6) == 0) {
        return;
    }
    sub_143990800(((struct s_143990800_0 *)(a1)), a2, v2, ((struct s_140014c20_0 *)(local_208)));
    v7 = *(uint8_t *)(v5 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v7 != 255) {
        v8 = *(uint64_u *)(v5 + ((uint64_t)v7 << 3) + 16);
        local_218 = v8;
        if (v8 != 0) {
            v9 = *(uint32_u *)(local_208 + 8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v11 == NULL) {
                    v12 = NULL;
                } else {
                    v13 = v11->f0x30_32;
                    v14 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    v12 = (struct s_14398fa80_34 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0);
                }
            } else {
                v12 = NULL;
            }
            v15 = (uint32_t)sub_1412e1630(v12, ((struct s_1400016d0_33 *)(v4)), (uint32_t)a3);
            v16 = v15 == 0;
            v17 = v16 ? (uint32_t)0xcee90b1 : 0x2e421cd3;
            v18 = v16 ? (uint32_t)0x467cad73 : 0x6e60c370;
            if ((a2 & 0xfffffffb) != 0 || v12 == NULL || v15 != 0) {
                v19 = v15;
            } else if (v12->f0x30_8 != 4) {
                v19 = 0;
            } else {
                v20 = (struct s_14398fa80_35 *)sub_1450e1520(*(uint32_u *)v6);
                if (v20 == NULL) {
                    v19 = 0;
                } else {
                    if (a2 != 4) {
                        v21 = (struct s_14398fa80_38 *)v20->f0x90_64;
                        if (v21 == NULL) {
                            v22 = 0;
                            v23 = v20->f0x98_32;
                        } else {
                            v24 = v21->f0x18_32;
                            if (v24 == 0x1ffff) {
                                v22 = 0;
                            } else {
                                v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v26 = v24 & 0x1ffff;
                                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                                if ((~v27 & v25->f0x30_32) != 0) {
                                    v22 = 0;
                                } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                                    v22 = 0;
                                } else {
                                    v22 = v26 * v25->f0x8_32 + v25->f0x0_64;
                                }
                            }
                            v23 = v20->f0x98_32;
                        }
                    } else {
                        v28 = (struct s_14398fa80_36 *)v20->f0x88_64;
                        if (v28 == NULL) {
                            v22 = 0;
                            v23 = 0;
                        } else {
                            v29 = v28->f0x18_32;
                            if (v29 == 0x1ffff) {
                                v22 = 0;
                                v23 = v28->f0x30_32;
                            } else {
                                v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                v31 = v29 & 0x1ffff;
                                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                if ((~v32 & v30->f0x30_32) != 0) {
                                    v22 = 0;
                                } else if ((v32 & 0x7fe0000) != (v29 & 0xfffe0000)) {
                                    v22 = 0;
                                } else {
                                    v22 = v31 * v30->f0x8_32 + v30->f0x0_64;
                                }
                                v23 = v28->f0x30_32;
                            }
                        }
                    }
                    v19 = -(uint32_t)((v23 != (uint32_t)a3) & ((v22 != (uint64_t)v12) & (v22 != 0)) & (v20->f0xa8_32 != -1));
                }
            }
            if (a2 != 4) {
                if (a2 == 0) {
                    local_210 = (uint64_t)a1;
                    sub_14021d8c0(((struct s_14021d8c0_0 *)(local_d0)), v12, 0, 0);
                    a1 = (struct s_14398fa80_0 *)local_210;
                    v33 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_d0)));
                    if (v33 != NULL) {
                        sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), (uint32_t)a3, v33);
                        if (a3 > 976773225) {
                            if (a3 == 976773226) {
                                v34 = 0xe53f0674;
                                sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), v34, v33);
                            } else if (a3 == 1668864441) {
                                sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), 0xb42dfd4f, v33);
                                v35 = 0xd8b48e22;
                                sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), v35, v33);
                            }
                        } else if (a3 == -1838450623) {
                            v36 = 0xd797a2ca;
                            sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), v36, v33);
                        } else if (a3 == 230869014) {
                            v37 = 0xd797a2ca;
                            sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), v37, v33);
                        }
                        if (v19 <= 17) {
                            if (((uint32_t)0x3c003 >> (v19 & 0x1f)) & 1) {
                                local_1fc = a2;
                                v38 = (struct s_14436af10_0 *)local_218;
                                sub_1404b0710(v38, v17, v33);
                                v3 = local_1fc;
                                sub_1404b0710(v38, v18, v33);
                                if ((uint8_t)sub_144e238f0(*(uint32_u *)v6) != 0) {
                                    if (v19 == 0) {
                                        sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), 0x1a767378, v33);
                                    }
                                    v39 = (struct s_14398fa80_46 *)local_218;
                                    *(v256_u *)local_148 = v256(0, 0, 0, 0);
                                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_148[12] = 0x3f800000;
                                    *(uint32_u *)&local_178[12] = 0x3f800000;
                                    v40 = ((uint64_t)(sub_14030c4a0(((struct s_1401ef860_0 *)(v39->f0x20_64)), 0x482ddb4e)));
                                    v41 = ((uint64_t)(sub_14030c4a0(((struct s_1401ef860_0 *)(v39->f0x20_64)), 0xe3d3e7da)));
                                    v42 = v40 != 0;
                                    v43 = v41 != 0;
                                    if ((v42 & v43) == 0) {
                                        v44 = sub_144d9fa40(*(uint32_u *)v6);
                                        v45 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                                        v46 = (void *)(v44 + v45);
                                        v47 = *(uint8_t *)(((char *)(v46)) + 24);
                                        if (v47 != 30) {
                                            v48 = v47;
                                        } else {
                                            v49 = *(uint8_t *)(((char *)(v46)) + 25);
                                            if (v49 != 30) {
                                                v48 = v49;
                                            } else {
                                                v50 = *(uint8_t *)(((char *)(v46)) + 26);
                                                if (v50 != 30) {
                                                    v48 = v50;
                                                } else {
                                                    v51 = *(uint8_t *)(((char *)(v46)) + 27);
                                                    if (v51 != 30) {
                                                        v48 = v51;
                                                    } else {
                                                        v52 = *(uint8_t *)(((char *)(v46)) + 28);
                                                        if (v52 != 30) {
                                                            v48 = v52;
                                                        } else {
                                                            v53 = *(uint8_t *)(((char *)(v46)) + 29);
                                                            if (v53 == 30) {
                                                                v54 = 0;
                                                                v55 = 0;
                                                                goto L_b77;
                                                            }
                                                            v48 = v53;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v56 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v44 + ((uint64_t)v48 << 3) + 160)));
                                        if (v56 == NULL) {
                                            v54 = 0;
                                            v55 = 0;
                                        } else {
                                            sub_14547cdc0(v56, ((struct s_1400095e0_35 *)(local_1c8)));
                                            v57 = ((struct class_146699e40 *)(*(ptr_u *)&local_1c8[8]));
                                            *(uint32_u *)local_1f0 = 0xffffffff;
                                            v58 = sub_14006feb0(v57, 0x216b0232, local_1f0);
                                            v54 = v58;
                                            if ((uint8_t)v58 != 0) {
                                                sub_1416ddeb0(((struct s_1405668f0_0 *)(local_1c8)), *(uint32_u *)local_1f0, local_148, __noarg);
                                            }
                                            v59 = ((struct class_146699e40 *)(*(ptr_u *)&local_1c8[8]));
                                            *(uint32_u *)local_1f0 = 0xffffffff;
                                            v60 = sub_14006feb0(v59, 0x34c53e77, local_1f0);
                                            v55 = v60;
                                            if ((uint8_t)v60 == 0) {
                                                sub_144e2aa90(local_1c8);
                                                a1 = (struct s_14398fa80_0 *)local_210;
                                            } else {
                                                sub_1416ddeb0(((struct s_1405668f0_0 *)(local_1c8)), *(uint32_u *)local_1f0, local_178, __noarg);
                                                sub_144e2aa90(local_1c8);
                                                a1 = (struct s_14398fa80_0 *)local_210;
                                            }
                                        }
                                    L_b77:
                                        if (!v42) {
                                            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_1c8))->ctor_4(((struct s_140118050_0 *)(((char *)(v4)) + 64)));
                                            v61 = (struct class_1466810b0 *)sub_144f97130(16);
                                            ((struct class_1466810b0 *)(v61))->ctor();
                                            v61->f0x8_32 = 0x3d4ccccd;
                                            *(ptr_u *)&local_1c8[48] = v61;
                                            sub_14021d8c0(((struct s_14021d8c0_0 *)(local_1f0)), 0, ((struct class_1466e2750 *)(local_1c8)), 1);
                                            v62 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_1f0)));
                                            if (v62 != NULL) {
                                                v63 = (struct s_14398fa80_47 *)sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), 0x482ddb4e, v62);
                                                if (v54 != 0) {
                                                    sub_144e3ba40(v63->f0x8_64, &local_1f8);
                                                    v64 = (struct s_145358920_0 *)local_1f8;
                                                    local_e8 = *(uint128_t *)&local_148[16];
                                                    sub_1454060d0(v64, &local_e8);
                                                    v65 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_148);
                                                    v66 = v_fmul32x4(v65, v65);
                                                    v67 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
                                                    v68 = v_fmuladd32x4(v65, v67, v_fmul32x4(v_shuffle32x4(v65, v65, 1, 0, 4, 4), v_shuffle32x4(v65, v65, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                                                    v69 = (uint32_t)v65;
                                                    v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v68, v68)));
                                                    v71 = rsqrtps(v70);
                                                    v72 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v68, v68, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                    v73 = v_shuffle32x4(0, v72, 4, 1, 2, 3);
                                                    v74 = v_select32x4(v73, v67, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v66, v_shuffle32x4(v66, v66, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70), 0, 5, 2, 3));
                                                    v75 = v_select32x4(v73, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v68);
                                                    v76 = rcpps(v74);
                                                    v77 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    v78 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76), v75);
                                                    v79 = rcpps(v78);
                                                    v80 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                    v81 = v_select32x4(v80, v_fmuladd32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v78);
                                                    v82 = v_fmul32x4(v81, v81);
                                                    v83 = v_fmul32x4(v82, v82);
                                                    v84 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v83, v83), v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v80 & ((v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v81)));
                                                    local_f8 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v74, v77), v_select32x4(v_fcmp_olt32x4(0, v75), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v74, v77), v_fadd32x4(v84, v_select32x4(v_fcmp_olt32x4(v75, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v84)), v_select32x4(v72, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                                    sub_145358920(v64, &local_f8);
                                                }
                                            }
                                            v85 = *(ptr_u *)&local_1f0[16];
                                            if (v85 != NULL) {
                                                VCALL(v85, 0)(v85, 1);
                                            }
                                            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_1c8))->dtor();
                                            a1 = (struct s_14398fa80_0 *)local_210;
                                        }
                                        if (!v43) {
                                            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_1c8))->ctor_4(((struct s_140118050_0 *)(((char *)(v4)) + 64)));
                                            v86 = (struct class_1466810b0 *)sub_144f97130(16);
                                            ((struct class_1466810b0 *)(v86))->ctor();
                                            v86->f0x8_32 = 0x3d4ccccd;
                                            *(ptr_u *)&local_1c8[48] = v86;
                                            sub_14021d8c0(((struct s_14021d8c0_0 *)(local_1f0)), 0, ((struct class_1466e2750 *)(local_1c8)), 1);
                                            v87 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_1f0)));
                                            if (v87 != NULL) {
                                                v88 = (struct s_14398fa80_48 *)sub_1404b0710(((struct s_1400cf4b0_33 *)(local_218)), 0xe3d3e7da, v87);
                                                if (v55 != 0) {
                                                    sub_144e3ba40(v88->f0x8_64, &local_1f8);
                                                    v89 = (struct s_145358920_0 *)local_1f8;
                                                    local_108 = *(uint128_t *)&local_178[16];
                                                    sub_1454060d0(v89, &local_108);
                                                    v90 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_178);
                                                    v91 = v_fmul32x4(v90, v90);
                                                    v92 = v_shuffle32x4(v90, v90, 3, 3, 7, 7);
                                                    v93 = v_fmuladd32x4(v90, v92, v_fmul32x4(v_shuffle32x4(v90, v90, 1, 0, 4, 4), v_shuffle32x4(v90, v90, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                                                    v94 = (uint32_t)v90;
                                                    v95 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v93, v93)));
                                                    v96 = rsqrtps(v95);
                                                    v97 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v93, v93, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                    v98 = v_shuffle32x4(0, v97, 4, 1, 2, 3);
                                                    v99 = v_select32x4(v98, v92, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v91, v_shuffle32x4(v91, v91, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v95) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v95), 0, 5, 2, 3));
                                                    v100 = v_select32x4(v98, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v93);
                                                    v101 = rcpps(v99);
                                                    v102 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                    v103 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v101, v101), v100);
                                                    v104 = rcpps(v103);
                                                    v105 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                                                    v106 = v_select32x4(v105, v_fmuladd32x4(v_fmuladd32x4(v103, v104, u128(0xbf800000bf800000, 0xbf800000bf800000)), v104, v_fneg32x4(v104)), v103);
                                                    v107 = v_fmul32x4(v106, v106);
                                                    v108 = v_fmul32x4(v107, v107);
                                                    v109 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v107, v106), v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v105 & ((v103 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v106)));
                                                    local_118 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v99, v102), v_select32x4(v_fcmp_olt32x4(0, v100), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v99, v102), v_fadd32x4(v109, v_select32x4(v_fcmp_olt32x4(v100, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v109)), v_select32x4(v97, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                                    sub_145358920(v89, &local_118);
                                                }
                                            }
                                            v110 = *(ptr_u *)&local_1f0[16];
                                            if (v110 != NULL) {
                                                VCALL(v110, 0)(v110, 1);
                                            }
                                            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_1c8))->dtor();
                                            a1 = (struct s_14398fa80_0 *)local_210;
                                        }
                                    }
                                    a1->f0x641_8 = 1;
                                }
                            }
                        }
                    }
                    v111 = *(ptr_u *)&local_d0[16];
                    if (v111 != NULL) {
                        VCALL(v111, 0)(v111, 1);
                    }
                }
            } else {
                sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(local_218 + 32))), (uint32_t)a3);
                if (v19 <= 17) {
                    if (((uint32_t)0x3c003 >> (v19 & 0x1f)) & 1) {
                        v112 = local_218 + 32;
                        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)v112)), v17);
                        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)v112)), v18);
                        if ((uint8_t)sub_144e238f0(*(uint32_u *)v6) != 0) {
                            if (v19 == 0) {
                                sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)(local_218 + 32))), 0x1a767378);
                            }
                            v113 = local_218 + 32;
                            sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)v113)), 0xe3d3e7da);
                            sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)v113)), 0x482ddb4e);
                            a1->f0x641_8 = 0;
                        }
                    }
                }
                if (a3 > 976773225) {
                    if (a3 == 976773226) {
                        v114 = (struct s_14398fa80_44 *)local_218;
                        v115 = 0xe53f0674;
                        v116 = (struct s_140665a50_0 *)v114->f0x20_64;
                        sub_140a6c450(v116, v115);
                    } else if (a3 == 1668864441) {
                        v117 = local_218 + 32;
                        sub_140a6c450(((struct s_1401ef860_0 *)(*(uint64_u *)v117)), 0xb42dfd4f);
                        v118 = ((struct s_1401ef860_0 *)(*(ptr_u *)v117));
                        v119 = 0xd8b48e22;
                        sub_140a6c450(v118, v119);
                    }
                } else if (a3 == -1838450623 || a3 == 230869014) {
                    v120 = (struct s_14398fa80_44 *)local_218;
                    v121 = 0xd797a2ca;
                    v122 = (struct s_140665a50_0 *)v120->f0x20_64;
                    sub_140a6c450(v122, v121);
                }
            }
        }
    }
    v123 = sub_143990940((uint32_t)a3);
    if ((uint8_t)v123 == 255) {
        return;
    }
    if (v3 == 4) {
        sub_1452174a0(a1, (uint8_t)v123, 0, 0, 13);
        v124 = 0;
    } else {
        if (v3 != 0) {
            return;
        }
        sub_1452174a0(a1, (uint8_t)v123, 2, 0, 13);
        v124 = 3;
        v125 = *(uint32_u *)(local_208 + 8);
        v126 = (uint64_t)v125 & 0x1ffff;
        if (v126 != 0x1ffff) {
            v127 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v125 >> 17) & 0x1f) << 3))));
            if (v127 != NULL) {
                v128 = *(uint32_u *)(v127->f0x28_64 + (v126 << 2));
                if (((v128 >> 17) & 0x3ff) == v125 >> 22) {
                    v129 = v127->f0x30_32;
                    if ((v128 & v129) == v129) {
                        v130 = (void *)v127->f0x0_64;
                        if (v130 != NULL) {
                            sub_14059eb10(((struct s_14059eb10_0 *)(*(uint64_u *)&g_14ab7f988)), ((struct s_1400016d0_33 *)(((char *)(v130)) + (uint32_t)v126 * v127->f0x8_32)));
                        }
                    }
                }
            }
        }
    }
    sub_1452174f0(a1, (uint8_t)v123, v124, 0, 13);
    return;
}

void sub_143990800(struct s_143990800_0 *a1, uint32_t a2, uint32_t a3, struct s_143990800_3 *a4)
{
    uint32_t v1, v3, v6, v7, v10;
    uint64_t v2, v4, v12, v13;
    struct s_143990800_34 *v5;
    void *v8, *v9, *v11, *v14;
    struct s_143990800_32 *v15;
    struct s_143990800_33 *v16;

    if (a2 == 0) {
        v1 = a2;
    } else {
        if (a2 != 4) {
            return;
        }
        v1 = 1;
    }
    if (a4 == NULL) {
        v2 = 0;
    } else {
        v3 = a4->f0x8_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                    v2 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v2 = 0;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v2 = 0;
                        } else {
                            v9 = (void *)sub_144e688c0(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
                            if (v9 == NULL) {
                                v2 = 0;
                            } else {
                                v2 = VCALL(v9, 16)(v9);
                            }
                        }
                    }
                }
            }
        } else {
            v2 = 0;
        }
    }
    v10 = a1->f0x954_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a1->f0x958_64;
    v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5);
    v13 = 0;
    for (;;) {
        v14 = ((char *)(v11)) + v13;
        if (*(uint32_u *)v14 != a3) goto continue_b13;
        v15 = ((struct s_142993f60_0 *)(*(ptr_u *)(((char *)(v14)) + 8)));
        if (v15 != NULL) {
            v15->f0x50_32 = a3;
            v15->f0x48_64 = v2;
            v15->f0x40_32 = v1;
            sub_141760f30(((struct s_140430870_37 *)(v15)));
        }
        v16 = ((struct s_142993f60_0 *)(*(ptr_u *)(((char *)(v14)) + 16)));
        if (v16 != NULL) {
            v16->f0x50_32 = a3;
            v16->f0x48_64 = v2;
            v16->f0x40_32 = v1;
            sub_141760f30(((struct s_140430870_37 *)(v16)));
        }
    continue_b13:
        v13 = v13 + 40;
        if (v12 == v13) {
            return;
        }
    }
}

int8_t sub_143990940(uint32_t a1)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = sub_140dcf0f0(a1);
        if ((uint8_t)v1 != 0) {
            rax = (v1 & 0xffffffffffffff00) | 7;
            return rax;
        }
        v2 = sub_141315fd0(a1);
        rax = (v2 & 0xffffffffffffff00) | 13;
        if ((uint8_t)v2 != 0) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | 255;
    return rax;
}
