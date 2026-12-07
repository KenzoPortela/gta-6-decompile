#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f0350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/scene/scene_140ec2ac0.h"
#include "americas/src/sub_story/game/script/script_1410741d0.h"
#include "americas/src/sub_story/game/script/script_141074200.h"
#include "americas/src/sub_story/game/script/script_1410749c0.h"
#include "americas/src/sub_story/game/script/script_141074a90.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa7dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/camera/camera_142760950.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454f0350(void)
{
    uint32_t v1, v5, v11, v16, v17, v18, v21, v23, v24, v27, v29, v30, v31, v33, v35, v37, v42, v44, v46,
        v48, v49, v50, v51, v52, v55, v57, v58, v61, v63, v64, v65, v66, v69, v71, v74, v76, v77, v80,
        v82, v83, v84, v85, v86, v88;
    int32_t v2, v4, v7, v9, v12, v91;
    uint64_t v3, v13, v15, v19, v20, v25, v28, v34, v40, v41, v53, v54, v59, v62, v67, v68, v70, v72,
        v73, v78, v81, v89;
    void *v6, *v8, *v14, *v32, *v36, *v38, *v39, *v43, *v87, *v90;
    int64_t v10;
    uint128_t v22, v26, v56, v60, v75, v79;
    struct s_1454f0350_35 *v45;
    struct s_1454f0350_36 *v47;
    uint64_t local_60;
    uint8_t local_58[17];

    sub_140004b40(&g_1477e6f68);
    if (*(int32_u *)&g_147887830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147887830);
        if (*(uint32_u *)&g_147887830 == -1) {
            *(uint128_u *)&g_147887820 = 0;
            atexit(sub_142760950);
            sub_1455db934(&g_147887830);
        }
    }
    v1 = *(uint32_u *)&g_1478873a0;
    if (*(uint32_u *)&g_147887820 < v1) {
        sub_141cb3580(&g_147887820, v1);
        v2 = *(uint32_u *)&g_1478873a0;
    } else {
        v2 = v1;
    }
    *(uint32_u *)&g_147887824 = 0;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = *(uint32_u *)&g_147887824;
            v6 = *(ptr_u *)&g_147887828;
            *(uint32_u *)&g_147887824 = v5 + 1;
            *(uint32_u *)(v6 + ((uint64_t)v5 << 2)) = v4;
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < *(int32_u *)&g_1478873a0);
        v3 = *(uint32_u *)&g_147887824;
    }
    v8 = *(ptr_u *)&g_147887828;
    sub_141074200(v8, v8 + (v3 << 2), v3);
    v9 = *(uint32_u *)&g_1477e6fd0;
    if (v9 < 1) {
        sub_144d9dab0(&g_1477e6f68); return;
    }
    v10 = 0;
    v11 = 0;
    v12 = v9;
    do {
        v13 = v10 * 24;
        v14 = (void *)g_1477e6f88 + v13;
        if ((uint8_t)sub_1410741d0(v14) == 0) goto continue_b8;
        v15 = *(uint64_u *)v14;
        v16 = *(uint32_u *)&g_1478875f0;
        local_60 = v15;
        if (v16 == 0) {
            v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
        } else {
            v18 = v16 - 1;
            v19 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (uint8_t)v21 & 0x7f;
            v23 = v21 >> 7;
            for (;;) {
                v24 = v23 & v18;
                v25 = (uint64_t)v24 * 272;
                v26 = *(uint128_t *)(g_147887600 + v25);
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = v25 + (uint64_t)&g_147887610;
                    v29 = (uint16_t)v27;
                    for (;;) {
                        v30 = ctz32(v29);
                        if (*(uint64_u *)(v28 + (v30 << 4)) == v15) {
                            if ((v30 | (v24 << 4)) == -1) {
                                v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
                                goto L_b26;
                            }
                            sub_141074a90(local_58, &local_60);
                            v31 = *(uint32_u *)&local_58[12];
                            v32 = *(ptr_u *)local_58;
                            v33 = v31 & 0xf;
                            v34 = v31 >> 4;
                            if (*(uint8_t *)&local_58[16] == 1) {
                                *(uint64_u *)(v32 + v34 * 272 + (v33 << 4) + 16) = v15;
                            }
                            v35 = *(uint32_u *)(v32 + v34 * 272 + (v33 << 4) + 24);
                            v36 = *(ptr_u *)&g_147887828;
                            v37 = *(uint32_u *)&g_147887824;
                            if (v37 == 0) {
                                v38 = v36;
                            } else {
                                v39 = v36;
                                v40 = (uint64_t)v37 << 2;
                                while (*(uint32_u *)v39 != v35) {
                                    if (v40 == 4) {
                                        v17 = v35;
                                        goto L_b26;
                                    }
                                    v39 = v39 + 4;
                                    v40 = v40 - 4;
                                }
                                if (v40 == 4) {
                                    v38 = v39;
                                } else {
                                    v41 = 4;
                                    v38 = v39;
                                    do {
                                        v42 = *(uint32_u *)(v39 + v41);
                                        if (v42 != v35) {
                                            *(uint32_u *)v38 = v42;
                                            v38 = v38 + 4;
                                        }
                                        v41 = v41 + 4;
                                    } while (v40 != v41);
                                }
                            }
                            v43 = v36 + ((uint64_t)v37 << 2);
                            if (v38 != v43) {
                                memmove(v38, v43, (*(uint32_u *)&g_147887824 - (uint64_t)v37) << 2);
                                *(uint32_u *)&g_147887824 = *(uint32_u *)&g_147887824 - (uint32_t)(((uint64_t)v43 - (uint64_t)v38) >> 2);
                            }
                            v17 = v35;
                            goto L_b26;
                        }
                        v44 = (v29 - 1) & v29;
                        if (v44 == 0) break;
                        v29 = v44;
                    }
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                v23 = v24 + 1;
            }
            v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
        }
    L_b26:
        if (*(int32_u *)&g_14788f860 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14788f860);
            if (*(uint32_u *)&g_14788f860 == -1) {
                *(uint64_u *)&g_14788f850 = 0;
                memset(&g_147887838, 0, 0x8014);
                *(uint32_u *)&g_14788f858 = 0xffffffff;
                *(uint8_t *)&g_14788f85c = 0;
                sub_1455db934(&g_14788f860);
            }
        }
        v45 = (struct s_1454f0350_35 *)local_60;
        v46 = *(uint32_u *)&g_14ab5d014;
        *(ptr_u *)&g_14788f850 = v45;
        *(uint8_t *)&g_14788f85c = 0;
        *(uint32_u *)&g_14788f858 = v46;
        v47 = (struct s_1454f0350_36 *)v45->f0x110_64;
        if (v47 == NULL) {
            v48 = 0;
        } else {
            v48 = v47->f0x180_16;
        }
        v49 = v48 > 8195 ? 8196 : v48;
        *(uint32_u *)&g_14788f848 = v49;
        if ((uint8_t)sub_1410749c0(v14, v49 << 2) != 0) {
            v50 = *(uint32_u *)&g_14ab5d014;
            *(uint8_t *)&g_14788f85c = 1;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(g_1477e6f98 + v13) = 0;
            *(uint32_u *)&g_14788f858 = v50;
            v51 = *(uint32_u *)&g_1478873b0;
            if (v51 != 0) {
                v52 = v51 - 1;
                v53 = (((uint64_t)v45 >> 33) ^ (uint64_t)v45) * 0xff51afd7ed558ccd;
                v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                v55 = (v54 >> 33) ^ v54;
                v56 = (uint8_t)v55 & 0x7f;
                v57 = v55 >> 7;
                for (;;) {
                    v58 = v57 & v52;
                    v59 = (uint64_t)v58 * 272;
                    v60 = *(uint128_t *)(g_1478873c0 + v59);
                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v61 != 0) {
                        v62 = v59 + (uint64_t)&g_1478873d0;
                        v63 = (uint16_t)v61;
                        for (;;) {
                            v64 = ctz32(v63);
                            if (*(uint64_u *)(v62 + (v64 << 4)) == (uint64_t)v45) {
                                v65 = v64 | (v58 << 4);
                                if (v65 == -1) goto break_b34;
                                sub_14122ce40(&g_1478873b0, v65);
                                goto break_b34;
                            }
                            v66 = (v63 - 1) & v63;
                            if (v66 == 0) break;
                            v63 = v66;
                        }
                    }
                    if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                    v57 = v58 + 1;
                }
            }
        break_b34:
            v67 = (uint64_t)v17 * 0x8028;
            v68 = v67 + (uint64_t)g_1477ef098;
            v69 = *(uint32_u *)&g_1478875f0;
            if (v69 != 0) {
                v70 = *(uint64_u *)v68;
                v71 = v69 - 1;
                v72 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
                v73 = ((v72 >> 33) ^ v72) * 0xc4ceb9fe1a85ec53;
                v74 = (v73 >> 33) ^ v73;
                v75 = (uint8_t)v74 & 0x7f;
                v76 = v74 >> 7;
                for (;;) {
                    v77 = v76 & v71;
                    v78 = (uint64_t)v77 * 272;
                    v79 = *(uint128_t *)(g_147887600 + v78);
                    v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v80 != 0) {
                        v81 = v78 + (uint64_t)&g_147887610;
                        v82 = (uint16_t)v80;
                        for (;;) {
                            v83 = ctz32(v82);
                            if (*(uint64_u *)(v81 + (v83 << 4)) == v70) {
                                v84 = v83 | (v77 << 4);
                                if (v84 == -1) goto break_b43;
                                sub_141074ca0(v84);
                                goto break_b43;
                            }
                            v85 = (v82 - 1) & v82;
                            if (v85 == 0) break;
                            v82 = v85;
                        }
                    }
                    if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                    v76 = v77 + 1;
                }
            }
        break_b43:
            sub_141074a90(local_58, &local_60);
            v86 = *(uint32_u *)&local_58[12];
            v87 = *(ptr_u *)local_58;
            v88 = v86 & 0xf;
            v89 = v86 >> 4;
            if (*(uint8_t *)&local_58[16] == 1) {
                *(ptr_u *)(v87 + v89 * 272 + (v88 << 4) + 16) = v45;
            }
            v90 = (void *)g_1477e7080 + v67;
            *(uint32_u *)(v87 + v89 * 272 + (v88 << 4) + 24) = v17;
            if (v67 != 0xa07b8) {
                v91 = *(uint32_u *)&g_14788f848;
                *(uint32_u *)(g_1477ef090 + v67) = v91;
                if (v91 != 0) {
                    memcpy(v90, &g_147887838, (int64_t)v91 << 2);
                }
            }
            *(uint64_u *)(g_1477ef09d + v67) = *(uint64_u *)&g_14788f855;
            *(uint64_u *)v68 = *(uint64_u *)&g_14788f850;
            v11 = (v11 + 1) % *(uint32_u *)&g_147887824;
        }
        v12 = *(uint32_u *)&g_1477e6fd0;
    continue_b8:
        v10 = v10 + 1;
    } while (v10 < v12);
    sub_144d9dab0(&g_1477e6f68); return;
}
