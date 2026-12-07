#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14188ee20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6a70.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6b0.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/text/text_141890420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d2e0.h"
#include "americas/src/sub_story/game/script/script_142affe70.h"
#include "americas/src/sub_story/game/script/script_142afff30.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d1770.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_14188ee20(uint64_t a1, struct s_14188ee20_1 *a2, uint16_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v8, *v14, *v16, *v20, *v27, *v35, *v51, *v56, *v61, *v64, *v87, *v88, *v93, *v97, *v98,
        *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128,
        *v129, *v130, *v131, *v135, *v136, *v138, *v140;
    struct s_14188ee20_32 *v2;
    uint64_t v3, v6, v10, v15, v18, v21, v24, v28, v29, v32, v37, v40, v41, v47, v48, v50, v53, v55, v68,
        v74, v75, v77, v85, v95, v96, v113, v114, v133, v134, v137, v139, v141;
    uint32_t v4, v11, v17, v19, v22, v23, v25, v31, v33, v34, v36, v38, v39, v42, v43, v44, v45, v46,
        v49, v52, v54, v57, v59, v60, v63, v65, v66, v67, v70, v76, v78, v79, v80, v81, v83, v84, v86,
        v89, v90, v91, v94, v132;
    struct s_14188ee20_33 *v5;
    uint128_t v7, v26, v30, v58, v62;
    int32_t v9, v13;
    struct s_14188ee20_35 *v12;
    struct s_14188ee20_34 *v69;
    uint8_t v71, v72, v73;
    bool v82, v92;
    uint8_t local_258[80];
    uint8_t local_208[48];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[17];
    uint8_t local_1a0[24];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[153];
    uint8_t local_c8[100];

    v1 = (void *)a5;
    sub_14188fa90(local_1a0, a2, v1);
    v2 = *(ptr_u *)&local_1a0[16];
    if (v2 == NULL) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_t *)local_208 = 0;
        v4 = v2->f0x4_32;
        if (v4 == 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
        } else {
            *(uint64_u *)&local_208[40] = a4;
            v5 = (struct s_14188ee20_33 *)v2->f0x8_64;
            *(uint64_u *)&local_258[72] = a1;
            *(uint16_u *)&local_258[60] = a3;
            v6 = (uint64_t)v4 * 80 + (uint64_t)v5;
            for (;;) {
                v7 = *(uint128_t *)v5;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                    v7 = *(uint128_t *)v1;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
                        v7 = *(uint128_t *)((void *)a2 + 48);
                    }
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) != 0 || a2->f0x20_8 != 3) {
                    *(uint128_t *)local_168 = 0;
                    *(uint64_u *)&local_168[14] = 0;
                    *(v256_u *)&local_168[56] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[24] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_168[128] = 0;
                    *(uint32_u *)&local_168[136] = 0;
                    *(uint64_u *)&local_168[144] = 0xffffffffffffffff;
                    *(uint8_t *)&local_168[152] = 0;
                    *(ptr_u *)&local_168[120] = (void *)&g_1466fe130;
                    local_178 = v7;
                    sub_14188fd20(v5, &local_178, local_168);
                    v8 = *(ptr_u *)&g_14a4bbff8;
                    *(uint32_u *)&local_c8[96] = 0;
                    sub_14188fba0(v8, local_168, local_c8);
                    v9 = *(uint32_u *)&local_c8[96];
                    if (v9 != 0) {
                        *(ptr_u *)&local_208[16] = (void *)local_258 + v9 + 400;
                        v10 = (uint64_t)local_c8;
                        for (;;) {
                            *(uint128_t *)local_1d8 = 0;
                            *(uint64_u *)&local_258[40] = v10;
                            if (v5->f0x34_32 != 0) {
                                if ((uint8_t)sub_14266c900(*(uint64_u *)&g_14a4bbff8, *(uint8_t *)v10, local_1b8) != 0) {
                                    v11 = v5->f0x34_32;
                                    if (v11 != 0) {
                                        v12 = *(ptr_u *)local_1b8;
                                        v13 = v12->f0x14_32;
                                        if (v13 != 0) {
                                            v14 = (void *)v5->f0x38_64;
                                            v15 = (int64_t)v13 << 2;
                                            v16 = v14 + ((uint64_t)v11 << 2);
                                            do {
                                                v17 = *(uint32_u *)v14;
                                                v18 = 0;
                                                do {
                                                    if (*(uint32_u *)((void *)v12 + v18) == v17) goto L_b73;
                                                    v18 = v18 + 4;
                                                } while (v15 != v18);
                                                v14 = v14 + 4;
                                            } while (v14 != v16);
                                        }
                                    }
                                }
                                v10 = *(uint64_u *)&local_258[40];
                            }
                            if ((uint8_t)sub_14188ff50(*(uint64_u *)&local_258[72], v10, local_1d8) == 0) {
                                v19 = *(uint32_u *)local_208;
                                v20 = *(ptr_u *)&local_208[8];
                                v3 = 0;
                                goto break_b13;
                            }
                            v21 = *(uint64_u *)&local_1d8[8];
                            v22 = *(uint32_u *)local_208;
                            v23 = *(uint32_u *)&local_1d8[4];
                            *(uint64_u *)&local_258[48] = v21;
                            if (v22 != 0) {
                                v24 = *(uint64_u *)&local_208[8];
                                v25 = v22 - 1;
                                *(uint64_u *)&local_258[64] = (uint32_t)v21 >> 7;
                                *(uint64_u *)&local_208[32] = v24;
                                v26 = (uint8_t)v21 & 0x7f;
                                for (;;) {
                                    v27 = *(ptr_u *)&local_208[32];
                                    v28 = (uint32_t)*(uint64_u *)&local_258[64] & v25;
                                    v29 = v28 * 272;
                                    *(uint64_u *)&local_258[64] = v28;
                                    v30 = *(uint128_t *)(v27 + v29);
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v31 != 0 && ((v23 == 0) & (*(uint64_u *)&local_258[48] == 0)) == 0) {
                                        v32 = v29 + *(uint64_u *)&local_208[32] + 16;
                                        v33 = (uint16_t)v31;
                                        do {
                                            v34 = ctz32(v33);
                                            *(uint32_u *)&local_208[28] = v34;
                                            v35 = (void *)(v32 + (v34 << 4));
                                            v36 = *(uint32_u *)(v35 + 4);
                                            v37 = *(uint64_u *)(v35 + 8);
                                            if (((v36 == 0) & (v37 == 0)) != 0 || ((v36 == v23) & (v37 == *(uint64_u *)&local_258[48])) == 0) goto continue_14188f711;
                                            if ((*(uint32_u *)&local_208[28] | ((uint32_t)*(uint64_u *)&local_258[64] << 4)) == -1) {
                                                v21 = *(uint64_u *)&local_258[48];
                                                goto break_b71;
                                            }
                                            goto L_b73;
                                        continue_14188f711:
                                            v38 = (v33 - 1) & v33;
                                            v33 = v38;
                                        } while (v33 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                                        v21 = *(uint64_u *)&local_258[48];
                                        break;
                                    }
                                    *(uint64_u *)&local_258[64] = (uint32_t)*(uint64_u *)&local_258[64] + 1;
                                }
                            }
                        break_b71:
                            *(uint32_u *)local_1c8 = *(uint32_u *)local_1d8;
                            *(uint32_u *)&local_1c8[4] = v23;
                            *(uint64_u *)&local_1c8[8] = v21;
                            sub_141890030(local_208, local_1b8, local_1c8);
                            if (*(uint8_t *)&local_1b8[16] == 1) {
                                v39 = *(uint32_u *)&local_1b8[12];
                                v40 = *(uint64_u *)&local_258[48];
                                v41 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_1b8);
                                *(uint64_u *)(v41 + 16) = *(uint64_u *)local_1c8;
                                *(uint64_u *)(v41 + 24) = v40;
                            }
                        L_b73:
                            v10 = *(uint64_u *)&local_258[40] + 1;
                            if (v10 == *(uint64_u *)&local_208[16]) break;
                        }
                    }
                }
                v5 = (void *)v5 + 80;
                if ((uint64_t)v5 != v6) continue;
                v20 = *(ptr_u *)&local_208[8];
                v42 = *(uint32_u *)local_208;
                v3 = ((uint64_t)local_c8 & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)&local_208[4] == 0) {
                    v19 = v42;
                    break;
                }
                v43 = a2->f0x24_32 & 0x40000;
                v44 = v42 << 4;
                *(uint128_t *)local_c8 = 0;
                *(uint32_u *)&local_258[40] = v44;
                if (v44 == 0) {
                    v45 = 0;
                } else {
                    v45 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) break;
                        v46 = v45 + 1;
                        if (*(uint32_u *)&local_258[40] == v46) {
                            v45 = *(uint32_u *)&local_258[40];
                            break;
                        }
                        v45 = v46;
                    }
                }
                v47 = (uint64_t)(v42 & 0xfffffff) * 272;
                *(uint64_u *)&local_258[48] = v47 + 16;
                v48 = (uint64_t)(v45 >> 4) * 272 + (uint8_t)(v45 << 4);
                if (v48 != v47) {
                    v49 = *(int16_u *)&local_258[60];
                    v3 = v43 >> 18;
                    *(uint32_u *)&local_258[60] = v49;
                    *(uint32_u *)&local_258[72] = v49;
                    v50 = v48 + 16;
                    for (;;) {
                        v51 = v20 + v50;
                        v52 = *(uint32_u *)v51;
                        if (v52 != 1) {
                            v53 = *(uint32_u *)&local_258[72];
                            if (v52 == 0) {
                                v53 = (v53 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            local_188 = *(uint128_u *)(*(uint64_u *)(v51 + 8) + 8);
                            sub_145258940(&local_188, local_168);
                            v54 = *(uint32_u *)&g_14a922c08;
                            if (v54 == 0) {
                                v53 = 0;
                            } else {
                                v55 = *(uint64_u *)local_168;
                                v56 = *(ptr_u *)&g_14a922c10;
                                v57 = v54 - 1;
                                v58 = (uint8_t)v55 & 0x7f;
                                v59 = (uint32_t)v55 >> 7;
                                for (;;) {
                                    v60 = v59 & v57;
                                    v61 = v56 + (uint64_t)v60 * 272;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v63 != 0) {
                                        v64 = v61 + 16;
                                        v65 = (uint16_t)v63;
                                        do {
                                            v66 = ctz32(v65);
                                            if (*(uint64_u *)(v64 + (v66 << 4)) != v55) goto continue_14188f4ec;
                                            v67 = (v60 << 4) | v66;
                                            if (v67 == -1) {
                                                v53 = 0;
                                                goto L_b53;
                                            }
                                            v68 = (uint64_t)(v67 >> 4) * 272;
                                            v69 = *(ptr_u *)(v56 + v68 + ((v66 & 0xf) << 4) + 24);
                                            if (v69 == NULL) {
                                                v53 = 0;
                                                goto L_b53;
                                            }
                                            v53 = (v68 & 0xffffffffffffff00) | (uint8_t)(v69->f0x20_8 == 8);
                                            goto L_b53;
                                        continue_14188f4ec:
                                            v70 = (v65 - 1) & v65;
                                            v65 = v70;
                                        } while (v65 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                                    v59 = v60 + 1;
                                }
                                v53 = 0;
                            }
                        }
                    L_b53:
                        v71 = a2->f0x20_8;
                        if (v71 == 3 || v71 == 8) {
                            v72 = 0;
                        } else {
                            v72 = v53;
                        }
                        *(uint32_u *)&local_258[72] = v53;
                        v73 = v72 & 1;
                        v74 = sub_141890420(v51, v73);
                        if (v43 == 0 || (uint32_t)v74 != 6) {
                            if ((uint32_t)v74 != 0) break;
                            if (v73 != 0) {
                                v75 = (v74 & 0xffffffffffffff00) | 1;
                                goto L_b169;
                            }
                            v76 = *(uint32_u *)v51;
                            if (v76 != 1) {
                                v75 = ((uint64_t)v76 & 0xffffffffffffff00) | *(uint8_t *)&local_208[16];
                                if (v76 == 0) break;
                            } else {
                                v75 = sub_1457d1770(*(uint64_u *)(v51 + 8), *(uint32_u *)&local_258[60]);
                            }
                        } else {
                            v77 = ((uint64_t)*(uint32_u *)(v51 + 4) << 32) | *(uint64_u *)(v51 + 8);
                            *(uint64_u *)local_1b8 = v77;
                            sub_141f903c0(local_c8, local_168, local_1b8);
                            if (*(uint8_t *)&local_168[16] == 1) {
                                v78 = *(uint32_u *)&local_168[12];
                                *(uint64_u *)((uint64_t)(v78 >> 4) * 144 + *(uint64_u *)local_168 + ((uint64_t)(v78 & 0xf) << 3) + 16) = v77;
                            }
                            v75 = v3;
                        }
                        if (((uint8_t)v75 & 1) == 0) break;
                    L_b169:
                        v79 = *(uint32_u *)&local_258[40];
                        *(uint8_t *)&local_208[16] = v75;
                        if (v45 == v79) {
                            v80 = v79;
                            goto continue_b170;
                        }
                        v80 = v45 + 1;
                        for (;;) {
                            v81 = *(uint32_u *)&local_258[40];
                            v82 = v80 == v81;
                            if (v80 >= v81) {
                                if (v82) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v80 >> 4) * 272 + (v80 & 0xf)))) goto continue_b170;
                            v80 = v80 + 1;
                        }
                        v80 = *(uint32_u *)&local_258[40];
                    continue_b170:
                        v50 = (uint64_t)(v80 >> 4) * 272 + (uint8_t)(v80 << 4) + 16;
                        if (v50 == *(uint64_u *)&local_258[48]) goto L_b171;
                        v45 = v80;
                    }
                    v3 = 0;
                    goto L_b64;
                }
            L_b171:
                v3 = (v3 & 0xffffffffffffff00) | 1;
                if (*(uint64_u *)&local_208[40] != 0) {
                    if (*(uint32_u *)&local_258[40] == 0) {
                        v83 = 0;
                    } else {
                        v83 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v83 >> 4) * 272 + (v83 & 0xf)))) break;
                            v84 = v83 + 1;
                            if (*(uint32_u *)&local_258[40] == v84) {
                                v83 = *(uint32_u *)&local_258[40];
                                break;
                            }
                            v83 = v84;
                        }
                    }
                    v85 = (uint64_t)(v83 >> 4) * 272 + (uint8_t)(v83 << 4) + 16;
                    v86 = *(uint32_u *)local_c8;
                    v87 = *(ptr_u *)&local_c8[8];
                    while (v85 != *(uint64_u *)&local_258[48]) {
                        v88 = v20 + v85;
                        if ((uint32_t)sub_1455b4430(v86, v87, ((uint64_t)*(uint32_u *)(v88 + 4) << 32) | *(uint64_u *)(v88 + 8)) == -1) {
                            sub_142affe70(*(uint64_u *)&local_208[40], v88);
                        }
                        v89 = *(uint32_u *)&local_258[40];
                        if (v83 == v89) {
                            v90 = v89;
                            goto continue_b183;
                        }
                        v90 = v83 + 1;
                        for (;;) {
                            v91 = *(uint32_u *)&local_258[40];
                            v92 = v90 == v91;
                            if (v90 >= v91) {
                                if (v92) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v90 >> 4) * 272 + (v90 & 0xf)))) goto continue_b183;
                            v90 = v90 + 1;
                        }
                        v90 = *(uint32_u *)&local_258[40];
                    continue_b183:
                        v85 = (uint64_t)(v90 >> 4) * 272 + (uint8_t)(v90 << 4) + 16;
                        v83 = v90;
                    }
                }
            L_b64:
                v93 = *(ptr_u *)&local_c8[8];
                v94 = *(uint32_u *)local_c8;
                if (v94 != 0) {
                    v95 = ((uint64_t)v94 << 4) + ((uint64_t)v94 << 7);
                    v96 = 0;
                    for (;;) {
                        v97 = v93 + v96;
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v98 = v97 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v97 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v97 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v97 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v97 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v97 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v97 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v97 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v97 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v97 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v97 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v97 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v97 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v97 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = v97 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        v96 = v96 + 144;
                        if (v95 == v96) break;
                    }
                }
                if (v93 == NULL) {
                    v19 = v42;
                    break;
                }
                sub_144d9c130(v93);
                v19 = v42;
                break;
            }
        break_b13:
            if (v19 != 0) {
                v113 = (uint64_t)v19 * 272;
                v114 = 0;
                for (;;) {
                    v115 = v20 + v114;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v115 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v115 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v115 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v115 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v115 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v115 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v115 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v115 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v115 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = v115 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = v115 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = v115 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = v115 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v129 = v115 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                        *(uint8_t *)v129 = 128;
                    }
                    v130 = v115 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                        *(uint8_t *)v130 = 128;
                    }
                    v114 = v114 + 272;
                    if (v113 == v114) break;
                }
            }
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
        }
    }
    v131 = *(ptr_u *)&local_1a0[8];
    v132 = *(uint32_u *)&local_1a0[4];
    if (v132 != 0) {
        v133 = ((uint64_t)v132 << 4) + ((uint64_t)v132 << 6);
        v134 = 0;
        do {
            v135 = v131 + v134;
            *(uint32_u *)(v135 + 68) = 0;
            v136 = v135 + 72;
            v137 = *(uint64_u *)v136;
            if (v137 != 0) {
                sub_144d9c130(v137);
            }
            *(uint32_u *)(v135 + 64) = 0;
            *(uint64_u *)v136 = 0;
            *(uint32_u *)(v135 + 52) = 0;
            v138 = v135 + 56;
            v139 = *(uint64_u *)v138;
            if (v139 != 0) {
                sub_144d9c130(v139);
            }
            *(uint32_u *)(v135 + 48) = 0;
            *(uint64_u *)v138 = 0;
            *(uint32_u *)(v135 + 36) = 0;
            v140 = v135 + 40;
            v141 = *(uint64_u *)v140;
            if (v141 != 0) {
                sub_144d9c130(v141);
            }
            *(uint32_u *)(v135 + 32) = 0;
            *(uint64_u *)v140 = 0;
            v134 = v134 + 80;
        } while (v133 != v134);
        v131 = *(ptr_u *)&local_1a0[8];
    }
    *(uint32_u *)&local_1a0[4] = 0;
    if (v131 != NULL) {
        sub_144d9c130(v131);
    }
    return v3;
}

struct s_14188fa90_0 *sub_14188fa90(struct s_14188fa90_0 *a1, struct s_14188fa90_1 *a2, void *a3)
{
    struct s_14188fa90_0 *v1;
    struct s_14188fa90_32 *v2;
    void *v3, *v10;
    uint64_t v4, v5, v8;
    struct s_14188fa90_33 *v6;
    uint32_t v7, v9;

    v1 = (void *)a2 + 192;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    if (a2->f0xc4_32 != 0) {
        a1->f0x10_64 = (uint64_t)v1;
        return a1;
    }
    if ((a2->f0x25_8 & 0x40) == 0) {
        a1->f0x10_64 = (uint64_t)v1;
        return a1;
    }
    v2 = *(ptr_u *)&g_14a922f78;
    v3 = (void *)v2->f0x48_64;
    v4 = sub_14188fc40(v2->f0x40_32, v3, a2->f0x1c_32);
    if (v4 == 0) {
        return a1;
    }
    v5 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0 ? (uint64_t)a3 : (uint64_t)a2 + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) == 0) {
        return a1;
    }
    v6 = (struct s_14188fa90_33 *)sub_142afff30(a1);
    *(uint128_t *)v6 = *(uint128_t *)v5;
    v6->f0x10_32 = 0x41000000;
    v7 = v6->f0x24_32;
    if (v7 != v6->f0x20_32) {
        v8 = v7;
    } else {
        v9 = v7 >> 1;
        ((void (*)(FD_ANYARGS))sub_140054850)((void *)v6 + 32, (v7 > 1 ? v9 : 1) + v7, (uint8_t)v9);
        v8 = v6->f0x24_32;
    }
    v10 = (void *)v6->f0x28_64;
    v6->f0x24_32 = v8 + 1;
    *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v8 << 2)) = *(uint32_u *)v4;
    v6->f0x1c_32 = a2->f0x14_32;
    v1 = a1;
    a1->f0x10_64 = (uint64_t)v1;
    return a1;
}

void sub_14188fba0(void *a1, struct s_14188fba0_1 *a2, struct s_14188fba0_2 *a3)
{
    uint128_t v1;
    int32_t v2, v6;
    uint64_t v3;
    uint8_t v4;
    struct s_140db6a70_0 *v5;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint8_t local_94[100];

    *(uint32_u *)&local_94[96] = 0;
    v1 = a2->f0x10_32;
    local_a8 = *(uint128_t *)a2;
    sub_14266bd40(a1 + 0x8fd8, &local_a8, v1, local_94);
    v2 = *(uint32_u *)&local_94[96];
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint8_t *)(local_c8 + v3 + 52);
        v5 = (struct s_140db6a70_0 *)sub_140e1f6b0(a1, v4);
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_140db6a70(v5, a2) != 0) {
            v6 = a3->f0x60_32;
            a3->f0x60_32 = v6 + 1;
            *(uint8_t *)((void *)a3 + v6) = v4;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}

void *sub_14188fc40(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    bool v2;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13;

    if ((uint8_t)sub_144da4370((a1 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256)) == 0) {
        if ((uint32_t)a1 == 0) {
            v1 = 0xffffffff;
            v2 = v1 == -1;
            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
        }
        v3 = (uint32_t)a1 - 1;
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = a2 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a3) {
                        v1 = v11 | (v6 << 4);
                        v2 = v1 == -1;
                        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
        v2 = v1 == -1;
        v13 = v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4;
    } else {
        v13 = 0;
    }
    return (void *)v13;
}

void sub_14188fd20(struct s_14188fd20_0 *a1, void *a2, struct s_14188fd20_2 *a3)
{
    uint32_t v1, v7, v10;
    void *v2;
    uint128_t v3;
    uint8_t v4;
    uint64_t v5, v8;
    int32_t v6, v9;
    uint8_t local_d8[116];
    uint8_t local_60[33];

    v1 = a1->f0x10_32;
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    *(uint32_u *)&local_d8[16] = v1;
    *(uint16_u *)&local_d8[20] = 0;
    *(v256_u *)&local_d8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[24] = 0xffffffffffffffff;
    *(uint8_t *)&local_60[32] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466fe130;
    *(uint128_t *)a3 = *(uint128_t *)local_d8;
    a3->f0xe_64 = *(uint64_u *)&local_d8[14];
    if ((void *)local_d8 != a3) {
        a3->f0x2c_32 = 0;
        a3->f0x70_32 = 0;
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_60);
    }
    v2 = (void *)a3 + 128;
    a3->f0x89_32 = *(uint32_u *)&local_60[17];
    a3->f0x8d_16 = *(uint16_u *)&local_60[21];
    a3->f0x8f_8 = *(uint8_t *)&local_60[23];
    a3->f0x90_64 = *(uint64_u *)&local_60[24];
    a3->f0x98_8 = *(uint8_t *)&local_60[32];
    *(uint128_t *)v2 = *(uint128_t *)&local_60[8];
    *(v256_u *)&local_d8[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
    *(ptr_u *)local_d8 = (void *)&g_1466fe130;
    if ((void *)&a3->f0x78_64 != local_d8) {
        VCALL(&a3->f0x78_64, 6)((void *)a3 + 120, local_d8);
    }
    v3 = *(uint128_u *)&local_d8[8];
    a3->f0x89_32 = *(uint32_u *)&local_d8[17];
    a3->f0x8d_16 = *(uint16_u *)&local_d8[21];
    a3->f0x8f_8 = *(uint8_t *)&local_d8[23];
    a3->f0x90_64 = *(uint64_u *)&local_d8[24];
    v4 = *(uint8_t *)&local_d8[32];
    *(uint128_u *)v2 = v3;
    a3->f0x98_8 = v4;
    a3->f0x14_16 = a1->f0x14_16;
    if (a1->f0x24_32 != 0) {
        v5 = 0;
        do {
            v6 = a3->f0x2c_32;
            if (v6 == 5) {
                sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
                break;
            }
            v7 = *(uint32_u *)(a1->f0x28_64 + (v5 << 2));
            a3->f0x2c_32 = v6 + 1;
            v5 = v5 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v6 << 2) + 24) = v7;
        } while (v5 < a1->f0x24_32);
    }
    if (a1->f0x44_32 == 0) {
        sub_14266d2e0((void *)a3 + 24, (void *)a3 + 48);
    } else {
        a3->f0x14_8 = a3->f0x14_8 | 0x20;
        v8 = 0;
        for (;;) {
            v9 = a3->f0x70_32;
            if (v9 == 16) break;
            v10 = *(uint32_u *)(a1->f0x48_64 + (v8 << 2));
            a3->f0x70_32 = v9 + 1;
            v8 = v8 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v9 << 2) + 48) = v10;
            if (v8 >= a1->f0x44_32) {
                return;
            }
        }
        sub_1457d1ec0(&g_146ddf668, 1, 244, 0x780eee18);
    }
    return;
}

int32_t sub_14188ff50(struct s_14188ff50_0 *a1, void *a2, struct s_14188ff50_2 *a3)
{
    void *v1;
    uint32_t v2, v6, v8, v9, v12, v14;
    uint8_t v3;
    struct s_14188ff50_32 *v4;
    uint64_t v5, v10, v11;
    struct s_14188ff50_34 *v7;
    struct s_14188ff50_33 *v13;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(uint8_t *)a2;
        v4 = (struct s_14188ff50_32 *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        do {
            if (v4->f0x0_8 != v3) goto continue_14188ff85;
            v6 = v4->f0x4_32;
            v7 = *(ptr_u *)&g_14a922ec8;
            v8 = v6 >> 8;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if (((v9 ^ (v6 << 24)) & 0x7f000000) == 0) {
                    v10 = v7->f0x0_64;
                    if (v10 != 0) {
                        v11 = v8 * v7->f0x8_32;
                        a3->f0x0_64 = 1;
                        a3->f0x8_64 = v10 + v11;
                        v12 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                        sub_144d9dab0(v1);
                        return v12;
                    }
                }
            }
            v12 = 0;
            sub_144d9dab0(v1);
            return v12;
        continue_14188ff85:
            v4 = (void *)v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    sub_144d9dab0(v1);
    v13 = *(ptr_u *)&g_149e256f0;
    v14 = (uint32_t)sub_143b44370(v13->f0x74_32, v13->f0x78_64, *(uint8_t *)a2);
    if (v14 == 0) {
        return 0;
    }
    a3->f0x0_32 = 0;
    a3->f0x4_32 = v14;
    a3->f0x8_64 = 0;
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

void sub_141890030(struct s_141890030_0 *a1, struct s_141890030_1 *a2, struct s_141890030_2 *a3)
{
    uint32_t v1, v2, v4, v5, v10, v11, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v34;
    uint64_t v3, v8, v13, v20;
    void *v6, *v14, *v19, *v31;
    uint8_t v7, v21;
    uint128_t v9, v12, v15;
    uint8_t local_51;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
            goto continue_b2;
        }
        v3 = a3->f0x8_64;
        v4 = a3->f0x4_32;
        v5 = v1 - 1;
        v6 = (void *)a1->f0x8_64;
        v7 = (uint8_t)v3 & 0x7f;
        v8 = ((uint32_t)v3 >> 7) & v5;
        if (((v3 != 0) | (v4 != 0)) != 1) {
            v9 = *(uint128_t *)(v6 + v8 * 272);
            v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
            v11 = v8;
            while (v10 == 0) {
                v8 = (v11 + 1) & v5;
                v12 = *(uint128_t *)(v6 + v8 * 272);
                v10 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                v11 = v8;
            }
            v13 = v8;
            v8 = v11;
        } else {
            for (;;) {
                v13 = (uint32_t)v8;
                v14 = v6 + v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = v14 + (v18 << 4);
                        v20 = *(uint64_u *)(v19 + 24);
                        *(uint32_u *)local_50 = *(uint32_u *)(v19 + 20);
                        local_48 = v20;
                        v21 = *(uint32_u *)local_50 != 0;
                        local_51 = v21;
                        if (((v20 != 0) | v21) != 1) goto continue_1418901ea;
                        *(uint8_t *)local_50 = *(uint32_u *)local_50 == v4;
                        if ((*(uint8_t *)local_50 & (v20 == v3)) == 0) goto continue_1418901ea;
                        v22 = v1 << 4;
                        v23 = v18 | ((uint32_t)v8 << 4);
                        if (v23 != v22) {
                            v24 = v23;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) {
                                    v25 = v24;
                                    goto L_b23;
                                }
                                v26 = v24 + 1;
                                v24 = v26;
                            } while (v22 != v24);
                            v25 = v22;
                        } else {
                            v25 = v22;
                        }
                    L_b23:
                        a2->f0x8_32 = v22;
                        a2->f0xc_32 = v25;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v6;
                        return;
                    continue_1418901ea:
                        v17 = (v17 - 1) & v17;
                        local_4c = v17;
                    } while (v17 != 0);
                }
                v27 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v27 != 0) {
                    v10 = v27;
                    break;
                }
                v8 = ((uint32_t)v8 + 1) & v5;
            }
        }
        v28 = a1->f0x4_32;
        if (v28 == v1 * 1392 / 100) {
            v2 = v28;
            goto continue_b2;
        }
        v29 = ctz32(v10);
        *(uint8_t *)(v6 + v13 * 272 + v29) = v7;
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v30 = ((uint32_t)v8 << 4) | v29;
        v31 = (void *)a1->f0x8_64;
        v32 = a1->f0x0_32 << 4;
        if (v30 == v32) {
            v33 = v30;
        } else {
            v33 = v30;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v34 = v33 + 1;
                if (v32 == v34) {
                    v33 = v32;
                    break;
                }
                v33 = v34;
            }
        }
        a2->f0x0_64 = (uint64_t)v31;
        a2->f0x8_32 = v32;
        a2->f0xc_32 = v33;
        a2->f0x10_8 = 1;
        break;
    continue_b2:
        sub_141890280(a1, v2 << 1);
    }
    return;
}

void sub_141890280(struct s_141890280_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v20, *v24, *v28;
    uint32_t v2, v21, v22, v26, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v23;
    uint128_t v25;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = v14 + 16;
        v16 = 0;
        do {
            v17 = v14 + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = (void *)a1->f0x8_64;
            v19 = v15 + (v16 << 4);
            v20 = v19 + 8;
            v21 = *(uint64_u *)v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = v18 + v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
            v28 = v24 + (v27 << 4);
            *(uint64_u *)(v28 + 16) = *(uint64_u *)v19;
            *(uint64_u *)(v28 + 24) = *(uint64_u *)v20;
            *(uint8_t *)v17 = 128;
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = v14 + 272;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
