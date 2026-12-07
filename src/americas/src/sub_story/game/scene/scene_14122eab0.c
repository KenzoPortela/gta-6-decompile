#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14122eab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/frontend/frontend_1421215d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e92130.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217870.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14122eab0(struct s_14122eab0_0 *a1)
{
    struct s_14122eab0_32 *v1;
    uint32_t v2, v3, v5, v9, v10, v15, v17, v18, v19, v22, v24, v25, v26, v28, v43, v46, v47, v50, v52,
        v54, v61, v63, v72, v73, v76, v78, v80, v87, v89, v102, v105, v108, v117, v118;
    void *v4, *v11, *v27, *v30, *v71, *v106, *v112, *v113, *v114;
    uint64_t v6, v7, v29, v31, v34, v39, v40, v49, v62, v65, v67, v68, v69, v70, v75, v88, v92, v93, v94,
        v95, v96, v97, v98, v107, v109, v111, v115, v119;
    struct s_144dece10_1 *v8;
    struct s_14122eab0_33 *v12;
    bool v13, v20, v48, v51, v56, v60, v74, v77, v82, v86;
    struct s_14122eab0_35 *v14;
    struct s_14122eab0_34 *v16;
    struct s_14122eab0_36 *v21, *v36;
    struct s_14122eab0_38 *v23;
    uint128_t v32, v33, v37, v41;
    float v35;
    int32_t v38, v44, v45, v64, v91;
    struct s_14122eab0_37 *v42;
    int64_t v53, v55, v57, v58, v59, v79, v81, v83, v84, v85;
    struct s_14122eab0_39 *v66;
    struct s_14122eab0_41 *v90;
    struct s_14122eab0_43 *v99;
    struct s_14122eab0_44 *v100;
    uint8_t v101, v110, v116, v120;
    struct s_14122eab0_45 *v103, *v104;
    struct s_1421215d0_0 *v121;
    uint8_t local_30f8[32];
    uint8_t local_30d8[24];
    uint8_t local_30bc[20];
    uint128_t local_30a8;
    uint128_t local_3098;
    uint128_t local_3088;
    uint8_t local_3078[32];
    uint8_t local_3058[12260];

    __chkstk();
    v1 = (struct s_14122eab0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_3058[12256] = 0;
    if (v1->f0x14_32 == 0) {
        *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
        return;
    }
    *(ptr_u *)&local_30d8[16] = a1;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x18_64 + (uint64_t)(uint16_t)v2 * 360);
        v5 = *(uint32_u *)(v4 + 288);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == 0) {
                v8 = NULL;
            } else {
                v9 = *(uint32_u *)(v7 + 48);
                v10 = *(uint32_u *)(*(uint64_u *)(v7 + 40) + (v6 << 2));
                v8 = (struct s_144dece10_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) != 0 ? 0 : *(uint32_u *)(v7 + 8) * (uint32_t)v6 + *(uint64_u *)v7);
            }
        } else {
            v7 = 0x1ffff;
            v8 = NULL;
        }
        v11 = v4 + 256;
        v12 = *(ptr_u *)v11;
        v13 = v12 == NULL;
        if (v13) {
            v14 = NULL;
        } else {
            v15 = v12->f0x18_32;
            if (v15 == 0x1ffff) {
                v14 = NULL;
            } else {
                v16 = *(ptr_u *)&g_149e8e208;
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v7 = v18;
                    v14 = NULL;
                } else {
                    v19 = v18 & 0x7fe0000;
                    if (v19 != (v15 & 0xfffe0000)) {
                        v7 = v19;
                        v14 = NULL;
                    } else {
                        v14 = (struct s_14122eab0_35 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                        v7 = v19;
                    }
                }
            }
        }
        if (v14 == NULL || v8 != NULL || *(uint64_u *)(v4 + 240) == 0 || (v14->f0x1c_8 & 4) != 0) {
            if (*(uint64_u *)(v4 + 224) != (uint64_t)a1) goto continue_b19;
            v20 = v8 == NULL;
            if (v20) {
                if (v13) {
                    v21 = NULL;
                } else {
                    v22 = v12->f0x18_32;
                    if (v22 == 0x1ffff) {
                        v21 = NULL;
                    } else {
                        v23 = *(ptr_u *)&g_149e8e208;
                        v24 = v22 & 0x1ffff;
                        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v23->f0x30_32) != 0) {
                            v21 = NULL;
                            v7 = v25;
                        } else {
                            v26 = v25 & 0x7fe0000;
                            if (v26 != (v22 & 0xfffe0000)) {
                                v21 = NULL;
                                v7 = v26;
                            } else {
                                v27 = (void *)v23->f0x0_64;
                                if (v27 == NULL) {
                                    v21 = NULL;
                                    v7 = v26;
                                } else {
                                    v28 = *(uint32_u *)&g_14a9f3eec;
                                    if (v28 == 0) {
                                        v21 = NULL;
                                        v7 = v28;
                                    } else {
                                        v29 = v24 * v23->f0x8_32;
                                        v7 = (uint64_t)v28 << 3;
                                        *(uint64_u *)&local_30bc[4] = v7;
                                        v30 = v27 + v29;
                                        v31 = *(uint64_u *)(v30 + 4);
                                        v32 = *(uint32_u *)v30;
                                        *(uint64_u *)&local_30bc[12] = *(uint64_u *)&g_14a9f3ef0;
                                        v33 = v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4);
                                        v34 = 0;
                                        v21 = NULL;
                                        v35 = 0.0f;
                                        do {
                                            v36 = *(ptr_u *)(*(uint64_u *)&local_30bc[12] + v34);
                                            if (v36 == NULL) goto continue_b41;
                                            *(uint128_t *)local_30d8 = v33;
                                            if ((uint8_t)sub_144e97680(v36->f0x64_32, v36->f0x68_64, local_30d8) == 0) {
                                                v7 = *(uint64_u *)&local_30bc[4];
                                            } else {
                                                v37 = sub_1450c6c60(v36->f0x64_32, v36->f0x68_64);
                                                v7 = *(uint64_u *)&local_30bc[4];
                                                if (v21 == NULL || v35 > as_f32((uint32_t)v37)) {
                                                    v21 = v36;
                                                    v35 = as_f32((uint32_t)v37);
                                                }
                                            }
                                        continue_b41:
                                            a1 = *(ptr_u *)&local_30d8[16];
                                            v34 = v34 + 8;
                                        } while (v7 != v34);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                sub_144dece10(local_30bc, v8);
                v21 = (struct s_14122eab0_36 *)sub_145115a20(*(uint32_u *)local_30bc);
                v7 = __clobbered_r8;
            }
            if (v21 == NULL) {
                v38 = *(uint32_u *)&local_3058[12256];
                if (v38 == 256 || *(uint64_u *)v11 == 0 || ((uint64_t)v8 | (uint64_t)v14) == 0) goto continue_b19;
                if (v3 % 10 != *(uint32_u *)&g_149e727b0 % 10) {
                    v7 = 0xcccccccd;
                    goto continue_b19;
                }
                *(uint32_u *)&local_3058[12256] = v38 + 1;
                v39 = (uint64_t)local_30f8 + (int64_t)v38 * 48;
                *(uint8_t *)(v39 + 160) = 0;
                if (v20) {
                    v40 = v14->f0x4_64;
                    v41 = v14->f0x0_32;
                    *(uint128_t *)local_30d8 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
                } else {
                    local_30a8 = *(uint128_t *)((void *)v8 + 112);
                    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_30a8, local_30d8, 205);
                }
                *(uint128_t *)(v39 + 144) = *(uint128_t *)local_30d8;
                *(ptr_u *)(v39 + 128) = v4;
                v7 = 0xcccccccd;
            } else {
                v42 = *(ptr_u *)v11;
                if (v42 != NULL) {
                    v42->f0x4_32 = 0;
                }
                if ((uint8_t)sub_145217870(v4, v21, 1) == 0) {
                    v7 = __clobbered_r8;
                } else {
                    sub_1421215d0(v21, v4);
                    v7 = __clobbered_r8;
                }
            }
        } else {
            sub_1454f3c60(a1, v2);
            v7 = __clobbered_r8;
        }
    continue_b19:
        v1 = (struct s_14122eab0_32 *)a1->f0x8_64;
        v43 = v2 + 1;
        v2 = v43;
        v3 = (uint16_t)v43;
    } while (v1->f0x14_32 > (uint16_t)v2);
    v44 = *(uint32_u *)&local_3058[12256];
    if (v44 < 1) {
        v45 = v44;
    } else {
        v46 = *(uint32_u *)&g_149e713b8;
        for (;;) {
        continue_b52:
            if ((v46 & 0x1ff0000) == 0) {
                v47 = atomic_cas32((uint64_t)&g_149e713b8, v46, v46 + 1);
                v48 = v46 == v47;
                if (v46 == v47) break;
                v46 = v48 ? (uint64_t)v46 : (uint64_t)v47;
            } else {
                v49 = v46;
                v50 = atomic_cas32((uint64_t)&g_149e713b8, v46, v46 + 256);
                v51 = v46 == v50;
                if (v46 != v50) {
                    v46 = v51 ? v49 : (uint64_t)v50;
                    continue;
                }
                v52 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                v53 = *(uint64_u *)&g_149e713c0;
                v54 = v52;
                while (v54 != 0) {
                    if (v53 < 4294967296) {
                        pause();
                        v53 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v55 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v53, (uint64_t)(v53 + -4294967296));
                        v56 = v53 == v55;
                        v57 = v56 ? v53 : v55;
                        if (v53 == v57) {
                            v46 = v49;
                            goto continue_b52;
                        }
                        v53 = v57;
                    }
                    v54 = v54 - 1;
                }
                v58 = *(uint64_u *)&g_149e713c0;
                do {
                    *(uint64_u *)local_30d8 = v58;
                    for (; v58 <= 4294967295; v58 = *(uint64_u *)local_30d8) {
                        if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_30d8) != 0) {
                            v46 = v49;
                            goto continue_b52;
                        }
                    }
                    v59 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                    v60 = v58 == v59;
                    v58 = v60 ? v58 : v59;
                } while (*(uint64_u *)local_30d8 != (uint64_t)v58);
                v46 = v49;
            }
        }
        v61 = *(uint32_u *)&g_14a9f3f1c;
        if (v61 != 0) {
            v62 = 0;
            v63 = v61;
            do {
                v64 = *(uint32_u *)&local_3058[12256];
                if (v64 == 0) goto continue_b76;
                v65 = ((int64_t)v64 << 4) + ((int64_t)v64 << 5);
                v66 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v62 << 3));
                v67 = 0;
                do {
                    local_3088 = *(uint128_t *)(local_3058 + v67 - 16);
                    if ((uint8_t)sub_144e97680(v66->f0x64_32, v66->f0x68_64, &local_3088) != 0) {
                        v68 = (uint64_t)local_30f8 + v67;
                        v69 = sub_144e92130(v66, *(uint64_u *)(*(uint64_u *)(v68 + 128) + 256));
                        v70 = v68 + 160;
                        *(uint8_t *)v70 = *(uint8_t *)v70 | (uint8_t)v69;
                    }
                    v67 = v67 + 48;
                } while (v65 != v67);
                v63 = *(uint32_u *)&g_14a9f3f1c;
            continue_b76:
                v62 = v62 + 1;
            } while (v62 < v63);
        }
        sub_140323580(&g_149e713b8);
        v71 = *(ptr_u *)&local_30d8[16];
        v72 = *(uint32_u *)&g_149e713e8;
        for (;;) {
        continue_b78:
            if ((v72 & 0x1ff0000) == 0) {
                v73 = atomic_cas32((uint64_t)&g_149e713e8, v72, v72 + 1);
                v74 = v72 == v73;
                if (v72 == v73) break;
                v72 = v74 ? (uint64_t)v72 : (uint64_t)v73;
            } else {
                v75 = v72;
                v76 = atomic_cas32((uint64_t)&g_149e713e8, v72, v72 + 256);
                v77 = v72 == v76;
                if (v72 != v76) {
                    v72 = v77 ? v75 : (uint64_t)v76;
                    continue;
                }
                v78 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                v79 = *(uint64_u *)&g_149e713f0;
                v80 = v78;
                while (v80 != 0) {
                    if (v79 < 4294967296) {
                        pause();
                        v79 = *(uint64_u *)&g_149e713f0;
                    } else {
                        v81 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v79, (uint64_t)(v79 + -4294967296));
                        v82 = v79 == v81;
                        v83 = v82 ? v79 : v81;
                        if (v79 == v83) {
                            v72 = v75;
                            goto continue_b78;
                        }
                        v79 = v83;
                    }
                    v80 = v80 - 1;
                }
                v84 = *(uint64_u *)&g_149e713f0;
                do {
                    *(uint64_u *)local_30d8 = v84;
                    for (; v84 <= 4294967295; v84 = *(uint64_u *)local_30d8) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_30d8) != 0) {
                            v72 = v75;
                            goto continue_b78;
                        }
                    }
                    v85 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v84, (uint64_t)(v84 + -4294967296));
                    v86 = v84 == v85;
                    v84 = v86 ? v84 : v85;
                } while (*(uint64_u *)local_30d8 != (uint64_t)v84);
                v72 = v75;
            }
        }
        v87 = *(uint32_u *)&g_14a9f3f0c;
        if (v87 != 0) {
            v88 = 0;
            v89 = v87;
            do {
                v90 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + (v88 << 3));
                if (v90 == v71) goto continue_b103;
                v91 = *(uint32_u *)&local_3058[12256];
                if (v91 == 0) goto continue_b103;
                v92 = ((int64_t)v91 << 4) + ((int64_t)v91 << 5);
                v93 = 0;
                do {
                    local_3098 = *(uint128_t *)(local_3058 + v93 - 16);
                    if ((uint8_t)sub_144e97680(v90->f0x64_32, v90->f0x68_64, &local_3098) != 0) {
                        v94 = (uint64_t)local_30f8 + v93;
                        v95 = sub_144e92130(v90, *(uint64_u *)(*(uint64_u *)(v94 + 128) + 256));
                        v96 = v94 + 160;
                        *(uint8_t *)v96 = *(uint8_t *)v96 | (uint8_t)v95;
                    }
                    v93 = v93 + 48;
                } while (v92 != v93);
                v89 = *(uint32_u *)&g_14a9f3f0c;
            continue_b103:
                v88 = v88 + 1;
            } while (v88 < v89);
        }
        sub_140323580(&g_149e713e8);
        v45 = *(uint32_u *)&local_3058[12256];
        v7 = __clobbered_r8;
    }
    if (v45 == 0) {
        *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
        return;
    }
    v97 = (uint64_t)local_30f8 + (int64_t)v45 * 48 + 128;
    v98 = (uint64_t)local_3078;
    do {
        v99 = *(ptr_u *)v98;
        v100 = (struct s_14122eab0_44 *)v99->f0x100_64;
        if (v100 == NULL) {
            v101 = *(uint8_t *)(v98 + 32);
        } else {
            v102 = v100->f0x4_32;
            v103 = (struct s_14122eab0_45 *)v100->f0x8_64;
            if (v102 == 0) {
                v104 = v103;
                v105 = 0;
            } else {
                v106 = (void *)v103 + 12;
                v107 = ((uint64_t)v102 << 2) + ((uint64_t)v102 << 3);
                while (*(uint8_t *)(v106 - 4) != 0) {
                    if (v107 == 12) {
                        v108 = v102;
                        v109 = v98 + 32;
                        v110 = (v102 != v108) | *(uint8_t *)v109;
                        *(uint8_t *)v109 = v110;
                        v101 = v110;
                        v99 = *(ptr_u *)v98;
                        goto L_b125;
                    }
                    v106 = v106 + 12;
                    v107 = v107 - 12;
                }
                v104 = v106 - 12;
                if (v107 == 12) {
                    v105 = v102;
                } else {
                    v111 = v107 - 12;
                    v7 = 0;
                    do {
                        v112 = v106 + v7;
                        v113 = v112 + 8;
                        if (*(uint8_t *)v113 == 1) {
                            v104->f0x8_32 = *(uint32_u *)v113;
                            v104->f0x0_64 = *(uint64_u *)v112;
                            v104 = (void *)v104 + 12;
                        }
                        v7 = v7 + 12;
                    } while (v111 != v7);
                    v105 = v100->f0x4_32;
                }
            }
            v114 = (void *)v103 + (uint64_t)v102 * 12;
            if (v104 == v114) {
                v115 = v98 + 32;
                v116 = (v102 != v105) | *(uint8_t *)v115;
                *(uint8_t *)v115 = v116;
                v101 = v116;
                v99 = *(ptr_u *)v98;
            } else {
                memmove(v104, v114, (uint64_t)v105 * 12 + v100->f0x8_64 - (uint64_t)v114);
                v117 = (uint32_t)(((uint64_t)v114 - (uint64_t)v104) >> 2) * 0x55555555 + v100->f0x4_32;
                v100->f0x4_32 = v117;
                v118 = v117;
                v119 = v98 + 32;
                v120 = (v102 != v118) | *(uint8_t *)v119;
                *(uint8_t *)v119 = v120;
                v101 = v120;
                v99 = *(ptr_u *)v98;
            }
        }
    L_b125:
        v121 = *(ptr_u *)&local_30d8[16];
        if ((uint8_t)sub_145217870(v99, v121, v101 & 1) != 0) {
            sub_1421215d0(v121, *(uint64_u *)v98);
        }
        v98 = v98 + 48;
        v7 = __clobbered_r8;
    } while (v98 != v97);
    *(uint32_u *)&g_149e727b0 = *(uint32_u *)&g_149e727b0 + 1;
    return;
}
