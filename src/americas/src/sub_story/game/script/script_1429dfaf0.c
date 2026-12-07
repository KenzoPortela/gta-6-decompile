#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dfaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140064dc0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/frontend/frontend_14127e140.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/network/network_141ded060.h"
#include "americas/src/sub_story/game/scene/scene_141e456b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4bb0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_142238fe0.h"
#include "americas/src/sub_story/game/animation/animation_1423d92d0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/script/script_14258d670.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/script/script_1429cc090.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_1429d5de0.h"
#include "americas/src/sub_story/game/physics/physics_142bc1100.h"
#include "americas/src/sub_story/game/task/ai_143198ca0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_143e08e30.h"
#include "americas/src/sub_story/game/network/network_143e215d0.h"
#include "americas/src/sub_story/game/network/network_143e21d60.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/audio/audio_144eaa660.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1429dfaf0(uint32_t a1)
{
    uint8_t local_38[8];
    uint8_t local_30[16];

    sub_140644b10(local_38, 2);
    if (a1 == 8) {
        *(uint64_u *)local_30 = 0x100000004;
        *(ptr_u *)&local_30[8] = (void *)sub_143198ca0;
        sub_142bc1100(local_30);
        sub_143e21d30();
        sub_1429dfb90();
        sub_1429e0720();
        sub_1429e0730();
        sub_142238fe0(8);
        sub_1429d5de0();
        sub_144046c20();
        sub_143e08e30();
        sub_144046c40();
        sub_143e21d60();
    } else if (a1 == 1) {
        sub_1422310d0(&g_147bc4a00, *(uint32_u *)&g_147bc4bd8);
    }
    return sub_140644920(local_38);
}

void sub_1429dfb90(void)
{
    struct s_1429dfb90_33 *v1;
    uint32_t v2, v4, v6, v13, v15, v17, v19, v21, v23, v33, v35, v37, v39, v41, v43, v51, v54, v55, v62,
        v65, v67, v69, v71, v72, v74, v79, v82, v93, v95, v97, v103, v105, v107, v113, v117, v124, v130,
        v132;
    uint64_t v3, v5, v9, v16, v30, v36, v52, v57, v59, v61, v70, v73, v76, v81, v84, v85, v91, v96, v98,
        v99, v108, v112, v120, v121, v126, v127, v128, v136;
    struct s_14258d670_0 *v7;
    struct s_1429dfb90_34 *v8;
    uint8_t v10;
    int32_t v11, v14, v31, v34;
    struct s_1429dfb90_36 *v12, *v32;
    bool v18, v20, v25, v29, v38, v40, v45, v49, v63, v89, v94, v102, v118;
    uint64_t v22, v24, v26, v27, v28, v42, v44, v46, v47, v48, v88;
    struct s_1429dfb90_45 *v50;
    struct s_1429dfb90_46 *v53;
    void *v56, *v58, *v64, *v68, *v75, *v80, *v87, *v100, *v104, *v111, *v122, *v125, *v129, *v131;
    struct s_1429dfb90_47 *v60;
    struct s_1406b9940_0 *v66;
    struct s_1429dfb90_48 *v77, *v78;
    struct s_1429dfb90_49 *v83, *v109, *v110, *v114, *v119, *v133, *v135;
    struct s_1429dfb90_50 *v86;
    int8_t v90, v101, v115, v123, v134;
    uint16_t v92, v116;
    uint128_t v106;
    uint8_t local_f8[44];
    uint32_t local_cc;
    uint8_t local_c8[40];
    uint8_t local_a0[12];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_70[24];

    *(uint128_t *)local_88 = 0;
    *(ptr_u *)local_70 = (void *)&g_149dd7bc8;
    sub_145350ed0(local_70, local_a0);
    v1 = *(ptr_u *)local_a0;
    v2 = *(uint32_u *)&local_a0[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_cc);
            v4 = local_cc;
            v5 = sub_144da24a0(&g_149dd7bc8, v4);
            if (*(uint64_u *)v5 == 0) goto continue_b6;
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_90, v4);
            sub_144e70190(&local_8c, local_90);
            if ((~local_8c & 0x3fffff) != 0) {
                sub_141e456b0(local_88, local_c8, &local_8c);
            }
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, local_c8, v4);
            sub_144f66640(*(uint32_u *)local_c8, 1);
            sub_1412d8710(*(uint64_u *)v5);
        continue_b6:
            sub_144eaa760(local_a0);
            v1 = *(ptr_u *)local_a0;
            v6 = *(uint32_u *)&local_a0[8];
            v3 = v6;
        } while (((v6 != -1) | (v1 != NULL)) != 0);
    }
    v7 = *(ptr_u *)&g_147bc5d90;
    if (v7 == NULL) {
        __trap("bp");
    }
    sub_14258d670(v7);
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    for (;;) {
    continue_1429dfd07:
        sub_144eaa660(&local_cc);
        v9 = 0;
        do {
            sub_140644b10(local_a0, (uint32_t)v9);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(ptr_u *)(v8->f0x1470_64 + 0x3990) = (void *)sub_14127e790;
                v11 = *(uint32_u *)local_a0;
                if (v10 == 0) {
                    sub_1455db994();
                }
            } else {
                *(ptr_u *)(v8->f0x1470_64 + 0x3990) = (void *)sub_14127e790;
                v11 = *(uint32_u *)local_a0;
            }
            v8->f0x1458_32 = v11;
            if (v11 != 4) {
                v12 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v11 << 3));
            } else {
                v12 = NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(uint32_u *)&local_a0[4];
            v8->f0x1470_64 = (uint64_t)v12;
            if (v13 == -1) goto continue_b42;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v12 = (struct s_1429dfb90_36 *)v8->f0x1470_64;
                v14 = *(uint32_u *)&local_a0[4];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v12->f0x3988_32 << 2) + 5216) = v14;
            if (v14 < 1) goto continue_b42;
            v15 = v12->f0x20_32;
            for (;;) {
            continue_b25:
                v16 = v15;
                if (__builtin_expect(!!((v15 & 0x1ff0000) == 0), 1)) {
                    v17 = atomic_cas32((uint64_t)&v12->f0x20_32, v15, v15 + 1);
                    v18 = v15 == v17;
                    if (v15 == v17) break;
                    v15 = v18 ? v16 : (uint64_t)v17;
                } else {
                    v19 = atomic_cas32((uint64_t)&v12->f0x20_32, v15, v15 + 256);
                    v20 = v15 == v19;
                    if (v15 != v19) {
                        v15 = v20 ? v16 : (uint64_t)v19;
                        continue;
                    }
                    v21 = ((uint32_t)v12->f0x28_64 >> 7) & 0xffffff;
                    v22 = v12->f0x28_64;
                    v23 = v21;
                    while (v23 != 0) {
                        if (__builtin_expect(!!(v22 < 4294967296), 0)) {
                            pause();
                            v22 = v12->f0x28_64;
                        } else {
                            v24 = atomic_cas64((uint64_t)&v12->f0x28_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                            v25 = v22 == v24;
                            v26 = v25 ? v22 : v24;
                            if (v22 == v26) {
                                v15 = v16;
                                goto continue_b25;
                            }
                            v22 = v26;
                        }
                        v23 = v23 - 1;
                    }
                    v27 = v12->f0x28_64;
                    do {
                        *(uint64_u *)local_c8 = v27;
                        for (; v27 <= 4294967295; v27 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180((void *)v12 + 40, 1, local_c8) != 0) {
                                v15 = v16;
                                goto continue_b25;
                            }
                        }
                        v28 = atomic_cas64((uint64_t)&v12->f0x28_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
                        v29 = v27 == v28;
                        v27 = v29 ? v27 : v28;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v27);
                    v15 = v16;
                }
            }
        continue_b42:
            v9 = v9 + 1;
        } while (v9 != 3);
        v30 = 0;
        do {
            if (*(uint8_t *)(local_f8 + v30 + 44) != 1) goto continue_b77;
            sub_140644b10(local_a0, (uint32_t)v30);
            do {
            } while ((uint8_t)sub_144046c20() != 0);
            v31 = *(uint32_u *)local_a0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8->f0x1458_32 = v31;
            if (v31 != 4) {
                v32 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v31 << 3));
            } else {
                v32 = NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint32_u *)&local_a0[4];
            v8->f0x1470_64 = (uint64_t)v32;
            if (v33 == -1) goto continue_b77;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v34 = v33;
            } else {
                sub_1455db994();
                v32 = (struct s_1429dfb90_36 *)v8->f0x1470_64;
                v34 = *(uint32_u *)&local_a0[4];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216) = v34;
            if (v34 < 1) goto continue_b77;
            v35 = v32->f0x20_32;
            for (;;) {
            continue_b60:
                v36 = v35;
                if (__builtin_expect(!!((v35 & 0x1ff0000) == 0), 1)) {
                    v37 = atomic_cas32((uint64_t)&v32->f0x20_32, v35, v35 + 1);
                    v38 = v35 == v37;
                    if (v35 == v37) break;
                    v35 = v38 ? v36 : (uint64_t)v37;
                } else {
                    v39 = atomic_cas32((uint64_t)&v32->f0x20_32, v35, v35 + 256);
                    v40 = v35 == v39;
                    if (v35 != v39) {
                        v35 = v40 ? v36 : (uint64_t)v39;
                        continue;
                    }
                    v41 = ((uint32_t)v32->f0x28_64 >> 7) & 0xffffff;
                    v42 = v32->f0x28_64;
                    v43 = v41;
                    while (v43 != 0) {
                        if (__builtin_expect(!!(v42 < 4294967296), 0)) {
                            pause();
                            v42 = v32->f0x28_64;
                        } else {
                            v44 = atomic_cas64((uint64_t)&v32->f0x28_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                            v45 = v42 == v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) {
                                v35 = v36;
                                goto continue_b60;
                            }
                            v42 = v46;
                        }
                        v43 = v43 - 1;
                    }
                    v47 = v32->f0x28_64;
                    do {
                        *(uint64_u *)local_c8 = v47;
                        for (; v47 <= 4294967295; v47 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180((void *)v32 + 40, 1, local_c8) != 0) {
                                v35 = v36;
                                goto continue_b60;
                            }
                        }
                        v48 = atomic_cas64((uint64_t)&v32->f0x28_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v49 = v47 == v48;
                        v47 = v49 ? v47 : v48;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v47);
                    v35 = v36;
                }
            }
        continue_b77:
            v30 = v30 + 1;
        } while (v30 != 3);
        sub_140064dc0(0);
        *(ptr_u *)local_a0 = (void *)&g_149dd7bc8;
        sub_145350ed0(local_a0, local_c8);
        v50 = *(ptr_u *)local_c8;
        v51 = *(uint32_u *)&local_c8[8];
        if (__builtin_expect(!!(((v51 != -1) | (v50 != NULL)) == 1), 0)) {
            v52 = v51;
            for (;;) {
                sub_144eaa740(v50->f0xc_32, v52, local_70);
                v53 = (struct s_1429dfb90_46 *)sub_144da24a0(&g_149dd7bc8, *(uint32_u *)local_70);
                if (v53->f0x0_64 == 0) goto continue_1429e0134;
                if (v53->f0x20_32 == 2 || v53->f0x20_32 == 4) goto continue_1429dfd07;
            continue_1429e0134:
                sub_144eaa760(local_c8);
                v50 = *(ptr_u *)local_c8;
                v54 = *(uint32_u *)&local_c8[8];
                if (((v54 != -1) | (v50 != NULL)) == 0) break;
                v52 = v54;
            }
        }
        v55 = *(uint32_u *)&g_149dd7cb8;
        v56 = *(ptr_u *)&g_149dd7cc0;
        if (__builtin_expect(!!(v55 == 0), 0)) {
            v57 = 0;
        } else {
            v58 = v56;
            v57 = 0;
            while (*(uint32_u *)v58 == 0) {
                v57 = v57 + 1;
                if (v55 == v57) {
                    v59 = v55;
                    goto L_b101;
                }
                v58 = v58 + 16;
            }
        }
        if ((uint32_t)v57 != v55) {
            v60 = v56 + ((uint64_t)(uint32_t)v57 << 4);
            do {
                sub_1406b9940((void *)v60 + 4);
                *(uint64_u *)sub_144da24a0(&g_149dd7bc8, v60->f0xc_32) = 0;
                if ((uint32_t)v57 == v55) {
                    v61 = v55;
                    v62 = v55;
                    goto continue_b99;
                }
                v62 = (uint32_t)v57 + 1;
                for (;;) {
                    v63 = v62 == v55;
                    if (v62 >= v55) {
                        if (v63) break;
                    } else {
                        v61 = v62;
                        if (*(uint32_u *)(v56 + (v61 << 4)) != 0) goto continue_b99;
                    }
                    v62 = v62 + 1;
                }
                v61 = v55;
                v62 = v55;
            continue_b99:
                v59 = *(uint32_u *)&g_149dd7cb8;
                v64 = *(ptr_u *)&g_149dd7cc0;
                v60 = v56 + (v61 << 4);
                v57 = v62;
            } while ((uint64_t)v60 != (v59 << 4) + (uint64_t)v64);
            v56 = v64;
        } else {
            v59 = v55;
        }
    L_b101:
        v65 = *(uint32_u *)&g_149dd7cbc;
        if (v65 != 0) {
            v66 = v56 + 4;
            v67 = v65;
            do {
                v68 = (void *)v66 - 4;
                if (*(uint32_u *)v68 != 0) {
                    *(uint32_u *)v68 = 0;
                    sub_1406b9940(v66);
                    sub_144fefc30(v66);
                    v69 = *(uint32_u *)&g_149dd7cbc - 1;
                    *(uint32_u *)&g_149dd7cbc = v69;
                    v67 = v69;
                }
                v66 = (void *)v66 + 16;
            } while (v67 != 0);
            v59 = *(uint32_u *)&g_149dd7cb8;
        }
        if ((uint32_t)v59 != 0) {
            v70 = *(uint64_u *)&g_149dd7cc0;
            if (v70 != 0) {
                sub_144d9c130(v70);
            }
            *(uint64_u *)&g_149dd7cc0 = 0;
            *(uint32_u *)&g_149dd7cb8 = 0;
        }
        sub_1429e0750();
        v71 = *(uint32_u *)&g_14abcd228;
        v72 = *(uint32_u *)&g_14abcd230;
        if (((v72 != 0) & (v71 != 0)) == 1) {
            v73 = 0;
            v74 = v72;
            do {
                v75 = *(ptr_u *)&g_14abcd220;
                v76 = v73 << 3;
                v77 = *(ptr_u *)(v75 + v76);
                if (v77 == NULL) goto continue_b116;
                do {
                    v78 = (struct s_1429dfb90_48 *)v77->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 16);
                    v74 = v74 - 1;
                    v77 = v78;
                } while (v77 != NULL);
                v75 = *(ptr_u *)&g_14abcd220;
            continue_b116:
                *(uint64_u *)(v75 + v76) = 0;
                v73 = v73 + 1;
            } while (v73 < v71 && v74 != 0);
        }
        v79 = *(uint32_u *)local_88;
        v80 = *(ptr_u *)&local_88[8];
        *(uint32_u *)&g_14abcd230 = 0;
        if (v79 == 0) {
            v81 = 0;
        } else {
            v81 = 0;
            while ((~*(uint32_u *)(v80 + (v81 << 2)) & 0x3fffff) == 0) {
                v81 = v81 + 1;
                if (v79 == v81) {
                    v82 = 0;
                    v83 = NULL;
                    v84 = 0;
                    goto L_b160;
                }
            }
        }
        if ((uint32_t)v81 != v79) {
            *(ptr_u *)&local_70[8] = v80;
            *(uint32_u *)&local_c8[36] = 0;
            *(uint64_u *)&local_70[16] = v79;
            v85 = *(uint32_u *)(v80 + ((uint64_t)(uint32_t)v81 << 2));
            v83 = NULL;
            v84 = 0;
            for (;;) {
                v86 = *(ptr_u *)&g_148fdce30;
                v87 = (void *)sub_1423d92d0(v86->f0x70_64, v86->f0x88_64, v85);
                if (v87 == NULL) {
                    v88 = 0;
                } else {
                    v88 = (uint32_t)strlen(v87);
                }
                sub_1401bd1f0(local_c8, v87, v88);
                for (;;) {
                    v89 = (uint32_t)v84 == 0;
                    if (!v89) {
                        v90 = *(uint8_t *)&local_c8[15];
                        v91 = *(uint64_u *)local_c8;
                        v92 = *(uint16_u *)&local_c8[8];
                        v93 = (uint32_t)(uint8_t)v90 & 0x7f;
                        v94 = v90 < 0;
                        v95 = v90 > -1 ? (uint32_t)v92 : v93;
                        v96 = sub_144db9200(v94 ? (uint64_t)local_c8 : (v91 == 0 ? (uint64_t)&g_14678d1bb : v91), v94 ? (uint64_t)v93 : (uint64_t)v92);
                        v97 = v84 - 1;
                        v98 = (uint32_t)v96 & v97;
                        for (;;) {
                            v99 = v98 << 4;
                            v100 = (void *)v83 + v99;
                            v101 = *(uint8_t *)(v100 + 15);
                            v102 = (v101 < 0 ? (uint32_t)(uint8_t)v101 & 0x7f : (uint32_t)*(uint16_u *)(v100 + 8)) == 0;
                            if (__builtin_expect(!!(v102 || v95 == 0), 1)) {
                                if (v102) break;
                                goto continue_b136;
                            }
                            if ((uint8_t)sub_14221cc00(v100, local_c8) == 0) goto continue_b136;
                        L_b153:
                            sub_1403c9020(local_c8);
                            v103 = *(uint64_u *)&local_70[16];
                            v104 = *(ptr_u *)&local_70[8];
                            v81 = (uint32_t)v81 + 1;
                            for (;;) {
                                if (__builtin_expect(!!((uint32_t)v81 >= v103), 0)) {
                                    if (__builtin_expect(!!(v103 == (uint32_t)v81), 1)) {
                                        v82 = *(uint32_u *)&local_c8[36];
                                        goto L_b160;
                                    }
                                } else {
                                    v105 = *(uint32_u *)(v104 + ((uint64_t)(uint32_t)v81 << 2));
                                    if ((~v105 & 0x3fffff) != 0) goto break_1429e0612;
                                }
                                v81 = (uint32_t)v81 + 1;
                            }
                        continue_b136:
                            v98 = (uint32_t)((v99 + 16) >> 4) & v97;
                        }
                        if (*(uint32_u *)&local_c8[36] != (uint32_t)v84 * 75 / 100) {
                            sub_1403c9020(v100);
                            v106 = *(uint128_t *)local_c8;
                            *(uint32_u *)&local_c8[36] = *(uint32_u *)&local_c8[36] + 1;
                            *(uint128_u *)v100 = v106;
                            *(uint128_t *)local_c8 = 0;
                            goto L_b153;
                        }
                    }
                    v107 = v84 << 1;
                    v108 = v107 < 33 ? 32 : v107;
                    v109 = (struct s_1429dfb90_49 *)sub_144d9c140(8, v108 << 4);
                    *(uint64_u *)&local_88[16] = v108;
                    v110 = v109;
                    for (;;) {
                        if (v110 != NULL) {
                            sub_1401bd1f0(v110, 0, 0);
                        }
                        sub_1403c9020(v110);
                        if ((uint32_t)v108 != 1) {
                            v110 = (void *)v110 + 16;
                            v108 = (uint32_t)v108 - 1;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(!v89), 0)) {
                        v111 = (void *)v109 + 16;
                        v112 = ((uint64_t)(uint32_t)v84 << 4) + (uint64_t)v83;
                        v113 = *(uint64_u *)&local_88[16] - 1;
                        v114 = v83;
                        do {
                            v115 = v114->f0xf_8;
                            v116 = v114->f0x8_16;
                            v117 = (uint32_t)(uint8_t)v115 & 0x7f;
                            v118 = v115 < 0;
                            if ((v118 ? v117 : (uint32_t)v116) == 0) goto continue_b149;
                            v119 = (struct s_1429dfb90_49 *)v114->f0x0_64;
                            v120 = v113 & (uint32_t)sub_144db9200(v118 ? (uint64_t)v114 : (v119 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v119), v118 ? (uint64_t)v117 : (uint64_t)v116);
                            for (;;) {
                                v121 = v120 << 4;
                                v122 = (void *)v109 + v121;
                                v123 = *(uint8_t *)(v122 + 15);
                                if ((v123 < 0 ? (uint32_t)(uint8_t)v123 & 0x7f : (uint32_t)*(uint16_u *)(v122 + 8)) == 0) break;
                                v120 = (uint32_t)((v121 + (uint64_t)v111 - (uint64_t)v109) >> 4) & v113;
                            }
                            sub_1403c9020(v122);
                            *(uint128_u *)v122 = *(uint128_u *)v114;
                            *(uint128_u *)v114 = 0;
                            sub_1403c9020(v114);
                        continue_b149:
                            sub_1403c9020(v114);
                            v114 = (void *)v114 + 16;
                        } while ((uint64_t)v114 != v112);
                    }
                    v84 = (uint32_t)*(uint64_u *)&local_88[16];
                    if (v83 == NULL) {
                        v83 = v109;
                    } else {
                        sub_144d9c130(v83);
                        v83 = v109;
                    }
                }
            break_1429e0612:
                v85 = v105;
            }
        } else {
            v82 = 0;
            v83 = NULL;
            v84 = 0;
        }
    L_b160:
        v124 = *(uint32_u *)&g_149dd7c84;
        if (v124 != 0) {
            v125 = *(ptr_u *)&g_149dd7c88;
            v126 = (uint64_t)v124 << 4;
            v127 = 0;
            do {
                v128 = *(uint64_u *)(v125 + v127 + 8);
                if (v128 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v128, 4);
                }
                v127 = v127 + 16;
            } while (v126 != v127);
        }
        v129 = *(ptr_u *)&local_88[8];
        v130 = *(uint32_u *)&local_88[4];
        *(uint32_u *)&g_149dd7c84 = 0;
        v131 = v129;
        v132 = v130;
        while (v132 != 0) {
            if ((~*(uint32_u *)v131 & 0x3fffff) != 0) {
                *(uint32_u *)v131 = 0x3fffff;
                v132 = v132 - 1;
            }
            v131 = v131 + 4;
        }
        if (v129 != NULL) {
            sub_144d9c130(v129);
        }
        v133 = v83;
        while (v82 != 0) {
            v134 = v133->f0xf_8;
            if ((v134 < 0 ? (uint32_t)(uint8_t)v134 & 0x7f : (uint32_t)v133->f0x8_16) != 0) {
                sub_1403c9020(v133);
                v82 = v82 - 1;
            }
            v133 = (void *)v133 + 16;
        }
        if ((uint32_t)v84 != 0) {
            v135 = v83;
            v136 = (uint64_t)(uint32_t)v84 << 4;
            do {
                sub_1403c9020(v135);
                v135 = (void *)v135 + 16;
                v136 = v136 - 16;
            } while (v136 != 0);
        }
        if (v83 != NULL) {
            sub_144d9c130(v83);
        }
        return;
    }
}

void sub_1429e0720(void)
{
    sub_143dde680(&g_147effe70); return;
}

void sub_1429e0730(void)
{
    if (*(uint64_u *)&g_147bc4d88 == 0) {
        return;
    }
    sub_143dde680(&g_147bc4d80); return;
}

void sub_1429e0750(void)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_1429e0750_32 *v2;
    uint64_t v4;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    v1 = 0;
    do {
        local_48 = (uint64_t)&g_149dd7bc8;
        sub_145350ed0(&local_48, local_58);
        v2 = *(ptr_u *)local_58;
        v3 = *(uint32_u *)&local_58[8];
        if (((v3 != -1) | (v2 != NULL)) != 1) break;
        v4 = v3;
        v5 = 0;
        do {
            sub_144eaa740(v2->f0xc_32, v4, &local_60);
            v6 = local_60;
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_68, v6);
            v7 = local_68;
            local_64 = v7;
            if ((uint8_t)sub_144e51f40(v7) == 0) goto continue_b7;
            if ((uint16_t)sub_14503f5a0(&local_64) != 0) goto continue_b7;
            if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_149dd7bd0, v6) != 0) {
                sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_5c, v6);
                v5 = v5 + (uint8_t)sub_144f665e0(local_5c);
            }
        continue_b7:
            sub_144eaa760(local_58);
            v2 = *(ptr_u *)local_58;
            v8 = *(uint32_u *)&local_58[8];
            v4 = v8;
        } while (((v8 != -1) | (v2 != NULL)) != 0);
        if (v5 == 0) break;
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}
