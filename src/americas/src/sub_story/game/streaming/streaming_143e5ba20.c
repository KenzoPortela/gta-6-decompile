#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e5ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89ac0.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/system/system_140e9c2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/physics/physics_1416dc990.h"
#include "americas/src/sub_story/game/streaming/streaming_141717990.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/audio/audio_141cce0d0.h"
#include "americas/src/sub_story/game/stats/stats_142203f20.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3c40.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/animation/animation_1423db110.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cffa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0140.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d01f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/network/network_1429e7ca0.h"
#include "americas/src/sub_story/game/animation/animation_142bc6160.h"
#include "americas/src/sub_story/game/animation/animation_142bc79d0.h"
#include "americas/src/sub_story/game/camera/camera_142bc8780.h"
#include "americas/src/sub_story/game/peds/peds_143304010.h"
#include "americas/src/sub_story/game/network/network_143e4ff00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8230.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/scene/scene_1454832e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143e5ba20(void *a1)
{
    struct s_141717990_1 *v1;
    uint64_t v2, v8, v9, v12, v14, v16, v18, v21, v22, v23, v27, v37, v39, v41, v44, v45, v47, v48, v52,
        v57, v58, v71, v74, v76, v78, v79, v83, v89, v96, v97, v98, v101;
    uint32_t v3, v4, v6, v19, v20, v24, v25, v29, v30, v32, v34, v35, v36, v38, v43, v49, v50, v51, v53,
        v55, v66, v68, v85, v86, v91, v92, v95;
    void *v5, *v7, *v13, *v17, *v31, *v33, *v40, *v46, *v54, *v56, *v59, *v60, *v64, *v65, *v67, *v69,
        *v70, *v72, *v73, *v75, *v77, *v84, *v87, *v88, *v90, *v94, *v99, *v100;
    struct s_143e5c570_1 *v10;
    struct s_143e5ba20_33 *v11;
    struct s_143e5ba20_34 *v15;
    struct s_143e5ba20_35 *v26;
    struct s_143e5ba20_36 *v28;
    struct s_143e5ca90_1 *v42;
    v256_t v61, v62, v63, v80, v81, v82;
    bool v93;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint8_t local_194[20];
    uint8_t local_180[4];
    uint8_t local_178[32];
    uint8_t local_158[176];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[32];

    if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 82))(a1)   == 0) {
        *(uint64_u *)&local_194[12] = 0;
        v1 = NULL;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_194[12] = 0;
        local_1a0 = 0;
        *(uint64_u *)&local_158[168] = v2 + 5192;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)a1;
            local_1a8 = v3;
            v6 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v5, 122))(a1);
            v7 = *(ptr_u *)a1;
            local_1a4 = v4;
            v8 = (v6 << 16) | v4;
            v9 = VTCALL(v7, 88)(a1, v8);
            v10 = (struct s_143e5c570_1 *)VCALL(a1, 127)(a1, 0x14bb5ee5d9f29ca6, v8);
            if (v10 != NULL) {
                sub_143e5c570(VCALL(a1, 87)(a1, v8), v10);
            }
            v11 = (struct s_143e5ba20_33 *)VCALL(a1, 127)(a1, 0x14dcda113546fb3e, v8);
            if (v11 != NULL) {
                v12 = VCALL(a1, 86)(a1, v8);
                *(uint64_u *)local_158 = 0;
                *(uint32_u *)local_180 = v12;
                *(uint32_u *)&local_158[8] = 0;
                v13 = (void *)v11 + v11->f0x0_32;
                sub_143e5c7d0(local_158, v13, v13 + ((uint64_t)v11->f0x4_32 << 2));
                if ((uint32_t)v9 == 102) {
                    sub_142bc79d0(local_180, local_158);
                } else if ((uint32_t)v9 == 70) {
                    sub_142bc8780(local_180, local_158);
                }
                if (*(uint16_u *)&local_158[10] != 0) {
                    v14 = *(uint64_u *)local_158;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
            }
            v15 = (struct s_143e5ba20_34 *)VCALL(a1, 127)(a1, 0x24555172ac4a2929, v8);
            if (v15 != NULL) {
                v16 = VCALL(a1, 86)(a1, v8);
                *(uint64_u *)local_158 = 0;
                *(uint32_u *)local_180 = v16;
                *(uint32_u *)&local_158[8] = 0;
                v17 = (void *)v15 + v15->f0x0_32;
                sub_143e5c7d0(local_158, v17, v17 + ((uint64_t)v15->f0x4_32 << 2));
                sub_142bc6e80(local_180, local_158);
                if (*(uint16_u *)&local_158[10] != 0) {
                    v18 = *(uint64_u *)local_158;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
            }
            sub_1428cfcc0(a1, local_180);
            if (*(uint8_t *)local_180 == 1) {
                sub_1428d0090(local_178, local_158);
                v19 = *(uint32_u *)&local_158[40];
                if (((v19 != 0) & *(uint8_t *)local_158) == 1) {
                    v20 = 0;
                    do {
                        sub_144ec8230(&local_158[8], local_78, v20);
                        v21 = sub_1428d0140(local_78, 0xec9f2cf418c9a585, 13);
                        if (v21 == 0) {
                            v22 = 0;
                        } else {
                            v22 = *(uint64_u *)v21;
                        }
                        sub_1428d01f0(local_78, local_98, 0x27a16761cb4992d8);
                        v23 = *(uint64_u *)local_98;
                        v24 = *(uint32_u *)&local_98[8] >> 3;
                        *(uint64_u *)local_a8 = v23;
                        *(uint32_u *)&local_a8[8] = v23 == 0 ? 0 : v24;
                        sub_1423db110(v22, local_a8);
                        v25 = v20 + 1;
                        v20 = v25;
                    } while (v19 != v20);
                }
            }
            v26 = (struct s_143e5ba20_35 *)VCALL(a1, 127)(a1, 0x65b2e5cb4e21119a, v8);
            if (v26 != NULL) {
                v27 = VCALL(a1, 87)(a1, v8);
                sub_143e5c820(v27, v26->f0x8_8, v26->f0x0_64);
            }
            v28 = (struct s_143e5ba20_36 *)VCALL(a1, 127)(a1, 0xf87f70b45142a585, v8);
            if (v28 != NULL) {
                v29 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 86))(a1, v8);
                v30 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(v29 % *(uint32_u *)&g_149dd7c60) << 2));
                if (v30 != -1) {
                    v31 = *(ptr_u *)&g_149dd7c48;
                    v32 = v30;
                    for (;;) {
                        v33 = v31 + (uint64_t)v32 * 12;
                        if (*(uint32_u *)v33 == v29) break;
                        v34 = *(uint32_u *)(v33 + 8);
                        if (v34 == -1) goto L_b37;
                        v32 = v34;
                    }
                    v35 = *(uint32_u *)(v33 + 4);
                    if (v35 != -1) {
                        v36 = v35 & 0x3fffff;
                        if (v36 != 0x3fffff) {
                            v37 = v28->f0x4_32;
                            v38 = ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | v36;
                            v39 = v28->f0x0_32;
                            *(uint64_u *)local_158 = 0;
                            *(uint32_u *)&local_158[8] = 0;
                            v40 = (void *)v28 + v39;
                            sub_1416dc990(local_158, v40, v40 + (v37 << 2));
                            sub_1429e7ca0(v38, local_158);
                            if (*(uint16_u *)&local_158[10] != 0) {
                                v41 = *(uint64_u *)local_158;
                                if (v41 != 0) {
                                    sub_144d9c130(v41);
                                }
                            }
                        }
                    }
                }
            }
        L_b37:
            v42 = (struct s_143e5ca90_1 *)VCALL(a1, 127)(a1, 0x354d34a2f99040d1, v8);
            if (v42 != NULL) {
                sub_143e5ca90(VCALL(a1, 87)(a1, v8), v42);
            }
            sub_1428cfdb0(a1, local_180, 0xf07b5f1820ea0b48, (uint16_t)v4);
            if (*(uint8_t *)local_180 != 1) {
                v43 = local_1a4;
            } else {
                v44 = VCALL(a1, 87)(a1, v8);
                v45 = VCALL(a1, 127)(a1, 0xeacdfb5a68c99445, v8);
                v46 = (void *)VCALL(a1, 127)(a1, 0xea2e64902a50e4b8, v8);
                sub_1423d14c0(local_158, v44, local_178, v45, v46);
                if (v46 == NULL) {
                    *(uint32_u *)local_194 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v43 = local_1a4;
                    if (*(uint64_u *)*(uint64_u *)&local_158[168] == 0) {
                        *(uint32_u *)local_194 = 0;
                    }
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v43 = local_1a4;
                    *(uint32_u *)local_194 = *(uint32_u *)v46;
                }
                sub_143e5cb50(local_158, local_194);
                *(uint32_u *)&local_158[132] = 0;
                v47 = *(uint64_u *)&local_158[136];
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)&local_158[128] = 0;
                *(uint64_u *)&local_158[136] = 0;
                *(uint32_u *)&local_158[12] = 0;
                v48 = *(uint64_u *)&local_158[16];
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
            }
            sub_1428cfdb0(a1, local_180, 0x44c9f77ad4685466, (uint16_t)v4);
            if (*(uint8_t *)local_180 != 1) {
                v49 = local_1a8;
                v1 = (struct s_141717990_1 *)local_1a0;
            } else {
                sub_1423dde00(local_158, VCALL(a1, 87)(a1, v8), local_178);
                v50 = local_1a8;
                v51 = *(uint64_u *)&local_194[12];
                if (v51 == v50) {
                    v52 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                    *(uint64_u *)&local_194[4] = v52;
                    v1 = (struct s_141717990_1 *)sub_144d9c140(16, (v52 << 5) + (v52 << 7));
                    v53 = local_1a8;
                    v54 = (void *)local_1a0;
                    if (v53 == 0) {
                        v55 = v53;
                    } else {
                        v56 = v54 + 144;
                        v57 = ((uint64_t)v53 << 5) + ((uint64_t)v53 << 7);
                        v58 = 0;
                        v55 = v53;
                        do {
                            v59 = (void *)v1 + v58;
                            if (v59 == NULL) goto continue_b70;
                            v60 = v56 + v58;
                            v61 = *(v256_u *)(v60 - 144);
                            v62 = *(v256_u *)(v60 - 112);
                            v63 = *(v256_u *)(v60 - 80);
                            *(v256_u *)(v59 + 96) = *(v256_u *)(v60 - 48);
                            *(v256_u *)(v59 + 64) = v63;
                            *(v256_u *)(v59 + 32) = v62;
                            *(v256_u *)v59 = v61;
                            v64 = v59 + 128;
                            *(uint128_u *)v64 = 0;
                            v65 = v60 - 16;
                            v66 = *(uint32_u *)v65;
                            v67 = v60 - 12;
                            v68 = *(uint32_u *)v67;
                            if (v68 == 0 || v66 != 0) {
                                *(uint32_u *)v64 = v66;
                                *(uint32_u *)(v59 + 132) = v68;
                                *(uint32_u *)v67 = 0;
                            } else {
                                v69 = v59 + 136;
                                *(uint64_u *)v69 = 0;
                                *(uint32_u *)v64 = 0;
                                v70 = (void *)sub_144d9c140(8, (uint64_t)v68 << 3);
                                *(ptr_u *)v69 = v70;
                                if (v70 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v64 = v68;
                                memcpy(v70, *(uint64_u *)(v60 - 8), (uint64_t)*(uint32_u *)v67 << 3);
                                v71 = *(uint64_u *)v69;
                                v55 = local_1a8;
                                v54 = (void *)local_1a0;
                                *(uint64_u *)v64 = *(uint64_u *)v65;
                                *(uint64_u *)v65 = 0;
                                if (v71 != 0) {
                                    sub_144d9c130(v71);
                                    v55 = local_1a8;
                                    v54 = (void *)local_1a0;
                                }
                            }
                            v72 = v59 + 136;
                            *(uint64_u *)v72 = 0;
                            v73 = v60 - 8;
                            *(uint64_u *)v72 = *(uint64_u *)v73;
                            *(uint64_u *)v73 = 0;
                            *(uint32_u *)v65 = 0;
                            *(uint8_t *)(v59 + 144) = *(uint8_t *)v60;
                        continue_b70:
                            v58 = v58 + 160;
                        } while (v57 != v58);
                        v43 = local_1a4;
                        v74 = 0;
                        do {
                            v75 = v54 + v74;
                            *(uint32_u *)(v75 + 132) = 0;
                            v76 = *(uint64_u *)(v75 + 136);
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                                v54 = (void *)local_1a0;
                                v55 = local_1a8;
                            }
                            v77 = v54 + v74;
                            *(uint32_u *)(v77 + 128) = 0;
                            *(uint64_u *)(v77 + 136) = 0;
                            v74 = v74 + 160;
                        } while (v57 != v74);
                    }
                    if (v54 != NULL) {
                        sub_144d9c130(v54);
                        v55 = local_1a8;
                    }
                    v78 = *(uint64_u *)&local_194[4];
                } else {
                    v78 = v50;
                    v1 = (struct s_141717990_1 *)local_1a0;
                    v55 = v51;
                }
                *(uint64_u *)&local_194[4] = v78;
                if (v1 == NULL) {
                    v79 = *(uint64_u *)&local_158[136];
                    v49 = *(uint64_u *)&local_194[4];
                    *(uint32_u *)&local_158[132] = 0;
                    if (v79 != 0) {
                        sub_144d9c130(v79);
                        v55 = v55;
                    }
                } else {
                    v80 = *(v256_u *)local_158;
                    v81 = *(v256_u *)&local_158[32];
                    v82 = *(v256_u *)&local_158[64];
                    v83 = (uint64_t)v55 * 160 + (uint64_t)v1;
                    *(v256_u *)(v83 + 96) = *(v256_u *)&local_158[96];
                    *(v256_u *)(v83 + 64) = v82;
                    *(v256_u *)(v83 + 32) = v81;
                    *(v256_u *)v83 = v80;
                    v84 = (void *)(v83 + 128);
                    *(uint128_u *)v84 = 0;
                    v85 = *(uint32_u *)&local_158[132];
                    v86 = *(uint32_u *)&local_158[128];
                    if (((v86 != 0) | (v85 == 0)) != 1) {
                        local_1a8 = v55;
                        v87 = (void *)sub_144d9c140(8, (uint64_t)v85 << 3);
                        v88 = (void *)(v83 + 136);
                        *(ptr_u *)v88 = v87;
                        if (v87 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v84 = v85;
                        memcpy(v87, *(uint64_u *)&local_158[136], (uint64_t)*(uint32_u *)&local_158[132] << 3);
                        v89 = *(uint64_u *)v88;
                        v43 = local_1a4;
                        v55 = local_1a8;
                        *(uint64_u *)v84 = *(uint64_u *)&local_158[128];
                        *(uint64_u *)&local_158[128] = 0;
                        if (v89 != 0) {
                            sub_144d9c130(v89);
                            v55 = local_1a8;
                        }
                    } else {
                        *(uint32_u *)v84 = v86;
                        *(uint32_u *)(v83 + 132) = v85;
                        *(uint32_u *)&local_158[132] = 0;
                    }
                    v90 = (void *)(v83 + 136);
                    *(uint64_u *)v90 = 0;
                    v49 = *(uint64_u *)&local_194[4];
                    *(uint64_u *)v90 = *(uint64_u *)&local_158[136];
                    *(uint8_t *)(v83 + 144) = *(uint8_t *)&local_158[144];
                }
                local_1a0 = (uint64_t)v1;
                *(uint64_u *)&local_194[12] = v55 + 1;
            }
            v91 = v43 + 1;
            if (((uint16_t (*)(FD_ANYARGS))VCALL(a1, 82))(a1)   > v91) {
                v3 = v49;
                v4 = v91;
            } else {
                break;
            }
        }
    }
    VCALL(a1, 128)(a1, 0xf87f70b45142a585);
    v92 = *(uint64_u *)&local_194[12];
    v93 = v92 == 0;
    if (!v93) {
        sub_141717990(v92, v1);
    }
    v94 = (void *)VCALL(a1, 125)(a1, 7);
    if (v94 != NULL) {
        sub_1428cffa0(v94, local_158);
        v95 = *(uint32_u *)&local_158[8];
        if (v95 != 0) {
            *(uint64_u *)local_88 = *(uint64_u *)local_158;
            *(uint32_u *)&local_88[8] = v95;
            sub_1423d3c40(local_88);
        }
    }
    if (!v93) {
        v96 = v92;
        v97 = (v96 << 5) + (v96 << 7);
        v98 = 0;
        do {
            v99 = (void *)v1 + v98;
            *(uint32_u *)(v99 + 132) = 0;
            v100 = v99 + 136;
            v101 = *(uint64_u *)v100;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            *(uint32_u *)(v99 + 128) = 0;
            *(uint64_u *)v100 = 0;
            v98 = v98 + 160;
        } while (v97 != v98);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}

void sub_143e5c570(uint64_t a1, struct s_143e5c570_1 *a2)
{
    uint64_t v1, v5, v6, v7, v10, v13, v15, v17, v19, v20, v23, v30, v32;
    uint32_t v2, v3, v4, v21, v24, v26, v28, v29, v31;
    bool v8;
    void *v9, *v11, *v12, *v14, *v16, *v18, *v22, *v25, *v27;
    uint8_t local_60[17];
    uint64_t local_48;

    local_48 = a1;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = *(uint32_u *)&g_1498e6048;
    if (((a1 == 0) | (v3 == 0)) == 0) {
        v4 = v3 - 1;
        v5 = *(uint64_u *)&g_1498e6050;
        v6 = v4 & (uint32_t)a1;
        v7 = *(uint64_u *)(v5 + (v6 << 4));
        v8 = v7 != 0;
        if (((v7 != a1) & v8) != 1) {
            if (!v8) goto L_b12;
        } else {
            v9 = (void *)(v5 + 16);
            do {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v4;
                v10 = *(uint64_u *)(v5 + (v6 << 4));
            } while (v10 != 0 && v10 != a1);
            if (v10 == 0) goto L_b12;
        }
        for (;;) {
            if (v3 == (uint32_t)v6) break;
            if (*(uint64_u *)(v5 + ((uint64_t)(uint32_t)v6 << 4)) == 0) goto continue_143e5c629;
            if ((uint32_t)v6 == v3) break;
            return;
        continue_143e5c629:
            v6 = (uint32_t)v6 + 1;
        }
    }
L_b12:
    if (v2 == 0) {
        return;
    }
    v11 = (void *)a2 + v1;
    if (v2 == 2) {
        v12 = v11 + 8;
        if (*(uint64_u *)v11 != a1) {
            if (*(uint64_u *)v12 == a1) {
                sub_143e5cc80(local_60, &local_48);
                if (*(uint8_t *)&local_60[16] == 0) {
                    v13 = *(uint32_u *)&local_60[12];
                    v14 = *(ptr_u *)local_60;
                } else {
                    v13 = *(uint32_u *)&local_60[12];
                    v14 = *(ptr_u *)local_60;
                    *(uint64_u *)(v14 + (v13 << 4) + 8) = 0;
                }
                v15 = v13 << 4;
                v16 = v11;
                *(uint64_u *)(v14 + v15 + 8) = *(uint64_u *)v16;
            }
        } else {
            sub_143e5cc80(local_60, &local_48);
            if (*(uint8_t *)&local_60[16] == 0) {
                v17 = *(uint32_u *)&local_60[12];
                v18 = *(ptr_u *)local_60;
            } else {
                v17 = *(uint32_u *)&local_60[12];
                v18 = *(ptr_u *)local_60;
                *(uint64_u *)(v18 + (v17 << 4) + 8) = 0;
            }
            v19 = v17 << 4;
            *(uint64_u *)(v18 + v19 + 8) = *(uint64_u *)v12;
        }
    }
    v20 = 0;
    v21 = *(uint32_u *)&g_14aad3e38;
    v22 = *(ptr_u *)&g_14aad3e30;
    for (;;) {
        v23 = *(uint64_u *)(v11 + (v20 << 3));
        v24 = *(uint32_u *)(v22 + ((v23 % v21) << 2));
        if (v24 == -1) goto continue_b36;
        v25 = *(ptr_u *)&g_14aad3e20;
        v26 = v24;
        for (;;) {
            v27 = v25 + ((uint64_t)v26 << 4);
            if (*(uint64_u *)v27 == v23) break;
            v28 = *(uint32_u *)(v27 + 12);
            if (v28 == -1) goto continue_b36;
            v26 = v28;
        }
        v29 = *(uint32_u *)(v27 + 8);
        if (v29 == -1) goto continue_b36;
        v30 = (uint64_t)v29 & 0x3fffff;
        if (v30 != 0x3fffff) {
            v31 = ((*(uint32_u *)&g_14aad3dac & 0x3f) << 22) | (uint32_t)v30;
            sub_1451c93b0(sub_144eea0b0(&g_14aad3da0), v31);
            v32 = *(uint64_u *)&g_14aad4040 + ((uint64_t)((uint32_t)v30 >> 5) << 2);
            *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
            v21 = *(uint32_u *)&g_14aad3e38;
            v22 = *(ptr_u *)&g_14aad3e30;
        }
    continue_b36:
        v20 = v20 + 1;
        if (v20 == v2) {
            return;
        }
    }
}

void sub_143e5c7d0(struct s_143e5c7d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    int64_t v3;

    v1 = (uint64_t)a3 - (uint64_t)a2;
    v2 = sub_143304120(a1, -a1->f0x0_64 >> 2, v1 >> 2);
    v3 = (int64_t)(v1 << 30) >> 30;
    if (v3 >= 1) {
        v4 = v3 + v2;
        do {
            *(uint32_u *)v2 = *(uint32_u *)a2;
            v2 = v2 + 4;
            a2 = a2 + 4;
        } while (v2 < v4);
    }
    return;
}

void sub_143e5c820(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v5, v7, v8, v9, v10, v11, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v27,
        v29, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42;
    uint64_t v2;
    struct s_143e5c820_32 *v3;
    void *v4, *v6, *v12, *v14, *v20, *v22, *v28, *v30, *v36, *v38;
    uint32_t local_14;

    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a3 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v1 == -1) {
            v2 = 0x3fffff;
            v3 = (struct s_143e5c820_32 *)&g_14ab42e88;
        } else {
            v4 = *(ptr_u *)&g_14ab42f08;
            v5 = v1;
            for (;;) {
                v6 = v4 + ((uint64_t)v5 << 4);
                if (*(uint64_u *)v6 == a3) break;
                v7 = *(uint32_u *)(v6 + 12);
                if (v7 == -1) {
                    v2 = 0x3fffff;
                    v3 = (struct s_143e5c820_32 *)&g_14ab42e88;
                    goto break_b31;
                }
                v5 = v7;
            }
            v8 = *(uint32_u *)(v6 + 8);
            if (v8 == -1) {
                v2 = 0x3fffff;
                v3 = (struct s_143e5c820_32 *)&g_14ab42e88;
            } else {
                v9 = *(uint32_u *)&g_14ab42e94;
                v10 = v8;
                v3 = (struct s_143e5c820_32 *)&g_14ab42e88;
                v2 = ((v9 & 0x3f) << 22) | (v10 & 0x3fffff);
            }
        }
        break;
    case 1:
        v11 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((a3 % *(uint32_u *)&g_14a92e868) << 2));
        if (v11 == -1) {
            v2 = 0x3fffff;
            v3 = (struct s_143e5c820_32 *)&g_14a92e7d0;
        } else {
            v12 = *(ptr_u *)&g_14a92e850;
            v13 = v11;
            for (;;) {
                v14 = v12 + ((uint64_t)v13 << 4);
                if (*(uint64_u *)v14 == a3) break;
                v15 = *(uint32_u *)(v14 + 12);
                if (v15 == -1) {
                    v2 = 0x3fffff;
                    v3 = (struct s_143e5c820_32 *)&g_14a92e7d0;
                    goto break_b31;
                }
                v13 = v15;
            }
            v16 = *(uint32_u *)(v14 + 8);
            if (v16 == -1) {
                v2 = 0x3fffff;
                v3 = (struct s_143e5c820_32 *)&g_14a92e7d0;
            } else {
                v17 = *(uint32_u *)&g_14a92e7dc;
                v18 = v16;
                v3 = (struct s_143e5c820_32 *)&g_14a92e7d0;
                v2 = ((v17 & 0x3f) << 22) | (v18 & 0x3fffff);
            }
        }
        break;
    case 2:
        v19 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a3 % *(uint32_u *)&g_14a92e798) << 2));
        if (v19 == -1) {
            v2 = 0x3fffff;
            v3 = (struct s_143e5c820_32 *)&g_14a92e700;
        } else {
            v20 = *(ptr_u *)&g_14a92e780;
            v21 = v19;
            for (;;) {
                v22 = v20 + ((uint64_t)v21 << 4);
                if (*(uint64_u *)v22 == a3) break;
                v23 = *(uint32_u *)(v22 + 12);
                if (v23 == -1) {
                    v2 = 0x3fffff;
                    v3 = (struct s_143e5c820_32 *)&g_14a92e700;
                    goto break_b31;
                }
                v21 = v23;
            }
            v24 = *(uint32_u *)(v22 + 8);
            if (v24 == -1) {
                v2 = 0x3fffff;
                v3 = (struct s_143e5c820_32 *)&g_14a92e700;
            } else {
                v25 = *(uint32_u *)&g_14a92e70c;
                v26 = v24;
                v3 = (struct s_143e5c820_32 *)&g_14a92e700;
                v2 = ((v25 & 0x3f) << 22) | (v26 & 0x3fffff);
            }
        }
        break;
    case 3:
        v27 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((a3 % *(uint32_u *)&g_14a92e938) << 2));
        if (v27 == -1) {
            v2 = 0x3fffff;
            v3 = (struct s_143e5c820_32 *)&g_14a92e8a0;
        } else {
            v28 = *(ptr_u *)&g_14a92e920;
            v29 = v27;
            for (;;) {
                v30 = v28 + ((uint64_t)v29 << 4);
                if (*(uint64_u *)v30 == a3) break;
                v31 = *(uint32_u *)(v30 + 12);
                if (v31 == -1) {
                    v2 = 0x3fffff;
                    v3 = (struct s_143e5c820_32 *)&g_14a92e8a0;
                    goto break_b31;
                }
                v29 = v31;
            }
            v32 = *(uint32_u *)(v30 + 8);
            if (v32 == -1) {
                v2 = 0x3fffff;
                v3 = (struct s_143e5c820_32 *)&g_14a92e8a0;
            } else {
                v33 = *(uint32_u *)&g_14a92e8ac;
                v34 = v32;
                v3 = (struct s_143e5c820_32 *)&g_14a92e8a0;
                v2 = ((v33 & 0x3f) << 22) | (v34 & 0x3fffff);
            }
        }
        break;
    default:
        __unreachable();
    }
break_b31:
    v35 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v35 == -1) {
        return;
    }
    v36 = *(ptr_u *)&g_14ab42f08;
    v37 = v35;
    for (;;) {
        v38 = v36 + ((uint64_t)v37 << 4);
        if (*(uint64_u *)v38 == a1) break;
        v39 = *(uint32_u *)(v38 + 12);
        if (v39 == -1) {
            return;
        }
        v37 = v39;
    }
    v40 = *(uint32_u *)(v38 + 8);
    if (v40 != -1) {
        v41 = v40 & 0x3fffff;
        if (v41 != 0x3fffff && ((uint32_t)v2 & 0x3fffff) != 0x3fffff) {
            v42 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v41;
            sub_144d9edb0(v3->f0x8_32, &local_14, v2);
            sub_142203f20(local_14, v42); return;
        }
    }
    return;
}

uint64_t sub_143e5ca90(uint64_t a1, struct s_143e5ca90_1 *a2)
{
    uint64_t v1, v2, v9;
    uint32_t v3, v4, v6, v7, v8, v11;
    void *v5;
    uint128_t v10, v12, v13;
    uint8_t local_28[32];

    v1 = *(uint32_u *)&g_14aad3e38;
    v2 = a1 / v1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14aad3e30 + ((a1 % v1) << 2));
    if (v3 == -1) {
        return v2;
    }
    v2 = *(uint64_u *)&g_14aad3e20;
    v4 = v3;
    for (;;) {
        v5 = (void *)(v2 + ((uint64_t)v4 << 4));
        if (*(uint64_u *)v5 == a1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        v2 = v7;
    } else {
        v8 = v7 & 0x3fffff;
        if (v8 == 0x3fffff) {
            v2 = v8;
        } else {
            v9 = a2->f0x10_64;
            v10 = a2->f0xc_32;
            v11 = ((*(uint32_u *)&g_14aad3dac & 0x3f) << 22) | v8;
            v12 = a2->f0x0_32;
            v13 = *(uint128_u *)((void *)a2 + 4);
            *(uint128_t *)local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v12, (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7), v12, 0, 1, 2, 4);
            *(uint128_t *)&local_28[16] = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
            v2 = sub_140b89ac0(v11, local_28, a2->f0x18_8);
        }
    }
    return v2;
}

void sub_143e5cb50(struct s_143e5cb50_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11;
    void *v3, *v5;
    struct s_143e5cb50_32 *v10;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = a1->f0x0_64;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v1 % *(uint32_u *)&g_14a0242c8) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14a0242b0;
    v4 = v2;
    for (;;) {
        v5 = v3 + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 8);
    if (v7 == -1) {
        return;
    }
    v8 = v7 & 0x3fffff;
    if (v8 != 0x3fffff) {
        v9 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v8;
        v10 = (struct s_143e5cb50_32 *)((void * (*)(FD_ANYARGS))sub_144da24a0)(&g_14a024230, v9, &g_14a024230);
        if ((v10->f0x25_8 & 0xc) == 0) {
            *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
            sub_140b98390(v10, v9, a1, local_48, local_68);
            sub_1454832e0(&g_14a0242f8, v9, local_48, local_68);
            v11 = v10->f0x24_32 & 0xfffff3ff;
            v10->f0x24_32 = v11 + 1024;
            if ((*(uint8_t *)a2 & 1) != 0) {
                v10->f0x24_32 = v11 | 0x8000400;
            }
        }
    }
    return;
}

void sub_143e5cc80(struct s_143e5cc80_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v20, v26, v28;
    void *v2, *v8, *v23, *v30, *v32, *v36;
    uint64_t v3, v5, v7, v9, v16, v17, v22, v31, v33, v35;
    bool v4;
    uint32_t v6, v11, v12, v13, v14, v15, v29, v34;
    uint8_t v10;
    v256_t v18, v19, v21, v24, v25, v27;

    v1 = v_eq32x4(xmm7, xmm7);
    v2 = *(ptr_u *)&g_1498e6050;
    v3 = *(uint32_u *)&g_1498e6048;
    for (;;) {
        v4 = (uint32_t)v3 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a2;
            v6 = v3 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = v2 + (v7 << 4);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2 + 16) >> 4) & v6;
                    v8 = v2 + (v7 << 4);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b30;
                }
                if (*(uint32_u *)&g_1498e604c == (uint32_t)v3 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                *(uint32_u *)&g_1498e604c = *(uint32_u *)&g_1498e604c + 1;
                v10 = 1;
                v2 = *(ptr_u *)&g_1498e6050;
                v11 = *(uint32_u *)&g_1498e6048;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v2) >> 4);
                if (v11 == v12) {
                    v3 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v3 = v11;
                        goto break_b34;
                    }
                    v13 = (uint32_t)v7 + 1;
                    if (v11 == v13) {
                        v3 = v11;
                        v7 = (uint32_t)v3;
                        goto break_b34;
                    }
                    v7 = v13;
                }
            }
            for (;;) {
            L_b30:
                if ((uint32_t)v3 == (uint32_t)v7) break;
                if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v10 = 0;
                    goto break_b34;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v10 = 0;
            v7 = (uint32_t)v3;
            break;
        }
    L_b8:
        v14 = v3 << 1;
        v15 = v14 < 33 ? 32 : v14;
        v16 = sub_144d9c140(8, (uint64_t)v15 << 4);
        *(uint64_u *)&g_1498e6050 = v16;
        *(uint32_u *)&g_1498e6048 = v15;
        v17 = ((uint64_t)v15 + 3) & 0xfffffffffffffffc;
        v18 = zext256_64((uint64_t)v15 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v22 = 0;
        v23 = (void *)(v16 + 48);
        do {
            v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(v23 - 48) = 0;
            }
            v25 = or256(v24, v256(0x3, 0x2, 0x1, 0x0));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v26, v26, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v23 - 32) = 0;
            }
            v27 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21);
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v23 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v23 = 0;
            }
            v22 = v22 + 4;
            v23 = v23 + 64;
        } while (v17 != v22);
        if (!v4) {
            v29 = v15 - 1;
            v30 = (void *)(v16 + 16);
            v31 = ((uint64_t)(uint32_t)v3 << 4) + (uint64_t)v2;
            v32 = v2;
            do {
                v33 = *(uint64_u *)v32;
                if (v33 == 0) goto continue_143e5cead;
                v34 = v33;
                for (;;) {
                    v35 = (uint64_t)(v34 & v29) << 4;
                    v36 = (void *)(v16 + v35);
                    if (*(uint64_u *)v36 == 0) break;
                    v34 = (v35 + (uint64_t)v30 - v16) >> 4;
                }
                *(uint64_u *)v36 = v33;
                *(uint64_u *)(v36 + 8) = *(uint64_u *)(v32 + 8);
                *(uint64_u *)v32 = 0;
            continue_143e5cead:
                v32 = v32 + 16;
            } while ((uint64_t)v32 != v31);
        }
        if (v2 == NULL) {
            v2 = (void *)v16;
            v3 = v15;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_1498e6050;
            v3 = *(uint32_u *)&g_1498e6048;
        }
    }
break_b34:
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v10;
    return;
}
