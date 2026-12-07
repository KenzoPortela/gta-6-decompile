#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409e9ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_14037c1d0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/physics/physics_1409ea770.h"
#include "americas/src/sub_story/game/script/script_1430fe760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_145223f70.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0ff0.h"
#include "americas/src/sub_story/game/network/network_1458a3ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2cfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2d150.h"

void sub_1409e9ea0(struct s_1409e9ea0_0 *a1)
{
    void *v1, *v17, *v25, *v27, *v29, *v31, *v38, *v40, *v41, *v43, *v47, *v48, *v50, *v53, *v62, *v65,
        *v68, *v82, *v89, *v91, *v94;
    uint32_t v2, v3, v6, v8, v10, v18, v19, v20, v22, v26, v30, v33, v37, v42, v45, v49, v52, v55, v56,
        v57, v58, v59, v60, v61, v64, v67, v69, v70, v71, v72, v73, v74, v77, v78, v79, v80, v81, v83,
        v84, v85, v88, v90;
    bool v4, v7, v12, v16, v24;
    uint64_t v5, v21, v28, v32, v34, v39, v44, v46, v51, v54, v75, v76, v86, v87, v92, v93, v95, v96;
    int64_t v9, v11, v13, v14, v15;
    struct s_1409e9ea0_32 *v23;
    struct s_145288d70_1 *v35;
    struct s_1404539e0_0 *v36;
    uint8_t v63;
    uint128_t v66;
    uint64_t local_60;

    if ((a1->f0x14_8 & 0x40) == 0) {
        if ((~a1->f0x478_32 & 0x3fffff) != 0) {
            if (a1->f0x550_8 == 1) {
                v1 = (void *)a1 + 736;
                v2 = *(uint32_u *)&g_14a4a1490;
                for (;;) {
                    if ((v2 & 0x10000ff) == 0) {
                        v3 = atomic_cas32((uint64_t)&g_14a4a1490, v2, v2 | 0x1000000);
                        v4 = v2 == v3;
                        if (v2 == v3) break;
                        v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    } else {
                        v5 = v2;
                        v6 = atomic_cas32((uint64_t)&g_14a4a1490, v2, v2 + 0x10000);
                        v7 = v2 == v6;
                        if (v2 != v6) {
                            v2 = v7 ? v5 : (uint64_t)v6;
                            continue;
                        }
                        v8 = ((uint32_t)*(uint64_u *)&g_14a4a14a0 >> 7) & 0xffffff;
                        if (v8 != 0) {
                            v9 = *(uint64_u *)&g_14a4a14a0;
                            v10 = v8;
                            for (;;) {
                                if (v9 < 4294967296) {
                                    pause();
                                    v9 = *(uint64_u *)&g_14a4a14a0;
                                } else {
                                    v11 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                    v12 = v9 == v11;
                                    v13 = v12 ? v9 : v11;
                                    if (v9 == v13) goto L_b20;
                                    v9 = v13;
                                }
                                if (v10 == 1) break;
                                v10 = v10 - 1;
                            }
                        }
                        v14 = *(uint64_u *)&g_14a4a14a0;
                        do {
                            local_60 = v14;
                            for (; v14 <= 4294967295; v14 = local_60) {
                                if ((uint8_t)sub_140006180(&g_14a4a14a0, 1, &local_60) != 0) goto L_b20;
                            }
                            v15 = atomic_cas64((uint64_t)&g_14a4a14a0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                            v16 = v14 == v15;
                            v14 = v16 ? v14 : v15;
                        } while (local_60 != (uint64_t)v14);
                    L_b20:
                        v2 = v5;
                    }
                }
                if (*(uint32_u *)&g_14a4a1484 >= 512) {
                    v17 = *(ptr_u *)&g_14a4a1488;
                    v18 = *(uint32_u *)&g_14a4a1480 << 4;
                    if (v18 == 0) {
                        v19 = 0;
                    } else {
                        v19 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                            v20 = v19 + 1;
                            if (v18 == v20) {
                                v21 = v18;
                                goto L_b33;
                            }
                            v19 = v20;
                        }
                    }
                    if (v19 == v18) {
                        v21 = v18;
                    } else {
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                                v21 = v19;
                                goto L_b33;
                            }
                            v22 = v19 + 1;
                            v19 = v22;
                        } while (v18 != v19);
                        v21 = v18;
                    }
                L_b33:
                    sub_14037c1d0(v21);
                }
                v23 = (struct s_1409e9ea0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(680, 8);
                v24 = v23 == NULL;
                if (!v24) {
                    sub_1404539e0(v23, v1);
                    *(uint128_u *)((void *)v23 + 120) = *(uint128_u *)((void *)a1 + 856);
                    v23->f0x88_32 = a1->f0x368_32;
                    sub_1404539e0((void *)v23 + 144, (void *)a1 + 880);
                    *(uint128_u *)((void *)v23 + 264) = *(uint128_u *)((void *)a1 + 1000);
                    v23->f0x118_64 = a1->f0x3f8_64;
                    v25 = (void *)v23 + 288;
                    *(uint128_u *)v25 = 0;
                    v26 = a1->f0x404_32;
                    if (v26 != 0) {
                        v27 = (void *)a1->f0x408_64;
                        v28 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 4);
                        sub_1458a3ac0(v25, v26);
                        memcpy(v23->f0x128_64, v27, v28);
                        v23->f0x124_32 = v26;
                    }
                    v29 = (void *)v23 + 304;
                    *(uint128_u *)v29 = 0;
                    v30 = a1->f0x414_32;
                    if (v30 != 0) {
                        v31 = (void *)a1->f0x418_64;
                        v32 = ((uint64_t)v30 << 2) + ((uint64_t)v30 << 4);
                        sub_1458a3ac0(v29, v30);
                        memcpy(v23->f0x138_64, v31, v32);
                        v23->f0x134_32 = v30;
                    }
                    *(uint128_u *)&v23->f0x140_32 = 0;
                    v33 = a1->f0x424_32;
                    if (v33 != 0) {
                        v34 = (uint64_t)v33 * 120;
                        v35 = (struct s_145288d70_1 *)a1->f0x428_64;
                        v36 = (struct s_1404539e0_0 *)sub_144d9c140(8, v34);
                        v23->f0x148_64 = (uint64_t)v36;
                        if (v36 == NULL) {
                            __trap("bp");
                        }
                        v23->f0x140_32 = v33;
                        do {
                            if (v36 != NULL) {
                                sub_1404539e0(v36, v35);
                            }
                            v36 = (void *)v36 + 120;
                            v35 = (void *)v35 + 120;
                            v34 = v34 - 120;
                        } while (v34 != 0);
                        v23->f0x144_32 = v33;
                    }
                    *(v256_u *)((void *)v23 + 336) = *(v256_u *)((void *)a1 + 1072);
                    *(uint128_u *)&v23->f0x170_32 = 0;
                    v37 = a1->f0x454_32;
                    if (v37 != 0) {
                        v38 = (void *)a1->f0x458_64;
                        v39 = ((uint64_t)v37 << 3) + ((uint64_t)v37 << 4);
                        v40 = (void *)sub_144d9c140(4, v39);
                        v23->f0x178_64 = (uint64_t)v40;
                        if (v40 == NULL) {
                            __trap("bp");
                        }
                        v23->f0x170_32 = v37;
                        memcpy(v40, v38, v39);
                        v23->f0x174_32 = v37;
                    }
                    v41 = (void *)v23 + 384;
                    *(uint128_u *)v41 = 0;
                    v42 = a1->f0x464_32;
                    if (v42 != 0) {
                        v43 = (void *)a1->f0x468_64;
                        v44 = ((uint64_t)v42 << 3) + ((uint64_t)v42 << 4);
                        sub_1456c0ff0(v41, v42);
                        memcpy(v23->f0x188_64, v43, v44);
                        v23->f0x184_32 = v42;
                    }
                    v23->f0x190_32 = a1->f0x470_32;
                    memcpy((void *)v23 + 408, (void *)a1 + 1144, 217);
                    *(uint128_u *)&v23->f0x278_32 = 0;
                    v45 = a1->f0x55c_32;
                    if (v45 != 0) {
                        v46 = (uint64_t)v45 * 112;
                        v47 = (void *)a1->f0x560_64;
                        v48 = (void *)sub_144d9c140(4, v46);
                        v23->f0x280_64 = (uint64_t)v48;
                        if (v48 == NULL) {
                            __trap("bp");
                        }
                        v23->f0x278_32 = v45;
                        memcpy(v48, v47, v46);
                        v23->f0x27c_32 = v45;
                    }
                    *(uint128_u *)&v23->f0x288_32 = 0;
                    v49 = a1->f0x56c_32;
                    if (v49 != 0) {
                        v50 = (void *)a1->f0x570_64;
                        v51 = (uint64_t)v49 * 112;
                        sub_145d2d150((void *)v23 + 648, v49);
                        memcpy(v23->f0x290_64, v50, v51);
                        v23->f0x28c_32 = v49;
                    }
                    v23->f0x298_64 = 2;
                    v52 = a1->f0x57c_32;
                    if (v52 != 0) {
                        v53 = (void *)a1 + 1408;
                        v54 = (uint64_t)v52 << 2;
                        if (v52 >= 3) {
                            v23->f0x298_32 = v52;
                        }
                        memcpy((void *)v23 + 672, v53, v54);
                        v23->f0x29c_32 = v52;
                    }
                }
                for (;;) {
                    v55 = *(uint32_u *)&g_14a4a1480;
                    if (v55 == 0) {
                        v56 = 0;
                    } else {
                        v57 = a1->f0x648_32;
                        v58 = v55 - 1;
                        v59 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                        v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
                        v61 = (v60 >> 16) ^ v60;
                        v62 = *(ptr_u *)&g_14a4a1488;
                        v63 = (uint8_t)v61 & 0x7f;
                        v64 = (v61 >> 7) & v58;
                        for (;;) {
                            v65 = v62 + (uint64_t)v64 * 272;
                            v66 = *(uint128_t *)v65;
                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v67 != 0) {
                                v68 = v65 + 16;
                                v69 = (uint16_t)v67;
                                for (;;) {
                                    v70 = ctz32(v69);
                                    if (*(uint32_u *)(v68 + (v70 << 4)) == v57) {
                                        v71 = v55 << 4;
                                        v72 = v70 | (v64 << 4);
                                        v73 = v72;
                                        while (v71 != v73) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                                            v74 = v73 + 1;
                                            v73 = v74;
                                        }
                                        if (v24) goto break_b72;
                                        v23->f0x298_64 = 2;
                                        v23->f0x28c_32 = 0;
                                        v75 = v23->f0x290_64;
                                        if (v75 != 0) {
                                            sub_144d9c130(v75);
                                        }
                                        v23->f0x288_32 = 0;
                                        v23->f0x290_64 = 0;
                                        v23->f0x27c_32 = 0;
                                        v76 = v23->f0x280_64;
                                        if (v76 != 0) {
                                            sub_144d9c130(v76);
                                        }
                                        v23->f0x278_32 = 0;
                                        v23->f0x280_64 = 0;
                                        sub_145223f70(v23);
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 168);
                                        goto break_b72;
                                    }
                                    v77 = (v69 - 1) & v69;
                                    if (v77 == 0) break;
                                    v69 = v77;
                                }
                            }
                            v78 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                            if (v78 != 0) break;
                            v64 = (v64 + 1) & v58;
                        }
                        v79 = *(uint32_u *)&g_14a4a1484;
                        if (v79 != v55 * 1392 / 100) {
                            v80 = ctz32(v78);
                            *(uint8_t *)(v65 + v80) = v63;
                            *(uint32_u *)&g_14a4a1484 = *(uint32_u *)&g_14a4a1484 + 1;
                            v81 = (v64 << 4) | v80;
                            v82 = *(ptr_u *)&g_14a4a1488;
                            v83 = *(uint32_u *)&g_14a4a1480 << 4;
                            if (v81 == v83) {
                                v84 = v81;
                            } else {
                                v84 = v81;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v82 + (uint64_t)(v84 >> 4) * 272 + (v84 & 0xf)))) break;
                                    v85 = v84 + 1;
                                    if (v83 == v85) {
                                        v84 = v83;
                                        break;
                                    }
                                    v84 = v85;
                                }
                            }
                            v86 = ((v84 & 0xf) << 4) + ((uint64_t)v82 + (uint64_t)(v84 >> 4) * 272);
                            *(uint32_u *)(v86 + 16) = a1->f0x648_32;
                            *(ptr_u *)(v86 + 24) = v23;
                            break;
                        }
                        v56 = v79;
                    }
                    sub_145d2cfc0(v56 << 1);
                }
            break_b72:
                sub_140465670(&g_14a4a1490);
            }
        }
        sub_14054ef30(a1->f0x0_32);
        v87 = sub_144f8cb60(a1->f0x4_32);
        if (v87 != 0) {
            sub_1430fe760(v87);
        }
        if ((a1->f0x10_8 & 0x10) == 0) {
            v88 = *(uint32_u *)&g_14a4a1464;
            if (v88 != 0) {
                v89 = *(ptr_u *)&g_14a4a1468;
                v90 = a1->f0x648_32;
                v91 = v89;
                v92 = (uint64_t)v88 << 2;
                while (*(uint32_u *)v91 != v90) {
                    if (v92 == 4) goto L_b84;
                    v91 = v91 + 4;
                    v92 = v92 - 4;
                }
                v93 = v88 - 1;
                v94 = v89 + (v93 << 2);
                if (v94 != v91) {
                    *(uint32_u *)v91 = *(uint32_u *)v94;
                    v93 = *(uint32_u *)&g_14a4a1464 - 1;
                }
                *(uint32_u *)&g_14a4a1464 = v93;
            }
        }
    L_b84:
        sub_1409ea770(a1, 0);
        sub_1404327b0(*(uint64_u *)&g_14a4a14c8, (void *)a1 + 1600);
    }
    a1->f0x6ec_64 = 3;
    a1->f0x578_64 = 2;
    a1->f0x56c_32 = 0;
    v95 = a1->f0x570_64;
    if (v95 != 0) {
        sub_144d9c130(v95);
    }
    a1->f0x568_32 = 0;
    a1->f0x570_64 = 0;
    a1->f0x55c_32 = 0;
    v96 = a1->f0x560_64;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    a1->f0x558_32 = 0;
    a1->f0x560_64 = 0;
    sub_145223f70((void *)a1 + 736);
    sub_145223f70((void *)a1 + 328); return;
}
