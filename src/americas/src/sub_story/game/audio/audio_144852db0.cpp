#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144852db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed66c0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

void class_1461de590::vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    if (a2 == NULL || a2->f0x0_8 != 36) {
        return;
    }
    this->f0x100_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v1, v2);
    sub_144852e00(this); return;
}

uint64_t sub_144852e00(struct class_1461de590 *a1)
{
    uint32_t v1, v9, v16, v17, v19, v21, v24, v26, v27, v30, v32, v37, v38, v44, v47, v51, v52, v57, v58,
        v61, v65, v66, v69, v70, v74, v80, v85, v86, v93, v95, v99, v100, v108, v112, v113, v119, v122,
        v126, v127;
    void *v2, *v3, *v10, *v33, *v41, *v43, *v50, *v54, *v68, *v73, *v76, *v98, *v102, *v105, *v109, *v116,
        *v118, *v125, *v129;
    uint64_t v4, v11, v12, v15, v18, v20, v23, v25, v28, v34, v42, v49, v53, v67, v71, v72, v75, v77,
        v78, v83, v84, v90, v92, v97, v101, v103, v104, v106, v111, v117, v124, v128;
    struct s_140198950_0 *v5, *v22;
    struct s_144dd33e0_1 *v6;
    int32_t v7;
    uint8_t v8, v36, v39, v40, v45, v46, v48, v55, v59, v60, v62, v63, v64, v87, v88, v89, v94, v96, v114,
        v115, v120, v121, v123;
    struct s_144852e00_32 *v13;
    struct s_144852e00_33 *v14;
    struct s_144ed66c0_0 *v29;
    struct s_144852e00_34 *v31, *v35;
    struct s_144852e00_36 *v56;
    struct s_144ed6550_0 *v79;
    struct s_144852e00_38 *v81, *v91;
    struct s_144852e00_39 *v82;
    struct s_144e660a0_0 *v107;
    struct s_144852e00_40 *v110;
    uint8_t local_538[96];
    uint8_t local_4d4[12];
    uint8_t local_4c8[32];
    uint8_t local_4a8[48];
    uint8_t local_478[232];
    uint8_t local_390[8];
    uint8_t local_288[8];
    uint8_t local_180[8];

    *(uint64_u *)&local_4d4[4] = 0;
    *(uint64_u *)local_288 = 32;
    *(uint64_u *)local_390 = 32;
    *(uint64_u *)local_180 = 32;
    *(uint64_u *)local_4a8 = 0;
    *(uint32_u *)&local_4a8[8] = 0;
    *(uint64_u *)&local_4a8[16] = 0;
    *(uint32_u *)&local_4a8[24] = 0;
    *(uint128_u *)&local_4a8[32] = 0;
    sub_1425a4b40(((struct s_14006c4f0_35 *)(a1->f0x100_64)), ((struct s_140198950_1 *)(local_4a8)));
    v1 = *(uint32_u *)&local_4a8[24];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4a8[16];
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
        *(ptr_u *)&local_538[32] = v3;
        v4 = 0;
        do {
            *(uint128_t *)local_4c8 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)v2, ((struct s_140194450_2 *)(local_4c8))) == 0) goto continue_b20;
            v5 = ((struct s_1400778c0_32 *)(*(ptr_u *)local_4c8));
            v6 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_4c8[8]));
            v7 = (uint32_t)sub_144dd3460(v5, v6);
            if (v7 > 48) {
                if (v7 == 49) {
                    *(uint64_u *)&local_4d4[4] = v4;
                    v8 = (uint8_t)sub_144dd33e0(v5, v6, 49, 0);
                    *(uint64_u *)local_478 = 0;
                    *(uint32_u *)&local_478[8] = 0;
                    *(uint64_u *)&local_478[16] = 0;
                    sub_140198950(((struct s_1400778c0_32 *)(v8 != 0 ? (uint64_t)v5 : 0)), ((struct s_140198950_1 *)(local_478)));
                    v9 = *(uint32_u *)&local_478[8];
                    if (v9 != 0) {
                        v10 = *(ptr_u *)local_478;
                        v11 = (uint64_t)v9 << 2;
                        v12 = 0;
                        do {
                            v13 = (struct s_144852e00_32 *)sub_145086440(*(uint32_u *)(((char *)(v10)) + v12), local_4d4, 51);
                            if (v13 == NULL) goto continue_b18;
                            if ((uint32_t)sub_144e66270(v13->f0xc_32) == 0) goto continue_b18;
                            v14 = (struct s_144852e00_33 *)sub_145086440(v13->f0xc_32, local_4d4, 42);
                            if (v14 == NULL) goto continue_b18;
                            v15 = sub_144dd33e0(v5, v6, 42, 0);
                            v16 = *(uint32_u *)&local_288[4];
                            v17 = v16 + 1;
                            *(uint32_u *)&local_288[4] = v17;
                            *(uint64_u *)(local_538 + ((uint64_t)v16 << 3) + 696) = (uint8_t)v15 != 0 ? (uint64_t)v5 : 0;
                            if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e66270)(v14->f0xc_32, (uint8_t)v17)   != 0) {
                                v18 = ((uint64_t)(sub_145086440(v14->f0xc_32, local_4d4, 43)));
                                v19 = *(uint32_u *)&local_390[4];
                                *(uint32_u *)&local_390[4] = v19 + 1;
                                *(uint64_u *)(local_538 + ((uint64_t)v19 << 3) + 432) = v18;
                            }
                        continue_b18:
                            v12 = v12 + 4;
                        } while (v11 != v12);
                    }
                    v3 = *(ptr_u *)&local_538[32];
                    v4 = *(uint64_u *)&local_4d4[4];
                } else if (v7 == 251) {
                    v20 = sub_144dd33e0(v5, v6, 251, 0);
                    v21 = v4 + 1;
                    v22 = (uint8_t)v20 == 0 ? NULL : v5;
                    *(uint32_u *)&local_180[4] = v21;
                    *(ptr_u *)(local_538 + ((uint64_t)(uint32_t)v4 << 3) + 960) = v22;
                    v4 = v21;
                }
            } else if (v7 == 42) {
                v23 = sub_144dd33e0(v5, v6, 42, 0);
                v24 = *(uint32_u *)&local_288[4];
                *(uint32_u *)&local_288[4] = v24 + 1;
                *(uint64_u *)(local_538 + ((uint64_t)v24 << 3) + 696) = (uint8_t)v23 == 0 ? 0 : (uint64_t)v5;
            } else if (v7 == 43) {
                v25 = sub_144dd33e0(v5, v6, 43, 0);
                v26 = *(uint32_u *)&local_390[4];
                *(uint32_u *)&local_390[4] = v26 + 1;
                *(uint64_u *)(local_538 + ((uint64_t)v26 << 3) + 432) = (uint8_t)v25 == 0 ? 0 : (uint64_t)v5;
            }
        continue_b20:
            v2 = ((char *)(v2)) + 4;
        } while (v2 != v3);
        v27 = *(uint32_u *)&local_288[4];
        *(uint64_u *)&local_4d4[4] = v4;
        if (v27 != 0) {
            *(ptr_u *)&local_4c8[24] = ((char *)((void *)local_538)) + ((uint64_t)v27 << 3) + 688;
            v28 = (uint64_t)local_288;
            do {
                v29 = ((struct s_1408928b0_32 *)(*(ptr_u *)(v28 + 8)));
                *(uint64_u *)&local_538[64] = v28;
                *(uint32_u *)&local_478[128] = 0;
                *(uint64_u *)&local_478[136] = 0;
                *(uint32_u *)&local_478[144] = 0;
                *(uint64_u *)&local_478[152] = 0;
                *(uint32_u *)&local_478[160] = 0;
                *(uint64_u *)&local_478[168] = 0;
                *(uint32_u *)&local_478[176] = 0;
                *(uint64_u *)&local_478[184] = 0;
                *(uint32_u *)&local_478[192] = 0;
                *(uint64_u *)&local_478[200] = 0;
                *(uint32_u *)&local_478[208] = 0;
                *(uint128_u *)&local_478[216] = 0;
                *(ptr_u *)&local_538[48] = v29;
                sub_144ed66c0(v29, ((struct s_144ed66c0_1 *)(local_478)));
                v30 = *(uint32_u *)&local_4a8[8];
                v31 = ((struct s_1407a03d0_1 *)(*(ptr_u *)local_4a8));
                *(uint64_u *)&local_538[56] = v30;
                *(ptr_u *)&local_538[32] = ((char *)((void *)v31)) + (uint64_t)v30 * 11;
                if (v30 != 0) {
                    v32 = *(uint32_u *)&local_478[192];
                    v33 = *(ptr_u *)&local_478[184];
                    *(ptr_u *)&local_538[80] = v33;
                    v34 = ((uint64_t)v32 << 2) + ((uint64_t)v32 << 4);
                    *(uint64_u *)&local_538[72] = v34;
                    v35 = v31;
                    v36 = __clobbered_r10;
                    do {
                        if (v32 == 0) goto continue_b38;
                        v37 = v35->f0x4_32;
                        v38 = v35->f0x0_32;
                        v39 = v35->f0x8_8;
                        v40 = v35->f0x9_8;
                        v41 = v33;
                        v42 = v34;
                        while (*(uint32_u *)v41 != v38) {
                            if (v42 == 20) goto continue_b38;
                            v41 = ((char *)(v41)) + 20;
                            v42 = v42 - 20;
                        }
                        v43 = ((char *)(v41)) + 8;
                        v44 = *(uint32_u *)v43;
                        v45 = v39 != 0;
                        v46 = v45;
                        v47 = a1->f0xf4_32;
                        v48 = v40 != 0;
                        v36 = v48;
                        if (v47 != a1->f0xf0_32) {
                            v49 = v47;
                            v50 = (void *)a1->f0xf8_64;
                        } else {
                            *(uint8_t *)&local_538[40] = v45;
                            *(uint8_t *)&local_538[88] = v48;
                            v51 = (v47 < 2 ? 1 : v47 >> 1) + v47;
                            v50 = (void *)sub_144d9c140(8, (uint64_t)v51 << 5);
                            v52 = a1->f0xf4_32;
                            if (v52 != 0) {
                                memcpy(v50, ((void *)(a1->f0xf8_64)), (uint64_t)v52 << 5);
                            }
                            v53 = a1->f0xf8_64;
                            if (v53 != 0) {
                                sub_144d9c130(v53);
                            }
                            a1->f0xf8_64 = (uint64_t)v50;
                            a1->f0xf0_32 = v51;
                            v49 = a1->f0xf4_32;
                            v46 = *(uint8_t *)&local_538[40];
                            v36 = *(uint8_t *)&local_538[88];
                            v34 = *(uint64_u *)&local_538[72];
                            v33 = *(ptr_u *)&local_538[80];
                        }
                        a1->f0xf4_32 = v49 + 1;
                        v54 = ((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 5);
                        *(uint32_u *)v54 = v38;
                        *(uint32_u *)(((char *)(v54)) + 4) = v44;
                        *(uint32_u *)(((char *)(v54)) + 8) = v44;
                        *(uint32_u *)(((char *)(v54)) + 12) = v37;
                        *(uint32_u *)(((char *)(v54)) + 16) = 0;
                        *(uint8_t *)(((char *)(v54)) + 20) = v46;
                        *(uint8_t *)(((char *)(v54)) + 21) = v36;
                        *(ptr_u *)(((char *)(v54)) + 24) = v43;
                    continue_b38:
                        v35 = ((struct s_1407a03d0_1 *)(((char *)((void *)v35)) + 11));
                    } while ((uint64_t)v35 != *(uint64_u *)&local_538[32]);
                }
                v55 = *(uint32_u *)&local_538[56] == 0;
                v56 = (struct s_144852e00_36 *)sub_1408973a0(*(uint32_u *)(*(uint64_u *)&local_538[48] + 8), 255);
                if (((v56 == NULL) | v55) != 0) goto continue_b50;
                do {
                    v57 = v31->f0x4_32;
                    v58 = v31->f0x0_32;
                    v59 = v31->f0x8_8;
                    v60 = v31->f0x9_8;
                    *(uint32_u *)local_4c8 = 0;
                    if ((uint8_t)sub_144876c10(v56->f0xa4_32, ((void *)(v56->f0xa8_64)), v58, local_4c8) == 0) goto continue_b49;
                    v61 = *(uint32_u *)local_4c8;
                    v62 = v59 != 0;
                    v63 = v62;
                    v64 = v60 != 0;
                    v65 = *(uint32_u *)(*(uint64_u *)&local_538[48] + 8);
                    v66 = a1->f0xe4_32;
                    if (v66 != a1->f0xe0_32) {
                        v67 = v66;
                        v68 = (void *)a1->f0xe8_64;
                    } else {
                        *(uint8_t *)&local_538[40] = v62;
                        v69 = (v66 < 2 ? 1 : v66 >> 1) + v66;
                        v68 = (void *)sub_144d9c140(4, (uint64_t)v69 * 9 + (uint64_t)v69 * 18 + v69);
                        v70 = a1->f0xe4_32;
                        if (v70 != 0) {
                            memcpy(v68, ((void *)(a1->f0xe8_64)), (uint64_t)v70 * 9 + (uint64_t)v70 * 18 + v70);
                        }
                        v71 = a1->f0xe8_64;
                        if (v71 != 0) {
                            sub_144d9c130(v71);
                        }
                        a1->f0xe8_64 = (uint64_t)v68;
                        a1->f0xe0_32 = v69;
                        v67 = a1->f0xe4_32;
                        v63 = *(uint8_t *)&local_538[40];
                    }
                    v72 = (uint32_t)v67;
                    a1->f0xe4_32 = v67 + 1;
                    v73 = ((char *)(v68)) + (v72 * 9 + v72 * 18 + v72);
                    *(uint32_u *)v73 = v58;
                    *(uint32_u *)(((char *)(v73)) + 4) = v61;
                    *(uint32_u *)(((char *)(v73)) + 8) = v61;
                    *(uint32_u *)(((char *)(v73)) + 12) = v57;
                    *(uint32_u *)(((char *)(v73)) + 16) = 0;
                    *(uint8_t *)(((char *)(v73)) + 20) = v63;
                    *(uint8_t *)(((char *)(v73)) + 21) = v64;
                    *(uint32_u *)(((char *)(v73)) + 24) = v65;
                continue_b49:
                    v31 = ((struct s_1407a03d0_1 *)(((char *)((void *)v31)) + 11));
                } while ((uint64_t)v31 != *(uint64_u *)&local_538[32]);
            continue_b50:
                v28 = *(uint64_u *)&local_538[64] + 8;
            } while (v28 != *(uint64_u *)&local_4c8[24]);
        }
    }
    v74 = *(uint32_u *)&local_390[4];
    if (v74 != 0) {
        v75 = *(uint32_u *)&local_4a8[8];
        v76 = *(ptr_u *)local_4a8;
        *(ptr_u *)&local_538[72] = ((char *)((void *)local_538)) + ((uint64_t)v74 << 3) + 424;
        *(uint64_u *)&local_538[64] = v75;
        *(ptr_u *)&local_538[56] = v76;
        v77 = v75 * 11 + (uint64_t)v76;
        *(uint64_u *)&local_538[88] = v77;
        v78 = (uint64_t)local_390;
        do {
            v79 = ((struct s_14003ef50_33 *)(*(ptr_u *)(v78 + 8)));
            *(uint64_u *)&local_478[96] = 0;
            *(uint64_u *)&local_538[80] = v78;
            *(uint32_u *)&local_478[104] = 0;
            sub_144ed6550(v79, ((struct s_144ed6550_1 *)(local_478)));
            if (*(uint32_u *)&local_538[64] == 0) goto continue_b71;
            v80 = *(uint32_u *)&local_478[104];
            v81 = ((struct s_144852e00_38 *)(*(ptr_u *)&local_478[96]));
            v82 = ((struct s_140703c50_45 *)(*(ptr_u *)&local_538[56]));
            *(ptr_u *)&local_538[48] = v81;
            v83 = ((uint64_t)v80 << 2) + ((uint64_t)v80 << 4);
            *(uint64_u *)&local_538[40] = v83;
            v84 = (uint64_t)local_478;
            do {
                if (v80 == 0) goto continue_b70;
                v85 = v82->f0x4_32;
                v86 = v82->f0x0_32;
                v87 = v82->f0x8_8;
                v88 = v82->f0x9_8;
                v89 = v82->f0xa_8;
                v90 = (v84 & 0xffffffffffffff00) | v89;
                v91 = v81;
                v92 = v83;
                while (v91->f0x0_32 != v86) {
                    if (v92 == 20) {
                        v84 = v90;
                        goto continue_b70;
                    }
                    v91 = ((struct s_144852e00_38 *)(((char *)((void *)v91)) + 20));
                    v92 = v92 - 20;
                }
                if (v89 != 0) {
                    v91->f0x10_8 = 1;
                }
                v93 = v91->f0x8_32;
                v94 = v87 != 0;
                v84 = (v84 & 0xffffffffffffff00) | v94;
                v95 = a1->f0xf4_32;
                v96 = v88 != 0;
                if (v95 != a1->f0xf0_32) {
                    v97 = v95;
                    v98 = (void *)a1->f0xf8_64;
                } else {
                    *(uint8_t *)&local_538[32] = v94;
                    v99 = (v95 < 2 ? 1 : v95 >> 1) + v95;
                    v98 = (void *)sub_144d9c140(8, (uint64_t)v99 << 5);
                    v100 = a1->f0xf4_32;
                    if (v100 != 0) {
                        memcpy(v98, ((void *)(a1->f0xf8_64)), (uint64_t)v100 << 5);
                    }
                    v101 = a1->f0xf8_64;
                    if (v101 != 0) {
                        sub_144d9c130(v101);
                    }
                    a1->f0xf8_64 = (uint64_t)v98;
                    a1->f0xf0_32 = v99;
                    v97 = a1->f0xf4_32;
                    v84 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_538[32];
                    v77 = *(uint64_u *)&local_538[88];
                    v83 = *(uint64_u *)&local_538[40];
                    v81 = ((struct s_144852e00_38 *)(*(ptr_u *)&local_538[48]));
                }
                a1->f0xf4_32 = v97 + 1;
                v102 = ((char *)(v98)) + ((uint64_t)(uint32_t)v97 << 5);
                *(uint32_u *)v102 = v86;
                *(uint32_u *)(((char *)(v102)) + 4) = v93;
                *(uint32_u *)(((char *)(v102)) + 8) = v93;
                *(uint32_u *)(((char *)(v102)) + 12) = v85;
                *(uint32_u *)(((char *)(v102)) + 16) = 0;
                *(uint8_t *)(((char *)(v102)) + 20) = v84;
                *(uint8_t *)(((char *)(v102)) + 21) = v96;
                *(ptr_u *)(((char *)(v102)) + 24) = ((char *)((void *)v91)) + 8;
            continue_b70:
                v82 = ((struct s_140703c50_45 *)(((char *)((void *)v82)) + 11));
            } while ((uint64_t)v82 != v77);
        continue_b71:
            v78 = *(uint64_u *)&local_538[80] + 8;
        } while (v78 != *(uint64_u *)&local_538[72]);
    }
    v103 = *(uint64_u *)&local_4d4[4];
    if ((uint32_t)v103 == 0) {
        return v103;
    }
    v104 = *(uint32_u *)&local_4a8[8];
    v105 = *(ptr_u *)local_4a8;
    *(ptr_u *)&local_538[72] = ((char *)((void *)local_538)) + ((uint64_t)(uint32_t)v103 << 3) + 952;
    *(uint64_u *)&local_538[64] = v104;
    *(ptr_u *)&local_538[56] = v105;
    v106 = v104 * 11 + (uint64_t)v105;
    *(uint64_u *)&local_538[88] = v106;
    v103 = (uint64_t)local_180;
    do {
        v107 = ((struct s_140176800_0 *)(*(ptr_u *)(v103 + 8)));
        *(uint64_u *)local_478 = 0;
        *(uint64_u *)&local_538[80] = v103;
        *(uint32_u *)&local_478[8] = 0;
        sub_144e660a0(v107, ((struct s_140198950_1 *)(local_478)));
        if (*(uint32_u *)&local_538[64] == 0) goto continue_b90;
        v108 = *(uint32_u *)&local_478[8];
        v109 = *(ptr_u *)local_478;
        v110 = ((struct s_1407a03d0_1 *)(*(ptr_u *)&local_538[56]));
        *(ptr_u *)&local_538[48] = v109;
        v111 = ((uint64_t)v108 << 2) + ((uint64_t)v108 << 3);
        *(uint64_u *)&local_538[40] = v111;
        do {
            if (v108 == 0) goto continue_b89;
            v112 = v110->f0x4_32;
            v113 = v110->f0x0_32;
            v114 = v110->f0x8_8;
            v115 = v110->f0x9_8;
            v116 = v109;
            v117 = v111;
            while (*(uint32_u *)v116 != v113) {
                if (v117 == 12) goto continue_b89;
                v116 = ((char *)(v116)) + 12;
                v117 = v117 - 12;
            }
            v118 = ((char *)(v116)) + 8;
            v119 = *(uint32_u *)v118;
            v120 = v114 != 0;
            v121 = v120;
            v122 = a1->f0xf4_32;
            v123 = v115 != 0;
            if (v122 != a1->f0xf0_32) {
                v124 = v122;
                v125 = (void *)a1->f0xf8_64;
            } else {
                *(uint8_t *)&local_538[32] = v120;
                v126 = (v122 < 2 ? 1 : v122 >> 1) + v122;
                v125 = (void *)sub_144d9c140(8, (uint64_t)v126 << 5);
                v127 = a1->f0xf4_32;
                if (v127 != 0) {
                    memcpy(v125, ((void *)(a1->f0xf8_64)), (uint64_t)v127 << 5);
                }
                v128 = a1->f0xf8_64;
                if (v128 != 0) {
                    sub_144d9c130(v128);
                }
                a1->f0xf8_64 = (uint64_t)v125;
                a1->f0xf0_32 = v126;
                v124 = a1->f0xf4_32;
                v121 = *(uint8_t *)&local_538[32];
                v106 = *(uint64_u *)&local_538[88];
                v111 = *(uint64_u *)&local_538[40];
                v109 = *(ptr_u *)&local_538[48];
            }
            a1->f0xf4_32 = v124 + 1;
            v129 = ((char *)(v125)) + ((uint64_t)(uint32_t)v124 << 5);
            *(uint32_u *)v129 = v113;
            *(uint32_u *)(((char *)(v129)) + 4) = v119;
            *(uint32_u *)(((char *)(v129)) + 8) = v119;
            *(uint32_u *)(((char *)(v129)) + 12) = v112;
            *(uint32_u *)(((char *)(v129)) + 16) = 0;
            *(uint8_t *)(((char *)(v129)) + 20) = v121;
            *(uint8_t *)(((char *)(v129)) + 21) = v123;
            *(ptr_u *)(((char *)(v129)) + 24) = v118;
        continue_b89:
            v110 = ((struct s_1407a03d0_1 *)(((char *)((void *)v110)) + 11));
        } while ((uint64_t)v110 != v106);
    continue_b90:
        v103 = *(uint64_u *)&local_538[80] + 8;
    } while (v103 != *(uint64_u *)&local_538[72]);
    return v103;
}
