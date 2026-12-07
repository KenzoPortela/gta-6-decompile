#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253ae00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_141303e60.h"
#include "americas/src/sub_story/game/scene/scene_141323920.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/task/ai_141466850.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84970.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e6c0.h"

int32_t sub_14253ae00(struct s_14253ae00_0 *a1, struct s_14253ae00_1 *a2, uint32_t a3, struct s_14253ae00_3 *a4, uint32_t a5, uint8_t a6, uint8_t a7)
{
    uint32_t v1, v6, v10, v22, v27, v31, v33, v44, v56, v64, v81, v83;
    struct s_14253ae00_33 *v2;
    uint64_t v3, v5, v7, v11, v13, v14, v18, v28, v29, v30, v35, v36, v37, v40, v41, v46, v47, v50, v51,
        v59, v66, v72, v73;
    struct s_14253ae00_34 *v4, *v42;
    uint8_t v8, v17, v62, v71;
    struct s_14253ae00_42 *v9;
    void *v12, *v16, *v25, *v32, *v38, *v70;
    int32_t v15, v49;
    struct s_14253ae00_40 *v19;
    struct s_140a48530_1 *v20;
    struct s_14253ae00_35 *v21;
    bool v23;
    struct s_14253ae00_37 *v24;
    struct s_14253ae00_38 *v26;
    struct s_14253ae00_44 *v34;
    struct s_14253ae00_45 *v39;
    struct s_14253ae00_51 *v43;
    uint128_t v45, v57, v68, v74, v75, v76, v77;
    struct s_14253ae00_53 *v48;
    struct s_14253ae00_46 *v52;
    struct s_14253ae00_47 *v53;
    struct s_14253ae00_48 *v54;
    struct s_14253ae00_49 *v55;
    struct s_14253ae00_54 *v58;
    struct s_14253ae00_56 *v60;
    struct s_14253ae00_57 *v61;
    struct s_14253ae00_58 *v63;
    struct s_14253ae00_61 *v65;
    struct s_14253ae00_63 *v67;
    struct s_14253ae00_50 *v69;
    struct s_14253ae00_64 *v78;
    struct s_14253ae00_65 *v79;
    struct s_14253ae00_66 *v80;
    struct s_14253ae00_69 *v82;
    struct s_14253ae00_70 *v84;
    struct s_14253ae00_71 *v85;
    struct s_14253ae00_72 *v86;
    uint8_t local_328[32];
    uint8_t local_308[16];
    uint8_t local_2f4[12];
    uint8_t local_2e8[16];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint128_t local_228;
    uint8_t local_218[424];

    if (a2 == NULL) {
        return 0;
    }
    sub_1450e1440(local_308, 0);
    *(uint32_u *)local_2f4 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_14253ae00_33 *)sub_1450ab0d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1451cada0(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14253ae00_34 *)sub_1450e1520(v1);
    if (v4 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_2b8[16] = v3;
    if (a3 == 2) {
        if (sub_144dd7510(v1) != 0) {
            v5 = sub_141463d40(a2, 1);
            if ((uint32_t)v5 != -1) {
                v6 = v5;
                goto L_b47;
            }
        }
        sub_144fa99a0(local_308);
        *(uint32_u *)local_218 = 0;
        *(uint128_u *)&local_218[5] = 0;
        *(uint8_t *)&local_218[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_218[24] = 1;
        *(uint8_t *)&local_218[4] = 0;
        *(uint8_t *)&local_218[12] = 1;
        v7 = sub_141323920(a2, local_218);
        if (v7 == 0) {
            v6 = 0xffffffff;
        } else {
            v6 = 0xffffffff;
            *(uint128_t *)local_308 = *(uint128_u *)(v7 + 32);
        }
    } else {
        v8 = a6;
        if (a3 != 1) {
            if (a4->f0x0_64 == 0 || a4->f0x8_64 == 0) {
                if ((int32_t)a5 < 0) {
                    v6 = 0xffffffff;
                } else {
                    v9 = (struct s_14253ae00_42 *)sub_144dd7510(v1);
                    if (v9 == NULL) {
                        v6 = 0xffffffff;
                    } else {
                        v10 = v9->f0x9c_32;
                        v11 = sub_14518cf10(v10);
                        if (v11 == 0) {
                            v11 = sub_140fe0260(v10, a2);
                            if (v11 == 0) {
                                v6 = 0xffffffff;
                                goto L_b47;
                            }
                        }
                        v12 = (void *)(v11 + 24);
                        v13 = sub_1450e1d80(sub_144eb3780(v10) + 64, a2);
                        v14 = sub_140b26bc0(v12, (uint32_t)v13);
                        if ((int32_t)v14 <= (int32_t)a5) {
                            v6 = 0xffffffff;
                        } else {
                            *(uint32_u *)&local_218[56] = 0;
                            sub_140b26b50(v12, (uint32_t)v13, local_218);
                            v15 = a5;
                            if (*(int32_u *)&local_218[56] <= v15) {
                                v6 = 0xffffffff;
                            } else {
                                v16 = *(ptr_u *)(local_328 + ((uint64_t)(uint32_t)v15 << 3) + 272);
                                if (v16 == NULL) {
                                    v6 = 0xffffffff;
                                } else if (VCALL(v16, 26)(v16, (uint32_t)v13, local_218)   == 0) {
                                    v6 = 0xffffffff;
                                } else {
                                    *(uint32_u *)local_2d8 = 0;
                                    *(uint8_t *)&local_2d8[4] = 1;
                                    *(uint64_u *)&local_2d8[13] = 0;
                                    *(uint64_u *)&local_2d8[6] = 0;
                                    v17 = a6;
                                    *(uint8_t *)&local_2d8[21] = 1;
                                    *(uint8_t *)&local_2d8[14] = 1;
                                    *(uint8_t *)&local_2d8[5] = v17;
                                    v18 = sub_141466850(a2, VCALL(v16, 26)(v16), local_2d8);
                                    v6 = (uint8_t)v18 != 0 ? a5 : 0xffffffff;
                                }
                            }
                        }
                    }
                }
            } else {
                v19 = (struct s_14253ae00_40 *)v2->f0x10_64;
                v20 = (struct s_140a48530_1 *)sub_140c59a70(v19->f0x60_32, v19->f0x68_64, a4);
                if (v20 == NULL) {
                    return 0;
                }
                *(uint32_u *)local_218 = 0;
                *(uint8_t *)&local_218[4] = 1;
                *(uint64_u *)&local_218[7] = 0;
                *(uint64_u *)&local_218[13] = 0;
                *(uint8_t *)&local_218[21] = 1;
                *(uint8_t *)&local_218[5] = v8;
                *(uint8_t *)&local_218[6] = 1;
                if ((uint8_t)sub_140a48530(a2, v20, local_218) == 0) {
                    v6 = 0xffffffff;
                } else {
                    *(uint128_t *)local_308 = *(uint128_u *)((void *)v20 + 32);
                    v6 = 0xffffffff;
                }
            }
        } else {
            v21 = (struct s_14253ae00_35 *)sub_144ef6280(v1);
            if (v21 != NULL) {
                v22 = v21->f0x10_32;
                if ((v22 >> 19) & 1 || (v21->f0x9e_8 & 8) != 0) {
                    v21->f0x10_32 = v22 & 0xfff7ffff;
                    return 0;
                }
            }
            v23 = ((uint8_t)*(uint32_u *)(*(uint64_u *)&local_2b8[16] + 72) & 8) != 0;
            if (!v23 && a1->f0x0_64 != 0) {
                if (a1->f0x8_64 != 0) {
                    v24 = (struct s_14253ae00_37 *)sub_141b9a130(a1, v1);
                    if (v24 == NULL) {
                        v6 = 0xffffffff;
                        goto L_b47;
                    }
                    v25 = (void *)v24->f0x38_64;
                    v26 = (struct s_14253ae00_38 *)sub_1401a1810(*(uint32_u *)(v25 != NULL ? (uint64_t)v25 + 8 : (uint64_t)&g_14671a1d0));
                    if (v26 == NULL) {
                        v6 = 0xffffffff;
                        goto L_b47;
                    }
                    v27 = (uint32_t)(sub_14253bb30(*(uint32_u *)(v26->f0x10_64 + 32)) + 1);
                    v28 = sub_14253bb70(a2, v27, a6);
                    if (v28 == 0) {
                        sub_144fa99a0(local_308);
                    } else {
                        *(uint128_t *)local_308 = *(uint128_u *)(v28 + 32);
                    }
                    if (*(uint64_u *)local_308 != 0 && *(uint64_u *)&local_308[8] != 0) {
                        v6 = 0xffffffff;
                        goto L_b47;
                    }
                    v29 = sub_14253bc30(a2, 0, local_2f4);
                    if ((uint32_t)v29 != -1) {
                        v6 = v29;
                        goto L_b47;
                    }
                    v30 = sub_14253bb70(a2, 0, a6);
                    if (v30 != 0) {
                        v6 = 0xffffffff;
                        *(uint128_t *)local_308 = *(uint128_u *)(v30 + 32);
                        goto L_b47;
                    }
                    sub_144fa99a0(local_308);
                    v6 = 0xffffffff;
                    goto L_b47;
                }
            }
            v31 = a1->f0x20_32;
            if (v31 == -1) {
                v6 = 0xffffffff;
            } else {
                *(ptr_u *)&local_2f4[4] = v4;
                v32 = (void *)sub_141f84970(v31, a2);
                v33 = a2->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v33) == 0) {
                    v6 = 0xffffffff;
                    v4 = *(ptr_u *)&local_2f4[4];
                } else {
                    v34 = *(ptr_u *)(sub_144da6540(v33) + 4296);
                    if (v32 != NULL && v34 != NULL) {
                        if ((uint8_t)sub_1450e1330(v32, 7) != 0) {
                            v4 = *(ptr_u *)&local_2f4[4];
                            if (v34->f0x1480_8 != 1) {
                                v34->f0x1480_8 = 1;
                                v6 = 0xffffffff;
                                goto L_b85;
                            }
                            v34->f0x1480_8 = 0;
                            v6 = a1->f0x20_32;
                            goto L_b85;
                        }
                    }
                    v34->f0x1480_8 = 1;
                    v6 = 0xffffffff;
                    v4 = *(ptr_u *)&local_2f4[4];
                }
            L_b85:
                if (v6 != a1->f0x20_32) {
                    v35 = sub_14253bc30(a2, v31 + 1, local_2f4);
                    if ((uint32_t)v35 != -1) {
                        v6 = v35;
                    } else {
                        if (!v23) {
                            v36 = sub_14253bb70(a2, 0, a6);
                            if (v36 == 0) {
                                sub_144fa99a0(local_308);
                            } else {
                                *(uint128_t *)local_308 = *(uint128_u *)(v36 + 32);
                            }
                            if (*(uint64_u *)local_308 != 0 && *(uint64_u *)&local_308[8] != 0) {
                                v6 = 0xffffffff;
                                goto L_b47;
                            }
                        }
                        v37 = sub_14253bc30(a2, 0, local_2f4);
                        v6 = v37;
                    }
                }
            }
        }
    }
L_b47:
    v38 = (void *)(v3 + 5136);
    v39 = (struct s_14253ae00_45 *)sub_140b19220(a2->f0x9c_32);
    v40 = *(uint64_u *)local_308;
    v41 = *(uint64_u *)&local_308[8];
    if (((v41 != 0) & (v40 != 0)) != 1 || (a1->f0x8_64 == v41 && a1->f0x0_64 == v40)) {
        if (v6 == -1 || a1->f0x20_32 == v6) {
            if (a7 != 0) {
                v42 = (struct s_14253ae00_34 *)sub_140087ad0(v38, 1);
                if (v42 != NULL) {
                    if ((uint8_t)sub_14253bd60(v42, 1) == 0) {
                        v43 = (struct s_14253ae00_51 *)sub_1405354d0(v42->f0x48_64, v42->f0x70_64);
                        if (v43 != NULL && v42->f0x54_32 != -1) {
                            v44 = *(uint32_u *)(v43->f0x10_64 + 856);
                            if (v40 != 0 && v41 != 0 && (v44 & 0x1000) != 0) {
                                v45 = *(uint128_u *)v39;
                                v46 = (uint64_t)local_238;
                                v47 = (uint64_t)local_248;
                                goto L_b78;
                            }
                            if (!((v44 >> 26) & 1) || v41 != v39->f0x8_64 || v40 != v39->f0x0_64) {
                                v4 = v42;
                                goto L_b79;
                            }
                            v45 = *(uint128_u *)v39;
                            v46 = (uint64_t)local_258;
                            v47 = (uint64_t)local_268;
                            goto L_b78;
                        }
                    }
                    if (*(uint128_u *)v39 != *(uint128_u *)local_308) {
                        v4 = v42;
                        goto L_b79;
                    }
                    v45 = *(uint128_u *)v39;
                    v46 = (uint64_t)local_278;
                    v47 = (uint64_t)local_288;
                L_b78:
                    *(uint128_t *)v46 = v45;
                    *(uint128_t *)v47 = *(uint128_t *)local_308;
                    sub_14588e6c0(a1, a2, v47, v46);
                    v4 = v42;
                }
            }
        L_b79:
            v48 = (struct s_14253ae00_53 *)sub_144ef6280(a2->f0x9c_32);
            if (v48 != NULL) {
                v48->f0x12_8 = v48->f0x12_8 & 0xf7;
            }
            if (v6 != -1) {
                return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
            }
            v49 = a5;
            a1->f0x20_32 = v49 < -1 ? v49 : -1;
            return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
        }
    }
    *(uint128_t *)local_2b8 = *(uint128_t *)local_308;
    sub_1450e1440(local_2e8, 0);
    if (v6 == -1) {
        sub_1450e1440(local_2d8, 0);
        sub_1450e1440(&local_2d8[16], 0);
        v50 = v4->f0x90_64;
        *(uint128_t *)local_2d8 = *(uint128_u *)(v50 == 0 ? (uint64_t)&g_14abb6900 : v50);
        v51 = v4->f0xb8_64;
        *(uint128_t *)&local_2d8[16] = *(uint128_u *)(v51 == 0 ? (uint64_t)&g_14abb6900 : v51);
        v52 = (struct s_14253ae00_46 *)sub_140c59a30(a2->f0x9c_32, local_308);
        if (v52 != NULL) {
            v53 = (struct s_14253ae00_47 *)v52->f0x78_64;
            if (v53 != NULL) {
                v54 = (struct s_14253ae00_48 *)v53->f0x28_64;
                if (v54 != NULL) {
                    v55 = (struct s_14253ae00_49 *)v54->f0x10_64;
                    v56 = v55->f0x348_32;
                    if ((v56 >> 10) & 1 || ((v56 & 0x800000) | (v55->f0x358_32 & 1)) != 0) {
                        v57 = *(uint128_u *)v39;
                        *(uint128_t *)local_2e8 = v57;
                    } else {
                        v58 = (struct s_14253ae00_54 *)sub_140c59a30(a2->f0x9c_32, local_2d8);
                        v59 = sub_140535600(v38, local_2d8, 0);
                        if (v58 != NULL && v59 != 0) {
                            v60 = *(ptr_u *)(v58->f0x78_64 + 40);
                            v61 = (struct s_14253ae00_57 *)v60->f0x10_64;
                            v62 = v61->f0x349_8 & 4;
                            *(ptr_u *)&local_2f4[4] = v61;
                            if (v62 == 0) {
                                *(uint64_u *)&local_2b8[24] = v59;
                                v63 = (struct s_14253ae00_58 *)sub_140087ad0(v38, 1);
                                if ((void *)v54 != v60) {
                                    if ((*(uint8_t *)(v54->f0x10_64 + 855) & 0x20) == 0 || (*(uint8_t *)(*(uint64_u *)&local_2f4[4] + 855) & 0x20) == 0) {
                                        if (*(uint64_u *)&local_2d8[8] != v39->f0x8_64 || *(uint64_u *)local_2d8 != v39->f0x0_64) {
                                            if (v63 != NULL) {
                                                v64 = *(uint32_u *)(v63->f0x0_64 + 156);
                                                local_298 = *(uint128_u *)((void *)v63 + 8);
                                                if ((uint8_t)sub_140533930(v64, &local_298) == 0 && v63->f0x2c_32 == -1) goto L_14253b3ac;
                                            }
                                            v65 = (struct s_14253ae00_61 *)sub_142533ce0(v38, 1);
                                            if ((*(uint64_u *)&local_308[8] != v65->f0x8_64 || *(uint64_u *)local_308 != v65->f0x0_64) && (*(uint8_t *)(*(uint64_u *)&local_2f4[4] + 846) & 4) != 0) {
                                                v66 = ((int8_t (*)(FD_ANYARGS))sub_145315c50)(v4->f0xb0_64, 1);
                                                v67 = *(ptr_u *)&local_2b8[24];
                                                if ((uint8_t)v66 != 0 || v67->f0x2c_32 == -1) {
                                                    *(uint128_t *)local_2b8 = *(uint128_t *)local_308;
                                                    v68 = *(uint128_u *)&local_2d8[16];
                                                    *(uint128_t *)local_2e8 = v68;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_14253b3ac:
        if (*(uint64_u *)local_2e8 == 0 || *(uint64_u *)&local_2e8[8] == 0) {
            v69 = (struct s_14253ae00_50 *)sub_140c59a30(a2->f0x9c_32, &local_2d8[16]);
            if (v69 != NULL) {
                v70 = (void *)v69->f0x78_64;
                if (v70 != NULL) {
                    if ((uint8_t)sub_1450e1330(v70, 88) == 0) {
                        sub_1450e1570(local_218, v70, a2);
                        if ((uint8_t)sub_141138050(local_218) == 0) {
                            v71 = *(uint128_u *)v39 == *(uint128_u *)local_308;
                        } else {
                            v71 = 0;
                        }
                        *(uint32_u *)&local_218[412] = 0;
                        v72 = *(uint64_u *)&local_218[416];
                        if (v72 != 0) {
                            sub_144d9c130(v72);
                        }
                        *(uint32_u *)&local_218[408] = 0;
                        *(uint64_u *)&local_218[416] = 0;
                        *(uint32_u *)&local_218[380] = 0;
                        v73 = *(uint64_u *)&local_218[384];
                        if (v73 != 0) {
                            sub_144d9c130(v73);
                        }
                        if (v71 != 0) {
                            *(uint128_t *)local_2b8 = *(uint128_u *)&local_2d8[16];
                            v74 = *(uint128_t *)local_308;
                            *(uint128_t *)local_2e8 = v74;
                        }
                    } else if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(a2->f0x9c_32, 88)   == 0) {
                        v75 = *(uint128_u *)&local_2d8[16];
                        *(uint128_t *)local_2e8 = v75;
                    } else {
                        v76 = *(uint128_u *)v39;
                        *(uint128_t *)local_2e8 = v76;
                    }
                }
            }
        }
        if (*(uint64_u *)local_2b8 == 0 || *(uint64_u *)&local_2b8[8] == 0) {
            *(uint128_t *)local_2b8 = *(uint128_u *)v39;
        }
        if (*(uint64_u *)local_2e8 == 0 || *(uint64_u *)&local_2e8[8] == 0) {
            if (a7 == 0 && *(uint64_u *)&local_2d8[16] != 0 && *(uint64_u *)&local_2d8[24] != 0) {
                v77 = *(uint128_u *)&local_2d8[16];
            } else {
                v77 = *(uint128_u *)v39;
            }
            *(uint128_t *)local_2e8 = v77;
        }
    }
    a1->f0x20_32 = v6;
    local_228 = *(uint128_t *)local_2e8;
    sub_14588e6c0(a1, a2, local_2b8, &local_228);
    a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
    v78 = (struct s_14253ae00_64 *)sub_141b9a130(a1, a2->f0x9c_32);
    if (v78 == NULL) {
        *(uint32_u *)(*(uint64_u *)&local_2b8[16] + 5464) = *(uint32_u *)&g_14abbef40;
    } else {
        v79 = (struct s_14253ae00_65 *)v78->f0x78_64;
        if (v79 == NULL) {
            *(uint32_u *)(*(uint64_u *)&local_2b8[16] + 5464) = *(uint32_u *)&g_14abbef40;
        } else {
            v80 = (struct s_14253ae00_66 *)v79->f0x28_64;
            if (v80 == NULL) {
                *(uint32_u *)(*(uint64_u *)&local_2b8[16] + 5464) = *(uint32_u *)&g_14abbef40;
            } else if ((*(uint8_t *)(v80->f0x10_64 + 845) & 2) == 0) {
                *(uint32_u *)(*(uint64_u *)&local_2b8[16] + 5464) = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    v81 = a2->f0x9c_32;
    v82 = (struct s_14253ae00_69 *)sub_144dd7510(v81);
    if (v82 == NULL) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
    }
    v83 = a1->f0x20_32;
    if (v83 != -1) {
        sub_140749bc0(v38, v83, 0);
        return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
    }
    *(uint128_t *)local_2d8 = *(uint128_u *)a1;
    if ((uint8_t)(v82->f0xfa_8 - 9) <= 2) {
        v84 = (struct s_14253ae00_70 *)sub_140c59a30(v81, local_2d8);
        if (v84 != NULL) {
            v85 = (struct s_14253ae00_71 *)v84->f0x78_64;
            if (v85 != NULL) {
                v86 = (struct s_14253ae00_72 *)v85->f0x28_64;
                if (v86 != NULL && (*(uint8_t *)(v86->f0x10_64 + 859) & 0x10) != 0) {
                    return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
                }
            }
        }
    }
    v4 = (void *)v4 + 16;
    *(uint64_u *)local_218 = 0x300000002;
    *(uint8_t *)&local_218[12] = 0;
    *(uint32_u *)&local_218[8] = 0;
    *(uint16_u *)&local_218[13] = 257;
    *(uint32_u *)&local_218[15] = 0;
    *(uint16_u *)&local_218[19] = 0;
    *(uint128_u *)&local_218[24] = 0;
    *(uint64_u *)&local_218[40] = 0;
    sub_140a4ab00(v4, local_2d8, 0, local_218);
    return ((uint64_t)v4 & 0xffffffffffffff00) | ((v6 != -1) | ((*(uint64_u *)&local_308[8] != 0) & (*(uint64_u *)local_308 != 0)));
}

uint64_t sub_14253ba50(struct s_14253ba50_0 *a1)
{
    struct s_14253ba50_32 *v1;
    bool v2;
    struct s_1405354d0_0 *v3;
    uint64_t v4, v7, v8;
    struct s_14253ba50_33 *v5;
    struct s_14253ba50_34 *v6;
    uint8_t v9;
    uint32_t v10;
    uint32_t local_3c;
    uint8_t local_38[20];

    v1 = (struct s_14253ba50_32 *)sub_140087ad0(a1, 0);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_1405354d0_0 *)v1->f0x70_64;
        v4 = sub_1405354d0(v1->f0x48_64, v3);
        if (v4 != 0) {
            return v4;
        }
        v4 = sub_1450976f0(v1->f0x20_64, v3);
        if (v4 != 0) {
            return v4;
        }
    }
    local_3c = 0;
    v5 = (struct s_14253ba50_33 *)a1->f0x10_64;
    v6 = (struct s_14253ba50_34 *)sub_140533960(v5->f0x20_64, v5->f0x9c_32, &local_3c);
    v7 = v6->f0x0_64;
    v8 = v6->f0x8_64;
    v9 = v7 != 0;
    if (((v8 != 0) & v9) != 1) {
        return ((uint64_t)v6 & 0xffffffffffffff00) | v9;
    }
    sub_140533b80(a1);
    if (v2) {
        v4 = sub_140533bf0(a1, 0);
        return v4;
    }
    v10 = local_3c;
    *(uint64_u *)local_38 = v7;
    *(uint64_u *)&local_38[8] = v8;
    *(uint32_u *)&local_38[16] = 0;
    v4 = sub_1405339b0(v1, local_38, v10, 0xffffffff, 0x7f13eb4a);
    return v4;
}

int32_t sub_14253bb30(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9e89b4;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a9e89b8;
    v3 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 8) != a1) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}

void *sub_14253bb70(struct s_14253bb70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_140a48530_1 *v3;
    uint8_t local_58[22];

    if (*(uint32_u *)&g_14a9e89b4 <= a2) {
        return NULL;
    }
    v1 = a2;
    do {
        v2 = sub_1450ab0d0(a1->f0x9c_32);
        v3 = (struct s_140a48530_1 *)sub_142ee4600(v2 + 400, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e89b8 + (v1 << 3)) + 8));
        if (v3 != NULL) {
            *(uint32_u *)local_58 = 0;
            *(uint8_t *)&local_58[4] = 1;
            *(uint64_u *)&local_58[13] = 0;
            *(uint64_u *)&local_58[6] = 0;
            *(uint8_t *)&local_58[21] = 1;
            *(uint8_t *)&local_58[5] = a3;
            if ((uint8_t)sub_140a48530(a1, v3, local_58) != 0) {
                return (void *)v3;
            }
        }
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14a9e89b4);
    return NULL;
}

int32_t sub_14253bc30(struct s_14253bc30_0 *a1, uint32_t a2, void *a3)
{
    struct s_14253bc30_32 *v1;
    uint32_t v2, v6, v7, v11;
    uint64_t v3, v5, v8;
    void *v4, *v9;
    struct s_14253bc30_33 *v10;
    uint8_t local_b8[32];
    uint8_t local_98[22];
    uint8_t local_80[60];

    v1 = (struct s_14253bc30_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_14518cf10(v2);
    if (v3 == 0) {
        v3 = sub_140fe0260(v2, a1);
        if (v3 == 0) {
            return 0xffffffff;
        }
    }
    v4 = (void *)(v3 + 24);
    *(uint32_u *)&local_80[56] = 0;
    v5 = sub_1450e1d80(sub_144eb3780(v2) + 64, a1);
    sub_140b26b50(v4, (uint32_t)v5, local_80);
    v6 = *(uint32_u *)&local_80[56];
    if (v6 <= a2) {
        return 0xffffffff;
    }
    *(uint32_u *)local_98 = 0;
    *(uint16_u *)&local_98[4] = 257;
    *(uint64_u *)&local_98[13] = 0;
    *(uint64_u *)&local_98[6] = 0;
    *(uint8_t *)&local_98[21] = 1;
    *(uint8_t *)&local_98[14] = 1;
    if ((int32_t)v6 <= (int32_t)a2) {
        return 0xffffffff;
    }
    v7 = a2;
    for (;;) {
        v8 = v7;
        v9 = *(ptr_u *)(local_b8 + (v8 << 3) + 56);
        if (v9 == NULL) goto continue_b10;
        v10 = (struct s_14253bc30_33 *)VCALL(v9, 26)(v9);
        if (v10 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 18))(v9)   == 0) goto continue_b10;
        if ((uint8_t)sub_141466850(a1, v10, local_98) != 0) {
            *(uint32_u *)a3 = v10->f0x20_32;
            break;
        }
    continue_b10:
        v11 = v7 + 1;
        if (v6 == v11) {
            v8 = 0xffffffff;
            break;
        }
        v7 = v11;
    }
    return v8;
}

int8_t sub_14253bd60(struct s_14253bd60_0 *a1, uint8_t a2)
{
    struct s_141138570_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141138570_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1450e1330(v1, 128);
        if ((a2 & (uint8_t)v2) == 1) {
            v3 = sub_141138570(v1, a1->f0x0_64, 0);
            v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x2c_32 == (uint32_t)v3);
        }
    }
    return v2;
}
