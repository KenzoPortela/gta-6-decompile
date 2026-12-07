#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1435e13b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/peds/peds_1409c5770.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1416200d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf430.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_1432e9d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_1450982a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1454ffcb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/frontend/frontend_145b31820.h"
#include "americas/src/sub_story/game/scene/scene_145bd7790.h"
#include "americas/src/sub_story/game/peds/peds_145d5e750.h"
#include "americas/src/sub_story/game/frontend/frontend_145ede1a0.h"

struct s_1435e13b0_0 *sub_1435e13b0(struct s_1435e13b0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_64 = 0x780000000;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    a1->f0x8_32 = 7;
    a1->f0x38_32 = a2;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0xffffffff;
    a1->f0x48_8 = a1->f0x48_8 & 0xfe;
    sub_1435e1410(a1, a3);
    return a1;
}

void sub_1435e1410(struct s_1435e1410_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v22, v24, v25, v26, v28, v29,
        v32, v34, v35, v36, v37, v38, v39, v42, v50, v51, v56, v63, v64, v65, v70, v71, v72, v74, v79,
        v86, v87, v88, v95, v98, v101, v104, v105, v108, v109, v110, v112, v113, v116, v118, v119, v120,
        v121, v122, v123, v126, v127;
    struct s_1435e1410_32 *v2;
    struct s_1435e1410_33 *v3;
    void *v5, *v11, *v14, *v23, *v30, *v33, *v43, *v52, *v53, *v59, *v60, *v75, *v76, *v82, *v83, *v92,
        *v97, *v100, *v103, *v106, *v114, *v117, *v125;
    uint128_t v8, v12, v27, v31, v111, v115;
    uint64_t v21, v40, v41, v54, v55, v61, v62, v77, v78, v84, v85, v91, v93, v94, v96, v99, v102, v107,
        v124;
    uint8_t v44;
    struct s_145234a80_0 *v45;
    struct s_1435e1410_34 *v46;
    struct s_1435e1410_35 *v47;
    struct s_144e682e0_0 *v48;
    struct s_1435e1410_36 *v49;
    struct s_1435e1410_37 *v57;
    uint32_t v58, v81;
    struct s_145234a80_0 *v66;
    struct s_1435e1410_38 *v67;
    struct s_1435e1410_39 *v68;
    struct s_144e682e0_0 *v69;
    struct s_1435e1410_40 *v73;
    struct s_1435e1410_41 *v80;
    bool v89;
    struct s_1435e1410_43 *v90;
    uint64_t local_98;
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint8_t local_78[40];

    v1 = a1->f0x38_32;
    v2 = ((struct s_1415b81c0_32 *)(*(ptr_u *)&g_148d479f8));
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v4 = v2->f0x0_32;
        if (v4 == 0) {
            v5 = (void *)v2->f0x8_64;
            v6 = v4 << 4;
        } else {
            v7 = v4 - 1;
            v5 = (void *)v2->f0x8_64;
            v8 = (uint8_t)v1 & 0x7f;
            v9 = v1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 656;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 40) != v1) goto continue_1435e1497;
                        v17 = v16 | (v10 << 4);
                        if (__builtin_expect(!!(v17 == -1), 0)) {
                            v6 = v4 << 4;
                            goto L_b12;
                        }
                        v18 = v4 << 4;
                        if (v17 == v18) {
                            v6 = v17;
                            goto L_b12;
                        }
                        v6 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v6 >> 4) * 656 + (v6 & 0xf)))) goto L_b12;
                            v19 = v6 + 1;
                            if (v18 == v19) {
                                v6 = v18;
                                goto L_b12;
                            }
                            v6 = v19;
                        }
                    continue_1435e1497:
                        v20 = (v15 - 1) & v15;
                        v15 = v20;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v6 = v4 << 4;
        }
    L_b12:
        v21 = (v6 & 0xf) * 40 + (uint64_t)(v6 >> 4) * 656;
        v3 = (struct s_1435e1410_33 *)(v21 != (uint64_t)(v4 & 0xfffffff) * 656 ? (uint64_t)v5 + v21 + 24 : 0);
    }
    v22 = v2->f0x10_32;
    v23 = (void *)v2->f0x18_64;
    v24 = v22 << 4;
    if (a2 == 0) {
        v25 = v24;
    } else {
        if (__builtin_expect(!!(v22 == 0), 0)) {
            v25 = 0;
        } else {
            v26 = v22 - 1;
            v27 = (uint8_t)a2 & 0x7f;
            v28 = a2 >> 7;
            for (;;) {
                v29 = v28 & v26;
                v30 = ((char *)(v23)) + (uint64_t)v29 * 528;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = ((char *)(v30)) + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v33)) + (v35 << 5)) != a2) goto continue_1435e156a;
                        v36 = v35 | (v29 << 4);
                        if (((v36 == v24) | (v36 == -1)) != 0) {
                            v25 = v24;
                            goto break_b35;
                        }
                        v37 = v36;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v37 >> 4) * 528 + (v37 & 0xf)))) {
                                v25 = v37;
                                goto break_b35;
                            }
                            v38 = v37 + 1;
                            v37 = v38;
                        } while (v24 != v37);
                        v25 = v24;
                        goto break_b35;
                    continue_1435e156a:
                        v39 = (v34 - 1) & v34;
                        v34 = v39;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    v25 = v24;
                    break;
                }
                v28 = v29 + 1;
            }
        }
    break_b35:
        if (((v25 & 0xf) << 5) + (uint64_t)(v25 >> 4) * 528 != (uint64_t)(v22 & 0xfffffff) * 528) {
            a1->f0x3c_32 = a2;
        }
    }
    if (v3 == NULL) {
        v40 = v25 >> 4;
        v41 = 0;
        v42 = 0;
        v43 = NULL;
    } else {
        v44 = v3->f0x1c_32;
        if ((v44 & 1) != 0) {
            v45 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (__builtin_expect(!!(v45 != NULL), 1)) {
                v46 = (struct s_1435e1410_34 *)sub_145234a80(v45, 0, 0);
                if (v46 != NULL) {
                    v47 = (struct s_1435e1410_35 *)sub_144e68150(v46->f0x9c_32);
                    if (v47 != NULL) {
                        v48 = (struct s_144e682e0_0 *)sub_143d44f40(v47->f0x304_32, ((void *)(v47->f0x308_64)), 0xfdb508cb);
                        if (v48 != NULL) {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_52();
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e682e0)(v48, local_78, 0xfdb508cb)   != 0) {
                                sub_141620840(((void *)(*(uint64_u *)&local_78[32])), local_8c);
                                v49 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
                                if (v49 != NULL) {
                                    v50 = *(uint32_u *)local_8c;
                                    if (v50 != 0) {
                                        if (v49->f0x20_8 != 1 || v49->f0x21_8 == 1) {
                                            v51 = v49->f0x14_32;
                                            if (v51 == 0) goto L_b94;
                                            v52 = (void *)v49->f0x18_64;
                                            v53 = *(ptr_u *)&g_14ab83ec0;
                                            v54 = (uint64_t)v51 << 2;
                                            v55 = 0;
                                            for (;;) {
                                                v56 = *(uint32_u *)(((char *)(v52)) + v55);
                                                v57 = ((struct s_1435e1410_37 *)(((char *)(v53)) + v56));
                                                if (*(uint32_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v50) break;
                                                v55 = v55 + 4;
                                                if (v54 == v55) goto L_b94;
                                            }
                                        } else {
                                            v58 = v49->f0x14_32 - 1;
                                            if (v58 < 0) goto L_b94;
                                            v59 = (void *)v49->f0x18_64;
                                            v60 = *(ptr_u *)&g_14ab83ec0;
                                            v61 = 0;
                                            v62 = (uint32_t)v58;
                                            for (;;) {
                                                v63 = (uint32_t)(v61 + v62) >> 1;
                                                v64 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 2));
                                                v57 = ((struct s_1435e1410_37 *)(((char *)(v60)) + v64));
                                                v65 = *(uint32_u *)((v64 != 0 ? (uint64_t)v57 : (uint64_t)v64) + 32);
                                                if (v65 == v50) break;
                                                if (v65 > v50) {
                                                    v62 = v63 - 1;
                                                } else {
                                                    v61 = v63 + 1;
                                                }
                                                if ((int32_t)v61 > (int32_t)v62) goto L_b94;
                                            }
                                        }
                                        if (v57 != NULL && v57->f0x19_8 == 1) {
                                            sub_140019da0(*(uint32_u *)(v57->f0x10_64 + 20), &local_7c);
                                            a1->f0x44_32 = local_7c;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((v44 & 2) != 0) {
            v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (v66 != NULL) {
                v67 = (struct s_1435e1410_38 *)sub_145234a80(v66, 0, 0);
                if (v67 != NULL) {
                    v68 = (struct s_1435e1410_39 *)sub_144e68150(v67->f0x9c_32);
                    if (v68 != NULL) {
                        v69 = (struct s_144e682e0_0 *)sub_143d44f40(v68->f0x304_32, ((void *)(v68->f0x308_64)), 0x32a87bf6);
                        if (v69 != NULL) {
                            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_52();
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e682e0)(v69, local_78, 0x32a87bf6)   != 0) {
                                sub_141620840(((void *)(*(uint64_u *)&local_78[32])), local_8c);
                                v70 = *(uint32_u *)local_8c;
                                if (v70 != 0) {
                                    v71 = v70;
                                } else {
                                    sub_1432e9d70(((void *)(*(uint64_u *)&local_78[32])), &local_7c);
                                    v72 = local_7c;
                                    if (v72 == 0) goto L_b94;
                                    v71 = v72;
                                }
                                v73 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
                                if (v73 != NULL) {
                                    if (v73->f0x20_8 != 1 || v73->f0x21_8 == 1) {
                                        v74 = v73->f0x14_32;
                                        if (v74 == 0) goto L_b94;
                                        v75 = (void *)v73->f0x18_64;
                                        v76 = *(ptr_u *)&g_14ab83ec0;
                                        v77 = (uint64_t)v74 << 2;
                                        v78 = 0;
                                        for (;;) {
                                            v79 = *(uint32_u *)(((char *)(v75)) + v78);
                                            v80 = ((struct s_140049890_34 *)(((char *)(v76)) + v79));
                                            if (*(uint32_u *)((v79 != 0 ? (uint64_t)v80 : (uint64_t)v79) + 32) == v71) break;
                                            v78 = v78 + 4;
                                            if (v77 == v78) goto L_b94;
                                        }
                                    } else {
                                        v81 = v73->f0x14_32 - 1;
                                        if (v81 < 0) goto L_b94;
                                        v82 = (void *)v73->f0x18_64;
                                        v83 = *(ptr_u *)&g_14ab83ec0;
                                        v84 = 0;
                                        v85 = (uint32_t)v81;
                                        for (;;) {
                                            v86 = (uint32_t)(v84 + v85) >> 1;
                                            v87 = *(uint32_u *)(((char *)(v82)) + ((uint64_t)v86 << 2));
                                            v80 = ((struct s_140049890_34 *)(((char *)(v83)) + v87));
                                            v88 = *(uint32_u *)((v87 != 0 ? (uint64_t)v80 : (uint64_t)v87) + 32);
                                            if (v88 == v71) break;
                                            if (v88 > v71) {
                                                v85 = v86 - 1;
                                            } else {
                                                v84 = v86 + 1;
                                            }
                                            if ((int32_t)v84 > (int32_t)v85) goto L_b94;
                                        }
                                    }
                                    if (v80 != NULL && v80->f0x19_8 == 1) {
                                        sub_1435e1e50(((struct s_1435e1e50_0 *)(v80)), ((char *)((void *)a1)) + 12);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((v44 & 4) != 0) {
            sub_1435e1e90(((char *)((void *)a1)) + 68);
        }
    L_b94:
        local_98 = (uint64_t)a1;
        v89 = v3->f0x8_64 == 0;
        if (v89) {
            v41 = 0;
            v43 = NULL;
        } else {
            v43 = (void *)sub_144d9c140(8, 8);
            *(uint64_u *)v43 = v3->f0x8_64;
            v41 = 1;
        }
        v90 = (struct s_1435e1410_43 *)v3->f0x10_64;
        if (__builtin_expect(!!(v90 == NULL), 0)) {
            a1 = (struct s_1435e1410_0 *)local_98;
            v42 = v41;
        } else {
            v91 = v90->f0x0_64;
            *(ptr_u *)&local_8c[4] = v23;
            if (v91 == 0) {
                v92 = v43;
            } else {
                v93 = v41 << 3;
                v92 = (void *)sub_144d9c140(8, (uint32_t)(v93 + 8));
                if (!v89) {
                    memcpy(v92, v43, (uint32_t)v93);
                }
                if (v43 != NULL) {
                    sub_144d9c130(((uint64_t)(v43)));
                }
                *(uint64_u *)(((char *)(v92)) + ((uint64_t)(uint32_t)v41 << 3)) = v91;
                v41 = (uint32_t)v41 + 1;
            }
            v94 = v90->f0x8_64;
            if (v94 == 0) {
                v42 = v41;
                v43 = v92;
            } else {
                v95 = ((uint32_t)v41 > 1 ? (uint32_t)v41 >> 1 : 1) + (uint32_t)v41;
                v43 = (void *)sub_144d9c140(8, v95 << 3);
                if ((uint32_t)v41 != 0) {
                    memcpy(v43, v92, (uint32_t)(v41 << 3));
                }
                if (v92 != NULL) {
                    sub_144d9c130(((uint64_t)(v92)));
                }
                *(uint64_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v41 << 3)) = v94;
                v41 = (uint32_t)v41 + 1;
                v42 = v95;
            }
            v96 = v90->f0x10_64;
            if (__builtin_expect(!!(v96 == 0), 0)) {
                v23 = *(ptr_u *)&local_8c[4];
            } else {
                if ((uint32_t)v41 != v42) {
                    v97 = v43;
                } else {
                    v98 = ((uint32_t)v41 > 1 ? (uint32_t)v41 >> 1 : 1) + (uint32_t)v41;
                    v97 = (void *)sub_144d9c140(8, v98 << 3);
                    if ((uint32_t)v41 != 0) {
                        memcpy(v97, v43, (uint32_t)(v41 << 3));
                    }
                    if (v43 == NULL) {
                        v42 = v98;
                    } else {
                        sub_144d9c130(((uint64_t)(v43)));
                        v42 = v98;
                    }
                }
                *(uint64_u *)(((char *)(v97)) + ((uint64_t)(uint32_t)v41 << 3)) = v96;
                v41 = (uint32_t)v41 + 1;
                v43 = v97;
                v23 = *(ptr_u *)&local_8c[4];
            }
            v99 = v90->f0x18_64;
            if (v99 != 0) {
                if ((uint32_t)v41 != v42) {
                    v100 = v43;
                } else {
                    v101 = ((uint32_t)v41 > 1 ? (uint32_t)v41 >> 1 : 1) + (uint32_t)v41;
                    v100 = (void *)sub_144d9c140(8, v101 << 3);
                    if ((uint32_t)v41 != 0) {
                        memcpy(v100, v43, (uint32_t)(v41 << 3));
                    }
                    if (v43 == NULL) {
                        v42 = v101;
                    } else {
                        sub_144d9c130(((uint64_t)(v43)));
                        v42 = v101;
                    }
                }
                *(uint64_u *)(((char *)(v100)) + ((uint64_t)(uint32_t)v41 << 3)) = v99;
                v41 = (uint32_t)v41 + 1;
                v43 = v100;
                v23 = *(ptr_u *)&local_8c[4];
            }
            v102 = v90->f0x20_64;
            a1 = (struct s_1435e1410_0 *)local_98;
            if (v102 != 0) {
                if ((uint32_t)v41 != v42) {
                    v103 = v43;
                } else {
                    v104 = ((uint32_t)v41 > 1 ? (uint32_t)v41 >> 1 : 1) + (uint32_t)v41;
                    v103 = (void *)sub_144d9c140(8, v104 << 3);
                    if ((uint32_t)v41 != 0) {
                        memcpy(v103, v43, (uint32_t)(v41 << 3));
                    }
                    if (v43 == NULL) {
                        v42 = v104;
                    } else {
                        sub_144d9c130(((uint64_t)(v43)));
                        v42 = v104;
                    }
                }
                *(uint64_u *)(((char *)(v103)) + ((uint64_t)(uint32_t)v41 << 3)) = v102;
                v23 = *(ptr_u *)&local_8c[4];
                v41 = (uint32_t)v41 + 1;
                v43 = v103;
            }
        }
        v2 = ((struct s_1415b81c0_32 *)(*(ptr_u *)&g_148d479f8));
        v40 = v25 >> 4;
        v105 = v2->f0x10_32;
        v106 = (void *)v2->f0x18_64;
        v107 = (uint64_t)(v105 & 0xfffffff) * 528;
        if (__builtin_expect(!!(((v25 & 0xf) << 5) + (uint64_t)v23 + v40 * 528 == (uint64_t)v106 + v107), 1)) {
            v108 = v3->f0x18_32;
            if (v108 != 0) {
                if (__builtin_expect(!!(v105 == 0), 1)) {
                    v25 = 0;
                } else {
                    v110 = v105 << 4;
                    v109 = v105 - 1;
                    v111 = (uint8_t)v108 & 0x7f;
                    v112 = v108 >> 7;
                    for (;;) {
                        v113 = v112 & v109;
                        v114 = ((char *)(v106)) + (uint64_t)v113 * 528;
                        v115 = *(uint128_t *)v114;
                        v116 = movemask8x16(v_eq8x16(v115, v_shuffle8x16(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v116 != 0) {
                            v117 = ((char *)(v114)) + 16;
                            v118 = (uint16_t)v116;
                            do {
                                v119 = ctz32(v118);
                                if (*(uint32_u *)(((char *)(v117)) + (v119 << 5)) != v108) goto continue_1435e1c86;
                                v120 = v119 | (v113 << 4);
                                if (__builtin_expect(!!(((v120 == v110) | (v120 == -1)) != 0), 0)) {
                                    v25 = v110;
                                    a1 = (struct s_1435e1410_0 *)local_98;
                                    goto L_b150;
                                }
                                a1 = (struct s_1435e1410_0 *)local_98;
                                v121 = v120;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v106)) + (uint64_t)(v121 >> 4) * 528 + (v121 & 0xf)))) {
                                        v25 = v121;
                                        goto L_b150;
                                    }
                                    v122 = v121 + 1;
                                    v121 = v122;
                                } while (v110 != v121);
                                v25 = v110;
                                goto L_b150;
                            continue_1435e1c86:
                                v123 = (v118 - 1) & v118;
                                v118 = v123;
                            } while (v118 != 0);
                        }
                        if (movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0)) != 0) break;
                        v112 = v113 + 1;
                    }
                    v25 = v110;
                    a1 = (struct s_1435e1410_0 *)local_98;
                }
            L_b150:
                v40 = v25 >> 4;
                if (((v25 & 0xf) << 5) + v40 * 528 != v107) {
                    a1->f0x3c_32 = v108;
                }
                v23 = v106;
            }
        }
    }
    v124 = v40 * 528 + (uint64_t)v23 + ((v25 & 0xf) << 5);
    if (v124 == (uint64_t)(v2->f0x10_32 & 0xfffffff) * 528 + v2->f0x18_64) {
        if ((uint32_t)v41 == 0) {
            if ((a1->f0x0_32 & 0x1fffffff) != 0) {
                sub_144e3af50(a1);
            }
            a1->f0x48_8 = a1->f0x48_8 | 1;
            goto L_b170;
        }
    } else {
        if ((uint32_t)v41 != v42) {
            v125 = v43;
        } else {
            v125 = (void *)sub_144d9c140(8, (((uint32_t)v41 > 1 ? (uint32_t)v41 >> 1 : 1) + (uint32_t)v41) << 3);
            if ((uint32_t)v41 != 0) {
                memcpy(v125, v43, (uint32_t)(v41 << 3));
            }
            if (v43 == NULL) {
                v40 = __clobbered_r9;
            } else {
                sub_144d9c130(((uint64_t)(v43)));
                v40 = __clobbered_r9;
            }
        }
        *(uint64_u *)(((char *)(v125)) + ((uint64_t)(uint32_t)v41 << 3)) = *(uint64_u *)(v124 + 24);
        v41 = (uint32_t)v41 + 1;
        v43 = v125;
    }
    v126 = a1->f0x0_32;
    if ((v126 & 0x1fffffff) != 0) {
        v127 = *(uint32_u *)sub_140037af0(v126);
        if ((uint8_t)sub_1435e2050(v127, (uint32_t)v41, v43) == 0) {
            sub_1435e2060(a1, __noarg, __noarg, __noarg);
            goto L_b170;
        }
        sub_144e3af50(a1);
        v40 = __clobbered_r9;
    }
    *(ptr_u *)local_78 = v43;
    *(uint32_u *)&local_78[8] = v41;
    sub_1402eaeb0(a1, ((struct s_14001b020_1 *)(local_78)), 3, (v40 & 0xffffffffffffff00) | 9, 0);
    sub_1435e2060(a1, __noarg, __noarg, __noarg);
L_b170:
    if (v43 != NULL) {
        sub_144d9c130(((uint64_t)(v43)));
    }
    return;
}

void sub_1435e1e50(struct s_1435e1e50_0 *a1, void *a2)
{
    struct s_1435e1e50_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_1435e1e50_32 *)a1->f0x10_64;
    v2 = v1->f0xc_32;
    if (v2 < 0) {
        sub_140019da0(v1->f0x14_32, &local_14);
        v3 = local_14;
    } else {
        v3 = *(uint32_u *)(g_1464716d8 + ((int64_t)v2 << 2));
    }
    *(uint32_u *)a2 = v3;
    return;
}

void sub_1435e1e90(void *a1)
{
    struct s_1435e1e90_32 *v1;
    void *v2, *v9;
    struct s_1435e1e90_33 *v3;
    uint32_t v4, v6, v12, v22;
    uint64_t v5, v7, v10, v11, v14, v16, v18, v20;
    uint16_t v8;
    struct s_1435e1e90_35 *v13;
    uint128_t v15, v17, v19, v21;

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1435e1e90_33 *)VCALL(v2, 35)(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = v4;
    do {
        if (!((*(uint32_u *)(((char *)((void *)v3)) + (v5 >> 5 << 2) + 900) >> ((uint32_t)v5 & 0x1f)) & 1)) goto continue_b12;
        if (*(uint32_u *)(v3->f0x20_64 + v5 * 272 + 28) != 0x864b03ae) goto continue_b12;
        v7 = v3->f0xe0_64 + (v5 << 4);
        v8 = *(uint16_u *)(v7 + 8);
        if (v8 == 0) goto continue_b12;
        v9 = *(ptr_u *)v7;
        v10 = (uint32_t)v8 << 2;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(sub_144e4f780(*(uint32_u *)(((char *)(v9)) + v11)) + 496);
            v13 = (struct s_1435e1e90_35 *)sub_140874610(v12);
            if (v13 != NULL) {
                v14 = ((uint64_t)(sub_14076a8f0(v13->f0x4_32)));
                v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)(v14 + 16), *(uint128_u *)(v14 + 32)), *(uint128_u *)(v14 + 48)), *(uint128_u *)(v14 + 64));
                v16 = ((uint64_t)(sub_14076a8f0(v13->f0x8_32)));
                v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v15, *(uint128_u *)(v16 + 16)), *(uint128_u *)(v16 + 32)), *(uint128_u *)(v16 + 48)), *(uint128_u *)(v16 + 64));
                v18 = ((uint64_t)(sub_14076a8f0(v13->f0xc_32)));
                v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v17, *(uint128_u *)(v18 + 16)), *(uint128_u *)(v18 + 32)), *(uint128_u *)(v18 + 48)), *(uint128_u *)(v18 + 64));
                v20 = ((uint64_t)(sub_14076a8f0(v13->f0x10_32)));
                v21 = rcpps(u128(0x4180000041800000, 0x4180000041800000));
                v22 = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4180000041800000, 0x4180000041800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v19, *(uint128_u *)(v20 + 16)), *(uint128_u *)(v20 + 32)), *(uint128_u *)(v20 + 48)), *(uint128_u *)(v20 + 64))), 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
                *(uint32_u *)a1 = v22;
                return;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
        v6 = v3->f0x1c_32;
    continue_b12:
        v5 = v5 + 1;
    } while (v5 < v6);
    return;
}

int8_t sub_1435e2050(uint32_t a1, uint32_t a2, void *a3)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1435e44b0(a1, a2, a3) ^ 1;
    return v1;
}

void sub_1435e2060(struct s_1435e2060_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm4;
    uint32_t v1, v2, v27, v43, v58, v73, v74, v89, v104, v105, v120, v135, v136, v151, v166, v181, v196,
        v197, v212, v227, v228, v244, v245, v247, v251, v253, v256, v257, v259, v260, v263, v265, v266,
        v267, v268, v269, v270, v277, v280, v281, v282, v288, v289, v290, v292, v294, v295, v298, v302,
        v303, v305, v307, v308, v312, v313, v314;
    struct s_1435e2060_32 *v3;
    struct s_1435e2060_33 *v4, *v42;
    uint8_t v5, v8, v10, v26;
    struct s_1435e2060_34 *v6;
    uint128_t v7, v11, v13, v30, v33, v41, v46, v49, v57, v61, v64, v72, v77, v80, v88, v92, v95, v103,
        v108, v111, v119, v123, v126, v134, v139, v142, v150, v154, v157, v165, v169, v172, v180, v184,
        v187, v195, v200, v203, v211, v215, v218, v226, v231, v234, v242, v258, v262;
    float v9, v28, v29, v31, v32, v34, v35, v36, v44, v45, v47, v48, v50, v51, v52, v59, v60, v62, v63,
        v65, v66, v67, v75, v76, v78, v79, v81, v82, v83, v90, v91, v93, v94, v96, v97, v98, v106, v107,
        v109, v110, v112, v113, v114, v121, v122, v124, v125, v127, v128, v129, v137, v138, v140, v141,
        v143, v144, v145, v152, v153, v155, v156, v158, v159, v160, v167, v168, v170, v171, v173, v174,
        v175, v182, v183, v185, v186, v188, v189, v190, v198, v199, v201, v202, v204, v205, v206, v213,
        v214, v216, v217, v219, v220, v221, v229, v230, v232, v233, v235, v236, v237;
    struct s_1435e2060_35 *v12;
    int32_t v14, v15, v37, v38, v39, v40, v53, v54, v55, v56, v68, v69, v70, v71, v84, v85, v86, v87,
        v99, v100, v101, v102, v115, v116, v117, v118, v130, v131, v132, v133, v146, v147, v148, v149,
        v161, v162, v163, v164, v176, v177, v178, v179, v191, v192, v193, v194, v207, v208, v209, v210,
        v222, v223, v224, v225, v238, v239, v240, v241;
    uint64_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v243, v246, v249, v250, v254, v255, v271,
        v272, v273, v275, v285, v296, v309;
    v256_t v248, v299, v300;
    void *v252, *v261, *v264, *v274, *v276, *v283, *v286, *v287;
    struct s_1435e2060_48 *v278, *v279, *v293, *v297, *v304, *v310, *v311;
    uint16_t v284, v291;
    struct s_1435e2060_49 *v301;
    struct s_1435e2060_50 *v306;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[68];
    uint64_t local_d8;
    uint8_t local_d0[76];
    uint8_t local_80[24];

    if ((a1->f0x48_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if ((v1 & 0x1fffffff) != 0) {
        if ((uint8_t)sub_144e3ee00(v1) == 0) {
            return;
        }
    }
    v2 = a1->f0x38_32;
    if (v2 == 0) {
        a1->f0x48_8 = a1->f0x48_8 | 1;
        return;
    }
    v3 = (struct s_1435e2060_32 *)sub_1435e4200(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        a1->f0x48_8 = a1->f0x48_8 | 1;
        return;
    }
    v4 = (struct s_1435e2060_33 *)v3->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 0;
    } else {
        v5 = 1;
        if (v4->f0x0_64 == 0 && v4->f0x8_64 == 0 && v4->f0x10_64 == 0 && v4->f0x18_64 == 0) {
            v5 = v4->f0x20_64 != 0;
        }
    }
    v6 = (struct s_1435e2060_34 *)((void * (*)(FD_ANYARGS))sub_1435e4320)(a1->f0x3c_32,   &v7);
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v9 = v6->f0x10_f32;
        v8 = v9 > 0.0f;
        v7 = (uint128_t)as_u32(v9);
    }
    if (((v5 | v8) & 1) == 0) {
        a1->f0x48_8 = a1->f0x48_8 | 1;
        return;
    }
    v10 = v3->f0x1c_32;
    v11 = v_eq32x4(v7, v7);
    *(uint128_u *)&local_128[52] = v11;
    *(uint128_u *)&local_128[40] = v11;
    if (v5 == 0) {
        if (v8 != 0) {
            v12 = (struct s_1435e2060_35 *)sub_1450982a0();
            v13 = *(uint32_u *)&g_14876e0f0;
            v14 = f32_to_i32_trunc(f32_fma(v6->f0x10_f32, 85.0f, 0.5f));
            *(uint32_u *)local_128 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v12->f0x8_64 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            *(uint128_u *)&local_128[4] = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = v14 < 255 ? v14 : 255;
            *(uint64_u *)&local_128[20] = 0;
            *(uint64_u *)&local_128[28] = 0x3f8000003f800000;
            *(uint32_u *)&local_128[36] = 0x3f800000;
            *(uint32_u *)&local_128[40] = (uint32_t)(~(v15 >> 31) & v15) | 0xff000000;
            *(uint64_u *)&local_128[60] = 0;
            *(uint128_u *)&local_128[44] = 0;
        }
    } else {
        v16 = v4->f0x0_64;
        if (v16 == 0) {
            v17 = *(uint64_u *)&g_14a958670;
        } else {
            v17 = sub_1402e7220(a1->f0x0_32, v16);
            v4 = (struct s_1435e2060_33 *)v3->f0x10_64;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        local_130 = v17;
        v18 = v4->f0x8_64;
        if (v18 == 0) {
            v19 = *(uint64_u *)&g_14a958670;
        } else {
            v19 = sub_1402e7220(a1->f0x0_32, v18);
            v4 = (struct s_1435e2060_33 *)v3->f0x10_64;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        local_138 = v19;
        v20 = v4->f0x10_64;
        if (v20 == 0) {
            v21 = *(uint64_u *)&g_14a958670;
        } else {
            v21 = sub_1402e7220(a1->f0x0_32, v20);
            v4 = (struct s_1435e2060_33 *)v3->f0x10_64;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        local_140 = v21;
        v22 = v4->f0x18_64;
        if (v22 == 0) {
            v23 = *(uint64_u *)&g_14a958670;
        } else {
            v23 = sub_1402e7220(a1->f0x0_32, v22);
            v4 = (struct s_1435e2060_33 *)v3->f0x10_64;
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        local_148 = v23;
        v24 = v4->f0x20_64;
        if (v24 == 0) {
            v25 = *(uint64_u *)&g_14a958670;
        } else {
            v25 = sub_1402e7220(a1->f0x0_32, v24);
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        local_150 = v25;
        v26 = v10 & 2;
        if (v26 != 0) {
            v27 = a1->f0xc_32;
            if (v27 != 0) {
                v28 = (float)(int32_t)((v27 >> 16) & 0xff);
                v29 = v28 * 0.003921569f;
                if (0.0f >= v29) {
                    v30 = 0;
                } else if (0.04045f >= v29) {
                    v30 = insert128(__clobbered_xmm2, as_u32(v28 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v29)) {
                    v30 = 0x3f800000;
                } else {
                    v30 = powf(f32_fma(v28, 0.003717127f, 0.052132703f), 2.4f);
                    a4 = __clobbered_xmm3;
                    xmm4 = __clobbered_xmm4;
                }
                v31 = (float)(int32_t)(uint32_t)(uint8_t)(v27 >> 8);
                v32 = v31 * 0.003921569f;
                if (0.0f >= v32) {
                    v33 = 0;
                } else if (0.04045f >= v32) {
                    v33 = insert128(a4, as_u32(v31 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v32)) {
                    v33 = 0x3f800000;
                } else {
                    v33 = powf(f32_fma(v31, 0.003717127f, 0.052132703f), 2.4f);
                    xmm4 = __clobbered_xmm4;
                }
                v34 = (float)(int32_t)(uint32_t)(uint8_t)v27;
                v35 = v34 * 0.003921569f;
                if (0.0f >= v35) {
                    v36 = 0.0f;
                } else if (0.04045f >= v35) {
                    v36 = v34 * 0.000303527f;
                } else if (!(1.0f >= v35)) {
                    v36 = 1.0f;
                } else {
                    v36 = as_f32((uint32_t)as_u128(powf(f32_fma(v34, 0.003717127f, 0.052132703f), 2.4f)));
                    xmm4 = __clobbered_xmm4;
                }
                v37 = f32_to_i32_trunc((float)(int32_t)(v27 >> 24) + 0.5f);
                v38 = f32_to_i32_trunc(f32_fma(v36, 255.0f, 0.5f));
                v39 = v37 > 254 ? 255 : v37;
                v40 = v38 < 255 ? v38 : 255;
                v41 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v30, v33, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
                local_158 = (uint32_t)(v41 >> 32) | (~(v40 >> 31) & v40) | ((uint32_t)v41 | ((~(v39 >> 31) & v39) << 24));
                goto L_b69;
            }
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
        v43 = v42->f0x28_32;
        v44 = (float)(int32_t)((v43 >> 16) & 0xff);
        v45 = v44 * 0.003921569f;
        if (0.0f >= v45) {
            v46 = 0;
        } else if (0.04045f >= v45) {
            v46 = insert128(__clobbered_xmm2, as_u32(v44 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v45)) {
            v46 = 0x3f800000;
        } else {
            v46 = powf(f32_fma(v44, 0.003717127f, 0.052132703f), 2.4f);
            a4 = __clobbered_xmm3;
            xmm4 = __clobbered_xmm4;
        }
        v47 = (float)(int32_t)(uint32_t)(uint8_t)(v43 >> 8);
        v48 = v47 * 0.003921569f;
        if (0.0f >= v48) {
            v49 = 0;
        } else if (0.04045f >= v48) {
            v49 = insert128(a4, as_u32(v47 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v48)) {
            v49 = 0x3f800000;
        } else {
            v49 = powf(f32_fma(v47, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v50 = (float)(int32_t)(uint32_t)(uint8_t)v43;
        v51 = v50 * 0.003921569f;
        if (0.0f >= v51) {
            v52 = 0.0f;
        } else if (0.04045f >= v51) {
            v52 = v50 * 0.000303527f;
        } else if (!(1.0f >= v51)) {
            v52 = 1.0f;
        } else {
            v52 = as_f32((uint32_t)as_u128(powf(f32_fma(v50, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v53 = f32_to_i32_trunc((float)(int32_t)(v43 >> 24) + 0.5f);
        v54 = f32_to_i32_trunc(f32_fma(v52, 255.0f, 0.5f));
        v55 = v53 > 254 ? 255 : v53;
        v56 = v54 < 255 ? v54 : 255;
        v57 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v49, v46, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        local_158 = ((~(v55 >> 31) & v55) << 24) | (~(v56 >> 31) & v56) | ((uint32_t)v57 | (uint32_t)v_shuffle32x4(v57, v57, 1, 1, 1, 1));
        if (v26 == 0) goto L_b75;
    L_b69:
        v58 = a1->f0x10_32;
        if (v58 != 0) {
            v59 = (float)(int32_t)((v58 >> 16) & 0xff);
            v60 = v59 * 0.003921569f;
            if (0.0f >= v60) {
                v61 = 0;
            } else if (0.04045f >= v60) {
                v61 = insert128(xmm4, as_u32(v59 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v60)) {
                v61 = 0x3f800000;
            } else {
                v61 = powf(f32_fma(v59, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v62 = (float)(int32_t)(uint32_t)(uint8_t)(v58 >> 8);
            v63 = v62 * 0.003921569f;
            if (0.0f >= v63) {
                v64 = 0;
            } else if (0.04045f >= v63) {
                v64 = insert128(xmm4, as_u32(v62 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v63)) {
                v64 = 0x3f800000;
            } else {
                v64 = powf(f32_fma(v62, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v65 = (float)(int32_t)(uint32_t)(uint8_t)v58;
            v66 = v65 * 0.003921569f;
            if (0.0f >= v66) {
                v67 = 0.0f;
            } else if (0.04045f >= v66) {
                v67 = v65 * 0.000303527f;
            } else if (!(1.0f >= v66)) {
                v67 = 1.0f;
            } else {
                v67 = as_f32((uint32_t)as_u128(powf(f32_fma(v65, 0.003717127f, 0.052132703f), 2.4f)));
                xmm4 = __clobbered_xmm4;
            }
            v68 = f32_to_i32_trunc((float)(int32_t)(v58 >> 24) + 0.5f);
            v69 = f32_to_i32_trunc(f32_fma(v67, 255.0f, 0.5f));
            v70 = v68 > 254 ? 255 : v68;
            v71 = v69 < 255 ? v69 : 255;
            v72 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v61, v64, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v73 = (uint32_t)(v72 >> 32) | (~(v71 >> 31) & v71) | ((uint32_t)v72 | ((~(v70 >> 31) & v70) << 24));
            goto L_b104;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b75:
        v74 = v42->f0x2c_32;
        v75 = (float)(int32_t)((v74 >> 16) & 0xff);
        v76 = v75 * 0.003921569f;
        if (0.0f >= v76) {
            v77 = 0;
        } else if (0.04045f >= v76) {
            v77 = insert128(xmm4, as_u32(v75 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v76)) {
            v77 = 0x3f800000;
        } else {
            v77 = powf(f32_fma(v75, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v78 = (float)(int32_t)(uint32_t)(uint8_t)(v74 >> 8);
        v79 = v78 * 0.003921569f;
        if (0.0f >= v79) {
            v80 = 0;
        } else if (0.04045f >= v79) {
            v80 = insert128(xmm4, as_u32(v78 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v79)) {
            v80 = 0x3f800000;
        } else {
            v80 = powf(f32_fma(v78, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v81 = (float)(int32_t)(uint32_t)(uint8_t)v74;
        v82 = v81 * 0.003921569f;
        if (0.0f >= v82) {
            v83 = 0.0f;
        } else if (0.04045f >= v82) {
            v83 = v81 * 0.000303527f;
        } else if (!(1.0f >= v82)) {
            v83 = 1.0f;
        } else {
            v83 = as_f32((uint32_t)as_u128(powf(f32_fma(v81, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v84 = f32_to_i32_trunc((float)(int32_t)(v74 >> 24) + 0.5f);
        v85 = f32_to_i32_trunc(f32_fma(v83, 255.0f, 0.5f));
        v86 = v84 > 254 ? 255 : v84;
        v87 = v85 < 255 ? v85 : 255;
        v88 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v80, v77, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        v73 = ((~(v86 >> 31) & v86) << 24) | (~(v87 >> 31) & v87) | ((uint32_t)v88 | (uint32_t)v_shuffle32x4(v88, v88, 1, 1, 1, 1));
        if (v26 == 0) goto L_b110;
    L_b104:
        v89 = a1->f0x14_32;
        if (v89 != 0) {
            v90 = (float)(int32_t)((v89 >> 16) & 0xff);
            v91 = v90 * 0.003921569f;
            if (0.0f >= v91) {
                v92 = 0;
            } else if (0.04045f >= v91) {
                v92 = insert128(xmm4, as_u32(v90 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v91)) {
                v92 = 0x3f800000;
            } else {
                v92 = powf(f32_fma(v90, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v93 = (float)(int32_t)(uint32_t)(uint8_t)(v89 >> 8);
            v94 = v93 * 0.003921569f;
            if (0.0f >= v94) {
                v95 = 0;
            } else if (0.04045f >= v94) {
                v95 = insert128(xmm4, as_u32(v93 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v94)) {
                v95 = 0x3f800000;
            } else {
                v95 = powf(f32_fma(v93, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v96 = (float)(int32_t)(uint32_t)(uint8_t)v89;
            v97 = v96 * 0.003921569f;
            if (0.0f >= v97) {
                v98 = 0.0f;
            } else if (0.04045f >= v97) {
                v98 = v96 * 0.000303527f;
            } else if (!(1.0f >= v97)) {
                v98 = 1.0f;
            } else {
                v98 = as_f32((uint32_t)as_u128(powf(f32_fma(v96, 0.003717127f, 0.052132703f), 2.4f)));
                xmm4 = __clobbered_xmm4;
            }
            v99 = f32_to_i32_trunc((float)(int32_t)(v89 >> 24) + 0.5f);
            v100 = f32_to_i32_trunc(f32_fma(v98, 255.0f, 0.5f));
            v101 = v99 > 254 ? 255 : v99;
            v102 = v100 < 255 ? v100 : 255;
            v103 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v92, v95, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v104 = (uint32_t)(v103 >> 32) | (~(v102 >> 31) & v102) | ((uint32_t)v103 | ((~(v101 >> 31) & v101) << 24));
            goto L_b139;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b110:
        v105 = v42->f0x30_32;
        v106 = (float)(int32_t)((v105 >> 16) & 0xff);
        v107 = v106 * 0.003921569f;
        if (0.0f >= v107) {
            v108 = 0;
        } else if (0.04045f >= v107) {
            v108 = insert128(xmm4, as_u32(v106 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v107)) {
            v108 = 0x3f800000;
        } else {
            v108 = powf(f32_fma(v106, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v109 = (float)(int32_t)(uint32_t)(uint8_t)(v105 >> 8);
        v110 = v109 * 0.003921569f;
        if (0.0f >= v110) {
            v111 = 0;
        } else if (0.04045f >= v110) {
            v111 = insert128(xmm4, as_u32(v109 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v110)) {
            v111 = 0x3f800000;
        } else {
            v111 = powf(f32_fma(v109, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v112 = (float)(int32_t)(uint32_t)(uint8_t)v105;
        v113 = v112 * 0.003921569f;
        if (0.0f >= v113) {
            v114 = 0.0f;
        } else if (0.04045f >= v113) {
            v114 = v112 * 0.000303527f;
        } else if (!(1.0f >= v113)) {
            v114 = 1.0f;
        } else {
            v114 = as_f32((uint32_t)as_u128(powf(f32_fma(v112, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v115 = f32_to_i32_trunc((float)(int32_t)(v105 >> 24) + 0.5f);
        v116 = f32_to_i32_trunc(f32_fma(v114, 255.0f, 0.5f));
        v117 = v115 > 254 ? 255 : v115;
        v118 = v116 < 255 ? v116 : 255;
        v119 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v111, v108, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        v104 = ((~(v117 >> 31) & v117) << 24) | (~(v118 >> 31) & v118) | ((uint32_t)v119 | (uint32_t)v_shuffle32x4(v119, v119, 1, 1, 1, 1));
        if (v26 == 0) goto L_b145;
    L_b139:
        v120 = a1->f0x18_32;
        if (v120 != 0) {
            v121 = (float)(int32_t)((v120 >> 16) & 0xff);
            v122 = v121 * 0.003921569f;
            if (0.0f >= v122) {
                v123 = 0;
            } else if (0.04045f >= v122) {
                v123 = insert128(xmm4, as_u32(v121 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v122)) {
                v123 = 0x3f800000;
            } else {
                v123 = powf(f32_fma(v121, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v124 = (float)(int32_t)(uint32_t)(uint8_t)(v120 >> 8);
            v125 = v124 * 0.003921569f;
            if (0.0f >= v125) {
                v126 = 0;
            } else if (0.04045f >= v125) {
                v126 = insert128(xmm4, as_u32(v124 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v125)) {
                v126 = 0x3f800000;
            } else {
                v126 = powf(f32_fma(v124, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v127 = (float)(int32_t)(uint32_t)(uint8_t)v120;
            v128 = v127 * 0.003921569f;
            if (0.0f >= v128) {
                v129 = 0.0f;
            } else if (0.04045f >= v128) {
                v129 = v127 * 0.000303527f;
            } else if (!(1.0f >= v128)) {
                v129 = 1.0f;
            } else {
                v129 = as_f32((uint32_t)as_u128(powf(f32_fma(v127, 0.003717127f, 0.052132703f), 2.4f)));
                xmm4 = __clobbered_xmm4;
            }
            v130 = f32_to_i32_trunc((float)(int32_t)(v120 >> 24) + 0.5f);
            v131 = f32_to_i32_trunc(f32_fma(v129, 255.0f, 0.5f));
            v132 = v130 > 254 ? 255 : v130;
            v133 = v131 < 255 ? v131 : 255;
            v134 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v123, v126, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v135 = (uint32_t)(v134 >> 32) | (~(v133 >> 31) & v133) | ((uint32_t)v134 | ((~(v132 >> 31) & v132) << 24));
            goto L_b174;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b145:
        v136 = v42->f0x34_32;
        v137 = (float)(int32_t)((v136 >> 16) & 0xff);
        v138 = v137 * 0.003921569f;
        if (0.0f >= v138) {
            v139 = 0;
        } else if (0.04045f >= v138) {
            v139 = insert128(xmm4, as_u32(v137 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v138)) {
            v139 = 0x3f800000;
        } else {
            v139 = powf(f32_fma(v137, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v140 = (float)(int32_t)(uint32_t)(uint8_t)(v136 >> 8);
        v141 = v140 * 0.003921569f;
        if (0.0f >= v141) {
            v142 = 0;
        } else if (0.04045f >= v141) {
            v142 = insert128(xmm4, as_u32(v140 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v141)) {
            v142 = 0x3f800000;
        } else {
            v142 = powf(f32_fma(v140, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v143 = (float)(int32_t)(uint32_t)(uint8_t)v136;
        v144 = v143 * 0.003921569f;
        if (0.0f >= v144) {
            v145 = 0.0f;
        } else if (0.04045f >= v144) {
            v145 = v143 * 0.000303527f;
        } else if (!(1.0f >= v144)) {
            v145 = 1.0f;
        } else {
            v145 = as_f32((uint32_t)as_u128(powf(f32_fma(v143, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v146 = f32_to_i32_trunc((float)(int32_t)(v136 >> 24) + 0.5f);
        v147 = f32_to_i32_trunc(f32_fma(v145, 255.0f, 0.5f));
        v148 = v146 > 254 ? 255 : v146;
        v149 = v147 < 255 ? v147 : 255;
        v150 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v142, v139, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        v135 = ((~(v148 >> 31) & v148) << 24) | (~(v149 >> 31) & v149) | ((uint32_t)v150 | (uint32_t)v_shuffle32x4(v150, v150, 1, 1, 1, 1));
        if (v26 == 0) goto L_b180;
    L_b174:
        v151 = a1->f0x1c_32;
        if (v151 != 0) {
            v152 = (float)(int32_t)((v151 >> 16) & 0xff);
            v153 = v152 * 0.003921569f;
            if (0.0f >= v153) {
                v154 = 0;
            } else if (0.04045f >= v153) {
                v154 = insert128(xmm4, as_u32(v152 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v153)) {
                v154 = 0x3f800000;
            } else {
                v154 = powf(f32_fma(v152, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v155 = (float)(int32_t)(uint32_t)(uint8_t)(v151 >> 8);
            v156 = v155 * 0.003921569f;
            if (0.0f >= v156) {
                v157 = 0;
            } else if (0.04045f >= v156) {
                v157 = insert128(xmm4, as_u32(v155 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v156)) {
                v157 = 0x3f800000;
            } else {
                v157 = powf(f32_fma(v155, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v158 = (float)(int32_t)(uint32_t)(uint8_t)v151;
            v159 = v158 * 0.003921569f;
            if (0.0f >= v159) {
                v160 = 0.0f;
            } else if (0.04045f >= v159) {
                v160 = v158 * 0.000303527f;
            } else if (!(1.0f >= v159)) {
                v160 = 1.0f;
            } else {
                v160 = as_f32((uint32_t)as_u128(powf(f32_fma(v158, 0.003717127f, 0.052132703f), 2.4f)));
                xmm4 = __clobbered_xmm4;
            }
            v161 = f32_to_i32_trunc((float)(int32_t)(v151 >> 24) + 0.5f);
            v162 = f32_to_i32_trunc(f32_fma(v160, 255.0f, 0.5f));
            v163 = v161 > 254 ? 255 : v161;
            v164 = v162 < 255 ? v162 : 255;
            v165 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v154, v157, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            local_15c = (uint32_t)(v165 >> 32) | (~(v164 >> 31) & v164) | ((uint32_t)v165 | ((~(v163 >> 31) & v163) << 24));
            goto L_b209;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b180:
        v166 = v42->f0x38_32;
        v167 = (float)(int32_t)((v166 >> 16) & 0xff);
        v168 = v167 * 0.003921569f;
        if (0.0f >= v168) {
            v169 = 0;
        } else if (0.04045f >= v168) {
            v169 = insert128(xmm4, as_u32(v167 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v168)) {
            v169 = 0x3f800000;
        } else {
            v169 = powf(f32_fma(v167, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v170 = (float)(int32_t)(uint32_t)(uint8_t)(v166 >> 8);
        v171 = v170 * 0.003921569f;
        if (0.0f >= v171) {
            v172 = 0;
        } else if (0.04045f >= v171) {
            v172 = insert128(xmm4, as_u32(v170 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v171)) {
            v172 = 0x3f800000;
        } else {
            v172 = powf(f32_fma(v170, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v173 = (float)(int32_t)(uint32_t)(uint8_t)v166;
        v174 = v173 * 0.003921569f;
        if (0.0f >= v174) {
            v175 = 0.0f;
        } else if (0.04045f >= v174) {
            v175 = v173 * 0.000303527f;
        } else if (!(1.0f >= v174)) {
            v175 = 1.0f;
        } else {
            v175 = as_f32((uint32_t)as_u128(powf(f32_fma(v173, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v176 = f32_to_i32_trunc((float)(int32_t)(v166 >> 24) + 0.5f);
        v177 = f32_to_i32_trunc(f32_fma(v175, 255.0f, 0.5f));
        v178 = v176 > 254 ? 255 : v176;
        v179 = v177 < 255 ? v177 : 255;
        v180 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v172, v169, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        local_15c = ((~(v178 >> 31) & v178) << 24) | (~(v179 >> 31) & v179) | ((uint32_t)v180 | (uint32_t)v_shuffle32x4(v180, v180, 1, 1, 1, 1));
        if (v26 == 0) goto L_b215;
    L_b209:
        v181 = a1->f0x20_32;
        if (v181 != 0) {
            v182 = (float)(int32_t)((v181 >> 16) & 0xff);
            v183 = v182 * 0.003921569f;
            if (0.0f >= v183) {
                v184 = 0;
            } else if (0.04045f >= v183) {
                v184 = insert128(xmm4, as_u32(v182 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v183)) {
                v184 = 0x3f800000;
            } else {
                v184 = powf(f32_fma(v182, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v185 = (float)(int32_t)(uint32_t)(uint8_t)(v181 >> 8);
            v186 = v185 * 0.003921569f;
            if (0.0f >= v186) {
                v187 = 0;
            } else if (0.04045f >= v186) {
                v187 = insert128(xmm4, as_u32(v185 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v186)) {
                v187 = 0x3f800000;
            } else {
                v187 = powf(f32_fma(v185, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v188 = (float)(int32_t)(uint32_t)(uint8_t)v181;
            v189 = v188 * 0.003921569f;
            if (0.0f >= v189) {
                v190 = 0.0f;
            } else if (0.04045f >= v189) {
                v190 = v188 * 0.000303527f;
            } else if (!(1.0f >= v189)) {
                v190 = 1.0f;
            } else {
                v190 = as_f32((uint32_t)as_u128(powf(f32_fma(v188, 0.003717127f, 0.052132703f), 2.4f)));
                xmm4 = __clobbered_xmm4;
            }
            v191 = f32_to_i32_trunc((float)(int32_t)(v181 >> 24) + 0.5f);
            v192 = f32_to_i32_trunc(f32_fma(v190, 255.0f, 0.5f));
            v193 = v191 > 254 ? 255 : v191;
            v194 = v192 < 255 ? v192 : 255;
            v195 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v184, v187, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v196 = (uint32_t)(v195 >> 32) | (~(v194 >> 31) & v194) | ((uint32_t)v195 | ((~(v193 >> 31) & v193) << 24));
            goto L_b244;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b215:
        v197 = v42->f0x3c_32;
        v198 = (float)(int32_t)((v197 >> 16) & 0xff);
        v199 = v198 * 0.003921569f;
        if (0.0f >= v199) {
            v200 = 0;
        } else if (0.04045f >= v199) {
            v200 = insert128(xmm4, as_u32(v198 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v199)) {
            v200 = 0x3f800000;
        } else {
            v200 = powf(f32_fma(v198, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v201 = (float)(int32_t)(uint32_t)(uint8_t)(v197 >> 8);
        v202 = v201 * 0.003921569f;
        if (0.0f >= v202) {
            v203 = 0;
        } else if (0.04045f >= v202) {
            v203 = insert128(xmm4, as_u32(v201 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v202)) {
            v203 = 0x3f800000;
        } else {
            v203 = powf(f32_fma(v201, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        local_154 = v135;
        v204 = (float)(int32_t)(uint32_t)(uint8_t)v197;
        v205 = v204 * 0.003921569f;
        if (0.0f >= v205) {
            v206 = 0.0f;
        } else if (0.04045f >= v205) {
            v206 = v204 * 0.000303527f;
        } else if (!(1.0f >= v205)) {
            v206 = 1.0f;
        } else {
            v206 = as_f32((uint32_t)as_u128(powf(f32_fma(v204, 0.003717127f, 0.052132703f), 2.4f)));
            xmm4 = __clobbered_xmm4;
        }
        v207 = f32_to_i32_trunc((float)(int32_t)(v197 >> 24) + 0.5f);
        v208 = f32_to_i32_trunc(f32_fma(v206, 255.0f, 0.5f));
        v209 = v207 > 254 ? 255 : v207;
        v210 = v208 < 255 ? v208 : 255;
        v211 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v203, v200, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        v196 = ((~(v209 >> 31) & v209) << 24) | (~(v210 >> 31) & v210) | ((uint32_t)v211 | (uint32_t)v_shuffle32x4(v211, v211, 1, 1, 1, 1));
        v73 = v73;
        v104 = v104;
        v135 = local_154;
        if (v26 == 0) goto L_b250;
    L_b244:
        v212 = a1->f0x24_32;
        if (v212 != 0) {
            v213 = (float)(int32_t)((v212 >> 16) & 0xff);
            v214 = v213 * 0.003921569f;
            if (0.0f >= v214) {
                v215 = 0;
            } else if (0.04045f >= v214) {
                v215 = insert128(xmm4, as_u32(v213 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v214)) {
                v215 = 0x3f800000;
            } else {
                v215 = powf(f32_fma(v213, 0.003717127f, 0.052132703f), 2.4f);
                xmm4 = __clobbered_xmm4;
            }
            v216 = (float)(int32_t)(uint32_t)(uint8_t)(v212 >> 8);
            v217 = v216 * 0.003921569f;
            if (0.0f >= v217) {
                v218 = 0;
            } else if (0.04045f >= v217) {
                v218 = insert128(xmm4, as_u32(v216 * 0.000303527f), 0, 32);
            } else if (!(1.0f >= v217)) {
                v218 = 0x3f800000;
            } else {
                v218 = powf(f32_fma(v216, 0.003717127f, 0.052132703f), 2.4f);
            }
            v219 = (float)(int32_t)(uint32_t)(uint8_t)v212;
            v220 = v219 * 0.003921569f;
            if (0.0f >= v220) {
                v221 = 0.0f;
            } else if (0.04045f >= v220) {
                v221 = v219 * 0.000303527f;
            } else if (!(1.0f >= v220)) {
                v221 = 1.0f;
            } else {
                v221 = as_f32((uint32_t)as_u128(powf(f32_fma(v219, 0.003717127f, 0.052132703f), 2.4f)));
            }
            v222 = f32_to_i32_trunc((float)(int32_t)(v212 >> 24) + 0.5f);
            v223 = f32_to_i32_trunc(f32_fma(v221, 255.0f, 0.5f));
            v224 = v222 > 254 ? 255 : v222;
            v225 = v223 < 255 ? v223 : 255;
            v226 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v215, v218, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
            v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
            v227 = (uint32_t)(v226 >> 32) | (~(v225 >> 31) & v225) | ((uint32_t)v226 | ((~(v224 >> 31) & v224) << 24));
            goto L_b278;
        }
        v42 = (struct s_1435e2060_33 *)v3->f0x10_64;
    L_b250:
        v228 = v42->f0x40_32;
        v229 = (float)(int32_t)((v228 >> 16) & 0xff);
        v230 = v229 * 0.003921569f;
        if (0.0f >= v230) {
            v231 = 0;
        } else if (0.04045f >= v230) {
            v231 = insert128(xmm4, as_u32(v229 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v230)) {
            v231 = 0x3f800000;
        } else {
            v231 = powf(f32_fma(v229, 0.003717127f, 0.052132703f), 2.4f);
            xmm4 = __clobbered_xmm4;
        }
        v232 = (float)(int32_t)(uint32_t)(uint8_t)(v228 >> 8);
        v233 = v232 * 0.003921569f;
        if (0.0f >= v233) {
            v234 = 0;
        } else if (0.04045f >= v233) {
            v234 = insert128(xmm4, as_u32(v232 * 0.000303527f), 0, 32);
        } else if (!(1.0f >= v233)) {
            v234 = 0x3f800000;
        } else {
            v234 = powf(f32_fma(v232, 0.003717127f, 0.052132703f), 2.4f);
        }
        v235 = (float)(int32_t)(uint32_t)(uint8_t)v228;
        v236 = v235 * 0.003921569f;
        if (0.0f >= v236) {
            v237 = 0.0f;
        } else if (0.04045f >= v236) {
            v237 = v235 * 0.000303527f;
        } else if (!(1.0f >= v236)) {
            v237 = 1.0f;
        } else {
            v237 = as_f32((uint32_t)as_u128(powf(f32_fma(v235, 0.003717127f, 0.052132703f), 2.4f)));
        }
        v238 = f32_to_i32_trunc((float)(int32_t)(v228 >> 24) + 0.5f);
        v239 = f32_to_i32_trunc(f32_fma(v237, 255.0f, 0.5f));
        v240 = v238 > 254 ? 255 : v238;
        v241 = v239 < 255 ? v239 : 255;
        v242 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v231, v234, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
        v227 = (uint32_t)(v242 >> 32) | (uint32_t)v242 | ((~(v240 >> 31) & v240) << 24) | (~(v241 >> 31) & v241);
    L_b278:
        v243 = *(uint64_u *)&g_14a943aa8;
        v244 = v42->f0x54_32;
        v245 = local_158;
        v246 = *(uint64_u *)(*(uint64_u *)(local_150 + 40) + 24) - v243;
        v247 = local_15c;
        v248 = v_lshr64x4(v_sub64x4(concat256_128(v_shuffle64x2((uint128_t)*(uint64_u *)(*(uint64_u *)(local_140 + 40) + 24), (uint128_t)*(uint64_u *)(*(uint64_u *)(local_148 + 40) + 24), 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)(*(uint64_u *)(local_130 + 40) + 24), (uint128_t)*(uint64_u *)(*(uint64_u *)(local_138 + 40) + 24), 0, 2)), v_shuffle64x4(zext256_64(v243), zext256_64(v243), 0, 0, 0, 0)), 5);
        *(uint128_t *)local_128 = v_shuffle32x4(trunc128_256(v248), extract128_256(v248, 128), 0, 2, 4, 6);
        *(uint32_u *)&local_128[16] = (uint32_t)(v246 >> 5);
        v249 = v42->f0x44_64;
        *(uint32_u *)&local_128[20] = (uint32_t)(v249 >> 32);
        *(uint32_u *)&local_128[24] = v249;
        *(uint64_u *)&local_128[28] = v42->f0x4c_64;
        *(uint32_u *)&local_128[36] = v244;
        *(uint32_u *)&local_128[40] = v245;
        *(uint32_u *)&local_128[44] = v73;
        *(uint32_u *)&local_128[48] = v104;
        *(uint32_u *)&local_128[52] = v135;
        *(uint32_u *)&local_128[56] = v247;
        *(uint32_u *)&local_128[60] = v196;
        *(uint32_u *)&local_128[64] = v227;
    }
    v250 = sub_145232960(((struct s_140008d40_0 *)(local_128)), 68);
    v251 = *(uint32_u *)&g_148d45528;
    v252 = *(ptr_u *)&g_148d45530;
    if (v251 == 0) {
        v253 = v251 << 4;
    } else {
        v254 = ((v250 >> 33) ^ v250) * 0xff51afd7ed558ccd;
        v255 = ((v254 >> 33) ^ v254) * 0xc4ceb9fe1a85ec53;
        v257 = v251 - 1;
        v256 = (v255 >> 33) ^ v255;
        v258 = (uint8_t)v256 & 0x7f;
        v259 = v256 >> 7;
        for (;;) {
            v260 = v259 & v257;
            v261 = ((char *)(v252)) + (uint64_t)v260 * 400;
            v262 = *(uint128_t *)v261;
            v263 = movemask8x16(v_eq8x16(v262, v_shuffle8x16(v258, v258, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v263 != 0) {
                v264 = ((char *)(v261)) + 16;
                v265 = (uint16_t)v263;
                do {
                    v266 = ctz32(v265);
                    if (*(uint64_u *)(((char *)(v264)) + (uint64_t)v266 * 24) != v250) goto continue_1435e3ed0;
                    v267 = v266 | (v260 << 4);
                    if (__builtin_expect(!!(v267 == -1), 0)) {
                        v253 = v251 << 4;
                        goto L_b294;
                    }
                    v268 = v251 << 4;
                    if (v267 == v268) {
                        v253 = v267;
                        goto L_b294;
                    }
                    v253 = v267;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v252)) + (uint64_t)(v253 >> 4) * 400 + (v253 & 0xf)))) goto L_b294;
                        v269 = v253 + 1;
                        if (v268 == v269) {
                            v253 = v268;
                            goto L_b294;
                        }
                        v253 = v269;
                    }
                continue_1435e3ed0:
                    v270 = (v265 - 1) & v265;
                    v265 = v270;
                } while (v265 != 0);
            }
            if (movemask8x16(v_select8x16(v262, v_neg8x16(v262), v262) & v_ne8x16(v262, 0)) != 0) break;
            v259 = v260 + 1;
        }
        v253 = v251 << 4;
    }
L_b294:
    v271 = (uint64_t)(v253 >> 4) * 400;
    v272 = (v253 & 0xf) * 24;
    v273 = v271 + v272;
    if (v273 != (uint64_t)(v251 & 0xfffffff) * 400) {
        v274 = (void *)a1->f0x28_64;
        v275 = v273 + 16;
        if (v274 == NULL) {
            v276 = *(ptr_u *)(((char *)(v252)) + v275 + 8);
        } else {
            v276 = *(ptr_u *)(((char *)(v252)) + v275 + 8);
            v277 = *(uint32_u *)v274;
            if (v277 == *(uint32_u *)v276) {
                a1->f0x40_32 = *(uint32_u *)v274;
                a1->f0x48_8 = a1->f0x48_8 | 1;
                return;
            }
            v272 = v277;
        }
        if (__builtin_expect(!!(v274 == v276), 0)) {
            a1->f0x40_32 = *(uint32_u *)v274;
        } else {
            v278 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v252)) + v275 + 16)));
            v279 = (struct s_1435e2060_48 *)a1->f0x30_64;
            if (v279 != NULL) {
                v280 = atomic_add32((uint64_t)&v279->f0x8_32, 0xffffffff);
                if (v280 == 1) {
                    VCALL(v279, 1)(v279, v275, v272, v271);
                    v281 = atomic_add32((uint64_t)&v279->f0xc_32, 0xffffffff);
                    if (v281 == 1) {
                        VCALL(v279, 2)(v279);
                    }
                }
            }
            a1->f0x28_64 = (uint64_t)v276;
            a1->f0x30_64 = (uint64_t)v278;
            if (__builtin_expect(!!(v278 == NULL), 0)) {
                a1->f0x40_32 = *(uint32_u *)v276;
            } else {
                v282 = atomic_add32((uint64_t)&v278->f0x8_32, 1);
                v283 = (void *)a1->f0x28_64;
                a1->f0x40_32 = *(uint32_u *)v283;
            }
        }
    } else {
        v284 = *(uint16_u *)&g_148d45300;
        if (v284 == 0) {
            v285 = v284;
        } else {
            v286 = *(ptr_u *)&g_148d452f8;
            v272 = 0;
            for (;;) {
                v287 = ((char *)(v286)) + (v272 << 2);
                v288 = *(uint32_u *)v287;
                if (v288 != -1) break;
                v272 = v272 + 1;
                if (__builtin_expect(!!(v284 == v272), 0)) {
                    v285 = v284;
                    v271 = v288;
                    goto L_b330;
                }
            }
            v289 = ctz32(~v288);
            v290 = ((uint32_t)(uint16_t)v272 << 5) | v289;
            if (v290 == 0) {
                v285 = v284;
                v271 = v289;
            } else {
                v291 = *(uint16_u *)&g_148d45302;
                if (v290 < v291) {
                    *(uint32_u *)v287 = *(uint32_u *)v287 | ((uint32_t)1 << ((uint8_t)v289 & 0x1f));
                    a1->f0x40_32 = v290;
                    v292 = a1->f0x40_32;
                    a1->f0x40_32 = (v292 << 6) + ((uint64_t)v292 << 2);
                    sub_1435e4440(((struct s_140095400_0 *)(&local_d8)), ((char *)((void *)a1)) + 64);
                    v293 = (struct s_1435e2060_48 *)a1->f0x30_64;
                    if (v293 != NULL) {
                        v294 = atomic_add32((uint64_t)&v293->f0x8_32, 0xffffffff);
                        if (v294 == 1) {
                            VCALL(v293, 1)(v293);
                            v295 = atomic_add32((uint64_t)&v293->f0xc_32, 0xffffffff);
                            if (v295 == 1) {
                                VCALL(v293, 2)(v293);
                            }
                        }
                    }
                    v296 = local_d8;
                    a1->f0x28_64 = v296;
                    v297 = ((struct s_140003fc0_36 *)(*(ptr_u *)local_d0));
                    a1->f0x30_64 = (uint64_t)v297;
                    local_d8 = v296;
                    *(ptr_u *)local_d0 = v297;
                    if (__builtin_expect(!!(v297 != NULL), 0)) {
                        v298 = atomic_add32((uint64_t)&v297->f0x8_32, 1);
                    }
                    v299 = *(v256_u *)local_128;
                    v300 = *(v256_u *)&local_128[32];
                    *(uint32_u *)&local_d0[72] = *(uint32_u *)&local_128[64];
                    *(v256_u *)&local_d0[40] = v300;
                    *(v256_u *)&local_d0[8] = v299;
                    sub_145bd79b0(((struct s_140082520_32 *)(&local_d8)));
                    v301 = ((struct s_140003fc0_36 *)(*(ptr_u *)local_d0));
                    if (v301 != NULL) {
                        v302 = atomic_add32((uint64_t)&v301->f0x8_32, 0xffffffff);
                        if (v302 == 1) {
                            VCALL(v301, 1)(v301);
                            v303 = atomic_add32((uint64_t)&v301->f0xc_32, 0xffffffff);
                            if (v303 == 1) {
                                VCALL(v301, 2)(v301);
                            }
                        }
                    }
                    local_d8 = v250;
                    v304 = (struct s_1435e2060_48 *)a1->f0x30_64;
                    *(uint128_u *)local_d0 = *(uint128_u *)&a1->f0x28_64;
                    if (v304 != NULL) {
                        v305 = atomic_add32((uint64_t)&v304->f0x8_32, 1);
                    }
                    sub_145bd7950(((struct s_1400155c0_1 *)(local_80)), &local_d8, local_d0);
                    v306 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_d0[8]));
                    if (v306 == NULL) {
                        a1->f0x48_8 = a1->f0x48_8 | 1;
                        return;
                    }
                    v307 = atomic_add32((uint64_t)&v306->f0x8_32, 0xffffffff);
                    if (v307 != 1) {
                        a1->f0x48_8 = a1->f0x48_8 | 1;
                        return;
                    }
                    VCALL(v306, 1)(v306);
                    v308 = atomic_add32((uint64_t)&v306->f0xc_32, 0xffffffff);
                    if (v308 != 1) {
                        a1->f0x48_8 = a1->f0x48_8 | 1;
                        return;
                    }
                    VCALL(v306, 2)(v306);
                    a1->f0x48_8 = a1->f0x48_8 | 1;
                    return;
                }
                v285 = v291;
                v271 = v289;
            }
        }
    L_b330:
        v309 = *(uint64_u *)&g_148d45558;
        if (a1->f0x28_64 == v309) {
            a1->f0x48_8 = a1->f0x48_8 | 1;
            return;
        }
        v310 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d45560));
        v311 = (struct s_1435e2060_48 *)a1->f0x30_64;
        if (v311 != NULL) {
            v312 = atomic_add32((uint64_t)&v311->f0x8_32, 0xffffffff);
            if (v312 == 1) {
                VCALL(v311, 1)(v311, v285, v272, v271);
                v313 = atomic_add32((uint64_t)&v311->f0xc_32, 0xffffffff);
                if (v313 == 1) {
                    VCALL(v311, 2)(v311);
                }
            }
        }
        a1->f0x28_64 = v309;
        a1->f0x30_64 = (uint64_t)v310;
        if (v310 != NULL) {
            v314 = atomic_add32((uint64_t)&v310->f0x8_32, 1);
        }
    }
    a1->f0x48_8 = a1->f0x48_8 | 1;
    return;
}

void *sub_1435e4200(uint32_t a1)
{
    struct s_1435e4200_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_148d479f8));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x8_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 656;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a1) goto continue_1435e426f;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = (v4 & 0xf) * 40 + (uint64_t)(v4 >> 4) * 656;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 656) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = (v4 & 0xf) * 40 + (uint64_t)(v4 >> 4) * 656;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 656) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) goto continue_1435e4305;
                        v16 = (v4 & 0xf) * 40 + (uint64_t)(v4 >> 4) * 656;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 656) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    continue_1435e4305:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = (v4 & 0xf) * 40 + (uint64_t)(v4 >> 4) * 656;
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 656) {
                        return ((char *)(v3)) + v16 + 24;
                    }
                    return NULL;
                continue_1435e426f:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (v4 & 0xf) * 40 + (uint64_t)(v4 >> 4) * 656;
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 656) {
        return ((char *)(v3)) + v16 + 24;
    }
    return NULL;
}

void *sub_1435e4320(uint32_t a1)
{
    struct s_1435e4320_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148d479f8));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) != a1) goto continue_1435e4392;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = ((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 528) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = ((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 528) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) goto continue_1435e4424;
                        v16 = ((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528;
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 528) {
                            return ((char *)(v3)) + v16 + 24;
                        }
                        return NULL;
                    continue_1435e4424:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = ((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528;
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 528) {
                        return ((char *)(v3)) + v16 + 24;
                    }
                    return NULL;
                continue_1435e4392:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = ((v4 & 0xf) << 5) + (uint64_t)(v4 >> 4) * 528;
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 528) {
        return ((char *)(v3)) + v16 + 24;
    }
    return NULL;
}

uint64_t sub_1435e4440(struct s_1456eb0f0_0 *a1, void *a2)
{
    struct class_146472390 *v1;
    void *v2;

    v1 = (struct class_146472390 *)sub_144d9c140(8, 20);
    v2 = ((char *)((void *)v1)) + 16;
    sub_1458ca660(v2, *(uint32_u *)a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_146472390_vtbl *)((void *)&g_146472390));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456eb0f0)(a1, v2, v1)));
}

int8_t sub_1435e44b0(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v5, v7, v9, v12;
    void *v3, *v4, *v11, *v13;
    uint64_t v6;
    uint8_t v8, v10;
    uint8_t local_88[40];
    uint8_t local_60[80];

    v1 = a1 >> 18;
    if (v1 != a2) {
        return 0;
    }
    v2 = a1 & 0x3ffff;
    *(uint16_u *)&local_60[60] = 0;
    if (v2 == 0) {
        return 1;
    }
    v3 = *(ptr_u *)&g_1498cc2d8;
    v4 = ((char *)(v3)) + v2 * 48;
    v5 = (((uint32_t)*(uint8_t *)(((char *)(v4)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v4)) - 16);
    if (!(v5 == 0)) {
        v8 = 0;
        v6 = v2;
        v9 = v5;
        do {
            v10 = v8 + 1;
            *(uint32_u *)(local_88 + ((uint64_t)v8 << 2) + 44) = v6;
            v6 = v9;
            v11 = ((char *)(v3)) + v6 * 48;
            v12 = (((uint32_t)*(uint8_t *)(((char *)(v11)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v11)) - 16);
            v8 = v10;
            v9 = v12;
        } while (v9 != 0);
        *(uint8_t *)&local_60[60] = v10;
        v7 = v6;
    } else {
        v6 = v2;
        v7 = v2;
    }
    v13 = ((char *)(v3)) + v6 * 48;
    *(ptr_u *)&local_60[64] = ((char *)(v13)) - 48;
    *(ptr_u *)&local_60[72] = ((char *)(v13)) - 10;
    *(uint32_u *)local_60 = v7;
    do {
        if (*(uint64_u *)*(uint64_u *)&local_60[64] != *(uint64_u *)a3) {
            return 0;
        }
        sub_140019ed0(((struct s_140019ed0_0 *)(local_60)));
        a3 = ((char *)(a3)) + 8;
    } while (*(uint32_u *)local_60 != 0 || *(uint8_t *)&local_60[61] != 0);
    return 1;
}

void sub_1435e45a0(struct s_1435e45a0_0 *a1)
{
    struct s_1435e45a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1435e45a0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    a1->f0x4_64 = 7;
    sub_144e3af50(a1); return;
}

int32_t class_1464716c0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145ede1a0_0 *v1;
    struct s_145ede1a0_0 *v2;
    uint64_t v3, v6;
    struct s_14056eb30_0 *v4;
    void *v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    uint8_t local_128[272];

    v1 = (struct s_145ede1a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = ((struct s_141e197f0_0 *)(*(ptr_u *)&g_148d479f8));
    if ((void *)v2 != v1) {
        *(ptr_u *)&g_148d479f8 = v1;
        sub_145ede1a0(v2);
        v1 = NULL;
    }
    sub_145ede1a0(v1);
    v3 = *(uint64_u *)&g_148d479f8;
    memset(local_128, 0, 260);
    if (strchr(((void *)(a2)), 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, ((void *)(a2)));
        a2 = (uint64_t)local_128;
    }
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, ((void *)(a2)), ((void *)("zmt"))) != 0) {
        v5 = (void *)"zmt";
        v6 = sub_145b31820(((void *)(a2)), v5, v3);
        return v6;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, ((void *)(a2)), ((void *)("meta"))) != 0) {
        v5 = (void *)"meta";
        v6 = sub_145b31820(((void *)(a2)), v5, v3);
        return v6;
    }
    v8 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v8, ((void *)(a2)), ((void *)("pso.meta"))) != 0) {
        v5 = (void *)"pso.meta";
        v6 = sub_145b31820(((void *)(a2)), v5, v3);
        return v6;
    }
    v9 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)("xml"))) != 0) {
        v5 = (void *)"xml";
    } else {
        v10 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v10, ((void *)(a2)), ((void *)("json"))) != 0) {
            v5 = (void *)"json";
        } else {
            v11 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v11, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) {
                return 0;
            }
            v5 = (void *)&g_14678d1bb;
        }
    }
    v6 = sub_145b31820(((void *)(a2)), v5, v3);
    return v6;
}

void class_1464716c0__vf2(void)
{
    sub_145ede1a0(((struct s_141e197f0_0 *)(*(uint64_u *)&g_148d479f8)));
    *(uint64_u *)&g_148d479f8 = 0;
    return;
}

int8_t sub_1435e4780(void)
{
    sub_145d5e750();
    return 1;
}

struct s_1435e4790_16 *sub_1435e4790(void *a1)
{
    struct s_1435e4790_16 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_1401a3360_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_32;
    if (((((uint8_t)v2 & 0x20) == 0) & ((v2 & 7) != 5)) != 0) {
        return v1;
    }
    v3 = v1->f0xc_32 / 0x440000;
    return ((struct s_1401a3360_32 *)(sub_1435e47d0(v3)));
}

int32_t sub_1435e47d0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (*(uint32_u *)&g_14a9437ac & 1) << 8;
    v2 = v1 + (uint64_t)g_148d452e8 + ((uint64_t)(a1 >> 6) << 3) + 32;
    v3 = atomic_or64(v2, (uint64_t)1 << ((uint8_t)a1 & 0x3f));
    return v1;
}

void sub_1435e4800(uint32_t a1)
{
    struct class_1464716c0 *v1;
    struct s_145ede1a0_0 *v2;

    if (__builtin_expect(!!(a1 == 1), 0)) {
        v1 = ((struct class_1464716c0 *)(*(ptr_u *)&g_148d479f0));
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        v2 = ((struct s_141e197f0_0 *)(*(ptr_u *)&g_148d479f8));
        *(uint64_u *)&g_148d479f0 = 0;
        sub_145ede1a0(v2);
        *(uint64_u *)&g_148d479f8 = 0;
    }
    return;
}

void sub_1435e4850(struct s_1435e4850_0 *a1, struct s_1435e4850_1 *a2)
{
    uint64_t r12;
    struct s_1435e4850_32 *v1;
    struct s_1435e4850_33 *v2;
    uint8_t v3, v6, v7, v9, v12, v15, v16;
    uint32_t v4, v5, v10, v13, v14, v26, v27, v29, v30, v31, v32;
    struct s_1435e4850_34 *v8;
    struct s_1435e4850_36 *v11;
    float v17, v18, v19, v20, v21, v22, v23, v24;
    uint128_t v25;
    void *v28;

    v1 = (struct s_1435e4850_32 *)sub_1435e4200(a1->f0x38_32);
    v2 = (struct s_1435e4850_33 *)sub_1435e4320(a1->f0x3c_32);
    v3 = a1->f0x48_8;
    v4 = (__clobbered_r8 & 0xffffffffffffff00) | v3;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v5 = a1->f0x40_32;
        v6 = 0;
        v7 = 0;
    } else {
        v7 = v2->f0x8_32 == 6;
        v5 = a1->f0x40_32;
        v6 = v2->f0x10_f32 > 0.0f;
        if ((v3 & 1) != 0) {
            v4 = v4;
            v8 = (struct s_1435e4850_34 *)sub_1402e7220(a1->f0x0_32, v2->f0x0_64);
            if (v8 != NULL) {
                a2->f0x0_32 = (uint32_t)((*(uint64_u *)(v8->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v9 = (uint32_t)sub_1454ffcb0(v8->f0x3f_8) > 1;
                v10 = (__clobbered_r10 & 0xffffffffffffff00) | 1;
                goto L_b10;
            }
            r12 = v4;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        a2->f0x0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487703c8 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v10 = 0;
        v9 = 0;
    } else {
        v4 = v4;
        v11 = (struct s_1435e4850_36 *)sub_1402e7220(a1->f0x0_32, v1->f0x8_64);
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            a2->f0x0_32 = (uint32_t)((*(uint64_u *)(v11->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
            v10 = 0;
            v12 = 1;
            v9 = 0;
            goto L_b11;
        }
        a2->f0x0_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1487703c8 + 40) + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
        v10 = 0;
        v9 = 0;
    }
L_b10:
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v13 = *(uint8_t *)&g_148d47a00 == 0 ? (uint32_t)0 : 0xff808080;
        v14 = 0;
        v12 = 0;
        v15 = 0;
        goto L_b18;
    }
    v12 = 0;
L_b11:
    v16 = v1->f0x1c_32;
    if ((v16 & 1) != 0) {
        v13 = a1->f0x44_32;
        v14 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
        v15 = (v5 != 0) & (uint8_t)v4 & (v1->f0x10_64 != 0);
    } else if ((v16 & 2) != 0) {
        v13 = 0xffffffff;
        v14 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
        v15 = (v5 != 0) & (uint8_t)v4 & (v1->f0x10_64 != 0);
    } else if ((v16 & 4) != 0) {
        v13 = a1->f0x44_32;
        v14 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
        v15 = (v5 != 0) & (uint8_t)v4 & (v1->f0x10_64 != 0);
    } else {
        v13 = v1->f0x0_32;
        v14 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
        v15 = (v5 != 0) & (uint8_t)v4 & (v1->f0x10_64 != 0);
    }
L_b18:
    v17 = (float)(int32_t)((v13 >> 16) & 0xff);
    v18 = 0.003921569f * v17;
    v19 = (float)(int32_t)((v13 >> 8) & 0xff);
    v20 = (float)(int32_t)(v13 & 0xff);
    v21 = v19 * 0.003921569f;
    if (0.0f >= v18) {
        v22 = 0.0f;
    } else if (0.04045f >= v18) {
        v22 = v17 * 0.000303527f;
    } else if (!(1.0f >= v18)) {
        v22 = 1.0f;
    } else {
        v22 = as_f32((uint32_t)as_u128(powf(f32_fma(v17, 0.003717127f, 0.052132703f), 2.4f)));
        v5 = v5;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v4;
        v10 = v10;
        v14 = v14;
    }
    v23 = v20 * 0.003921569f;
    if (__builtin_expect(!!(0.0f >= v21), 0)) {
        v24 = 0.0f;
    } else if (0.04045f >= v21) {
        v24 = v19 * 0.000303527f;
    } else if (!(1.0f >= v21)) {
        v24 = 1.0f;
    } else {
        v24 = as_f32((uint32_t)as_u128(powf(f32_fma(v19, 0.003717127f, 0.052132703f), 2.4f)));
        v5 = v5;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v4;
        v10 = v10;
        v14 = v14;
    }
    if (0.0f >= v23) {
        v25 = 0;
    } else if (0.04045f >= v23) {
        v25 = insert128(__clobbered_xmm2, as_u32(v20 * 0.000303527f), 0, 32);
    } else if (!(1.0f >= v23)) {
        v25 = 0x3f800000;
    } else {
        v25 = powf(f32_fma(v20, 0.003717127f, 0.052132703f), 2.4f);
        v10 = v10;
        v4 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v4;
        v5 = v5;
        v14 = v14;
    }
    v26 = ((f32_to_i32_trunc(f32_fma(255.0f, v22, 0.5f)) & 0xff) << 16) | (v13 & 0xff000000) | (uint16_t)(f32_to_i32_trunc(f32_fma(255.0f, v24, 0.5f)) << 8) | (f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v25), 0.5f)) & 0xff);
    if ((uint8_t)v10 == 0) {
        a2->f0x4_32 = v26;
        a2->f0x8_32 = 0;
        v27 = 0;
        v28 = ((char *)((void *)a2)) + 8;
    } else {
        a2->f0x4_32 = (f32_to_i32_trunc(f32_fma(v2->f0xc_f32, 255.0f, 0.5f)) << 24) | (v26 & 0xffffff);
        a2->f0x8_32 = 0;
        if (((uint8_t)v4 & 1) != 0 || v6 != 1) {
            v29 = v2->f0x8_32;
            a2->f0x8_32 = v29;
            v27 = v29;
            v28 = ((char *)((void *)a2)) + 8;
        } else {
            v27 = 0;
            v28 = ((char *)((void *)a2)) + 8;
        }
    }
    v30 = v12 == 0 ? v27 : v27 | 8;
    v31 = v9 == 0 ? v30 : v30 | 0x10;
    if ((v12 | v9) == 1) {
        *(uint32_u *)v28 = v31;
    }
    if (v15 == 0) {
        if (v6 == 0) {
            if (((uint8_t)v14 & v7) != 1) {
                v32 = v7 == 0 ? (uint32_t)0 : 0xffbfbfbf;
                a2->f0xc_32 = v32;
                return;
            }
            v32 = v1->f0x4_32;
            a2->f0xc_32 = v32;
            return;
        }
    } else {
        *(uint32_u *)v28 = v31 | 0x20;
    }
    v32 = (((*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_148d452f0 + 40) + 24) - *(uint32_u *)&g_14a943aa0) >> 5) & 0xffff) | (v5 << 16);
    a2->f0xc_32 = v32;
    return;
}

void sub_1435e4ce0(struct s_1435e4850_0 *a1, struct s_1435e4ce0_1 *a2, void *a3)
{
    uint8_t local_28[16];

    sub_1435e4850(a1, ((struct s_14007c4d0_32 *)(local_28)));
    a2->f0x8_32 = *(uint32_u *)&local_28[8];
    a2->f0x0_64 = *(uint64_u *)local_28;
    *(uint32_u *)a3 = *(uint32_u *)&local_28[12];
    return;
}
