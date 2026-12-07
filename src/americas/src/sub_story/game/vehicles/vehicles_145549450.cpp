#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145549450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e27b0.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/peds/peds_141a7b710.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1a200.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_145549450(void)
{
    uint32_t v1, v2, v3, v8, v10, v11, v16, v20, v26, v31, v38, v44, v47, v50, v59, v62, v65, v68, v71,
        v87, v98, v99, v100, v105, v108, v111, v112, v113, v114, v118, v121, v122, v124, v125, v130, v133,
        v136, v137, v138, v139, v143, v146, v147, v149;
    void *v4, *v7, *v12, *v13, *v22, *v28, *v32, *v34, *v60, *v89, *v90, *v94, *v95, *v96, *v101, *v103,
        *v107, *v115, *v116, *v123, *v126, *v128, *v132, *v140, *v141, *v148;
    uint64_t v5, v6, v17, v18, v23, v29, v30, v35, v40, v46, v49, v57, v67, v69, v78, v82, v83, v84, v85,
        v88, v91, v92, v93, v97, v102, v106, v109, v117, v119, v120, v127, v131, v134, v142, v144, v145;
    struct s_145549450_36 *v9;
    struct s_145549450_37 *v14;
    struct s_145549450_38 *v15;
    bool v19, v86;
    struct s_145549450_39 *v21;
    uint8_t v24, v36, v45, v48, v55, v66, v70, v76;
    struct s_145549450_40 *v25;
    uint16_t v27;
    struct s_142c10060_0 *v33;
    struct s_145549450_41 *v37;
    struct s_145549450_42 *v39;
    struct s_140d24360_0 *v41;
    v256_t v42, v43, v51, v52, v53, v54, v56, v58, v63, v64, v72, v73, v74, v75, v77, v79;
    struct class_1464aa0b0 *v61;
    struct s_141a289f0_2 *v80;
    struct s_145549450_43 *v81;
    struct s_145549450_32 *v104;
    struct s_145549450_33 *v110;
    struct s_145549450_34 *v129;
    struct s_145549450_35 *v135;
    uint8_t local_78a;
    uint8_t local_789[5];
    uint32_t local_784;
    uint64_t local_780;
    uint128_t local_778;
    uint128_t local_768;
    uint8_t local_758[16];
    uint8_t local_748[68];
    uint8_t local_6f8[396];
    uint8_t local_568[68];
    uint8_t local_518[12];
    uint8_t local_508[68];
    uint8_t local_4b8[396];
    uint8_t local_328[92];
    uint8_t local_2c8[68];
    uint8_t local_278[396];
    uint8_t local_e8[68];
    uint8_t local_98[64];

    v1 = *(uint32_u *)&g_149eddd5c;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)&g_149eddd60;
            v5 = v2;
            v6 = v5 << 2;
            v7 = ((char *)(v4)) + v6;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                            v14 = (struct s_145549450_37 *)sub_1450449c0(*(uint32_u *)(((char *)(v13)) + 156));
                            if (v14 != NULL) {
                                if ((v_shl64x2(v_zext32to64x2(v14->f0x10_64), 63) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                                    sub_1406e2d90(((struct s_1400016d0_33 *)(v13)), 0);
                                    v15 = (struct s_145549450_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(v13)));
                                    if (v15 == NULL) {
                                        v16 = (*(uint32_u *)(((char *)(v13)) + 176) & 0x10) >> 4;
                                        v2 = v2 + v16;
                                        if (v16 != 0) goto L_b74;
                                    } else if (v15->f0x170_64 == 0) {
                                        VCALL(v15, 138)(v15, 0, 0, 0, 0, 0);
                                    }
                                    if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v13) == 0) {
                                        v2 = v2 + 1;
                                        goto L_b74;
                                    }
                                    if ((uint8_t)sub_144e8f2f0(((struct s_1400016d0_33 *)(v13)), ((struct s_140001830_35 *)(&g_1492dfb50))) != 0) {
                                        *(uint32_u *)&local_789[1] = v2;
                                        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v13))->vf15(((struct s_1402452f0_33 *)(local_758)));
                                        local_778 = *(uint128_t *)local_758;
                                        sub_145335670(&local_778, &local_780);
                                        v17 = local_780;
                                        v18 = ((uint64_t)(sub_141c1a320(v17)));
                                        local_768 = 0;
                                        sub_1400ff690(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(v13)), 0xfcacfc25, &local_768);
                                        v19 = v18 == 0;
                                        if (!v19) {
                                            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_98))) == 0) {
                                                v20 = *(uint32_u *)&local_789[1];
                                                v2 = v20 + 1;
                                                goto L_b74;
                                            }
                                        }
                                        v21 = (struct s_145549450_39 *)sub_141a7ba50(v17);
                                        if (v21 != NULL) {
                                            sub_141c1a200(((struct s_141c1a200_0 *)(&g_149eddd28)), ((struct s_1400155c0_1 *)(local_758)), &local_780);
                                            v22 = *(ptr_u *)local_758;
                                            v23 = *(uint32_u *)&local_758[12];
                                            if (*(uint8_t *)local_748 == 1) {
                                                *(uint32_u *)(((char *)(v22)) + (v23 << 4) + 8) = 0x1ffff;
                                            }
                                            v24 = *(uint8_t *)(((char *)(v13)) + 48);
                                            v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                                            v26 = (uint32_t)(((uint64_t)v13 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)(((char *)(v22)) + (v23 << 4) + 8) = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                                            v27 = v21->f0x8_16;
                                            if (v27 != 0) {
                                                v28 = (void *)v21->f0x0_64;
                                                v29 = (uint32_t)v27 << 3;
                                                v30 = 0;
                                                v31 = *(uint32_u *)&g_149eddd18;
                                                v32 = *(ptr_u *)&g_149eddd20;
                                                do {
                                                    v33 = (struct s_142c10060_0 *)sub_14152fd10(v31, v32, *(uint64_u *)(((char *)(v28)) + v30));
                                                    if (v33 != NULL) {
                                                        sub_142c10060(v33, ((struct s_1400016d0_33 *)(v13)));
                                                        v31 = *(uint32_u *)&g_149eddd18;
                                                        v32 = *(ptr_u *)&g_149eddd20;
                                                    }
                                                    v30 = v30 + 8;
                                                } while (v29 != v30);
                                            }
                                        }
                                        if (v19) {
                                            v2 = *(uint32_u *)&local_789[1];
                                        } else {
                                            sub_141c1a200(((struct s_141c1a200_0 *)(&g_149eddd38)), ((struct s_1400155c0_1 *)(local_758)), &local_780);
                                            v34 = *(ptr_u *)local_758;
                                            v35 = *(uint32_u *)&local_758[12];
                                            if (*(uint8_t *)local_748 == 1) {
                                                *(uint32_u *)(((char *)(v34)) + (v35 << 4) + 8) = 0x1ffff;
                                            }
                                            v36 = *(uint8_t *)(((char *)(v13)) + 48);
                                            v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                                            v38 = (uint32_t)(((uint64_t)v13 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                                            *(uint32_u *)(((char *)(v34)) + (v35 << 4) + 8) = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                                            ((struct s_140d23550_0 * (*)(FD_ANYARGS))sub_140d23550)(local_518, 0);
                                            v39 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
                                            *(uint64_u *)&local_4b8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v39->f0x238_64)), v39->f0x240_16, 0x79bf18b3)));
                                            *(uint32_u *)&local_4b8[80] = 0xb5031593;
                                            local_784 = 0x405ab37f;
                                            sub_140c882b0(((struct s_1404e9720_34 *)(local_98)), ((struct s_140c882b0_1 *)(local_518)), &local_784);
                                            v40 = *(uint64_u *)local_518;
                                            v41 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                                            *(uint32_u *)&local_328[88] = *(uint32_u *)&local_518[8];
                                            *(uint64_u *)&local_328[80] = v40;
                                            sub_145072400(((struct s_1400ff690_0 *)(local_2c8)), ((struct s_1404e9720_34 *)(local_508)));
                                            *(uint32_u *)&local_2c8[64] = *(uint32_u *)&local_508[64];
                                            sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(local_4b8)));
                                            v42 = *(v256_u *)&local_4b8[116];
                                            v43 = *(v256_u *)&local_4b8[96];
                                            v44 = *(uint32_u *)&local_4b8[184];
                                            v45 = *(uint8_t *)&local_4b8[200];
                                            v46 = *(uint64_u *)&local_4b8[192];
                                            v47 = *(uint32_u *)&local_4b8[240];
                                            v48 = *(uint8_t *)&local_4b8[256];
                                            v49 = *(uint64_u *)&local_4b8[248];
                                            v50 = *(uint32_u *)&local_4b8[296];
                                            *(v256_u *)&local_278[64] = *(v256_u *)&local_4b8[64];
                                            v51 = *(v256_u *)&local_4b8[152];
                                            *(v256_u *)&local_278[116] = v42;
                                            *(v256_u *)&local_278[96] = v43;
                                            v52 = *(v256_u *)&local_4b8[352];
                                            v53 = *(v256_u *)&local_4b8[364];
                                            *(v256_u *)&local_278[152] = v51;
                                            v54 = *(v256_u *)&local_4b8[208];
                                            *(uint32_u *)&local_278[184] = v44;
                                            *(uint8_t *)&local_278[200] = v45;
                                            *(uint64_u *)&local_278[192] = v46;
                                            v55 = *(uint8_t *)&local_4b8[312];
                                            *(v256_u *)&local_278[208] = v54;
                                            v56 = *(v256_u *)&local_4b8[264];
                                            *(uint32_u *)&local_278[240] = v47;
                                            *(uint8_t *)&local_278[256] = v48;
                                            *(uint64_u *)&local_278[248] = v49;
                                            v57 = *(uint64_u *)&local_4b8[304];
                                            *(v256_u *)&local_278[264] = v56;
                                            v58 = *(v256_u *)&local_4b8[320];
                                            *(uint32_u *)&local_278[296] = v50;
                                            *(uint8_t *)&local_278[312] = v55;
                                            *(uint64_u *)&local_278[304] = v57;
                                            *(v256_u *)&local_278[352] = v52;
                                            *(v256_u *)&local_278[364] = v53;
                                            *(v256_u *)&local_278[320] = v58;
                                            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_e8, local_328, (uint8_t)v50);
                                            v59 = local_784;
                                            v60 = ((char *)((void *)v41)) + 0x40188;
                                            *(uint32_u *)&local_e8[64] = *(uint32_u *)&local_328[64];
                                            sub_140004b40(((struct s_140004b40_0 *)(v60)));
                                            *(uint8_t *)local_789 = 0;
                                            local_78a = 0;
                                            v61 = (struct class_1464aa0b0 *)sub_140d22bb0(((struct s_140040480_0 *)(v41)), v59, ((struct s_1404e9720_34 *)(local_98)), local_789, ((uint64_t)(&local_78a)));
                                            if (local_78a != 1) {
                                                v2 = *(uint32_u *)&local_789[1];
                                            } else {
                                                v62 = *(uint32_u *)&local_328[88];
                                                *(uint64_u *)local_758 = *(uint64_u *)&local_328[80];
                                                *(uint32_u *)&local_758[8] = v62;
                                                sub_145072400(((struct s_1400ff690_0 *)(local_748)), ((struct s_1404e9720_34 *)(local_2c8)));
                                                *(uint32_u *)&local_748[64] = *(uint32_u *)&local_2c8[64];
                                                sub_145072400(((struct s_1400ff690_0 *)(local_6f8)), ((struct s_1404e9720_34 *)(local_278)));
                                                v63 = *(v256_u *)&local_278[116];
                                                v64 = *(v256_u *)&local_278[96];
                                                v65 = *(uint32_u *)&local_278[184];
                                                v66 = *(uint8_t *)&local_278[200];
                                                v67 = *(uint64_u *)&local_278[192];
                                                v68 = *(uint32_u *)&local_278[240];
                                                v69 = *(uint64_u *)&local_278[248];
                                                v70 = *(uint8_t *)&local_278[256];
                                                v71 = *(uint32_u *)&local_278[296];
                                                *(v256_u *)&local_6f8[64] = *(v256_u *)&local_278[64];
                                                v72 = *(v256_u *)&local_278[152];
                                                *(v256_u *)&local_6f8[116] = v63;
                                                *(v256_u *)&local_6f8[96] = v64;
                                                v73 = *(v256_u *)&local_278[352];
                                                v74 = *(v256_u *)&local_278[364];
                                                *(v256_u *)&local_6f8[152] = v72;
                                                v75 = *(v256_u *)&local_278[208];
                                                *(uint32_u *)&local_6f8[184] = v65;
                                                *(uint8_t *)&local_6f8[200] = v66;
                                                *(uint64_u *)&local_6f8[192] = v67;
                                                v76 = *(uint8_t *)&local_278[312];
                                                *(v256_u *)&local_6f8[208] = v75;
                                                v77 = *(v256_u *)&local_278[264];
                                                *(uint32_u *)&local_6f8[240] = v68;
                                                *(uint8_t *)&local_6f8[256] = v70;
                                                *(uint64_u *)&local_6f8[248] = v69;
                                                v78 = *(uint64_u *)&local_278[304];
                                                *(v256_u *)&local_6f8[264] = v77;
                                                v79 = *(v256_u *)&local_278[320];
                                                *(uint32_u *)&local_6f8[296] = v71;
                                                *(uint8_t *)&local_6f8[312] = v76;
                                                *(uint64_u *)&local_6f8[304] = v78;
                                                *(v256_u *)&local_6f8[364] = v74;
                                                *(v256_u *)&local_6f8[352] = v73;
                                                *(v256_u *)&local_6f8[320] = v79;
                                                ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_568, local_e8, (uint8_t)v71);
                                                *(uint32_u *)&local_568[64] = *(uint32_u *)&local_e8[64];
                                                v80 = (struct s_141a289f0_2 *)sub_140417e10(v59);
                                                v2 = *(uint32_u *)&local_789[1];
                                                if (v80 == NULL) {
                                                    sub_144d9dab0(((struct s_140004b40_0 *)(v60)));
                                                    goto L_b71;
                                                }
                                                if ((uint8_t)sub_140d229d0() != 0) {
                                                    sub_144d9dab0(((struct s_140004b40_0 *)(v60)));
                                                    goto L_b71;
                                                }
                                                v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                                v82 = v81->f0x20_64;
                                                for (;;) {
                                                    if ((uint32_t)v82 != 0x1fffe) goto continue_14554a04c;
                                                    __trap("bp");
                                                continue_14554a04c:
                                                    v83 = (uint64_t)(uint32_t)v82 << 2;
                                                    v84 = (*(uint32_u *)(v81->f0x28_64 + v83) & 0x1ffff) | (v82 & 0xffffffff00000000);
                                                    v85 = atomic_cas64((uint64_t)&v81->f0x20_64, v82, v84);
                                                    v86 = v82 == v85;
                                                    if (v82 != v85) {
                                                        v82 = v86 ? v82 : v85;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v87 = atomic_add32((uint64_t)&v81->f0x10_32, 1);
                                                v88 = v81->f0x28_64 + v83;
                                                *(uint32_u *)v88 = *(uint32_u *)v88 | v81->f0x30_32;
                                                v89 = (void *)v81->f0x0_64;
                                                if (v89 == NULL) {
                                                    __trap("bp");
                                                }
                                                v61 = ((struct class_1464aa0b0 *)(((char *)(v89)) + v81->f0x8_32 * (uint32_t)v82));
                                                if (v81->f0x18_64 != 0) {
                                                    sub_14004c030(v81, v61);
                                                }
                                                ((struct class_1464aa0b0 *)(v61))->ctor(v59, v80, ((struct s_1404e9720_34 *)(local_98)), ((uint64_t)(local_758)));
                                            }
                                            if (v61 == NULL) {
                                                sub_144d9dab0(((struct s_140004b40_0 *)(v60)));
                                            } else {
                                                sub_1454ba4b0(v41, ((struct class_1464de9c0 *)(v61)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_789, local_78a);
                                                sub_144d9dab0(((struct s_140004b40_0 *)(v60)));
                                            }
                                        }
                                    }
                                L_b71:
                                    v90 = *(ptr_u *)&g_149eddd60;
                                    v91 = *(uint32_u *)&g_149eddd5c;
                                    v92 = v91 << 2;
                                    v93 = (uint64_t)v2 << 2;
                                    v94 = ((char *)(v90)) + v93;
                                    v95 = ((char *)(v94)) + 4;
                                    if ((uint64_t)v95 != (uint64_t)v90 + v92) {
                                        memmove(v94, v95, v92 - v93 - 4);
                                        v91 = *(uint32_u *)&g_149eddd5c;
                                    }
                                    *(uint32_u *)&g_149eddd5c = (uint32_t)v91 - 1;
                                    goto L_b74;
                                }
                            }
                        }
                    }
                }
            }
            v96 = ((char *)(v7)) + 4;
            v97 = (uint64_t)v3 << 2;
            if ((uint64_t)v96 == (uint64_t)v4 + v97) {
                *(uint32_u *)&g_149eddd5c = v3 - 1;
                v2 = v5;
            } else {
                memmove(v7, v96, v97 - v6 - 4);
                v98 = *(uint32_u *)&g_149eddd5c;
                *(uint32_u *)&g_149eddd5c = v98 - 1;
                v2 = v5;
            }
        L_b74:
            v99 = *(uint32_u *)&g_149eddd5c;
            if (v2 >= v99) break;
            v3 = v99;
        }
    }
    v100 = *(uint32_u *)&g_149eddd28;
    v101 = *(ptr_u *)&g_149eddd30;
    if (v100 == 0) {
        v102 = 0;
    } else {
        v103 = v101;
        v102 = 0;
        while (*(uint64_u *)v103 == 0) {
            v102 = v102 + 1;
            if (v100 == v102) goto L_b5;
            v103 = ((char *)(v103)) + 16;
        }
    }
    if ((uint32_t)v102 != v100) {
        v104 = ((struct s_140014c20_0 *)(((char *)(v101)) + ((uint64_t)(uint32_t)v102 << 4)));
        v105 = v100;
        v106 = v100;
        v107 = v101;
        for (;;) {
            v108 = v104->f0x8_32;
            v109 = (uint64_t)v108 & 0x1ffff;
            if (v109 != 0x1ffff) {
                v110 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v108 >> 17) & 0x1f) << 3))));
                if (v110 != NULL) {
                    v111 = *(uint32_u *)(v110->f0x28_64 + (v109 << 2));
                    if (((v111 >> 17) & 0x3ff) == v108 >> 22 && (v112 = v110->f0x30_32, (v111 & v112) == v112) && v110->f0x0_64 != 0) {
                        if ((uint32_t)v102 == v105) {
                            v105 = v102;
                            goto L_b23;
                        }
                        for (;;) {
                            v113 = (uint32_t)v102 + 1;
                            if (v113 >= v105) {
                                if (v113 == v105) break;
                                v102 = v113;
                            } else {
                                if (*(uint64_u *)(((char *)(v101)) + ((uint64_t)v113 << 4)) != 0) {
                                    v102 = v113;
                                    goto L_b23;
                                }
                                v102 = v113;
                            }
                        }
                        v102 = v105;
                        goto L_b23;
                    }
                }
            }
            if ((uint32_t)v102 != v105) {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v101)) + ((uint64_t)(uint32_t)v102 << 4)) != 0) break;
                    v114 = (uint32_t)v102 + 1;
                    if (v105 == v114) {
                        v102 = v105;
                        break;
                    }
                    v102 = v114;
                }
            }
            v115 = ((char *)(v101)) + ((uint64_t)(uint32_t)v102 << 4);
            v116 = ((char *)(v107)) + ((uint64_t)((uint32_t)(((uint64_t)v115 - (uint64_t)v107 + 16) >> 4) & (uint32_t)(v106 - 1)) << 4);
            v117 = *(uint64_u *)v116;
            if (v117 != 0) {
                for (;;) {
                    v118 = v106 - 1;
                    v119 = (uint32_t)v106;
                    v120 = ((uint64_t)((uint32_t)v117 & v118) << 4) + (uint64_t)v107;
                    if ((uint32_t)(((((uint64_t)v115 < v120 ? v119 : 0) << 4) + (uint64_t)v115 - v120) >> 4) >= (uint32_t)(((((uint64_t)v116 >= v120 ? 0 : v119) << 4) + (uint64_t)v116 - v120) >> 4)) {
                        v121 = v118;
                    } else {
                        *(uint128_u *)v115 = *(uint128_u *)v116;
                        v122 = *(uint32_u *)&g_149eddd28;
                        v107 = *(ptr_u *)&g_149eddd30;
                        v121 = v122 - 1;
                        v106 = v122;
                        v115 = v116;
                    }
                    v116 = ((char *)(v107)) + ((uint64_t)(v121 & (uint32_t)(((uint64_t)v116 - (uint64_t)v107 + 16) >> 4)) << 4);
                    v117 = *(uint64_u *)v116;
                    if (v117 == 0) break;
                }
            }
            *(uint64_u *)v115 = 0;
            *(uint32_u *)&g_149eddd2c = *(uint32_u *)&g_149eddd2c - 1;
            if ((uint32_t)v102 == (uint32_t)v106) {
                v123 = v107;
                v101 = v107;
                v107 = v123;
                v105 = v102;
            } else {
                for (;;) {
                    if (*(uint64_u *)(((char *)(v107)) + ((uint64_t)(uint32_t)v102 << 4)) != 0) break;
                    v124 = (uint32_t)v102 + 1;
                    if ((uint32_t)v106 == v124) {
                        v102 = (uint32_t)v106;
                        v101 = v107;
                        v105 = v102;
                        goto L_b23;
                    }
                    v102 = v124;
                }
                v101 = v107;
                v105 = v106;
            }
        L_b23:
            v106 = *(uint32_u *)&g_149eddd28;
            v104 = ((struct s_140014c20_0 *)(((char *)(v101)) + ((uint64_t)(uint32_t)v102 << 4)));
            if ((uint64_t)v104 == (v106 << 4) + (uint64_t)v107) break;
        }
    }
L_b5:
    v125 = *(uint32_u *)&g_149eddd38;
    v126 = *(ptr_u *)&g_149eddd40;
    if (v125 == 0) {
        v127 = 0;
    } else {
        v128 = v126;
        v127 = 0;
        while (*(uint64_u *)v128 == 0) {
            v127 = v127 + 1;
            if (v125 == v127) {
                return;
            }
            v128 = ((char *)(v128)) + 16;
        }
    }
    if ((uint32_t)v127 == v125) {
        return;
    }
    v129 = ((struct s_140014c20_0 *)(((char *)(v126)) + ((uint64_t)(uint32_t)v127 << 4)));
    v130 = v125;
    v131 = v125;
    v132 = v126;
    for (;;) {
        v133 = v129->f0x8_32;
        v134 = (uint64_t)v133 & 0x1ffff;
        if (v134 != 0x1ffff) {
            v135 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v133 >> 17) & 0x1f) << 3))));
            if (v135 != NULL) {
                v136 = *(uint32_u *)(v135->f0x28_64 + (v134 << 2));
                if (((v136 >> 17) & 0x3ff) == v133 >> 22 && (v137 = v135->f0x30_32, (v136 & v137) == v137) && v135->f0x0_64 != 0) {
                    if ((uint32_t)v127 == v130) {
                        v130 = v127;
                        goto L_b38;
                    }
                    for (;;) {
                        v138 = (uint32_t)v127 + 1;
                        if (v138 >= v130) {
                            if (v138 == v130) break;
                            v127 = v138;
                        } else {
                            if (*(uint64_u *)(((char *)(v126)) + ((uint64_t)v138 << 4)) != 0) {
                                v127 = v138;
                                goto L_b38;
                            }
                            v127 = v138;
                        }
                    }
                    v127 = v130;
                    goto L_b38;
                }
            }
        }
        if ((uint32_t)v127 != v130) {
            for (;;) {
                if (*(uint64_u *)(((char *)(v126)) + ((uint64_t)(uint32_t)v127 << 4)) != 0) break;
                v139 = (uint32_t)v127 + 1;
                if (v130 == v139) {
                    v127 = v130;
                    break;
                }
                v127 = v139;
            }
        }
        v140 = ((char *)(v126)) + ((uint64_t)(uint32_t)v127 << 4);
        v141 = ((char *)(v132)) + ((uint64_t)((uint32_t)(((uint64_t)v140 - (uint64_t)v132 + 16) >> 4) & (uint32_t)(v131 - 1)) << 4);
        v142 = *(uint64_u *)v141;
        if (v142 != 0) {
            for (;;) {
                v143 = v131 - 1;
                v144 = (uint32_t)v131;
                v145 = ((uint64_t)((uint32_t)v142 & v143) << 4) + (uint64_t)v132;
                if ((uint32_t)(((((uint64_t)v140 < v145 ? v144 : 0) << 4) + (uint64_t)v140 - v145) >> 4) >= (uint32_t)(((((uint64_t)v141 >= v145 ? 0 : v144) << 4) + (uint64_t)v141 - v145) >> 4)) {
                    v146 = v143;
                } else {
                    *(uint128_u *)v140 = *(uint128_u *)v141;
                    v147 = *(uint32_u *)&g_149eddd38;
                    v132 = *(ptr_u *)&g_149eddd40;
                    v146 = v147 - 1;
                    v131 = v147;
                    v140 = v141;
                }
                v141 = ((char *)(v132)) + ((uint64_t)(v146 & (uint32_t)(((uint64_t)v141 - (uint64_t)v132 + 16) >> 4)) << 4);
                v142 = *(uint64_u *)v141;
                if (v142 == 0) break;
            }
        }
        *(uint64_u *)v140 = 0;
        *(uint32_u *)&g_149eddd3c = *(uint32_u *)&g_149eddd3c - 1;
        if ((uint32_t)v127 == (uint32_t)v131) {
            v148 = v132;
            v126 = v132;
            v132 = v148;
            v130 = v127;
        } else {
            for (;;) {
                if (*(uint64_u *)(((char *)(v132)) + ((uint64_t)(uint32_t)v127 << 4)) != 0) break;
                v149 = (uint32_t)v127 + 1;
                if ((uint32_t)v131 == v149) {
                    v127 = (uint32_t)v131;
                    v126 = v132;
                    v130 = v127;
                    goto L_b38;
                }
                v127 = v149;
            }
            v126 = v132;
            v130 = v131;
        }
    L_b38:
        v131 = *(uint32_u *)&g_149eddd38;
        v129 = ((struct s_140014c20_0 *)(((char *)(v126)) + ((uint64_t)(uint32_t)v127 << 4)));
        if ((uint64_t)v129 == (v131 << 4) + (uint64_t)v132) {
            return;
        }
    }
}
