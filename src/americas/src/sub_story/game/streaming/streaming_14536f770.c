#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"
#include "__w/1/s/Source/Shared/http_utils.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1406ab770.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/network/network_14184cea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/network/network_1440747f0.h"
#include "americas/src/sub_story/game/network/network_144074d00.h"
#include "americas/src/sub_story/game/network/network_144075210.h"
#include "americas/src/sub_story/game/network/network_144075370.h"
#include "americas/src/sub_story/game/network/network_1440754d0.h"
#include "americas/src/sub_story/game/stats/stats_144075610.h"
#include "americas/src/sub_story/game/physics/physics_144075680.h"
#include "americas/src/sub_story/game/physics/physics_1440757e0.h"
#include "americas/src/sub_story/game/physics/physics_144075910.h"
#include "americas/src/sub_story/game/physics/physics_144075a40.h"
#include "americas/src/sub_story/game/physics/physics_144075c30.h"
#include "americas/src/sub_story/game/physics/physics_144075e30.h"
#include "americas/src/sub_story/game/physics/physics_1440760f0.h"
#include "americas/src/sub_story/game/physics/physics_1440763b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145370aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145370c30.h"
#include "americas/src/sub_story/game/camera/camera_1456d0d60.h"

int32_t sub_14536f770(struct class_1465a06b0 *a1, struct s_14536f770_1 *a2, int32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v52, v54, v59, v65, v68, v74, v80, v85, v93, v95, v97, v103, v109, v115, v120;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v40, v41,
        v42, v44, v45, v63, v66, v69, v75, v81, v86, v87, v88, v89, v90, v91, v92, v101, v104, v110, v116,
        v121, v122, v123, v124, v125, v126, v127, v129, v130;
    struct s_144075610_0 *v7;
    struct s_144075610_0 *v13;
    struct s_144075610_0 *v16;
    struct s_144075610_0 *v19;
    struct s_144075610_0 *v22;
    struct s_144075610_0 *v25;
    v256_t v26, v27, v28, v29, v30, v31;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_144075610_0 *v43;
    struct s_144075610_0 *v46;
    int32_t v47, v49, v51, v55, v57, v62, v67, v71, v73, v77, v79, v83, v96, v99, v102, v106, v108, v112,
        v114, v118, v128;
    int64_t v48, v60, v94;
    struct s_14536f770_32 *v50, *v56, *v61, *v70, *v76, *v82, *v98, *v105, *v111, *v117;
    void *v53, *v58, *v64, *v72, *v78, *v84, *v100, *v107, *v113, *v119;
    struct s_144075610_0 *v131;
    uint8_t local_b8[45];
    uint8_t local_8b;
    uint8_t local_88[64];

    a1->f0x533_8 = 1;
    if (a4 > 1) {
        v1 = a4 - 2;
        if (v1 > 21) {
            return 0xffffffff;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = sub_1440747f0(a1, a2, (uint32_t)((a3 >> 1) - 1));
            return (uint32_t)v2 << 1;
        case 1:
            return sub_144074d00(a1, a2, (uint32_t)a3);
        case 2:
            return 0xffffffff;
        case 3:
            v3 = (uint32_t)sub_144075210(a1, a2, (uint32_t)(a3 >> 2)) << 2;
            return v3;
        case 4:
            return sub_144075370(a1, a2, (uint32_t)a3);
        case 5:
            v2 = sub_145370930(a1, a2, (uint32_t)(a3 >> 1));
            return (uint32_t)v2 << 1;
        case 6:
            *(uint8_t *)local_88 = 0;
            v4 = sub_1440757e0(a1, a2, (uint32_t)(a3 >> 2), local_88);
            v5 = a1->f0x68_64;
            v6 = a1->f0x70_64;
            if (v5 == 0) {
                v7 = (struct s_144075610_0 *)((fn_t)v6)(1);
            } else {
                v7 = (struct s_144075610_0 *)((fn_t)v6)(v5, 1);
            }
            sub_144075610(v7, *(uint8_t *)local_88);
            return (uint32_t)v4 << 2;
        case 7:
            *(uint8_t *)local_88 = 0;
            v8 = sub_144075a40(a1, a2, (uint32_t)(a3 >> 3), local_88);
            goto L_b200;
        case 8:
            *(uint8_t *)local_88 = 0;
            v9 = sub_144075c30(a1, a2, (uint32_t)(a3 >> 4), local_88);
            break;
        case 9:
            *(uint8_t *)local_88 = 0;
            v10 = sub_144075e30(a1, a2, (uint64_t)a3 / 12, local_88);
            v11 = a1->f0x68_64;
            v12 = a1->f0x70_64;
            if (v11 == 0) {
                v13 = (struct s_144075610_0 *)((fn_t)v12)(1);
            } else {
                v13 = (struct s_144075610_0 *)((fn_t)v12)(v11, 1);
            }
            sub_144075610(v13, *(uint8_t *)local_88);
            return (uint32_t)v10 * 12;
        case 10:
            *(uint8_t *)local_88 = 0;
            v9 = sub_1440760f0(a1, a2, (uint32_t)(a3 >> 4), local_88);
            break;
        case 11: case 12:
            *(uint8_t *)local_88 = 0;
            v9 = sub_1440763b0(a1, a2, (uint32_t)(a3 >> 4), local_88);
            break;
        case 13:
            local_8b = 0;
            sub_1440757e0(a1, local_88, 9, &local_8b);
            v14 = a1->f0x68_64;
            v15 = a1->f0x70_64;
            if (v14 == 0) {
                v16 = (struct s_144075610_0 *)((fn_t)v15)(1);
            } else {
                v16 = (struct s_144075610_0 *)((fn_t)v15)(v14, 1);
            }
            sub_144075610(v16, local_8b);
            a2->f0x0_32 = *(uint32_u *)local_88;
            a2->f0x10_32 = *(uint32_u *)&local_88[4];
            a2->f0x20_32 = *(uint32_u *)&local_88[8];
            a2->f0x4_32 = *(uint32_u *)&local_88[12];
            a2->f0x14_32 = *(uint32_u *)&local_88[16];
            a2->f0x24_32 = *(uint32_u *)&local_88[20];
            a2->f0x8_32 = *(uint32_u *)&local_88[24];
            a2->f0x18_32 = *(uint32_u *)&local_88[28];
            a2->f0x28_32 = *(uint32_u *)&local_88[32];
            a2->f0xc_32 = 0;
            a2->f0x1c_32 = 0;
            a2->f0x2c_32 = 0;
            a1->f0x533_8 = 0;
            return 48;
        case 14:
            local_8b = 0;
            sub_1440757e0(a1, local_88, 13, &local_8b);
            v17 = a1->f0x68_64;
            v18 = a1->f0x70_64;
            if (v17 == 0) {
                v19 = (struct s_144075610_0 *)((fn_t)v18)(1);
            } else {
                v19 = (struct s_144075610_0 *)((fn_t)v18)(v17, 1);
            }
            sub_144075610(v19, local_8b);
            a2->f0x0_32 = *(uint32_u *)local_88;
            a2->f0x10_32 = *(uint32_u *)&local_88[4];
            a2->f0x20_32 = *(uint32_u *)&local_88[8];
            a2->f0x30_32 = *(uint32_u *)&local_88[12];
            a2->f0x4_32 = *(uint32_u *)&local_88[16];
            a2->f0x14_32 = *(uint32_u *)&local_88[20];
            a2->f0x24_32 = *(uint32_u *)&local_88[24];
            a2->f0x34_32 = *(uint32_u *)&local_88[28];
            a2->f0x8_32 = *(uint32_u *)&local_88[32];
            a2->f0x18_32 = *(uint32_u *)&local_88[36];
            a2->f0x28_32 = *(uint32_u *)&local_88[40];
            a2->f0x38_32 = *(uint32_u *)&local_88[44];
            a2->f0xc_32 = 0;
            a2->f0x1c_32 = 0;
            a2->f0x2c_32 = 0;
            a2->f0x3c_32 = 0;
            a1->f0x533_8 = 0;
            return 64;
        case 15:
            local_8b = 0;
            sub_1440757e0(a1, local_88, 13, &local_8b);
            v20 = a1->f0x68_64;
            v21 = a1->f0x70_64;
            if (v20 == 0) {
                v22 = (struct s_144075610_0 *)((fn_t)v21)(1);
            } else {
                v22 = (struct s_144075610_0 *)((fn_t)v21)(v20, 1);
            }
            sub_144075610(v22, local_8b);
            a2->f0x0_32 = *(uint32_u *)local_88;
            a2->f0x10_32 = *(uint32_u *)&local_88[4];
            a2->f0x20_32 = *(uint32_u *)&local_88[8];
            a2->f0x4_32 = *(uint32_u *)&local_88[12];
            a2->f0x14_32 = *(uint32_u *)&local_88[16];
            a2->f0x24_32 = *(uint32_u *)&local_88[20];
            a2->f0x8_32 = *(uint32_u *)&local_88[24];
            a2->f0x18_32 = *(uint32_u *)&local_88[28];
            a2->f0x28_32 = *(uint32_u *)&local_88[32];
            a2->f0xc_32 = *(uint32_u *)&local_88[36];
            a2->f0x1c_32 = *(uint32_u *)&local_88[40];
            a2->f0x2c_32 = *(uint32_u *)&local_88[44];
            a1->f0x533_8 = 0;
            return 48;
        case 16:
            local_8b = 0;
            sub_1440757e0(a1, local_88, 17, &local_8b);
            v23 = a1->f0x68_64;
            v24 = a1->f0x70_64;
            if (v23 == 0) {
                v25 = (struct s_144075610_0 *)((fn_t)v24)(1);
            } else {
                v25 = (struct s_144075610_0 *)((fn_t)v24)(v23, 1);
            }
            sub_144075610(v25, local_8b);
            v26 = *(v256_u *)local_88;
            v27 = *(v256_t *)&g_14617a3a0;
            v28 = *(v256_u *)&local_88[32];
            v29 = *(v256_t *)&g_14617a380;
            v30 = *(v256_t *)&g_14617a3c0;
            v31 = *(v256_t *)&g_14617a3e0;
            __unknown("unlifted vpermps",   trunc128_256(v28),   trunc128_256(v29),   extract128_256(v28, 128),   extract128_256(v29, 128),   &v32,   &v33);
            __unknown("unlifted vpermps",   trunc128_256(v26),   trunc128_256(v27),   extract128_256(v26, 128),   extract128_256(v27, 128),   &v34,   &v35);
            __unknown("unlifted vpermps",   trunc128_256(v28),   trunc128_256(v30),   extract128_256(v28, 128),   extract128_256(v30, 128),   &v36,   &v37);
            __unknown("unlifted vpermps",   trunc128_256(v26),   trunc128_256(v31),   extract128_256(v26, 128),   extract128_256(v31, 128),   &v38,   &v39);
            *(v256_u *)&a2->f0x20_32 = v_shuffle32x8(concat256_128(v38, v39), concat256_128(v36, v37), 0, 1, 10, 11, 4, 5, 14, 15);
            *(v256_u *)a2 = v_shuffle32x8(concat256_128(v34, v35), concat256_128(v32, v33), 0, 1, 10, 11, 4, 5, 14, 15);
            a1->f0x533_8 = 0;
            return 64;
        case 17:
            v3 = (uint32_t)sub_144075680(a1, a2, (uint32_t)(a3 >> 3)) << 3;
            return v3;
        case 18:
            *(uint8_t *)local_88 = 0;
            v8 = sub_144075910(a1, a2, (uint32_t)(a3 >> 3), local_88);
            goto L_b200;
        case 19:
            *(uint8_t *)local_88 = 0;
            v9 = sub_144076730(a1, a2, (uint32_t)(a3 >> 4), local_88);
            break;
        case 20:
            *(uint8_t *)local_88 = 0;
            v9 = sub_144076b10(a1, a2, (uint32_t)(a3 >> 4), local_88);
            break;
        case 21:
            *(uint8_t *)local_88 = 0;
            v40 = sub_1440754d0(a1, a2, (uint32_t)(a3 >> 1), local_88);
            v41 = a1->f0x68_64;
            v42 = a1->f0x70_64;
            if (v41 == 0) {
                v43 = (struct s_144075610_0 *)((fn_t)v42)(1);
            } else {
                v43 = (struct s_144075610_0 *)((fn_t)v42)(v41, 1);
            }
            sub_144075610(v43, *(uint8_t *)local_88);
            return (uint32_t)v40 << 1;
        default:
            __unreachable();
        }
        v44 = a1->f0x68_64;
        v45 = a1->f0x70_64;
        if (v44 == 0) {
            v46 = (struct s_144075610_0 *)((fn_t)v45)(1);
        } else {
            v46 = (struct s_144075610_0 *)((fn_t)v45)(v44, 1);
        }
        sub_144075610(v46, *(uint8_t *)local_88);
        v3 = (uint32_t)v9 << 4;
    } else {
        v47 = a3 - 1;
        v48 = 0;
        for (;;) {
        continue_b2:
            v49 = a1->f0x490_32;
            if (a1->f0x534_8 != 0) {
                if (v49 < 1) {
                    v50 = (struct s_14536f770_32 *)a1->f0x8_64;
                    v51 = v50->f0x20_32;
                    if (v51 >= (int32_t)v50->f0x24_32) {
                        v52 = (uint32_t)sub_1406ab7d0(v50);
                    } else {
                        v53 = (void *)v50->f0x10_64;
                        v50->f0x20_32 = v51 + 1;
                        v52 = *(uint8_t *)(v53 + v51);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v52 = (uint32_t)sub_144074740(a1, (uint8_t)v52);
                    }
                    if (v52 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v52 = 13;
                    }
                } else {
                    v54 = v49 - 1;
                    v52 = *(uint8_t *)((void *)a1 + v54 + 144);
                    a1->f0x490_32 = v54;
                }
                if (v52 != -1) {
                    if ((int32_t)v48 < v47) {
                        v48 = (int32_t)v48;
                        for (;;) {
                            if (v52 == 93) {
                                if ((uint8_t)sub_1453707b0(a1, "]>", 1) != 0) {
                                    a1->f0x534_8 = 0;
                                    *(uint8_t *)((void *)a2 + (int32_t)v48) = 0;
                                    goto continue_b2;
                                }
                            }
                            *(uint8_t *)((void *)a2 + v48) = v52;
                            v55 = a1->f0x490_32;
                            if (v55 < 1) {
                                v56 = (struct s_14536f770_32 *)a1->f0x8_64;
                                v57 = v56->f0x20_32;
                                if (v57 >= (int32_t)v56->f0x24_32) {
                                    v52 = (uint32_t)sub_1406ab7d0(v56);
                                } else {
                                    v58 = (void *)v56->f0x10_64;
                                    v56->f0x20_32 = v57 + 1;
                                    v52 = *(uint8_t *)(v58 + v57);
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v52 = (uint32_t)sub_144074740(a1, (uint8_t)v52);
                                }
                                if (v52 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    v52 = 13;
                                }
                            } else {
                                v59 = v55 - 1;
                                v52 = *(uint8_t *)((void *)a1 + v59 + 144);
                                a1->f0x490_32 = v59;
                            }
                            v48 = v48 + 1;
                            if (v52 == -1) break;
                            if (v48 >= v47) break;
                        }
                    }
                }
                *(uint8_t *)((void *)a2 + (int32_t)v48) = 0;
                if ((uint32_t)v48 == (uint32_t)v47) {
                    v60 = v52;
                    break;
                }
                if (v52 != -1) continue;
            } else {
                if (v49 < 1) {
                    v61 = (struct s_14536f770_32 *)a1->f0x8_64;
                    v62 = v61->f0x20_32;
                    if (v62 >= (int32_t)v61->f0x24_32) {
                        v63 = sub_1406ab7d0(v61);
                    } else {
                        v64 = (void *)v61->f0x10_64;
                        v61->f0x20_32 = v62 + 1;
                        v63 = *(uint8_t *)(v64 + v62);
                    }
                    if (a1->f0x52c_32 != 0) {
                        v63 = sub_144074740(a1, (uint8_t)v63);
                    }
                    if ((uint32_t)v63 == 13) {
                        a1->f0x528_32 = a1->f0x528_32 + 1;
                        v63 = 13;
                        goto L_b6;
                    }
                } else {
                    v65 = v49 - 1;
                    v63 = *(uint8_t *)((void *)a1 + v65 + 144);
                    a1->f0x490_32 = v65;
                }
                if ((uint32_t)v63 == 38) {
                    v66 = 0;
                    for (;;) {
                        v67 = a1->f0x490_32;
                        if (v67 > 0) {
                            v68 = v67 - 1;
                            v69 = *(uint8_t *)((void *)a1 + v68 + 144);
                            a1->f0x490_32 = v68;
                        } else {
                            v70 = (struct s_14536f770_32 *)a1->f0x8_64;
                            v71 = v70->f0x20_32;
                            if (v71 >= (int32_t)v70->f0x24_32) {
                                v69 = sub_1406ab7d0(v70);
                            } else {
                                v72 = (void *)v70->f0x10_64;
                                v70->f0x20_32 = v71 + 1;
                                v69 = *(uint8_t *)(v72 + v71);
                            }
                            if (a1->f0x52c_32 != 0) {
                                v69 = sub_144074740(a1, (uint8_t)v69);
                            }
                            if ((uint32_t)v69 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                                break;
                            }
                        }
                        if ((uint32_t)(v69 - 97) >= 26) {
                            if (v66 != 0 || (uint32_t)v69 != 35) break;
                            *(uint8_t *)local_88 = 35;
                            v73 = a1->f0x490_32;
                            if (v73 > 0) {
                                v74 = v73 - 1;
                                v75 = *(uint8_t *)((void *)a1 + v74 + 144);
                                a1->f0x490_32 = v74;
                            } else {
                                v76 = (struct s_14536f770_32 *)a1->f0x8_64;
                                v77 = v76->f0x20_32;
                                if (v77 >= (int32_t)v76->f0x24_32) {
                                    v75 = sub_1406ab7d0(v76);
                                } else {
                                    v78 = (void *)v76->f0x10_64;
                                    v76->f0x20_32 = v77 + 1;
                                    v75 = *(uint8_t *)(v78 + v77);
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v75 = sub_144074740(a1, (uint8_t)v75);
                                }
                                if ((uint32_t)v75 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    v75 = 13;
                                }
                            }
                            if ((uint32_t)v75 != 120 && (uint32_t)(v75 - 48) >= 10) {
                                if (((uint32_t)v75 & 0xffffffdf) - 65 >= 6) {
                                    v66 = 1;
                                    break;
                                }
                            }
                            *(uint8_t *)&local_88[1] = v75;
                            v66 = 2;
                            for (;;) {
                                v79 = a1->f0x490_32;
                                if (v79 > 0) {
                                    v80 = v79 - 1;
                                    v81 = *(uint8_t *)((void *)a1 + v80 + 144);
                                    a1->f0x490_32 = v80;
                                } else {
                                    v82 = (struct s_14536f770_32 *)a1->f0x8_64;
                                    v83 = v82->f0x20_32;
                                    if (v83 >= (int32_t)v82->f0x24_32) {
                                        v81 = sub_1406ab7d0(v82);
                                    } else {
                                        v84 = (void *)v82->f0x10_64;
                                        v82->f0x20_32 = v83 + 1;
                                        v81 = *(uint8_t *)(v84 + v83);
                                    }
                                    if (a1->f0x52c_32 != 0) {
                                        v81 = sub_144074740(a1, (uint8_t)v81);
                                    }
                                    if ((uint32_t)v81 == 13) {
                                        a1->f0x528_32 = a1->f0x528_32 + 1;
                                        v81 = 13;
                                    }
                                }
                                if ((uint32_t)(v81 - 48) >= 10 && ((uint32_t)v81 & 0xffffffdf) - 65 > 5) goto break_b89;
                                *(uint8_t *)(local_b8 + v66 + 48) = v81;
                                v66 = v66 + 1;
                            }
                        }
                        if (v66 <= 62) {
                            *(uint8_t *)(local_b8 + v66 + 48) = v69;
                            v66 = v66 + 1;
                        }
                    }
                break_b89:
                    *(uint8_t *)(local_b8 + (int32_t)v66 + 48) = 0;
                    if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x746c)) == 0) {
                        v63 = 316;
                    } else if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x7467)) == 0) {
                        v63 = 318;
                    } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x736f7061)) == 0) {
                        v63 = 295;
                    } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x746f7571)) == 0) {
                        v63 = 290;
                    } else {
                        v85 = *(uint32_u *)local_88;
                        if ((uint8_t)v85 != 35) {
                            v63 = v85 == 0x706d61 ? (uint32_t)294 : 319;
                        } else {
                            if ((v85 & 0xff00) == 0x7800) {
                                v86 = (uint64_t)&local_88[2];
                                v87 = 16;
                            } else {
                                v86 = (uint64_t)&local_88[1];
                                v87 = 10;
                            }
                            v88 = strtol(v86, 0, v87);
                            v89 = sub_1406ab770((uint16_t)v88, &local_8b);
                            if ((uint32_t)v89 > 1) {
                                v90 = a1->f0x490_32;
                                a1->f0x490_32 = v90 + v89 - 1;
                                v91 = (uint64_t)((uint32_t)v89 - 1) + 1;
                                do {
                                    v92 = v91 - 1;
                                    *(uint8_t *)((void *)a1 + (uint32_t)v90 + 144) = *(uint8_t *)(local_b8 + v91 + 44);
                                    v91 = v92;
                                    v90 = (uint32_t)v90 + 1;
                                } while (v91 > 1);
                                v63 = (uint32_t)((int32_t)(int8_t)local_8b + 256);
                            } else {
                                v63 = (uint32_t)((int32_t)(int8_t)local_8b + 256);
                            }
                        }
                    }
                }
            L_b6:
                v93 = (int32_t)v48 <= v47 ? (uint32_t)v47 : (uint32_t)v48;
                v94 = (int32_t)v48;
                for (;;) {
                    if ((uint32_t)v63 == 60 || (uint32_t)v63 == -1) {
                        v48 = (uint32_t)v94;
                        break;
                    }
                    if (v94 >= v47) {
                        v48 = v93;
                        break;
                    }
                    if ((uint32_t)v63 == 38) {
                        a1->f0x536_8 = 1;
                        *(uint8_t *)((void *)a2 + (int32_t)v94) = 0;
                        if ((uint32_t)v47 == (uint32_t)v94) {
                            v95 = 38;
                            v60 = v95;
                            goto break_b70;
                        }
                        v48 = (uint32_t)v94;
                        goto continue_b2;
                    }
                    *(uint8_t *)((void *)a2 + v94) = v63;
                    v94 = v94 + 1;
                    v96 = a1->f0x490_32;
                    if (v96 > 0) {
                        v97 = v96 - 1;
                        v63 = *(uint8_t *)((void *)a1 + v97 + 144);
                        a1->f0x490_32 = v97;
                    } else {
                        v98 = (struct s_14536f770_32 *)a1->f0x8_64;
                        v99 = v98->f0x20_32;
                        if (v99 >= (int32_t)v98->f0x24_32) {
                            v63 = sub_1406ab7d0(v98);
                        } else {
                            v100 = (void *)v98->f0x10_64;
                            v98->f0x20_32 = v99 + 1;
                            v63 = *(uint8_t *)(v100 + v99);
                        }
                        if (a1->f0x52c_32 != 0) {
                            v63 = sub_144074740(a1, (uint8_t)v63);
                        }
                        if ((uint32_t)v63 == 13) {
                            a1->f0x528_32 = a1->f0x528_32 + 1;
                            v63 = 13;
                            continue;
                        }
                    }
                    if ((uint32_t)v63 != 38) continue;
                    v101 = 0;
                    for (;;) {
                        v102 = a1->f0x490_32;
                        if (v102 > 0) {
                            v103 = v102 - 1;
                            v104 = *(uint8_t *)((void *)a1 + v103 + 144);
                            a1->f0x490_32 = v103;
                        } else {
                            v105 = (struct s_14536f770_32 *)a1->f0x8_64;
                            v106 = v105->f0x20_32;
                            if (v106 >= (int32_t)v105->f0x24_32) {
                                v104 = sub_1406ab7d0(v105);
                            } else {
                                v107 = (void *)v105->f0x10_64;
                                v105->f0x20_32 = v106 + 1;
                                v104 = *(uint8_t *)(v107 + v106);
                            }
                            if (a1->f0x52c_32 != 0) {
                                v104 = sub_144074740(a1, (uint8_t)v104);
                            }
                            if ((uint32_t)v104 == 13) {
                                a1->f0x528_32 = a1->f0x528_32 + 1;
                                break;
                            }
                        }
                        if ((uint32_t)(v104 - 97) >= 26) {
                            if (v101 != 0 || (uint32_t)v104 != 35) break;
                            *(uint8_t *)local_88 = 35;
                            v108 = a1->f0x490_32;
                            if (v108 > 0) {
                                v109 = v108 - 1;
                                v110 = *(uint8_t *)((void *)a1 + v109 + 144);
                                a1->f0x490_32 = v109;
                            } else {
                                v111 = (struct s_14536f770_32 *)a1->f0x8_64;
                                v112 = v111->f0x20_32;
                                if (v112 >= (int32_t)v111->f0x24_32) {
                                    v110 = sub_1406ab7d0(v111);
                                } else {
                                    v113 = (void *)v111->f0x10_64;
                                    v111->f0x20_32 = v112 + 1;
                                    v110 = *(uint8_t *)(v113 + v112);
                                }
                                if (a1->f0x52c_32 != 0) {
                                    v110 = sub_144074740(a1, (uint8_t)v110);
                                }
                                if ((uint32_t)v110 == 13) {
                                    a1->f0x528_32 = a1->f0x528_32 + 1;
                                    v110 = 13;
                                }
                            }
                            if ((uint32_t)v110 != 120 && (uint32_t)(v110 - 48) >= 10 && ((uint32_t)v110 & 0xffffffdf) - 65 >= 6) {
                                v101 = 1;
                                break;
                            }
                            *(uint8_t *)&local_88[1] = v110;
                            v101 = 2;
                            for (;;) {
                                v114 = a1->f0x490_32;
                                if (v114 > 0) {
                                    v115 = v114 - 1;
                                    v116 = *(uint8_t *)((void *)a1 + v115 + 144);
                                    a1->f0x490_32 = v115;
                                } else {
                                    v117 = (struct s_14536f770_32 *)a1->f0x8_64;
                                    v118 = v117->f0x20_32;
                                    if (v118 >= (int32_t)v117->f0x24_32) {
                                        v116 = sub_1406ab7d0(v117);
                                    } else {
                                        v119 = (void *)v117->f0x10_64;
                                        v117->f0x20_32 = v118 + 1;
                                        v116 = *(uint8_t *)(v119 + v118);
                                    }
                                    if (a1->f0x52c_32 != 0) {
                                        v116 = sub_144074740(a1, (uint8_t)v116);
                                    }
                                    if ((uint32_t)v116 == 13) {
                                        a1->f0x528_32 = a1->f0x528_32 + 1;
                                        v116 = 13;
                                    }
                                }
                                if ((uint32_t)(v116 - 48) >= 10 && ((uint32_t)v116 & 0xffffffdf) - 65 > 5) goto break_b40;
                                *(uint8_t *)(local_b8 + v101 + 48) = v116;
                                v101 = v101 + 1;
                            }
                        }
                        if (v101 <= 62) {
                            *(uint8_t *)(local_b8 + v101 + 48) = v104;
                            v101 = v101 + 1;
                        }
                    }
                break_b40:
                    *(uint8_t *)(local_b8 + (int32_t)v101 + 48) = 0;
                    if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x746c)) == 0) {
                        v63 = 316;
                    } else if ((*(uint8_t *)&local_88[2] | (uint16_t)(*(uint32_u *)local_88 ^ 0x7467)) == 0) {
                        v63 = 318;
                    } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x736f7061)) == 0) {
                        v63 = 295;
                    } else if ((*(uint8_t *)&local_88[4] | (*(uint32_u *)local_88 ^ 0x746f7571)) == 0) {
                        v63 = 290;
                    } else {
                        v120 = *(uint32_u *)local_88;
                        if (v120 == 0x706d61) {
                            v63 = 294;
                        } else if ((uint8_t)v120 != 35) {
                            v63 = 319;
                        } else {
                            if ((v120 & 0xff00) == 0x7800) {
                                v121 = (uint64_t)&local_88[2];
                                v122 = 16;
                            } else {
                                v121 = (uint64_t)&local_88[1];
                                v122 = 10;
                            }
                            v123 = strtol(v121, 0, v122);
                            v124 = sub_1406ab770((uint16_t)v123, &local_8b);
                            if ((uint32_t)v124 > 1) {
                                v125 = a1->f0x490_32;
                                a1->f0x490_32 = v125 + v124 - 1;
                                v126 = (uint64_t)((uint32_t)v124 - 1) + 1;
                                do {
                                    v127 = v126 - 1;
                                    *(uint8_t *)((void *)a1 + (uint32_t)v125 + 144) = *(uint8_t *)(local_b8 + v126 + 44);
                                    v126 = v127;
                                    v125 = (uint32_t)v125 + 1;
                                } while (v126 > 1);
                            }
                            v63 = (uint32_t)((int32_t)(int8_t)local_8b + 256);
                        }
                    }
                }
                *(uint8_t *)((void *)a2 + (int32_t)v48) = 0;
                if ((uint32_t)v63 == 60) {
                    if ((uint8_t)sub_1453707b0(a1, "![CDATA[", 1) != 0) {
                        a1->f0x534_8 = 1;
                        continue;
                    }
                    v128 = a1->f0x490_32;
                    a1->f0x490_32 = v128 + 1;
                    *(uint8_t *)((void *)a1 + v128 + 144) = 60;
                    v48 = (uint32_t)v48 + 1;
                    a1->f0x533_8 = 0;
                    return v48;
                }
                if ((uint32_t)v48 == (uint32_t)v47) {
                    v60 = (uint32_t)v63;
                    break;
                }
                if ((uint32_t)v63 != -1) continue;
            }
            a1->f0x536_8 = 1;
            a1->f0x533_8 = 0;
            return v48;
        }
    break_b70:
        sub_1456d0d60(a1, v60);
        a1->f0x533_8 = 1;
        v3 = v47;
    }
    return v3;
L_b200:
    v129 = a1->f0x68_64;
    v130 = a1->f0x70_64;
    if (v129 == 0) {
        v131 = (struct s_144075610_0 *)((fn_t)v130)(1);
    } else {
        v131 = (struct s_144075610_0 *)((fn_t)v130)(v129, 1);
    }
    sub_144075610(v131, *(uint8_t *)local_88);
    return (uint32_t)v8 << 3;
}

int32_t sub_1453707b0(struct class_1465a06b0 *a1, void *a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v8, v12;
    int64_t v2, v13;
    int32_t v3, v5, v10;
    struct s_1453707b0_32 *v4;
    uint64_t v6, v11, v14, v15, v16;
    void *v7, *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)a2 == 0) {
        return v1;
    }
    v2 = 1;
    for (;;) {
        v3 = a1->f0x490_32;
        if (v3 < 1) {
            v4 = (struct s_1453707b0_32 *)a1->f0x8_64;
            v5 = v4->f0x20_32;
            if (v5 >= (int32_t)v4->f0x24_32) {
                v6 = sub_1406ab7d0(v4);
                a3 = (uint32_t)a3;
            } else {
                v7 = (void *)v4->f0x10_64;
                v4->f0x20_32 = v5 + 1;
                v6 = *(uint8_t *)(v7 + v5);
            }
            if (a1->f0x52c_32 != 0) {
                v6 = sub_144074740(a1, (uint8_t)v6);
                a3 = (uint32_t)a3;
            }
            if ((uint32_t)v6 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
                v6 = 13;
            }
        } else {
            v8 = v3 - 1;
            v6 = *(uint8_t *)((void *)a1 + v8 + 144);
            a1->f0x490_32 = v8;
        }
        v9 = a2 + v2;
        if ((uint32_t)v6 == (uint32_t)*(int8_t *)(v9 - 1)) goto continue_1453707fc;
        v10 = a1->f0x490_32;
        a1->f0x490_32 = v10 + 1;
        *(uint8_t *)((void *)a1 + v10 + 144) = v6;
        v11 = a1->f0x490_32;
        a1->f0x490_32 = v11 + (v2 - 1);
        if (v2 == 1) {
            return 0;
        }
        for (;;) {
            v12 = (uint32_t)v11 + 1;
            v13 = v2 - 1;
            *(uint8_t *)((void *)a1 + (uint32_t)v11 + 144) = *(uint8_t *)(a2 + (uint32_t)(v2 - 2));
            if (v13 < 2) {
                return 0;
            }
            v2 = v13;
            v11 = v12;
        }
    continue_1453707fc:
        if (*(uint8_t *)v9 != 0) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    if ((uint8_t)a3 != 0) {
        return v1;
    }
    v14 = a1->f0x490_32;
    a1->f0x490_32 = v14 + v2;
    if ((int32_t)v2 >= 1) {
        v15 = (uint64_t)((uint32_t)v2 & 0x7fffffff) + 1;
        do {
            v16 = v15 - 1;
            *(uint8_t *)((void *)a1 + (uint32_t)v14 + 144) = *(uint8_t *)(a2 + v15 - 2);
            v15 = v16;
            v14 = (uint32_t)v14 + 1;
        } while (v15 > 1);
    }
    return v1;
}

int32_t sub_145370930(struct class_1465a06b0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v7, v12, v13;
    uint32_t v4;
    struct s_145370930_32 *v5;
    int32_t v6, v9, v10;
    void *v8;
    uint8_t v11;
    uint8_t local_e8[32];
    uint8_t local_c8[2];
    uint8_t local_c6[134];

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)_strtoui64;
        v1 = (uint32_t)a3;
        v3 = 0;
        do {
            sub_145370c30(a1, 0, 0xffffffff);
            v4 = a1->f0x490_32;
            if (v4 == 0) {
                v5 = (struct s_145370930_32 *)a1->f0x8_64;
                v6 = v5->f0x20_32;
                if (v6 >= (int32_t)v5->f0x24_32) {
                    v7 = sub_1406ab7d0(v5);
                } else {
                    v8 = (void *)v5->f0x10_64;
                    v5->f0x20_32 = v6 + 1;
                    v7 = *(uint8_t *)(v8 + v6);
                }
                if (a1->f0x52c_32 != 0) {
                    v7 = sub_144074740(a1, (uint8_t)v7);
                }
                if ((uint32_t)v7 == 13) {
                    a1->f0x528_32 = a1->f0x528_32 + 1;
                }
                v9 = a1->f0x490_32;
                a1->f0x490_32 = v9 + 1;
                *(uint8_t *)((void *)a1 + v9 + 144) = v7;
                v10 = a1->f0x490_32;
            } else {
                v10 = v4;
            }
            if (*(uint8_t *)((void *)a1 + v10 + 143) == 60) {
                a1->f0x533_8 = 0;
            } else {
                if ((uint32_t)sub_145370aa0(a1, local_c8) != 0) {
                    v11 = *(uint8_t *)local_c8;
                    if (v11 == 48 && ((uint32_t)*(uint8_t *)&local_c8[1] | 0x20) == 120) {
                        v12 = _strtoui64(local_c6, 0, 16);
                        goto continue_b7;
                    }
                    v13 = ((fn_t)v2)(local_e8 + (v11 == 45) + 32, 0, 10);
                    v12 = v11 != 45 ? v13 : -v13;
                    goto continue_b7;
                }
                a1->f0x536_8 = 1;
            }
            return (uint64_t)(uint32_t)v3;
        continue_b7:
            *(uint16_u *)(a2 + (v3 << 1)) = v12;
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v1;
}
