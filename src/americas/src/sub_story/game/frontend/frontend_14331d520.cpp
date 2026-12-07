#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14331d520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/task/ai_1404c7b10.h"
#include "americas/src/sub_story/game/task/ai_1404c7b60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794b60.h"
#include "americas/src/sub_story/game/stats/stats_1407e0c00.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f20f0.h"
#include "americas/src/sub_story/game/audio/audio_141153b60.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/script/script_14154c890.h"
#include "americas/src/sub_story/game/network/network_14172c290.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1420133f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142014630.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/task/ai_14223bbe0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/script/script_14287b1d0.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/physics/physics_143306850.h"
#include "americas/src/sub_story/game/physics/physics_143306890.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143322860.h"
#include "americas/src/sub_story/game/peds/peds_143322a80.h"
#include "americas/src/sub_story/game/renderer/renderer_143322b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/script/script_14573c1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/scene/scene_145bdbdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"
#include "americas/src/sub_story/game/vfx/vfx_145d52500.h"
#include "americas/src/sub_story/game/system/system_145eb4ef0.h"

void sub_14331d520(struct s_14331d520_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v6, *v7, *v8, *v11, *v13, *v14, *v17, *v18, *v21, *v24, *v36, *v37, *v50, *v57,
        *v65, *v69, *v72, *v73, *v83, *v84, *v92, *v96, *v99, *v104, *v116, *v123, *v124, *v132, *v136,
        *v139, *v144;
    uint32_t v3, v10, v19, v22, v23, v26, v42, v48, v63, v67, v82, v85, v86, v87, v91, v94, v95, v98,
        v100, v101, v102, v105, v112, v117, v122, v125, v126, v127, v131, v134, v135, v138, v140, v141,
        v142, v145;
    uint64_t v5, v12, v15, v20, v25, v28, v34, v38, v39, v43, v44, v49, v51, v56, v58, v61, v62, v68,
        v71, v75, v80, v88, v89, v90, v103, v106, v109, v113, v115, v120, v128, v129, v130, v143, v146,
        v147, v149;
    bool v9;
    struct s_14331d520_32 *v16;
    uint16_t v27, v29, v32, v33, v35, v40, v52, v53, v70, v74, v77, v79, v81, v107, v108, v110, v119,
        v121;
    struct s_14331d520_50 *v30;
    struct s_14331f8d0_0 *v31;
    struct s_14331d520_51 *v41;
    struct s_14331d520_52 *v45;
    struct s_143245f00_0 *v46;
    uint8_t v47, v64;
    struct s_14331d520_53 *v54;
    struct s_141153bc0_0 *v55;
    struct s_14331d520_54 *v59;
    struct s_14331f8d0_0 *v60;
    struct s_14331d520_55 *v66;
    struct s_14331d520_34 *v76;
    struct s_14331d520_35 *v78;
    uint128_t v93, v97, v133, v137;
    struct s_14331d520_42 *v111, *v114;
    struct s_14331d520_43 *v118;
    struct s_14331d520_49 *v148;
    uint8_t local_10c[28];
    uint8_t local_f0[32];
    uint8_t local_cc[76];
    uint8_t local_80[12];
    uint8_t local_74[12];

    v1 = ((char *)((void *)a1)) + 664;
    *(ptr_u *)&local_10c[12] = a2;
    a1->f0x340_32 = a3;
    sub_14331e070(((struct s_1400fb5b0_0 *)(v1)), a1);
    v2 = ((char *)((void *)a1)) + 576;
    *(ptr_u *)&local_cc[44] = v1;
    *(ptr_u *)&local_cc[12] = v2;
    sub_14331ee10(((struct s_14331ee10_0 *)(v2)));
    v4 = (void *)a1->f0x8_64;
    v3 = a1->f0x0_32;
    *(ptr_u *)&local_10c[4] = a1;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) goto L_b16;
            v6 = ((char *)(v6)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v5 != v3), 1)) {
        v7 = ((char *)((void *)a1)) + 880;
        for (;;) {
            v8 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4) + 8);
            if (v8 != NULL) {
                VCALL(v8, 1)(v8, v7);
            }
            a1 = ((struct s_14331d520_0 *)(*(ptr_u *)&local_10c[4]));
            v5 = (uint32_t)v5 + 1;
            for (;;) {
                v9 = (uint32_t)v5 == v3;
                if ((uint32_t)v5 >= v3) {
                    if (v9) goto L_b16;
                } else if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 4)) != 0) break;
                v5 = (uint32_t)v5 + 1;
            }
        }
    }
L_b16:
    v10 = a1->f0x370_32;
    v11 = (void *)a1->f0x378_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v12 = 0;
    } else {
        v13 = v11;
        v12 = 0;
        while (*(uint32_u *)v13 == 0) {
            v12 = v12 + 1;
            if (v10 == v12) goto L_b36;
            v13 = ((char *)(v13)) + 16;
        }
    }
    if ((uint32_t)v12 != v10) {
        v14 = ((char *)((void *)a1)) + 896;
        for (;;) {
            v15 = (uint64_t)v11 + ((uint64_t)(uint32_t)v12 << 4) + 8;
            v16 = ((struct s_140001550_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                v17 = ((char *)(v14)) + ((uint32_t)sub_140794bf0(v16->f0x4_32) << 4);
                v18 = ((char *)(v17)) + 4;
                v19 = *(uint32_u *)v18;
                if (v19 != *(uint32_u *)v17) {
                    v20 = v19;
                    v21 = *(ptr_u *)(((char *)(v17)) + 8);
                } else {
                    v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
                    v23 = *(uint32_u *)v18;
                    if (v23 != 0) {
                        memcpy(v21, ((void *)(*(uint64_u *)(((char *)(v17)) + 8))), (uint64_t)v23 << 3);
                    }
                    v24 = ((char *)(v17)) + 8;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(ptr_u *)v24 = v21;
                    *(uint32_u *)v17 = v22;
                    v20 = *(uint32_u *)v18;
                }
                *(uint32_u *)v18 = v20 + 1;
                *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = *(uint64_u *)v15;
                a1 = ((struct s_14331d520_0 *)(*(ptr_u *)&local_10c[4]));
            }
            for (;;) {
                v26 = (uint32_t)v12 + 1;
                if (__builtin_expect(!!(v26 >= v10), 1)) {
                    if (v26 == v10) goto L_b36;
                    v12 = v26;
                } else {
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v26 << 4)) != 0) break;
                    v12 = v26;
                }
            }
            v12 = v26;
        }
    }
L_b36:
    *(ptr_u *)&local_f0[16] = ((char *)((void *)a1)) + 880;
    v27 = a1->f0x270_16;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_14154c890_0 *)(*(ptr_u *)(a1->f0x268_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b122;
            *(uint64_u *)&local_10c[20] = v28;
            sub_14154c890(v30);
            v31 = (struct s_14331f8d0_0 *)sub_14331f680(((struct s_14331f680_0 *)(*(uint64_u *)&local_10c[12])), v30->f0x0_32);
            sub_14331f830(a1, ((void *)(v30->f0x18_64)), v30->f0x20_16, ((struct s_1400262f0_0 *)(*(uint64_u *)&local_f0[16])));
            *(uint64_u *)local_f0 = 0;
            *(uint32_u *)&local_f0[8] = 0;
            sub_145037ae0(((struct s_145037ae0_0 *)(v30->f0x18_64)), v30->f0x20_16, ((struct s_145037ae0_2 *)(local_f0)), *(uint64_u *)&local_cc[12]);
            v32 = v30->f0x10_16;
            if (v32 != 0) {
                v33 = *(uint16_u *)&local_f0[8];
                if (__builtin_expect(!!(v33 == 0), 0)) {
                    if (v31 != NULL) {
                        v34 = 0;
                        v35 = v32;
                        do {
                            v36 = *(ptr_u *)(v30->f0x8_64 + (v34 << 3));
                            if (v36 != NULL) {
                                sub_14331f8d0(v31, *(uint32_u *)v36);
                                v35 = v30->f0x10_16;
                            }
                            v34 = v34 + 1;
                        } while (v34 < v35);
                    }
                } else {
                    v37 = *(ptr_u *)local_f0;
                    *(ptr_u *)&local_cc[28] = v30;
                    *(ptr_u *)&local_cc[20] = v31;
                    v38 = (uint64_t)((uint32_t)v33 << 2) * 3;
                    v39 = 0;
                    v40 = v32;
                    do {
                        v41 = ((struct s_141153b60_2 *)(*(ptr_u *)(v30->f0x8_64 + (v39 << 3))));
                        if (v41 == NULL) goto continue_b117;
                        v42 = v41->f0x0_32;
                        *(uint64_u *)&local_f0[24] = v39;
                        if (v31 == NULL) {
                            v43 = 0;
                        } else {
                            v43 = sub_14331f8d0(v31, v42);
                        }
                        v44 = 0;
                        do {
                            v45 = (struct s_14331d520_52 *)v41->f0x10_64;
                            if (v45 == NULL) goto continue_14331dde5;
                            if ((v45->f0xb_8 & 4) == 0) goto continue_14331dde5;
                            sub_1418363a0(((struct class_1462f1ef0 *)(v45)), *(uint32_u *)(((char *)(v37)) + v44 + 4));
                            v46 = ((struct s_143245f00_0 *)(*(ptr_u *)&g_14856c770));
                            if (v46 == NULL) goto continue_14331dde5;
                            v47 = (uint8_t)sub_143245f00(((struct class_1463dbfd0 *)(v46)), v45->f0x14_32, v45->f0x10_32);
                            if (v47 == 2) {
                                v48 = 0x10000000;
                            } else {
                                if (v47 != 0) goto continue_14331dde5;
                                v48 = 0x8000000;
                            }
                            v49 = v41->f0x10_64 + 8;
                            *(uint32_u *)v49 = *(uint32_u *)v49 | v48;
                        continue_14331dde5:
                            v50 = ((char *)(v37)) + v44;
                            sub_1401807d0(((struct s_1401807d0_0 *)(local_74)), v42, *(uint32_u *)(((char *)(v50)) + 4), *(uint32_u *)(((char *)(v50)) + 8));
                            sub_141153b60(((struct s_141153bc0_0 *)(*(uint64_u *)&local_10c[4])), ((struct s_1400277e0_0 *)(*(uint64_u *)&local_10c[12])), v41, ((struct s_14005d3e0_1 *)(local_74)), v43);
                            v44 = v44 + 12;
                        } while (v38 != v44);
                        v30 = ((struct s_14154c890_0 *)(*(ptr_u *)&local_cc[28]));
                        v39 = *(uint64_u *)&local_f0[24];
                        v40 = v30->f0x10_16;
                        v31 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&local_cc[20]));
                    continue_b117:
                        v39 = v39 + 1;
                    } while (v39 < v40);
                }
            }
            if (*(uint16_u *)&local_f0[10] != 0) {
                v51 = *(uint64_u *)local_f0;
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
            }
            a1 = ((struct s_14331d520_0 *)(*(ptr_u *)&local_10c[4]));
            v28 = *(uint64_u *)&local_10c[20];
            v29 = a1->f0x270_16;
        continue_b122:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    *(uint64_u *)local_f0 = 0;
    *(uint32_u *)&local_f0[8] = 0;
    v52 = a1->f0x280_16;
    if (v52 != 0) {
        sub_145beafb0(((struct s_140145b90_0 *)(local_f0)), v52, 0);
        v53 = *(uint16_u *)(*(uint64_u *)&local_10c[4] + 640);
        if (__builtin_expect(!!(v53 != 0), 0)) {
            v54 = ((struct s_1427a7630_33 *)(*(ptr_u *)&local_10c[4]));
            v55 = ((struct s_141153bc0_0 *)(*(ptr_u *)&local_10c[4]));
            v56 = (uint32_t)v53 << 3;
            v57 = (void *)v54->f0x278_64;
            *(ptr_u *)&local_f0[24] = ((char *)((void *)v54)) + 688;
            v58 = 0;
            do {
                v59 = ((struct s_14331d520_54 *)(*(ptr_u *)(((char *)(v57)) + v58)));
                if (v59 == NULL) goto continue_b142;
                sub_14331fa70(v59, __noarg, __noarg, __noarg);
                v60 = (struct s_14331f8d0_0 *)sub_14331f680(((struct s_14331f680_0 *)(*(uint64_u *)&local_10c[12])), v59->f0x10_32);
                if (v60 == NULL) {
                    v61 = 0;
                } else {
                    v61 = sub_14331f8d0(v60, v59->f0x0_32);
                }
                sub_14331fa90(((struct s_14331d520_0 *)(v55)), ((void *)(v59->f0x20_64)), v59->f0x28_16, ((struct s_1400262f0_0 *)(*(uint64_u *)&local_f0[16])));
                v62 = v59->f0x18_64;
                v63 = v59->f0x10_32;
                v64 = v59->f0xc_8;
                *(uint32_u *)&local_80[8] = v59->f0x8_32;
                *(uint64_u *)local_80 = v59->f0x0_64;
                v65 = (void *)sub_141153bc0(v55, ((struct s_1400277e0_0 *)(*(uint64_u *)&local_10c[12])), ((struct s_1401807d0_0 *)(local_80)), v64, v63, v62, v61);
                if (v65 == NULL) goto continue_b142;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v65, 30))(v65, 17)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v65, 30))(v65, 18)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v65, 30))(v65, 19)   == 0) goto continue_b142;
                    }
                }
                v66 = ((struct s_14331d520_55 *)(*(ptr_u *)&local_10c[4]));
                v67 = v66->f0x2b4_32;
                if (__builtin_expect(!!(v67 == v66->f0x2b0_32), 0)) {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(*(uint64_u *)&local_f0[24])), (v67 < 2 ? 1 : v67 >> 1) + v67);
                    v66 = ((struct s_14331d520_55 *)(*(ptr_u *)&local_10c[4]));
                    v68 = v66->f0x2b4_32;
                } else {
                    v68 = v67;
                }
                v66->f0x2b4_32 = v68 + 1;
                v69 = (void *)v66->f0x2b8_64;
                *(ptr_u *)(((char *)(v69)) + ((uint64_t)(uint32_t)v68 << 3)) = v65;
                v70 = *(uint16_u *)&local_f0[8];
                if (__builtin_expect(!!(v70 == *(uint16_u *)&local_f0[10]), 0)) {
                    sub_145beafb0(((struct s_140145b90_0 *)(local_f0)), (uint64_t)v70 + 16, v70);
                    v71 = *(uint16_u *)&local_f0[8];
                } else {
                    v71 = v70;
                }
                v72 = *(ptr_u *)local_f0;
                *(uint16_u *)&local_f0[8] = v71 + 1;
                v73 = ((char *)(v72)) + ((uint32_t)(uint16_t)v71 << 4);
                *(ptr_u *)v73 = v59;
                *(ptr_u *)(((char *)(v73)) + 8) = v65;
            continue_b142:
                v58 = v58 + 8;
            } while (v56 != v58);
        }
    }
    v74 = *(uint16_u *)&local_f0[8];
    *(uint64_u *)&local_cc[36] = *(uint64_u *)local_f0;
    if (v74 != 0) {
        v75 = *(uint64_u *)&local_cc[36];
        *(uint64_u *)&local_cc[52] = ((uint32_t)v74 << 4) + v75;
        do {
            *(uint64_u *)&local_cc[28] = v75;
            v76 = ((struct s_14331d520_34 *)(*(ptr_u *)v75));
            v77 = v76->f0x28_16;
            if (v77 == 0) goto continue_b93;
            v78 = (struct s_14331d520_35 *)v76->f0x20_64;
            *(ptr_u *)&local_cc[60] = ((char *)((void *)v78)) + (uint64_t)v77 * 56;
            do {
                v79 = v78->f0x20_16;
                *(ptr_u *)&local_f0[24] = v78;
                if (v79 != 0) {
                    v80 = v78->f0x18_64;
                    *(uint64_u *)&local_10c[20] = v80;
                    *(uint64_u *)&local_f0[16] = v80 + ((uint64_t)v79 << 2);
                    do {
                        v81 = v78->f0x30_16;
                        v82 = *(uint32_u *)(*(uint64_u *)&local_10c[12] + 16);
                        if (((v82 == 0) | (v81 == 0)) != 0) goto continue_b46;
                        v83 = (void *)v78->f0x28_64;
                        v84 = ((char *)(v83)) + ((uint64_t)v81 << 2);
                        *(uint32_u *)&local_cc[20] = *(uint32_u *)*(uint64_u *)&local_10c[20];
                        v85 = v82;
                        for (;;) {
                            sub_1401807d0(((struct s_1401807d0_0 *)(local_cc)), v78->f0x0_32, *(uint32_u *)&local_cc[20], *(uint32_u *)v83);
                            if (v85 != 0) {
                                v86 = *(uint32_u *)&local_cc[4];
                                v87 = *(uint32_u *)&local_cc[8];
                                *(uint32_u *)local_10c = *(uint32_u *)local_cc;
                                v88 = sub_144dd1900(local_10c, 4, 0);
                                *(uint32_u *)local_10c = v86;
                                v89 = sub_144dd1900(local_10c, 4, (uint32_t)v88);
                                *(uint32_u *)local_10c = v87;
                                v90 = sub_144dd1900(local_10c, 4, (uint32_t)v89);
                                v91 = v85 - 1;
                                v92 = *(ptr_u *)(*(uint64_u *)&local_10c[12] + 24);
                                v93 = (uint8_t)v90 & 0x7f;
                                v94 = (uint32_t)v90 >> 7;
                                for (;;) {
                                    v95 = v94 & v91;
                                    v96 = ((char *)(v92)) + (uint64_t)v95 * 400;
                                    v97 = *(uint128_t *)v96;
                                    v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v98 != 0) {
                                        v99 = ((char *)(v96)) + 16;
                                        v100 = (uint16_t)v98;
                                        do {
                                            v101 = ctz32(v100);
                                            if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)(v99)) + (uint64_t)v101 * 24)), ((struct s_1401807d0_0 *)(local_cc))) == 0) goto continue_14331d8f4;
                                            v102 = (v95 << 4) | v101;
                                            if (v102 == -1) goto break_b60;
                                            v103 = *(uint64_u *)(((char *)(v92)) + (uint64_t)(v102 >> 4) * 400 + (uint64_t)(v101 & 0xf) * 24 + 32);
                                            if (v103 == 0) goto break_b60;
                                            v104 = *(ptr_u *)(*(uint64_u *)&local_cc[28] + 8);
                                            VCALL(v104, 44)(v104, v103);
                                            goto break_b60;
                                        continue_14331d8f4:
                                            v105 = (v100 - 1) & v100;
                                            v100 = v105;
                                        } while (v100 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                                    v94 = v95 + 1;
                                }
                            }
                        break_b60:
                            v78 = ((struct s_14331d520_35 *)(*(ptr_u *)&local_f0[24]));
                            v83 = ((char *)(v83)) + 4;
                            if (v83 == v84) break;
                            v85 = *(uint32_u *)(*(uint64_u *)&local_10c[12] + 16);
                        }
                    continue_b46:
                        v106 = *(uint64_u *)&local_10c[20] + 4;
                        *(uint64_u *)&local_10c[20] = v106;
                    } while (v106 != *(uint64_u *)&local_f0[16]);
                }
                v107 = v78->f0x10_16;
                if (v107 == 0) goto continue_b92;
                v108 = *(uint16_u *)(*(uint64_u *)&local_10c[4] + 592);
                if (v108 == 0) goto continue_b92;
                v109 = v78->f0x8_64;
                *(uint64_u *)&local_cc[12] = v109;
                *(uint64_u *)&local_cc[68] = v109 + ((uint64_t)v107 << 2);
                v110 = v108;
                for (;;) {
                    if (v110 != 0) {
                        v111 = ((struct s_14331d520_42 *)(*(ptr_u *)(*(uint64_u *)&local_10c[4] + 584)));
                        v112 = *(uint32_u *)*(uint64_u *)&local_cc[12];
                        v113 = v110;
                        v114 = v111;
                        do {
                            v115 = v113 >> 1;
                            v116 = ((char *)((void *)v114)) + (v115 << 4);
                            v117 = *(uint32_u *)v116;
                            v113 = v117 >= v112 ? v115 : ~v115 + v113;
                            v114 = (struct s_14331d520_42 *)(v117 < v112 ? (uint64_t)v116 + 16 : (uint64_t)v114);
                        } while ((int64_t)v113 > 0);
                        if ((uint64_t)v114 != (uint64_t)v111 + ((uint32_t)v110 << 4) && v114->f0x0_32 == v112) {
                            v118 = (struct s_14331d520_43 *)v114->f0x8_64;
                            if (v118 != NULL) {
                                v119 = v118->f0x18_16;
                                if (v119 != 0) {
                                    v120 = v118->f0x10_64;
                                    *(uint64_u *)&local_10c[20] = v120;
                                    *(uint64_u *)&local_f0[16] = v120 + ((uint64_t)v119 << 2);
                                    do {
                                        v121 = v78->f0x30_16;
                                        v122 = *(uint32_u *)(*(uint64_u *)&local_10c[12] + 16);
                                        if (((v122 == 0) | (v121 == 0)) != 0) goto continue_b74;
                                        v123 = (void *)v78->f0x28_64;
                                        v124 = ((char *)(v123)) + ((uint64_t)v121 << 2);
                                        *(uint32_u *)&local_cc[20] = *(uint32_u *)*(uint64_u *)&local_10c[20];
                                        v125 = v122;
                                        for (;;) {
                                            sub_1401807d0(((struct s_1401807d0_0 *)(local_cc)), v78->f0x0_32, *(uint32_u *)&local_cc[20], *(uint32_u *)v123);
                                            if (v125 != 0) {
                                                v126 = *(uint32_u *)&local_cc[4];
                                                v127 = *(uint32_u *)&local_cc[8];
                                                *(uint32_u *)local_10c = *(uint32_u *)local_cc;
                                                v128 = sub_144dd1900(local_10c, 4, 0);
                                                *(uint32_u *)local_10c = v126;
                                                v129 = sub_144dd1900(local_10c, 4, (uint32_t)v128);
                                                *(uint32_u *)local_10c = v127;
                                                v130 = sub_144dd1900(local_10c, 4, (uint32_t)v129);
                                                v131 = v125 - 1;
                                                v132 = *(ptr_u *)(*(uint64_u *)&local_10c[12] + 24);
                                                v133 = (uint8_t)v130 & 0x7f;
                                                v134 = (uint32_t)v130 >> 7;
                                                for (;;) {
                                                    v135 = v134 & v131;
                                                    v136 = ((char *)(v132)) + (uint64_t)v135 * 400;
                                                    v137 = *(uint128_t *)v136;
                                                    v138 = movemask8x16(v_eq8x16(v137, v_shuffle8x16(v133, v133, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v138 != 0) {
                                                        v139 = ((char *)(v136)) + 16;
                                                        v140 = (uint16_t)v138;
                                                        do {
                                                            v141 = ctz32(v140);
                                                            if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)(v139)) + (uint64_t)v141 * 24)), ((struct s_1401807d0_0 *)(local_cc))) == 0) goto continue_14331db64;
                                                            v142 = (v135 << 4) | v141;
                                                            if (v142 == -1) goto break_b88;
                                                            v143 = *(uint64_u *)(((char *)(v132)) + (uint64_t)(v142 >> 4) * 400 + (uint64_t)(v141 & 0xf) * 24 + 32);
                                                            if (v143 == 0) goto break_b88;
                                                            v144 = *(ptr_u *)(*(uint64_u *)&local_cc[28] + 8);
                                                            VCALL(v144, 44)(v144, v143);
                                                            goto break_b88;
                                                        continue_14331db64:
                                                            v145 = (v140 - 1) & v140;
                                                            v140 = v145;
                                                        } while (v140 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v137, v_neg8x16(v137), v137) & v_ne8x16(v137, 0)) != 0) break;
                                                    v134 = v135 + 1;
                                                }
                                            }
                                        break_b88:
                                            v78 = ((struct s_14331d520_35 *)(*(ptr_u *)&local_f0[24]));
                                            v123 = ((char *)(v123)) + 4;
                                            if (v123 == v124) break;
                                            v125 = *(uint32_u *)(*(uint64_u *)&local_10c[12] + 16);
                                        }
                                    continue_b74:
                                        v146 = *(uint64_u *)&local_10c[20] + 4;
                                        *(uint64_u *)&local_10c[20] = v146;
                                    } while (v146 != *(uint64_u *)&local_f0[16]);
                                }
                            }
                        }
                    }
                    v147 = *(uint64_u *)&local_cc[12] + 4;
                    *(uint64_u *)&local_cc[12] = v147;
                    if (v147 == *(uint64_u *)&local_cc[68]) break;
                    v110 = *(uint16_u *)(*(uint64_u *)&local_10c[4] + 592);
                }
            continue_b92:
                v78 = ((struct s_14331d520_35 *)(((char *)((void *)v78)) + 56));
            } while ((uint64_t)v78 != *(uint64_u *)&local_cc[60]);
        continue_b93:
            v75 = *(uint64_u *)&local_cc[28] + 16;
        } while (v75 != *(uint64_u *)&local_cc[52]);
    }
    v148 = ((struct s_14331d520_49 *)(*(ptr_u *)&local_10c[4]));
    sub_145bdbdc0(*(uint64_u *)&local_cc[44], ((struct s_140057970_32 *)(v148->f0x248_64)), v148->f0x250_16);
    v149 = *(uint64_u *)&local_cc[36];
    if (((v149 == 0) | (*(uint16_u *)&local_f0[10] == 0)) == 0) {
        sub_144d9c130(v149);
    }
    return;
}

void sub_14331e070(struct s_14331e070_0 *a1, void *a2)
{
    uint128_t xmm6;
    struct s_14331e070_32 *v1;
    uint32_t v2, v4, v13, v15, v17, v20, v21, v22, v23, v26, v28, v29, v32, v34, v36, v43, v48, v49, v53,
        v60, v61, v62, v64, v71, v72, v80, v81, v82, v83, v84, v85, v87, v90, v94, v95, v99, v101, v104,
        v106, v107, v137, v139, v146, v147, v152, v153, v155, v162, v170, v171, v174, v179, v181, v187,
        v192, v194, v196;
    uint64_t v3, v7, v10, v16, v18, v31, v37, v39, v45, v50, v51, v58, v65, v67, v74, v76, v110, v111,
        v112, v114, v115, v135, v140, v142, v149, v154, v157, v164, v166, v168, v173, v175, v182, v183,
        v189, v190, v195;
    struct s_14331e070_33 *v5, *v6;
    struct s_14331e070_34 *v8;
    int32_t v9, v30, v57, v77, v79, v134, v172;
    void *v11, *v12, *v14, *v35, *v38, *v42, *v44, *v56, *v63, *v66, *v70, *v73, *v89, *v91, *v92, *v108,
        *v113, *v116, *v117, *v121, *v122, *v138, *v141, *v145, *v148, *v156, *v163, *v165, *v169, *v176,
        *v180, *v186;
    struct s_143322a80_1 *v19;
    bool v24, v52, v78, v191;
    struct s_14331e070_36 *v25;
    struct s_14331e070_37 *v27;
    uint8_t v33, v59, v136;
    struct s_14331e070_38 *v40, *v41;
    struct s_14331e070_39 *v46;
    struct s_14331e070_41 *v47;
    struct s_14331e070_42 *v54;
    struct s_143322a80_0 *v55;
    struct s_14331e070_43 *v68, *v69;
    struct s_14331e070_44 *v75;
    struct s_14331e070_45 *v86, *v96, *v150;
    struct s_14331e070_46 *v88, *v97;
    struct s_14331e070_47 *v93;
    struct s_14331e070_50 *v98;
    struct s_14331e070_51 *v100;
    struct s_14331e070_52 *v102, *v105;
    struct s_14331e070_54 *v103;
    uint16_t v109, v167;
    v256_t v118, v119, v123, v124, v129, v130, v131, v133;
    uint128_t v120, v125, v126, v127, v128, v132;
    struct s_14331e070_56 *v143, *v144;
    struct s_14331e070_57 *v151;
    struct s_14331e070_59 *v158, *v159;
    struct s_14331e070_61 *v160;
    struct s_14331e070_62 *v161;
    struct s_14331e070_68 *v177, *v178;
    struct s_14331e070_69 *v184, *v185;
    struct s_14331e070_70 *v188;
    struct s_14331e070_65 *v193;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[28];

    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14a9e90e0));
    local_98 = (uint64_t)a2;
    local_a8 = (uint64_t)a1;
    if (v1->f0xc_32 != 0) {
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = ((struct s_14331e070_33 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
                if (v5 == NULL) goto continue_b6;
                do {
                    v6 = (struct s_14331e070_33 *)v5->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                    v5 = v6;
                } while (v5 != NULL);
                v4 = a1->f0x8_32;
            continue_b6:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x0_64 = 0;
        a1->f0x10_32 = 0;
        a1->f0x8_32 = 0;
        v8 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a9e90e0));
        if (a1->f0x17_8 != 0) {
            v9 = v8->f0x10_32;
            v10 = (uint64_t)(uint32_t)v9 << 3;
            v11 = (void *)sub_144f97130(v9 > -1 ? v10 : 0xffffffffffffffff);
            memset(v11, 0, v10);
            v12 = (void *)local_a8;
            *(uint32_u *)(local_a8 + 8) = v9;
            *(ptr_u *)v12 = v11;
            a1 = (struct s_14331e070_0 *)local_a8;
        }
        v13 = v8->f0xc_32;
        if (v13 != 0) {
            v14 = (void *)v8->f0x28_64;
            v15 = v8->f0x30_32;
            v16 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v14)) + ((uint64_t)((uint32_t)v16 & 0x1ffff) << 2)) & v15) == 0) break;
                v17 = (uint32_t)v16 + 1;
                if (v13 == v17) goto L_b83;
                v16 = v17;
            }
        } else {
            v16 = 0;
        }
        if (__builtin_expect(!!((uint32_t)v16 != v13), 0)) {
            v18 = local_98;
            local_7c = v13;
            *(ptr_u *)&local_74[12] = v8;
            *(uint64_u *)&local_74[4] = v18 + 384;
            do {
                v19 = (struct s_143322a80_1 *)(v8->f0x0_64 + v8->f0x8_32 * (uint32_t)v16);
                v20 = *(uint32_u *)(((char *)((void *)v19)) + 612);
                *(uint32_u *)local_a0 = v20;
                if ((uint8_t)sub_144ead9f0(v20) != 0) {
                    v21 = *(uint32_u *)(((char *)((void *)v19)) + 616);
                    if (v21 != 0) {
                        sub_143322860(((struct s_143322860_0 *)(*(uint64_u *)&local_74[4])), local_74, v21, *(uint32_u *)local_a0);
                        v22 = a1->f0x8_32;
                        v23 = *(uint32_u *)local_74;
                        local_90 = (uint64_t)v19;
                        v24 = v22 == 0;
                        if (!v24) {
                            v25 = ((struct s_14331e070_36 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v23 % v22) << 3))));
                            for (; v25 != NULL; v25 = ((struct s_14331e070_36 *)(v25->f0x10_64))) {
                                if (__builtin_expect(!!(v23 == v25->f0x0_32), 0)) {
                                    v26 = v22;
                                    goto L_b42;
                                }
                            }
                        }
                        v27 = (struct s_14331e070_37 *)sub_144f97130(16);
                        if (v27 == NULL) {
                            v26 = v22;
                        } else {
                            sub_143322a80(v27, v19, v23, *(uint32_u *)local_a0);
                            v28 = v27->f0x0_32;
                            v29 = v27->f0x4_32;
                            *(uint32_u *)local_a0 = v28;
                            if (v24) {
                                v30 = (uint32_t)sub_1400f6200(10);
                                a1->f0x8_32 = v30;
                                a1->f0x0_64 = sub_144f97130(v30 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v30 << 3);
                                if (v30 != 0) {
                                    v31 = 0;
                                    do {
                                        *(uint64_u *)(a1->f0x0_64 + (v31 << 3)) = 0;
                                        v31 = v31 + 1;
                                    } while ((uint32_t)v30 != v31);
                                }
                                a1->f0x17_8 = 1;
                                v32 = v30;
                                v33 = 0;
                            } else {
                                v32 = v22;
                                v33 = a1->f0x17_8 == 0;
                            }
                            v34 = a1->f0x10_32 + 1;
                            a1->f0x10_32 = v34;
                            if (v34 != v32 || v33 != 0) {
                                v35 = (void *)a1->f0x0_64;
                            } else {
                                v36 = (uint32_t)sub_1400f6200(v32);
                                v37 = (uint64_t)v36 << 3;
                                v35 = (void *)sub_144f97130((int32_t)v36 < 0 ? 0xffffffffffffffff : v37);
                                memset(v35, 0, v37);
                                v38 = (void *)a1->f0x0_64;
                                if (v32 != 0) {
                                    v39 = 0;
                                    do {
                                        v40 = ((struct s_14331e070_38 *)(*(ptr_u *)(((char *)(v38)) + (v39 << 3))));
                                        while (v40 != NULL) {
                                            v41 = (struct s_14331e070_38 *)v40->f0x10_64;
                                            v42 = ((char *)(v35)) + ((uint64_t)(v40->f0x0_32 % v36) << 3);
                                            v40->f0x10_64 = *(uint64_u *)v42;
                                            *(ptr_u *)v42 = v40;
                                            v40 = v41;
                                        }
                                        v39 = v39 + 1;
                                    } while (v39 != v32);
                                }
                                a1->f0x8_32 = v36;
                                if (v38 == NULL) {
                                    v43 = v36;
                                } else {
                                    sub_144d9c130(((uint64_t)(v38)));
                                    v43 = a1->f0x8_32;
                                }
                                a1->f0x0_64 = (uint64_t)v35;
                                v32 = v43;
                            }
                            v26 = v32;
                            v44 = ((char *)(v35)) + ((uint64_t)(v29 % v32) << 3);
                            v45 = *(uint64_u *)v44;
                            v46 = (struct s_14331e070_39 *)sub_144f97130(24);
                            if (v46 == NULL) {
                                *(ptr_u *)v44 = v46;
                                v19 = (struct s_143322a80_1 *)local_90;
                            } else {
                                v46->f0x0_32 = v29;
                                v46->f0x8_64 = (uint64_t)v27;
                                v46->f0x10_64 = v45;
                                *(ptr_u *)v44 = v46;
                                v19 = (struct s_143322a80_1 *)local_90;
                            }
                        }
                    L_b42:
                        if (*(uint32_u *)local_a0 != 0 && *(uint16_u *)(local_98 + 400) != 0) {
                            v47 = ((struct s_1400682f0_33 *)(*(ptr_u *)&local_74[4]));
                            v48 = 0;
                            v49 = v26;
                            do {
                                v50 = (uint64_t)v48 << 3;
                                v51 = v47->f0x8_64 + v50;
                                if (*(uint32_u *)(v51 + 4) != *(uint32_u *)local_a0) goto continue_b72;
                                v52 = v49 == 0;
                                if (!v52) {
                                    v53 = *(uint32_u *)v51;
                                    v54 = ((struct s_14331e070_42 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v53 % v49) << 3))));
                                    for (; v54 != NULL; v54 = ((struct s_14331e070_42 *)(v54->f0x10_64))) {
                                        if (v53 == v54->f0x0_32) goto continue_b72;
                                    }
                                }
                                v55 = (struct s_143322a80_0 *)sub_144f97130(16);
                                if (v55 == NULL) goto continue_b72;
                                sub_143322a80(v55, v19, *(uint32_u *)(v47->f0x8_64 + v50), *(uint32_u *)local_a0);
                                v56 = (void *)v47->f0x8_64;
                                if (v52) {
                                    v57 = (uint32_t)sub_1400f6200(10);
                                    a1->f0x8_32 = v57;
                                    a1->f0x0_64 = sub_144f97130(v57 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v57 << 3);
                                    if (v57 != 0) {
                                        v58 = 0;
                                        do {
                                            *(uint64_u *)(a1->f0x0_64 + (v58 << 3)) = 0;
                                            v58 = v58 + 1;
                                        } while ((uint32_t)v57 != v58);
                                    }
                                    a1->f0x17_8 = 1;
                                    v49 = v57;
                                    v59 = 0;
                                } else {
                                    v59 = a1->f0x17_8 == 0;
                                }
                                v60 = a1->f0x10_32;
                                local_88 = (uint64_t)v55;
                                v61 = v60 + 1;
                                a1->f0x10_32 = v61;
                                if (v61 != v49 || v59 != 0) {
                                    v62 = v49;
                                    v63 = (void *)a1->f0x0_64;
                                } else {
                                    *(ptr_u *)&local_74[20] = v56;
                                    v64 = (uint32_t)sub_1400f6200(v49);
                                    v65 = (uint64_t)v64 << 3;
                                    v63 = (void *)sub_144f97130((int32_t)v64 < 0 ? 0xffffffffffffffff : v65);
                                    memset(v63, 0, v65);
                                    v66 = (void *)a1->f0x0_64;
                                    if (v49 != 0) {
                                        v67 = 0;
                                        do {
                                            v68 = ((struct s_14331e070_43 *)(*(ptr_u *)(((char *)(v66)) + (v67 << 3))));
                                            while (v68 != NULL) {
                                                v69 = (struct s_14331e070_43 *)v68->f0x10_64;
                                                v70 = ((char *)(v63)) + ((uint64_t)(v68->f0x0_32 % v64) << 3);
                                                v68->f0x10_64 = *(uint64_u *)v70;
                                                *(ptr_u *)v70 = v68;
                                                v68 = v69;
                                            }
                                            v67 = v67 + 1;
                                        } while (v67 != v49);
                                    }
                                    v56 = *(ptr_u *)&local_74[20];
                                    a1->f0x8_32 = v64;
                                    if (v66 == NULL) {
                                        v71 = v64;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v66)));
                                        v71 = a1->f0x8_32;
                                    }
                                    a1->f0x0_64 = (uint64_t)v63;
                                    v62 = v71;
                                }
                                v72 = *(uint32_u *)(((char *)(v56)) + v50);
                                v73 = ((char *)(v63)) + ((uint64_t)(v72 % v62) << 3);
                                v74 = *(uint64_u *)v73;
                                v75 = (struct s_14331e070_44 *)sub_144f97130(24);
                                if (v75 == NULL) {
                                    *(ptr_u *)v73 = v75;
                                    v49 = v62;
                                    a1 = (struct s_14331e070_0 *)local_a8;
                                    v19 = (struct s_143322a80_1 *)local_90;
                                } else {
                                    v76 = local_88;
                                    v75->f0x0_32 = v72;
                                    v75->f0x8_64 = v76;
                                    v75->f0x10_64 = v74;
                                    *(ptr_u *)v73 = v75;
                                    v49 = v62;
                                    a1 = (struct s_14331e070_0 *)local_a8;
                                    v19 = (struct s_143322a80_1 *)local_90;
                                }
                            continue_b72:
                                v77 = v48 + 1;
                                v78 = v77 >= v47->f0x10_16;
                                v79 = v78 ? 0 : v77;
                                v47 = v78 ? NULL : v47;
                                v48 = v79;
                            } while (((v47 != NULL) | (v48 != 0)) != 0);
                        }
                    }
                }
                v8 = ((struct s_1400b9980_32 *)(*(ptr_u *)&local_74[12]));
                v80 = v16 + 1;
                v81 = local_7c;
                v82 = v8->f0xc_32;
                v83 = v82 > v80 ? v82 : v80;
                v84 = v83 - 1;
                for (;;) {
                    if (v84 == (uint32_t)v16) {
                        v16 = v83;
                        break;
                    }
                    v85 = (uint32_t)v16 + 1;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v85 & 0x1ffff) << 2)) & v8->f0x30_32) == 0) {
                        v16 = v85;
                        break;
                    }
                    v16 = v85;
                }
            } while ((uint32_t)v16 != v81);
        }
    }
L_b83:
    sub_143322b30(((char *)((void *)a1)) + 40);
    v86 = (struct s_14331e070_45 *)sub_145eb4ef0();
    v87 = v86->f0x4_32;
    if (v87 != 0) {
        v88 = (struct s_14331e070_46 *)v86->f0x8_64;
        v89 = ((char *)((void *)v88)) + ((uint64_t)v87 << 2);
        for (;;) {
            v90 = v88->f0x0_32;
            v91 = *(ptr_u *)&g_14ab83ec0;
            if (((v91 == NULL) | (v90 == 0)) != 0) goto continue_b133;
            v92 = ((char *)(v91)) + v90;
            v93 = ((struct s_1401d85a0_36 *)(*(ptr_u *)(((char *)(v92)) + 16)));
            if ((uint8_t)sub_14529a9c0(v93->f0x18_32, 1) == 0) goto continue_b133;
            sub_140f0d1b0(v93, &local_78);
            v94 = local_78;
            v95 = *(uint32_u *)(local_a8 + 136);
            if (v95 != 0) {
                v96 = ((struct s_14331e070_45 *)(*(ptr_u *)(*(uint64_u *)(local_a8 + 128) + ((uint64_t)(v94 % v95) << 3))));
                for (; v96 != NULL; v96 = ((struct s_14331e070_45 *)(v96->f0x10_64))) {
                    if (v94 == v96->f0x0_32) goto continue_b133;
                }
            }
            v97 = (struct s_14331e070_46 *)sub_144f97130(16);
            v97->f0x4_64 = 0;
            v97->f0xc_32 = 0;
            v97->f0x0_32 = v94;
            v98 = ((struct s_14331e070_50 *)(*(ptr_u *)(((char *)(v92)) + 40)));
            if (v98 == NULL) {
                v99 = v95;
                v100 = (struct s_14331e070_51 *)local_a8;
            } else {
                v100 = (struct s_14331e070_51 *)local_a8;
                if (v98->f0x118_16 == 0) {
                    v101 = 0;
                } else {
                    v102 = ((struct s_14331e070_52 *)(*(ptr_u *)v98->f0x110_64));
                    if (v102 == NULL) {
                        v101 = 0;
                    } else {
                        v101 = *(uint32_u *)(v102->f0x10_64 + 28);
                    }
                }
                v97->f0x8_32 = v101;
                if (v98->f0x118_16 == 0) {
                    v103 = (struct s_14331e070_54 *)v98->f0x10_64;
                    v104 = v103->f0x28_32;
                } else {
                    v105 = ((struct s_14331e070_52 *)(*(ptr_u *)v98->f0x110_64));
                    if (v105 == NULL) {
                        v103 = (struct s_14331e070_54 *)v98->f0x10_64;
                        v104 = v103->f0x28_32;
                    } else {
                        v106 = *(uint32_u *)(v105->f0x10_64 + 224);
                        if (__builtin_expect(!!(v106 == 0), 1)) {
                            v103 = (struct s_14331e070_54 *)v98->f0x10_64;
                            v104 = v103->f0x28_32;
                        } else {
                            v104 = v106;
                            v103 = (struct s_14331e070_54 *)v98->f0x10_64;
                        }
                    }
                }
                v97->f0xc_32 = v104;
                v107 = v103->f0x2c_32;
                v97->f0x4_32 = v107;
                if (v107 == 0) {
                    v99 = v95;
                    v98 = (struct s_14331e070_50 *)(uint64_t)v107;
                } else {
                    v108 = (void *)v100->f0x98_64;
                    v109 = v100->f0xa0_16;
                    if (v109 != 0) {
                        v110 = (uint64_t)v109 << 2;
                        v111 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v108)) + v111) == v107) {
                                v98 = (struct s_14331e070_50 *)(uint64_t)v107;
                                v99 = v95;
                                v100 = (struct s_14331e070_51 *)local_a8;
                                goto L_b113;
                            }
                            v111 = v111 + 4;
                        } while (v110 != v111);
                    }
                    if (__builtin_expect(!!(v109 != *(uint16_u *)(local_a8 + 162)), 0)) {
                        v112 = v109;
                        v100 = (struct s_14331e070_51 *)local_a8;
                        v98 = (struct s_14331e070_50 *)(uint64_t)v107;
                        v113 = v108;
                        v114 = v109;
                    } else {
                        v115 = (uint64_t)v109 << 2;
                        v113 = (void *)sub_144d9c140(4, v115 + 64);
                        memcpy(v113, v108, v115);
                        v116 = ((char *)(v113)) + v115;
                        v117 = ((char *)(v116)) + 28;
                        v118 = concat256_128(__clobbered_ymm6h, xmm6);
                        v119 = v_eq32x8(v118, v118);
                        v120 = (uint64_t)v116 + 48;
                        v121 = ((char *)(v116)) + 52;
                        v122 = ((char *)(v116)) + 60;
                        v123 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v116 + 24), (uint128_t)(uint64_t)v117, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v116 + 16), (uint128_t)((uint64_t)v116 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v116 + 8), (uint128_t)((uint64_t)v116 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v116, (uint128_t)((uint64_t)v116 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v119);
                        v125 = ((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124));
                        v126 = v_shuffle64x2((uint128_t)((uint64_t)v116 + 40), (uint128_t)((uint64_t)v116 + 44), 0, 2);
                        v127 = v_shuffle64x2((uint128_t)((uint64_t)v116 + 32), (uint128_t)((uint64_t)v116 + 36), 0, 2);
                        v128 = (uint64_t)v116 + 56;
                        v129 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v125, v125, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v117,   trunc128_256(v129),   0,   extract128_256(v129, 128),   0);
                        v130 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v128, (uint128_t)(uint64_t)v122, 0, 2), v_shuffle64x2(v120, (uint128_t)(uint64_t)v121, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v126, v127), v256(0, 0, 0, 0))));
                        v131 = xor256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), v119);
                        v132 = ((uint128_t)v_truncsats32to16x4(extract128_256(v131, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v131));
                        v133 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v132, v132, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v122,   trunc128_256(v133),   0,   extract128_256(v133, 128),   0);
                        if (__builtin_expect(!!(v108 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v108)));
                        }
                        v100 = (struct s_14331e070_51 *)local_a8;
                        v100->f0xa2_16 = v109 + 16;
                        v100->f0x98_64 = (uint64_t)v113;
                        v112 = v100->f0xa0_16;
                        v98 = (struct s_14331e070_50 *)(uint64_t)v97->f0x4_32;
                        v114 = v112;
                        xmm6 = trunc128_256(v119);
                    }
                    v100->f0xa0_16 = (uint32_t)v112 + 1;
                    *(uint32_u *)(((char *)(v113)) + (v114 << 2)) = (uint32_t)(uint64_t)v98;
                    v99 = v100->f0x88_32;
                }
            }
        L_b113:
            if (v99 == 0) {
                v134 = (uint32_t)sub_1400f6200(10);
                v100->f0x88_32 = v134;
                v100->f0x80_64 = sub_144f97130(v134 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v134 << 3);
                if (v134 != 0) {
                    v135 = 0;
                    do {
                        *(uint64_u *)(v100->f0x80_64 + (v135 << 3)) = 0;
                        v135 = v135 + 1;
                    } while ((uint32_t)v134 != v135);
                }
                v100->f0x97_8 = 1;
                v99 = v134;
                v136 = 0;
            } else {
                v136 = v100->f0x97_8 == 0;
            }
            v137 = v100->f0x90_32 + 1;
            v100->f0x90_32 = v137;
            if (v137 != v99 || v136 != 0) {
                v138 = (void *)v100->f0x80_64;
            } else {
                v139 = (uint32_t)sub_1400f6200(v99);
                v140 = (uint64_t)v139 << 3;
                v138 = (void *)sub_144f97130((int32_t)v139 < 0 ? 0xffffffffffffffff : v140);
                memset(v138, 0, v140);
                v141 = (void *)v100->f0x80_64;
                if (v99 != 0) {
                    v142 = 0;
                    do {
                        v143 = ((struct s_14331e070_56 *)(*(ptr_u *)(((char *)(v141)) + (v142 << 3))));
                        while (v143 != NULL) {
                            v144 = (struct s_14331e070_56 *)v143->f0x10_64;
                            v145 = ((char *)(v138)) + ((uint64_t)(v143->f0x0_32 % v139) << 3);
                            v143->f0x10_64 = *(uint64_u *)v145;
                            *(ptr_u *)v145 = v143;
                            v143 = v144;
                        }
                        v142 = v142 + 1;
                    } while (v142 != v99);
                }
                v100->f0x88_32 = v139;
                if (v141 == NULL) {
                    v146 = v139;
                } else {
                    sub_144d9c130(((uint64_t)(v141)));
                    v146 = v100->f0x88_32;
                }
                v100->f0x80_64 = (uint64_t)v138;
                v99 = v146;
            }
            v147 = v97->f0x0_32;
            v148 = ((char *)(v138)) + ((uint64_t)(v147 % v99) << 3);
            v149 = *(uint64_u *)v148;
            v150 = (struct s_14331e070_45 *)sub_144f97130(24);
            if (v150 == NULL) {
                *(ptr_u *)v148 = v150;
            } else {
                v150->f0x0_32 = v147;
                v150->f0x8_64 = (uint64_t)v97;
                v150->f0x10_64 = v149;
                *(ptr_u *)v148 = v150;
            }
        continue_b133:
            if ((void *)&v88->f0x4_32 != v89) {
                v88 = ((struct s_1414f56d0_0 *)(((char *)((void *)v88)) + 4));
            } else {
                break;
            }
        }
    }
    v151 = (struct s_14331e070_57 *)local_a8;
    v152 = v151->f0xb8_32;
    v153 = v151->f0xc0_32;
    if (__builtin_expect(!!(((v153 != 0) & (v152 != 0)) == 1), 1)) {
        v154 = 0;
        v155 = v153;
        do {
            v156 = *(ptr_u *)(local_a8 + 176);
            v157 = v154 << 3;
            v158 = ((struct s_14331e070_59 *)(*(ptr_u *)(((char *)(v156)) + v157)));
            if (v158 == NULL) goto continue_b139;
            do {
                v159 = (struct s_14331e070_59 *)v158->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v158, 16);
                v155 = v155 - 1;
                v158 = v159;
            } while (v158 != NULL);
            v156 = *(ptr_u *)(local_a8 + 176);
        continue_b139:
            *(uint64_u *)(((char *)(v156)) + v157) = 0;
            v154 = v154 + 1;
        } while (v154 < v152 && v155 != 0);
    }
    v160 = (struct s_14331e070_61 *)local_a8;
    v161 = (struct s_14331e070_62 *)local_98;
    v160->f0xc0_32 = 0;
    v163 = (void *)v161->f0x228_64;
    v162 = v161->f0x220_32;
    if (v162 == 0) {
        v164 = 0;
    } else {
        v165 = v163;
        v164 = 0;
        while (*(uint32_u *)v165 == 0) {
            v164 = v164 + 1;
            if (v162 == v164) goto L_b147;
            v165 = ((char *)(v165)) + 24;
        }
    }
    if (__builtin_expect(!!((uint32_t)v164 != v162), 0)) {
        local_90 = (uint64_t)v163;
        for (;;) {
            v166 = (uint64_t)(uint32_t)v164 * 24;
            v167 = *(uint16_u *)(((char *)(v163)) + v166 + 16);
            if (v167 != 0) {
                v168 = local_90 + v166;
                v169 = *(ptr_u *)(v168 + 8);
                *(uint64_u *)local_a0 = v168;
                local_88 = (uint64_t)v169 + ((uint64_t)v167 << 2);
                do {
                    v170 = v160->f0xb8_32;
                    if (v170 != 0) {
                        v171 = v170;
                    } else {
                        v172 = (uint32_t)sub_1400f6200(10);
                        v160->f0xb8_32 = v172;
                        v160->f0xb0_64 = sub_144f97130(v172 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v172 << 3);
                        if (v172 != 0) {
                            v173 = 0;
                            do {
                                *(uint64_u *)(v160->f0xb0_64 + (v173 << 3)) = 0;
                                v173 = v173 + 1;
                            } while ((uint32_t)v172 != v173);
                        }
                        v160->f0xc7_8 = 1;
                        v171 = v172;
                    }
                    v174 = *(uint32_u *)v169;
                    v175 = v174 % v171;
                    v176 = (void *)v160->f0xb0_64;
                    v177 = ((struct s_14331e070_68 *)(*(ptr_u *)(((char *)(v176)) + (v175 << 3))));
                    v178 = v177;
                    while (v178 != NULL) {
                        if (v174 == v178->f0x0_32) {
                            v160 = (struct s_14331e070_61 *)local_a8;
                            goto continue_b183;
                        }
                        v178 = (struct s_14331e070_68 *)v178->f0x8_64;
                    }
                    v160 = (struct s_14331e070_61 *)local_a8;
                    v179 = v160->f0xc0_32 + 1;
                    v160->f0xc0_32 = v179;
                    if (__builtin_expect(!!(v179 != v171), 0)) {
                        v180 = v176;
                    } else if (v160->f0xc7_8 == 0) {
                        v180 = v176;
                        v160 = (struct s_14331e070_61 *)local_a8;
                    } else {
                        v181 = (uint32_t)sub_1400f6200(v171);
                        v182 = (uint64_t)v181 << 3;
                        v180 = (void *)sub_144f97130((int32_t)v181 < 0 ? 0xffffffffffffffff : v182);
                        memset(v180, 0, v182);
                        v160 = (struct s_14331e070_61 *)local_a8;
                        v183 = 0;
                        do {
                            v184 = ((struct s_14331e070_69 *)(*(ptr_u *)(((char *)(v176)) + (v183 << 3))));
                            while (v184 != NULL) {
                                v185 = (struct s_14331e070_69 *)v184->f0x8_64;
                                v186 = ((char *)(v180)) + ((uint64_t)(v184->f0x0_32 % v181) << 3);
                                v184->f0x8_64 = *(uint64_u *)v186;
                                *(ptr_u *)v186 = v184;
                                v184 = v185;
                            }
                            v183 = v183 + 1;
                        } while (v183 != v171);
                        v160->f0xb8_32 = v181;
                        if (v176 == NULL) {
                            v187 = v181;
                        } else {
                            sub_144d9c130(((uint64_t)(v176)));
                            v187 = v160->f0xb8_32;
                        }
                        v175 = *(uint32_u *)v169 % v187;
                        v160->f0xb0_64 = (uint64_t)v180;
                        v177 = ((struct s_14331e070_68 *)(*(ptr_u *)(((char *)(v180)) + (v175 << 3))));
                    }
                    v188 = (struct s_14331e070_70 *)sub_144f97130(16);
                    if (v188 == NULL) {
                        v189 = v175 << 3;
                        *(ptr_u *)(((char *)(v180)) + v189) = v188;
                        v178 = ((struct s_14331e070_68 *)(*(ptr_u *)(v160->f0xb0_64 + v189)));
                    } else {
                        v188->f0x0_32 = *(uint32_u *)v169;
                        v188->f0x4_32 = 0;
                        v188->f0x8_64 = (uint64_t)v177;
                        v190 = v175 << 3;
                        *(ptr_u *)(((char *)(v180)) + v190) = v188;
                        v178 = ((struct s_14331e070_68 *)(*(ptr_u *)(v160->f0xb0_64 + v190)));
                    }
                continue_b183:
                    v169 = ((char *)(v169)) + 4;
                    v178->f0x4_32 = *(uint32_u *)*(uint64_u *)local_a0;
                } while ((uint64_t)v169 != local_88);
            }
            v163 = (void *)local_90;
            v164 = (uint32_t)v164 + 1;
            for (;;) {
                v191 = (uint32_t)v164 == v162;
                if (__builtin_expect(!!((uint32_t)v164 >= v162), 0)) {
                    if (v191) goto L_b147;
                } else if (*(uint32_u *)(((char *)(v163)) + (uint64_t)(uint32_t)v164 * 24) != 0) break;
                v164 = (uint32_t)v164 + 1;
            }
        }
    }
L_b147:
    v192 = *(uint32_u *)(local_98 + 548);
    if (v192 == 0) {
        return;
    }
    v193 = ((struct s_141b32f30_32 *)(*(ptr_u *)(local_98 + 552)));
    v194 = v192;
    do {
        if (v193->f0x0_32 == 0) goto continue_b154;
        v193->f0x0_32 = 0;
        if (v193->f0x12_16 != 0) {
            v195 = v193->f0x8_64;
            if (v195 != 0) {
                sub_144d9c130(v195);
                v194 = *(uint32_u *)(local_98 + 548);
            }
        }
        v196 = v194 - 1;
        *(uint32_u *)(local_98 + 548) = v196;
        v194 = v196;
    continue_b154:
        v193 = ((struct s_141b32f30_32 *)(((char *)((void *)v193)) + 24));
    } while (v194 != 0);
    return;
}

void sub_14331ee10(struct s_14331ee10_0 *a1)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v8, *v12, *v13, *v14, *v15, *v16, *v32, *v33, *v43, *v65, *v66, *v70, *v71, *v75, *v76,
        *v77, *v78, *v85, *v86, *v90, *v91, *v95, *v96, *v97, *v98, *v105;
    struct s_14331ee10_0 *v2;
    uint32_t v3, v4, v28, v34, v44, v45, v62;
    uint64_t v5, v7, v9, v39, v40, v42, v50, v52, v56, v61, v64, v68, v69, v74, v80, v81, v88, v89, v94,
        v100, v101, v106;
    struct s_14331ee10_33 *v6;
    v256_t v10, v11, v17, v18, v23, v24, v25, v27, v73, v82, v84, v93, v102, v104;
    uint128_t v19, v20, v21, v22, v26, v55, v67, v72, v79, v83, v87, v92, v99, v103;
    int32_t v29, v31, v46, v47, v49, v51, v53;
    bool v30, v36;
    uint16_t v35, v48, v54, v57, v59, v107;
    struct s_14331ee10_32 *v37, *v38, *v41, *v60, *v63, *v108;
    struct s_14331ee10_34 *v58;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;

    if (__builtin_expect(!!(a1->f0x10_16 == 0), 0)) {
        *(uint32_u *)local_90 = 0;
        v1 = NULL;
    } else {
        local_98 = 0;
        *(uint32_u *)local_90 = 0;
        v2 = a1;
        v3 = 0;
        v4 = 0;
        v1 = NULL;
        do {
            v5 = v2->f0x8_64 + ((uint64_t)v3 << 4);
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)(v5 + 8)));
            if (v6 == NULL) {
                v7 = (uint16_t)v4;
                if (__builtin_expect(!!((uint16_t)v4 != *(uint16_u *)local_90), 1)) {
                    v8 = v1;
                } else {
                    v9 = v7 << 2;
                    v8 = (void *)sub_144d9c140(4, v9 + 64);
                    local_98 = (uint64_t)v1;
                    memcpy(v8, v1, v9);
                    v10 = concat256_128(__clobbered_ymm6h, xmm6);
                    v11 = v_eq32x8(v10, v10);
                    v12 = ((char *)(v8)) + v9;
                    v13 = ((char *)(v12)) + 28;
                    *(ptr_u *)local_90 = v13;
                    v14 = ((char *)(v12)) + 48;
                    local_88 = (uint64_t)v14;
                    v15 = ((char *)(v12)) + 52;
                    v16 = ((char *)(v12)) + 60;
                    v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v11);
                    v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                    v20 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 40), (uint128_t)((uint64_t)v12 + 44), 0, 2);
                    v21 = v_shuffle64x2((uint128_t)((uint64_t)v12 + 32), (uint128_t)((uint64_t)v12 + 36), 0, 2);
                    v22 = (uint64_t)v12 + 56;
                    v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)local_90,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v11);
                    v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
                    v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
                    if (__builtin_expect(!!(v1 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v1)));
                    }
                    *(uint32_u *)local_90 = v7 + 16;
                    xmm6 = trunc128_256(v11);
                }
                v28 = *(uint32_u *)v5;
                local_98 = (uint64_t)v8;
                *(uint32_u *)(((char *)(v8)) + (v7 << 2)) = v28;
                v4 = v4 + 1;
                v1 = v8;
            } else {
                v6->f0x8_32 = *(uint32_u *)v5;
                VCALL(v6, 1)(v6);
            }
            v29 = v3 + 1;
            v30 = v29 >= v2->f0x10_16;
            v31 = v30 ? 0 : v29;
            v2 = v30 ? NULL : v2;
            v3 = v31;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
        if ((uint16_t)v4 != 0) {
            v32 = ((char *)(v1)) + ((uint64_t)(uint16_t)v4 << 2);
            v33 = v1;
            do {
                v34 = *(uint32_u *)v33;
                v35 = a1->f0x10_16;
                v36 = a1->f0x0_8 == 0;
                if (__builtin_expect(!!(v36), 0)) {
                    if (v35 == 0) goto continue_b32;
                    v37 = (struct s_14331ee10_32 *)a1->f0x8_64;
                    v38 = v37;
                    v39 = 0;
                    while (v38->f0x0_32 != v34) {
                        v39 = v39 + 1;
                        if (v35 == v39) goto continue_b32;
                        v38 = ((struct s_140a03670_0 *)(((char *)((void *)v38)) + 16));
                    }
                } else {
                    if (v35 == 0) goto continue_b32;
                    v37 = (struct s_14331ee10_32 *)a1->f0x8_64;
                    v40 = v35;
                    v41 = v37;
                    do {
                        v42 = v40 >> 1;
                        v43 = ((char *)((void *)v41)) + (v42 << 4);
                        v44 = *(uint32_u *)v43;
                        v40 = v44 >= v34 ? v42 : ~v42 + v40;
                        v41 = (struct s_14331ee10_32 *)(v44 < v34 ? (uint64_t)v43 + 16 : (uint64_t)v41);
                    } while ((int64_t)v40 > 0);
                    if ((uint64_t)v41 == ((uint32_t)v35 << 4) + (uint64_t)v37 || v41->f0x0_32 != v34) goto continue_b32;
                    v39 = ((uint64_t)v41 - (uint64_t)v37) >> 4;
                }
                if ((int32_t)v39 < 0) goto continue_b32;
                if (v36) {
                    v45 = (uint32_t)v35 - 1;
                    a1->f0x10_16 = v45;
                    *(uint128_u *)(((char *)((void *)v37)) + (((uint32_t)v39 & 0xffff) << 4)) = *(uint128_u *)(((char *)((void *)v37)) + ((v45 & 0xffff) << 4));
                } else {
                    v46 = (uint16_t)v39;
                    v47 = (uint32_t)v35 - 1;
                    if (v47 <= v46) {
                        v48 = v47;
                    } else {
                        v49 = (uint16_t)v39;
                        v50 = (uint64_t)(uint32_t)(v46 << 4) + 16;
                        do {
                            v51 = v49 + 1;
                            v52 = a1->f0x8_64 + v50;
                            *(uint128_u *)(v52 - 16) = *(uint128_u *)v52;
                            v53 = (uint32_t)a1->f0x10_16 - 1;
                            v49 = v51;
                            v50 = v50 + 16;
                        } while (v53 > v49);
                        v48 = v53;
                    }
                    a1->f0x10_16 = v48;
                }
            continue_b32:
                v33 = ((char *)(v33)) + 4;
            } while (v33 != v32);
        }
    }
    v54 = a1->f0x20_16;
    if (v54 != 0) {
        v55 = v_eq32x4(xmm7, xmm7);
        v56 = 0;
        v57 = v54;
        do {
            v58 = ((struct s_14331ee10_34 *)(*(ptr_u *)(a1->f0x18_64 + (v56 << 3))));
            if (v58 == NULL) goto continue_b75;
            sub_1433225d0(v58);
            a1->f0x0_8 = 0;
            v59 = a1->f0x10_16;
            v60 = (struct s_14331ee10_32 *)a1->f0x8_64;
            if (v59 != a1->f0x12_16) {
                v61 = v59;
            } else {
                v62 = (uint32_t)v59 + 16;
                v63 = (struct s_14331ee10_32 *)sub_144d9c140(8, v62 << 4);
                v64 = (uint32_t)v59 << 4;
                memcpy(v63, v60, v64);
                v65 = ((char *)((void *)v63)) + v64;
                v66 = ((char *)(v65)) + 16;
                v67 = v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)(uint64_t)v66, 0, 2);
                v68 = v_truncsats32to16x4(v_eq64x2(v67, 0));
                v69 = v_truncsats32to16x4((((uint128_t)v68 << 64) | v68) ^ v55);
                if (((uint8_t)v69 & 1) != 0) {
                    *(uint32_u *)v65 = 0;
                }
                v70 = ((char *)(v65)) + 32;
                v71 = ((char *)(v65)) + 48;
                if (((uint8_t)(v69 >> 16) & 1) != 0) {
                    *(uint32_u *)v66 = 0;
                }
                v72 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)(uint64_t)v71, 0, 2), v67), *(v256_u *)&g_145f437e0));
                v73 = concat256_128(v72, v72);
                v74 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128) ^ v55);
                if (((uint8_t)v74 & 1) != 0) {
                    *(uint32_u *)v70 = 0;
                }
                if (((uint8_t)(v74 >> 16) & 1) != 0) {
                    *(uint32_u *)v71 = 0;
                }
                v75 = ((char *)(v65)) + 96;
                v76 = ((char *)(v65)) + 112;
                v77 = ((char *)(v65)) + 64;
                v78 = ((char *)(v65)) + 80;
                v79 = v_shuffle64x2((uint128_t)(uint64_t)v77, (uint128_t)(uint64_t)v78, 0, 2);
                v80 = v_truncsats32to16x4(v_eq64x2(v79, 0));
                v81 = v_truncsats32to16x4((((uint128_t)v80 << 64) | v80) ^ v55);
                if (((uint8_t)(v81 >> 32) & 1) != 0) {
                    *(uint32_u *)v77 = 0;
                }
                if (((uint8_t)(v81 >> 48) & 1) != 0) {
                    *(uint32_u *)v78 = 0;
                }
                v82 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v76, 0, 2), v79), *(v256_u *)&g_145f437e0);
                v83 = v_truncsats32to16x8(v82);
                v84 = concat256_128(v83, v83);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128) ^ v55) >> 32) & 1) != 0) {
                    *(uint32_u *)v75 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v82, v82, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v55) >> 48) & 1) != 0) {
                    *(uint32_u *)v76 = 0;
                }
                v85 = ((char *)(v65)) + 128;
                v86 = ((char *)(v65)) + 144;
                v87 = v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)(uint64_t)v86, 0, 2);
                v88 = v_truncsats32to16x4(v_eq64x2(v87, 0));
                v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v55);
                if (((uint8_t)v89 & 1) != 0) {
                    *(uint32_u *)v85 = 0;
                }
                v90 = ((char *)(v65)) + 160;
                v91 = ((char *)(v65)) + 176;
                if (((uint8_t)(v89 >> 16) & 1) != 0) {
                    *(uint32_u *)v86 = 0;
                }
                v92 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)(uint64_t)v91, 0, 2), v87), *(v256_u *)&g_145f437e0));
                v93 = concat256_128(v92, v92);
                v94 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128) ^ v55);
                if (((uint8_t)v94 & 1) != 0) {
                    *(uint32_u *)v90 = 0;
                }
                if (((uint8_t)(v94 >> 16) & 1) != 0) {
                    *(uint32_u *)v91 = 0;
                }
                v95 = ((char *)(v65)) + 192;
                v96 = ((char *)(v65)) + 224;
                v97 = ((char *)(v65)) + 208;
                v98 = ((char *)(v65)) + 240;
                v99 = v_shuffle64x2((uint128_t)(uint64_t)v95, (uint128_t)(uint64_t)v97, 0, 2);
                v100 = v_truncsats32to16x4(v_eq64x2(v99, 0));
                v101 = v_truncsats32to16x4((((uint128_t)v100 << 64) | v100) ^ v55);
                if (((uint8_t)(v101 >> 32) & 1) != 0) {
                    *(uint32_u *)v95 = 0;
                }
                if (((uint8_t)(v101 >> 48) & 1) != 0) {
                    *(uint32_u *)v97 = 0;
                }
                v102 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v96, (uint128_t)(uint64_t)v98, 0, 2), v99), *(v256_u *)&g_145f437e0);
                v103 = v_truncsats32to16x8(v102);
                v104 = concat256_128(v103, v103);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128) ^ v55) >> 32) & 1) != 0) {
                    *(uint32_u *)v96 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v102, v102, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v55) >> 48) & 1) != 0) {
                    *(uint32_u *)v98 = 0;
                }
                if (v60 != NULL) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                a1->f0x8_64 = (uint64_t)v63;
                a1->f0x12_16 = v62;
                v61 = a1->f0x10_16;
                v60 = v63;
            }
            a1->f0x10_16 = v61 + 1;
            v105 = ((char *)((void *)v60)) + ((uint32_t)(uint16_t)v61 << 4);
            *(uint32_u *)v105 = v58->f0x8_32;
            *(ptr_u *)(((char *)(v105)) + 8) = v58;
            v57 = a1->f0x20_16;
        continue_b75:
            v56 = v56 + 1;
        } while (v56 < v57);
    }
    v106 = a1->f0x18_64;
    if (v106 != 0) {
        sub_144d9c130(v106);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (a1->f0x0_8 == 0) {
        v107 = a1->f0x10_16;
        if (v107 != 0) {
            v108 = (struct s_14331ee10_32 *)a1->f0x8_64;
            sub_140a03670(v108, ((struct s_140a03670_0 *)(((char *)((void *)v108)) + ((uint32_t)v107 << 4))), v107);
        }
        a1->f0x0_8 = 1;
    }
    if (*(uint16_u *)local_90 == 0 || v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void *sub_14331f680(struct s_14331f680_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v9, v11, v18;
    bool v2;
    struct s_14331f680_32 *v3;
    struct s_14331f680_33 *v4;
    int32_t v5;
    uint64_t v6, v12, v14, v20;
    uint8_t v8;
    void *v10, *v13, *v17, *v19;
    struct s_14331f680_34 *v15, *v16;
    struct s_14331f680_35 *v21;

    v1 = a1->f0x28_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_14331f680_32 *)(*(ptr_u *)(a1->f0x20_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14331f680_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_32 == a2) {
                return (void *)v3->f0x8_64;
            }
        }
    }
    v4 = (struct s_14331f680_33 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->f0x17_8 = 0;
        v4->f0x10_32 = 0;
        *(uint128_u *)v4 = 0;
    }
    if (!(v2)) {
        v7 = v1;
        v8 = a1->f0x37_8 == 0;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x28_32 = v5;
        a1->f0x20_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x20_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        a1->f0x37_8 = 1;
        v7 = v5;
        v8 = 0;
    }
    v9 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v9;
    if (v9 != v7 || v8 != 0) {
        v10 = (void *)a1->f0x20_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v7);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x20_64;
        if (v7 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_14331f680_34 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_14331f680_34 *)v15->f0x10_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x10_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v7);
        }
        a1->f0x28_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x28_32;
        }
        a1->f0x20_64 = (uint64_t)v10;
        v7 = v18;
    }
    v19 = ((char *)(v10)) + ((uint64_t)(a2 % v7) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_14331f680_35 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        v21->f0x8_64 = (uint64_t)v4;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    return (void *)v4;
}

void sub_14331f830(struct s_1433222b0_0 *a1, void *a2, uint16_t a3, struct s_143322250_3 *a4)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint8_t local_40[12];

    if (a3 == 0) {
        return;
    }
    v1 = (uint32_t)a3 << 5;
    v2 = 0;
    do {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        v3 = ((char *)(a2)) + v2;
        v4 = ((char *)(v3)) + 8;
        sub_143322250(a1, ((void *)(*(uint64_u *)v3)), *(uint16_u *)v4, a4, ((uint64_t)(local_40)));
        if (*(uint16_u *)(((char *)(v3)) + 10) == 0) goto continue_b5;
        v5 = *(uint64_u *)v3;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        *(uint64_u *)v3 = *(uint64_u *)local_40;
        *(uint32_u *)v4 = *(uint32_u *)&local_40[8];
        v2 = v2 + 32;
    } while (v1 != v2);
    return;
}

uint64_t sub_14331f8d0(struct s_14331f8d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v9, v11, v18;
    bool v2;
    struct s_14331f8d0_32 *v3;
    struct s_14331f8d0_33 *v4;
    int32_t v5;
    uint64_t v6, v12, v14, v20;
    uint8_t v8;
    void *v10, *v13, *v17, *v19;
    struct s_14331f8d0_34 *v15, *v16;
    struct s_14331f8d0_35 *v21;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if (!v2) {
        v3 = ((struct s_14331f8d0_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14331f8d0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_32 == a2) {
                return v3->f0x8_64;
            }
        }
    }
    v4 = (struct s_14331f8d0_33 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->f0x0_64 = 0;
        v4->f0x8_32 = 0;
    }
    if (!(v2)) {
        v7 = v1;
        v8 = a1->f0x17_8 == 0;
    } else {
        v5 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v5;
        a1->f0x0_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v6 << 3)) = 0;
                v6 = v6 + 1;
            } while ((uint32_t)v5 != v6);
        }
        a1->f0x17_8 = 1;
        v7 = v5;
        v8 = 0;
    }
    v9 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v9;
    if (v9 != v7 || v8 != 0) {
        v10 = (void *)a1->f0x0_64;
    } else {
        v11 = (uint32_t)sub_1400f6200(v7);
        v12 = (uint64_t)v11 << 3;
        v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
        memset(v10, 0, v12);
        v13 = (void *)a1->f0x0_64;
        if (v7 != 0) {
            v14 = 0;
            do {
                v15 = ((struct s_14331f8d0_34 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3))));
                while (v15 != NULL) {
                    v16 = (struct s_14331f8d0_34 *)v15->f0x10_64;
                    v17 = ((char *)(v10)) + ((uint64_t)(v15->f0x0_32 % v11) << 3);
                    v15->f0x10_64 = *(uint64_u *)v17;
                    *(ptr_u *)v17 = v15;
                    v15 = v16;
                }
                v14 = v14 + 1;
            } while (v14 != v7);
        }
        a1->f0x8_32 = v11;
        if (v13 == NULL) {
            v18 = v11;
        } else {
            sub_144d9c130(((uint64_t)(v13)));
            v18 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v10;
        v7 = v18;
    }
    v19 = ((char *)(v10)) + ((uint64_t)(a2 % v7) << 3);
    v20 = *(uint64_u *)v19;
    v21 = (struct s_14331f8d0_35 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x0_32 = a2;
        v21->f0x8_64 = (uint64_t)v4;
        v21->f0x10_64 = v20;
    }
    *(ptr_u *)v19 = v21;
    return (uint64_t)v4;
}

struct s_14331fa70_0 *sub_14331fa70(struct s_14331fa70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return a1;
    }
    return ((struct s_14331d520_54 *)(VCALL(v1, 2)(v1, a1->f0x0_32, a1->f0x10_32, 1)));
}

void sub_14331fa90(struct s_1433222b0_0 *a1, void *a2, uint16_t a3, struct s_143322250_3 *a4)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v5;
    uint8_t local_40[12];

    if (a3 == 0) {
        return;
    }
    v1 = (uint64_t)a3 * 56;
    v2 = 0;
    do {
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)&local_40[8] = 0;
        v3 = ((char *)(a2)) + v2;
        v4 = ((char *)(v3)) + 48;
        v5 = ((char *)(v3)) + 40;
        sub_143322250(a1, ((void *)(*(uint64_u *)v5)), *(uint16_u *)v4, a4, ((uint64_t)(local_40)));
        if (*(uint16_u *)(((char *)(v3)) + 50) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        *(uint64_u *)v5 = *(uint64_u *)local_40;
        *(uint32_u *)v4 = *(uint32_u *)&local_40[8];
        v2 = v2 + 56;
    } while (v1 != v2);
    return;
}

int8_t sub_14331fb30(struct s_14331fb30_0 *a1, void *a2)
{
    struct s_14331fb30_32 *v1;

    v1 = (struct s_14331fb30_32 *)a1->f0x8_64;
    sub_14331fc80(((void *)(v1->f0x10_64)), v1->f0x18_16, ((struct s_1400fb5b0_0 *)(a1->f0x10_64)), ((struct s_14006aff0_33 *)(*(uint64_u *)a2)));
    return 1;
}

int8_t sub_14331fb60(struct s_14331fb60_0 *a1, void *a2)
{
    struct s_14331fb60_32 *v1;

    v1 = (struct s_14331fb60_32 *)a1->f0x8_64;
    sub_14331fb90(((void *)(a1->f0x0_64)), ((void *)(v1->f0x0_64)), v1->f0x8_32, ((struct s_14006aff0_33 *)(*(uint64_u *)a2)));
    return 1;
}

void sub_14331fb90(void *a1, void *a2, uint32_t a3, struct s_14331fb90_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_14331fb90_32 *v3;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = ((uint64_t)(sub_14331fc20(((struct s_14331fc20_0 *)(a4)))));
    if (((a3 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = *(uint32_u *)v1;
    v3 = ((struct s_14331fb90_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(v2 % a3) << 3))));
    for (; v3 != NULL; v3 = ((struct s_14331fb90_32 *)(v3->f0x8_64))) {
        if (v2 != v3->f0x0_32) continue;
        v4 = a4->f0x0_32;
        local_3c = v4;
        if (v4 == v3->f0x4_32) break;
        sub_14013dc10(((struct s_140003fc0_0 *)(((char *)(a1)) + 200)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] != 1) break;
        *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4) = v3->f0x4_32;
        break;
    }
    return;
}

void *sub_14331fc20(struct s_14331fc20_0 *a1)
{
    struct s_14331fc20_32 *v1;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v7;
    void *v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_14331fc20_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 == 0 ? v3 : v3 + 4);
    }
    v4 = (void *)v1->f0x18_64;
    v5 = v2 - 1;
    v6 = v5 & 0x7a4bec4f;
    for (;;) {
        v7 = v6 << 3;
        v3 = (uint64_t)v4 + v7;
        v8 = *(uint32_u *)v3;
        if (v8 == 0) break;
        if (v8 == 0x7a4bec4f) {
            return (void *)(v3 == 0 ? v3 : v3 + 4);
        }
        v6 = (uint32_t)((v7 + 8) >> 3) & v5;
    }
    v3 = 0;
    return (void *)(v3 == 0 ? v3 : v3 + 4);
}

void sub_14331fc80(void *a1, uint16_t a2, struct s_14331fc80_2 *a3, struct s_14331fc80_3 *a4)
{
    uint64_t v1, v3, v4, v7, v13, v15, v22;
    uint32_t v2, v5, v8, v10, v12, v19, v20;
    int32_t v6;
    uint8_t v9;
    void *v11, *v14, *v18, *v21;
    struct s_14331fc80_32 *v16, *v17;
    struct s_14331fc80_33 *v23;

    v1 = ((uint64_t)(sub_14331fc20(((struct s_14331fc20_0 *)(a4)))));
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = a4->f0x0_32;
    v3 = (uint32_t)a2 << 2;
    v4 = 0;
    while (*(uint32_u *)(((char *)(a1)) + v4) != v2) {
        v4 = v4 + 4;
        if (v3 == v4) {
            return;
        }
    }
    v5 = a3->f0x8_32;
    if (v5 == 0) {
        v6 = (uint32_t)sub_1400f6200(10);
        a3->f0x8_32 = v6;
        a3->f0x0_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(a3->f0x0_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while ((uint32_t)v6 != v7);
        }
        a3->f0x17_8 = 1;
        v8 = v6;
        v9 = 0;
    } else {
        v8 = v5;
        v9 = a3->f0x17_8 == 0;
    }
    v10 = a3->f0x10_32 + 1;
    a3->f0x10_32 = v10;
    if (v10 != v8 || v9 != 0) {
        v11 = (void *)a3->f0x0_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v8);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)a3->f0x0_64;
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_14331fc80_32 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_14331fc80_32 *)v16->f0x8_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x8_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        a3->f0x8_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = a3->f0x8_32;
        }
        a3->f0x0_64 = (uint64_t)v11;
        v8 = v19;
    }
    v20 = *(uint32_u *)v1;
    v21 = ((char *)(v11)) + ((uint64_t)(v20 % v8) << 3);
    v22 = *(uint64_u *)v21;
    v23 = (struct s_14331fc80_33 *)sub_144f97130(16);
    if (v23 != NULL) {
        v23->f0x0_32 = v20;
        v23->f0x4_32 = v2;
        v23->f0x8_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    return;
}

void *sub_14331fe20(void *a1, uint32_t a2, void *a3, struct s_14331fe20_3 *a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v22, v23, v25, v28, v30, v32, v33, v34, v36,
        v38, v39, v40, v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v61,
        v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v81, v82, v83, v84;
    uint64_t v4, v5, v6, v26, v31, v37, v46, v60, v64;
    uint128_t v8, v12, v59, v78, v79, v80;
    void *v11, *v14;
    struct s_14331fe20_32 *v18;
    struct s_14331fe20_33 *v19;
    struct s_14331fe20_34 *v20;
    uint8_t v21;
    struct class_1463f6170 *v24, *v27, *v29, *v35, *v44, *v58, *v62;
    uint8_t local_d0[24];
    uint8_t local_b8[12];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[12];

    *(ptr_u *)&local_d0[16] = a1;
    if (a2 == 0) {
        v1 = a4->f0x8_32;
    } else {
        v2 = a4->f0x4_32;
        v3 = a4->f0x8_32;
        *(uint32_u *)local_d0 = a4->f0x0_32;
        v4 = sub_144dd1900(local_d0, 4, 0);
        *(uint32_u *)local_d0 = v2;
        v5 = sub_144dd1900(local_d0, 4, (uint32_t)v4);
        *(uint32_u *)local_d0 = v3;
        v6 = sub_144dd1900(local_d0, 4, (uint32_t)v5);
        v7 = a2 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = (uint32_t)v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = ((char *)(a3)) + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if ((uint8_t)sub_145037e50(((struct s_1401807d0_0 *)(((char *)(v14)) + (uint64_t)v16 * 24)), a4) != 0) {
                        if ((v16 | (v10 << 4)) == -1) {
                            v1 = v3;
                            goto break_b9;
                        }
                        return NULL;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v1 = v3;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b9:
    v18 = ((struct s_14331fe20_32 *)(*(ptr_u *)&local_d0[16]));
    v19 = (struct s_14331fe20_33 *)sub_1418abc50(v18->f0x370_32, ((void *)(v18->f0x378_64)), v1);
    if (v19 == NULL) {
        return NULL;
    }
    if (v19->f0x10_32 != 0) {
        return NULL;
    }
    v20 = (struct s_14331fe20_34 *)a7;
    v21 = a5;
    if (__builtin_expect(!!(v20 != NULL), 1)) {
        v22 = v20->f0x8_32;
        if ((v22 >> 26) & 1) {
            if ((v22 >> 16) & 1) {
                v23 = (uint32_t)v21 - 1;
                if (v23 > 15) {
                    return NULL;
                }
                switch ((uint64_t)v23) {
                case 0:
                    v24 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v24 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v24))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v25 = atomic_add32((uint64_t)&g_149df7370, 1);
                    v24->f0x18_32 = (uint32_t)(uint64_t)&v24->f0x18_8;
                    v24->f0x39_8 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x20_64 = v20->f0x10_64;
                    v24->f0x30_64 = v20->f0x18_64;
                    v24->f0x38_8 = v20->f0x20_8;
                    v26 = (uint64_t)&g_1463f5510;
                    v27 = v24;
                    goto L_b85;
                case 1:
                    v24 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v24 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v24))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v28 = atomic_add32((uint64_t)&g_149df7378, 1);
                    v24->f0x18_32 = (uint32_t)(uint64_t)&v24->f0x18_8;
                    v24->f0x39_8 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x20_64 = v20->f0x10_64;
                    v24->f0x30_64 = v20->f0x18_64;
                    v24->f0x38_8 = v20->f0x20_8;
                    v26 = (uint64_t)&g_1463f5670;
                    v27 = v24;
                    goto L_b85;
                case 2: case 10:
                    return NULL;
                case 3:
                    v29 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v29 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v29))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v30 = atomic_add32((uint64_t)&g_149df738c, 1);
                    v29->f0x18_8 = (uint8_t)(uint64_t)&v29->f0x18_8;
                    v29->f0x28_64 = 0;
                    v29->f0x39_8 = 0;
                    v29->f0x20_64 = v20->f0x10_64;
                    v29->f0x30_64 = v20->f0x18_64;
                    v29->f0x38_8 = v20->f0x20_8;
                    v31 = (uint64_t)&g_1463f57d0;
                    v27 = v29;
                    goto L_b82;
                case 4:
                    v29 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v29 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v29))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v32 = atomic_add32((uint64_t)&g_149df737c, 1);
                    v29->f0x18_8 = (uint8_t)(uint64_t)&v29->f0x18_8;
                    v29->f0x39_8 = 0;
                    v29->f0x28_64 = 0;
                    v29->f0x20_64 = v20->f0x10_64;
                    v29->f0x30_64 = v20->f0x18_64;
                    v29->f0x38_8 = v20->f0x20_8;
                    v31 = (uint64_t)&g_1463f5930;
                    v27 = v29;
                    goto L_b82;
                case 5:
                    v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v27 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v27))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v33 = atomic_add32((uint64_t)&g_149df7380, 1);
                    v27->f0x18_16 = (uint16_t)(uint64_t)&v27->f0x18_8;
                    v27->f0x39_8 = 0;
                    v27->f0x28_64 = 0;
                    v27->f0x20_64 = v20->f0x10_64;
                    v27->f0x30_64 = v20->f0x18_64;
                    v27->f0x38_8 = v20->f0x20_8;
                    v27->vt = ((struct class_1463f6170_vtbl *)((void *)&g_1463f5a90));
                    v27->f0x40_16 = (uint32_t)(uint64_t)&v27->f0x40_8 & 0xfff8;
                    goto L_b127;
                case 6:
                    v24 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v24 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v24))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v34 = atomic_add32((uint64_t)&g_149df7384, 1);
                    v24->f0x18_32 = (uint32_t)(uint64_t)&v24->f0x18_8;
                    v24->f0x39_8 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x20_64 = v20->f0x10_64;
                    v24->f0x30_64 = v20->f0x18_64;
                    v24->f0x38_8 = v20->f0x20_8;
                    v26 = (uint64_t)&g_1463f5bf0;
                    v27 = v24;
                    goto L_b85;
                case 7:
                    v35 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v35 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v35))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v36 = atomic_add32((uint64_t)&g_149df7388, 1);
                    v35->f0x39_8 = 0;
                    v35->f0x18_64 = (uint64_t)&v35->f0x18_8;
                    v35->f0x28_64 = 0;
                    v35->f0x20_64 = v20->f0x10_64;
                    v35->f0x30_64 = v20->f0x18_64;
                    v35->f0x38_8 = v20->f0x20_8;
                    v37 = (uint64_t)&g_1463f5d50;
                    v27 = v35;
                    break;
                case 8:
                    v35 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v35 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v35))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v38 = atomic_add32((uint64_t)&g_149df7374, 1);
                    v35->f0x18_64 = (uint64_t)&v35->f0x18_8;
                    v35->f0x39_8 = 0;
                    v35->f0x28_64 = 0;
                    v35->f0x20_64 = v20->f0x10_64;
                    v35->f0x30_64 = v20->f0x18_64;
                    v35->f0x38_8 = v20->f0x20_8;
                    v37 = (uint64_t)&g_1463f5eb0;
                    v27 = v35;
                    break;
                case 9:
                    v35 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v35 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v35))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v39 = atomic_add32((uint64_t)&g_149df7388, 1);
                    v35->f0x18_64 = (uint64_t)&v35->f0x18_8;
                    v35->f0x39_8 = 0;
                    v35->f0x28_64 = 0;
                    v35->f0x20_64 = v20->f0x10_64;
                    v35->f0x30_64 = v20->f0x18_64;
                    v35->f0x38_8 = v20->f0x20_8;
                    v37 = (uint64_t)&g_1463f6010;
                    v27 = v35;
                    break;
                case 11:
                    v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v27 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_78[8] = a4->f0x8_32;
                    *(uint64_u *)local_78 = a4->f0x0_64;
                    ((struct class_1463f6170 *)(v27))->ctor(((struct s_14001b020_1 *)(local_78)), v20);
                    goto L_b127;
                case 12:
                    v24 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v24 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea820 *)((struct class_1463ea820 *)v24))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v24->f0x39_8 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x20_64 = v20->f0x10_64;
                    v24->f0x30_64 = v20->f0x18_64;
                    v24->f0x38_8 = v20->f0x20_8;
                    v26 = (uint64_t)&g_1463f62d0;
                    v27 = v24;
                    goto L_b85;
                case 13:
                    v35 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v35 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v35))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v40 = atomic_add32((uint64_t)&g_149df7388, 1);
                    v35->f0x18_64 = (uint64_t)&v35->f0x18_8;
                    v35->f0x39_8 = 0;
                    v35->f0x28_64 = 0;
                    v35->f0x20_64 = v20->f0x10_64;
                    v35->f0x30_64 = v20->f0x18_64;
                    v35->f0x38_8 = v20->f0x20_8;
                    v37 = (uint64_t)&g_1463f6430;
                    v27 = v35;
                    break;
                case 14:
                    v29 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v29 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v29))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v41 = atomic_add32((uint64_t)&g_149df737c, 1);
                    v29->f0x18_8 = (uint8_t)(uint64_t)&v29->f0x18_8;
                    v29->f0x39_8 = 0;
                    v29->f0x28_64 = 0;
                    v29->f0x20_64 = v20->f0x10_64;
                    v29->f0x30_64 = v20->f0x18_64;
                    v29->f0x38_8 = v20->f0x20_8;
                    v31 = (uint64_t)&g_1463f6590;
                    v27 = v29;
                    goto L_b82;
                case 15:
                    v24 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 72);
                    if (v24 == NULL) {
                        return NULL;
                    }
                    *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                    *(uint64_u *)local_d0 = a4->f0x0_64;
                    ((struct class_1463ea560 *)((struct class_1463ea560 *)v24))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                    v42 = atomic_add32((uint64_t)&g_149df7384, 1);
                    v24->f0x18_32 = (uint32_t)(uint64_t)&v24->f0x18_8;
                    v24->f0x39_8 = 0;
                    v24->f0x28_64 = 0;
                    v24->f0x20_64 = v20->f0x10_64;
                    v24->f0x30_64 = v20->f0x18_64;
                    v24->f0x38_8 = v20->f0x20_8;
                    v26 = (uint64_t)&g_1463f53b0;
                    v27 = v24;
                    goto L_b85;
                default:
                    __unreachable();
                }
                v35->vt = ((struct class_1463f6170_vtbl *)((void *)v37));
                v35->f0x40_64 = (uint64_t)&v35->f0x40_8;
                goto L_b127;
            L_b82:
                v29->vt = ((struct class_1463f6170_vtbl *)((void *)v31));
                v29->f0x40_8 = (uint8_t)(uint64_t)&v29->f0x40_8;
                goto L_b127;
            L_b85:
                v24->vt = ((struct class_1463f6170_vtbl *)((void *)v26));
                v24->f0x40_32 = (uint32_t)(uint64_t)&v24->f0x40_8 & 0xfffffff8;
                goto L_b127;
            }
            v43 = (uint32_t)v21 - 1;
            if (v43 > 18) {
                return NULL;
            }
            switch ((uint64_t)v43) {
            case 0:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v45 = atomic_add32((uint64_t)&g_149df7370, 1);
                v44->f0x18_32 = (uint32_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f6850;
                v27 = v44;
                goto L_b126;
            case 1:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v47 = atomic_add32((uint64_t)&g_149df7378, 1);
                v44->f0x18_32 = (uint32_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f69b0;
                v27 = v44;
                goto L_b126;
            case 2: case 10:
                return NULL;
            case 3:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v48 = atomic_add32((uint64_t)&g_149df738c, 1);
                v44->f0x18_8 = (uint8_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f6b10;
                v27 = v44;
                goto L_b126;
            case 4:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v49 = atomic_add32((uint64_t)&g_149df737c, 1);
                v44->f0x18_8 = (uint8_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f6c70;
                v27 = v44;
                goto L_b126;
            case 5:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v50 = atomic_add32((uint64_t)&g_149df7380, 1);
                v44->f0x18_16 = (uint16_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f6dd0;
                v27 = v44;
                goto L_b126;
            case 6:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v51 = atomic_add32((uint64_t)&g_149df7384, 1);
                v44->f0x18_32 = (uint32_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f6f30;
                v27 = v44;
                goto L_b126;
            case 7:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v52 = atomic_add32((uint64_t)&g_149df7388, 1);
                v44->f0x18_64 = (uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f7090;
                v27 = v44;
                goto L_b126;
            case 8:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v53 = atomic_add32((uint64_t)&g_149df7374, 1);
                v44->f0x18_64 = (uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f71f0;
                v27 = v44;
                goto L_b126;
            case 9:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v54 = atomic_add32((uint64_t)&g_149df7388, 1);
                v44->f0x18_64 = (uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f7350;
                v27 = v44;
                goto L_b126;
            case 11:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea6c0 *)((struct class_1463ea6c0 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v46 = (uint64_t)&g_1463f74b0;
                v27 = v44;
                goto L_b126;
            case 12:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea820 *)((struct class_1463ea820 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v46 = (uint64_t)&g_1463f7610;
                v27 = v44;
                goto L_b126;
            case 13:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v55 = atomic_add32((uint64_t)&g_149df7388, 1);
                v44->f0x18_64 = (uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f7770;
                v27 = v44;
                goto L_b126;
            case 14:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v56 = atomic_add32((uint64_t)&g_149df737c, 1);
                v44->f0x18_8 = (uint8_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f78d0;
                v27 = v44;
                goto L_b126;
            case 15:
                v44 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(64, 136);
                if (v44 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v44))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v57 = atomic_add32((uint64_t)&g_149df7384, 1);
                v44->f0x18_32 = (uint32_t)(uint64_t)&v44->f0x18_8;
                v46 = (uint64_t)&g_1463f66f0;
                v27 = v44;
                goto L_b126;
            case 16:
                v58 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 136);
                if (v58 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v58))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v59 = 0;
                v60 = (uint64_t)&g_1463f7a30;
                v27 = v58;
                break;
            case 17:
                v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 136);
                if (v27 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_88[8] = a4->f0x8_32;
                *(uint64_u *)local_88 = a4->f0x0_64;
                ((struct class_1463f7ba0 *)((struct class_1463f7ba0 *)v27))->ctor(((struct s_14001b020_1 *)(local_88)), v20);
                goto L_b127;
            case 18:
                v58 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(72, 136);
                if (v58 == NULL) {
                    return NULL;
                }
                *(uint32_u *)&local_d0[8] = a4->f0x8_32;
                *(uint64_u *)local_d0 = a4->f0x0_64;
                ((struct class_1463ea560 *)((struct class_1463ea560 *)v58))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
                v59 = 0;
                v60 = (uint64_t)&g_1463f7d10;
                v27 = v58;
                break;
            default:
                __unreachable();
            }
            *(uint128_u *)&v58->f0x18_8 = v59;
            v58->vt = ((struct class_1463f6170_vtbl *)((void *)v60));
            v58->f0x41_8 = 0;
            v58->f0x30_64 = 0;
            v58->f0x28_64 = v20->f0x10_64;
            v58->f0x38_64 = v20->f0x18_64;
            v58->f0x40_8 = v20->f0x20_8;
            goto L_b127;
        L_b126:
            v44->vt = ((struct class_1463f6170_vtbl *)((void *)v46));
            v44->f0x39_8 = 0;
            v44->f0x28_64 = 0;
            v44->f0x20_64 = v20->f0x10_64;
            v44->f0x30_64 = v20->f0x18_64;
            v44->f0x38_8 = v20->f0x20_8;
            goto L_b127;
        }
    }
    v61 = (uint32_t)v21 - 1;
    if (v61 > 18) {
        return NULL;
    }
    switch ((uint64_t)v61) {
    case 0:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v63 = atomic_add32((uint64_t)&g_149df7370, 1);
        v62->f0x18_32 = (uint32_t)(uint64_t)&v62->f0x18_8 & 0xfffffff8;
        v64 = (uint64_t)&g_1463f34a0;
        v27 = v62;
        break;
    case 1:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v65 = atomic_add32((uint64_t)&g_149df7378, 1);
        v62->f0x18_32 = (uint32_t)(uint64_t)&v62->f0x18_8 & 0xfffffff8;
        v64 = (uint64_t)&g_1463f2560;
        v27 = v62;
        break;
    case 2:
        v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(56, 212);
        if (v27 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v27))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v27->vt = ((struct class_1463f6170_vtbl *)((void *)&g_1463f43c0));
        *(v256_u *)&v27->f0x18_8 = v256(0, 0, 0, 0);
        v66 = atomic_add32((uint64_t)&g_14856847c, 1);
        goto L_b127;
    case 3:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v67 = atomic_add32((uint64_t)&g_149df738c, 1);
        v62->f0x18_8 = (uint8_t)(uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f3760;
        v27 = v62;
        break;
    case 4:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v68 = atomic_add32((uint64_t)&g_149df737c, 1);
        v62->f0x18_8 = (uint8_t)(uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f3a20;
        v27 = v62;
        break;
    case 5:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v69 = atomic_add32((uint64_t)&g_149df7380, 1);
        v62->f0x18_16 = (uint32_t)(uint64_t)&v62->f0x18_8 & 0xfff8;
        v64 = (uint64_t)&g_1463f3ce0;
        v27 = v62;
        break;
    case 6:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v70 = atomic_add32((uint64_t)&g_149df7384, 1);
        v62->f0x18_32 = (uint32_t)(uint64_t)&v62->f0x18_8 & 0xfffffff8;
        v64 = (uint64_t)&g_1463f3fa0;
        v27 = v62;
        break;
    case 7:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v71 = atomic_add32((uint64_t)&g_149df7388, 1);
        v62->f0x18_64 = (uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f22a0;
        v27 = v62;
        break;
    case 8:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v72 = atomic_add32((uint64_t)&g_149df7374, 1);
        v62->f0x18_64 = (uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f4520;
        v27 = v62;
        break;
    case 9:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v73 = atomic_add32((uint64_t)&g_149df7388, 1);
        v62->f0x18_64 = (uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f4100;
        v27 = v62;
        break;
    case 10:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v74 = atomic_add32((uint64_t)&g_149df7388, 1);
        v62->f0x18_64 = (uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f4260;
        v27 = v62;
        break;
    case 11:
        v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v27 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_98[8] = a4->f0x8_32;
        *(uint64_u *)local_98 = a4->f0x0_64;
        ((struct class_1463ea6c0 *)((struct class_1463ea6c0 *)v27))->ctor(((struct s_14001b020_1 *)(local_98)), v20);
        goto L_b127;
    case 12:
        v27 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v27 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_a8[8] = a4->f0x8_32;
        *(uint64_u *)local_a8 = a4->f0x0_64;
        ((struct class_1463ea820 *)((struct class_1463ea820 *)v27))->ctor(((struct s_14001b020_1 *)(local_a8)), v20);
        goto L_b127;
    case 13:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v75 = atomic_add32((uint64_t)&g_149df7388, 1);
        v62->f0x18_64 = (uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f47e0;
        v27 = v62;
        break;
    case 14:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v76 = atomic_add32((uint64_t)&g_149df737c, 1);
        v62->f0x18_8 = (uint8_t)(uint64_t)&v62->f0x18_8;
        v64 = (uint64_t)&g_1463f4940;
        v27 = v62;
        break;
    case 15:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v77 = atomic_add32((uint64_t)&g_149df7384, 1);
        v62->f0x18_32 = (uint32_t)(uint64_t)&v62->f0x18_8 & 0xfffffff8;
        v64 = (uint64_t)&g_1463f31e0;
        v27 = v62;
        break;
    case 16:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v78 = 0;
        v64 = (uint64_t)&g_1463f4aa0;
        v27 = v62;
        *(uint128_u *)&v62->f0x18_8 = v78;
        break;
    case 17:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v79 = 0;
        v64 = (uint64_t)&g_1463f4d80;
        v27 = v62;
        *(uint128_u *)&v62->f0x18_8 = v79;
        break;
    case 18:
        v62 = (struct class_1463f6170 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(40, 212);
        if (v62 == NULL) {
            return NULL;
        }
        *(uint32_u *)&local_d0[8] = a4->f0x8_32;
        *(uint64_u *)local_d0 = a4->f0x0_64;
        ((struct class_1463ea560 *)((struct class_1463ea560 *)v62))->ctor(((struct s_14001b020_1 *)(local_d0)), v20);
        v80 = 0;
        v64 = (uint64_t)&g_1463f4ef0;
        v27 = v62;
        *(uint128_u *)&v62->f0x18_8 = v80;
        break;
    default:
        __unreachable();
    }
    v62->vt = ((struct class_1463f6170_vtbl *)((void *)v64));
L_b127:
    v81 = v27->f0x14_32;
    if (v19->f0x10_32 == 0) {
        v82 = v81;
    } else {
        v83 = v81 | 0x2000000;
        v27->f0x14_32 = v83;
        v82 = v83;
    }
    if ((v82 & 0xc0000) == 0) {
        return (void *)v27;
    }
    v84 = a6;
    *(uint32_u *)&local_b8[8] = a4->f0x8_32;
    *(uint64_u *)local_b8 = a4->f0x0_64;
    sub_1433211c0(((struct s_1433211c0_0 *)(v18)), ((struct s_14005d3e0_1 *)(local_b8)), v84, ((struct s_1400715f0_33 *)(v20)));
    return (void *)v27;
}

void sub_1433211c0(struct s_1433211c0_0 *a1, struct s_1433211c0_1 *a2, uint32_t a3, struct s_1433211c0_3 *a4)
{
    uint16_t v1, v7;
    struct s_1433213e0_0 *v2;
    uint32_t v3, v4, v5, v14, v15, v16, v18, v19;
    void *v6;
    uint64_t v8, v9, v12, v13, v17, v20, v21, v22, v23, v24;
    struct s_1433211c0_32 *v10;
    bool v11;
    struct s_1433211c0_33 *v25;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x178_16;
    v2 = (struct s_1433213e0_0 *)a1->f0x170_64;
    sub_1433213e0(v2, v1, &local_48, a2);
    v3 = local_48;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_143321470(v2, v1, &local_4c, a3);
        v5 = local_4c;
        if (v5 == 0) {
            return;
        }
        v4 = v5;
    }
    v6 = (void *)a1->f0x3e8_64;
    v7 = a1->f0x3f0_16;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_14139b400_0 *)(*(ptr_u *)(((char *)(v6)) + v9)));
            if (v10 != NULL && v10->f0x0_32 == v4) goto L_b12;
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v10 = (struct s_1433211c0_32 *)sub_144f97130(12);
    v11 = v10 == NULL;
    if (!v11) {
        v10->f0x0_32 = v4;
        v10->f0x4_64 = 0;
    }
    if (__builtin_expect(!!(v7 == a1->f0x3f2_16), 0)) {
        sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)a1)) + 1000)), (uint64_t)v7 + 16, v7);
        v12 = a1->f0x3f0_16;
        v6 = (void *)a1->f0x3e8_64;
        v13 = v12;
    } else {
        v12 = v7;
        v13 = v7;
    }
    a1->f0x3f0_16 = (uint32_t)v12 + 1;
    *(ptr_u *)(((char *)(v6)) + (v13 << 3)) = v10;
    if (v11) {
        return;
    }
L_b12:
    v14 = a1->f0x400_32;
    if (v14 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1016)));
        v15 = a1->f0x400_32;
    } else {
        v15 = v14;
    }
    v16 = a1->f0x408_32 + 1;
    a1->f0x408_32 = v16;
    if (__builtin_expect(!!(v16 == v15 && a1->f0x40f_8 != 0), 0)) {
        v17 = sub_1400f6200(v15);
        sub_142014630(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1016)), (uint32_t)v17);
        v15 = a1->f0x400_32;
    }
    v18 = a2->f0x4_32;
    v19 = a2->f0x8_32;
    local_44 = a2->f0x0_32;
    v20 = sub_144dd1900(&local_44, 4, 0);
    local_44 = v18;
    v21 = sub_144dd1900(&local_44, 4, (uint32_t)v20);
    local_44 = v19;
    v22 = sub_144dd1900(&local_44, 4, (uint32_t)v21);
    v23 = a1->f0x3f8_64 + ((uint64_t)((uint32_t)v22 % v15) << 3);
    v24 = *(uint64_u *)v23;
    v25 = (struct s_1433211c0_33 *)sub_144f97130(32);
    if (v25 != NULL) {
        v25->f0x8_32 = a2->f0x8_32;
        v25->f0x0_64 = a2->f0x0_64;
        v25->f0x10_64 = (uint64_t)v10;
        v25->f0x18_64 = v24;
    }
    *(ptr_u *)v23 = v25;
    if (a4 == NULL || (a4->f0xa_8 & 8) == 0) {
        return;
    }
    v10->f0x8_32 = v10->f0x8_32 + 1;
    return;
}

void sub_1433213e0(struct s_1433213e0_0 *a1, uint16_t a2, void *a3, struct s_1433213e0_3 *a4)
{
    uint32_t v1, v2, v3, v4, v11, v12, v13;
    void *v5, *v7, *v10;
    uint16_t v6;
    uint64_t v8, v9;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = a4->f0x0_32;
    v3 = a4->f0x4_32;
    v4 = a4->f0x8_32;
    v5 = ((char *)((void *)a1)) + (uint64_t)a2 * 40;
    do {
        v6 = a1->f0x20_16;
        if (v6 == 0) goto continue_143321451;
        v7 = (void *)a1->f0x18_64;
        v8 = (uint64_t)((uint32_t)v6 << 2) * 3;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = *(uint32_u *)v10;
            if (v11 != 0xa9e611da && v11 != v2) goto continue_143321448;
            v12 = *(uint32_u *)(((char *)(v10)) + 4);
            if (v12 != 0xa9e611da && v12 != v3) goto continue_143321448;
            v13 = *(uint32_u *)(((char *)(v10)) + 8);
            if (v13 == 0xa9e611da || v13 == v4) {
                v1 = a1->f0x0_32;
                *(uint32_u *)a3 = v1;
                return;
            }
        continue_143321448:
            v9 = v9 + 12;
        } while (v8 != v9);
    continue_143321451:
        a1 = ((struct s_141a87d70_1 *)(((char *)((void *)a1)) + 40));
    } while (a1 != v5);
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}

void sub_143321470(struct s_143321470_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2, *v4;
    uint16_t v3;
    uint64_t v5, v6;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a3 = v1;
        return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 40;
    do {
        v3 = a1->f0x10_16;
        if (v3 == 0) goto continue_1433214a2;
        v4 = (void *)a1->f0x8_64;
        v5 = (uint32_t)v3 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v4)) + v6) == a4) {
                v1 = a1->f0x0_32;
                *(uint32_u *)a3 = v1;
                return;
            }
            v6 = v6 + 4;
        } while (v5 != v6);
    continue_1433214a2:
        a1 = ((struct s_141a87d70_1 *)(((char *)((void *)a1)) + 40));
    } while (a1 != v2);
    v1 = 0;
    *(uint32_u *)a3 = v1;
    return;
}

struct class_1463f4c10 *class_1463f4c10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f4c10_vtbl *)((void *)&g_1463f4c10));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

__regs_t class_1463f7ba0::vf15()
{
    int64_t v1;
    uint128_t v2, v4;
    float v3;

    v1 = this->vt->vf20(this,   &v2);
    if (v1 < 0) {
        v1 = ((uint32_t)v1 & 1) | ((uint64_t)v1 >> 1);
        v3 = (float)v1;
        v4 = insert128(v2, as_u32(v3 + v3), 0, 32);
    } else {
        v4 = insert128(v2, as_u32((float)v1), 0, 32);
    }
    return __regs(  v1,   v4);
}

int8_t class_1463f7ba0::vf16()
{
    bool v1;

    v1 = this->vt->vf20(this)   != 0;
    return v1;
}

int8_t sub_143321580(uint64_t a1, uint8_t a2)
{
    return a2 == 19;
}

uint64_t sub_143321590(struct s_143321590_0 *a1)
{
    uint64_t v1;

    a1->f0x1c_32 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return sub_143306850(((struct s_1407cb700_1 *)(a1)));
}

int32_t sub_1433215d0(void *a1)
{
    int32_t v1;

    v1 = f32_to_i32_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)));
    return v1;
}

int64_t sub_1433215f0(void *a1)
{
    return f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)));
}

int8_t sub_143321610(void *a1)
{
    bool v1;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)) != 0.0f;
    return v1;
}

uint64_t sub_143321630(void *a1)
{
    float v1;
    int64_t v2;

    v1 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1));
    v2 = f32_to_i64_trunc(v1);
    return (f32_to_i64_trunc(v1 - 9.223372e18f) & (v2 >> 63)) | v2;
}

int8_t sub_143321660(uint64_t a1, uint8_t a2)
{
    return a2 == 17;
}

struct class_1463f3b80 *class_1463f3b80::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3b80_vtbl *)((void *)&g_1463f3b80));
    v1 = atomic_add32((uint64_t)&g_149df737c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_1433216b0(struct s_1433216b0_0 *a1)
{
    a1->f0x18_8 = (uint8_t)(uint64_t)&a1->f0x18_8;
    return ((char *)((void *)a1)) + 24;
}

void *sub_1433216c0(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_11;

    local_11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1);
    return (void *)memcpy(a2, &local_11, a3);
}

int8_t sub_1433216f0(struct s_1433216f0_0 *a1)
{
    return (uint8_t)(uint64_t)&a1->f0x18_8 ^ a1->f0x18_8;
}

float sub_143321700(struct s_143321700_0 *a1)
{
    return (float)(int32_t)(uint32_t)((uint8_t)(uint64_t)&a1->f0x18_8 ^ a1->f0x18_8);
}

int8_t sub_143321710(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a2 == 15) | (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == a2);
    return v1;
}

struct class_1463f4680 *class_1463f4680::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f4680_vtbl *)((void *)&g_1463f4680));
    v1 = atomic_add32((uint64_t)&g_149df7374, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t sub_143321780(void *a1, void *a2)
{
    return VCALL(a1, 5)(a1, *(uint64_u *)a2);
}

void *sub_143321790(void *a1, void *a2, uint32_t a3)
{
    uint64_t local_18;

    local_18 = VCALL(a1, 14)(a1);
    return (void *)memcpy(a2, &local_18, a3);
}

int64_t class_1463f4680::vf15()
{
    struct class_1463f4680 *self = this;
    v256_t v1, v2;
    uint128_t v3;

    v1 = zext256_64((uint64_t)&self->f0x18_64 ^ self->f0x18_64);
    v2 = and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    return (uint64_t)v3 | (uint64_t)v_shuffle32x4(v3, v3, 2, 3, 2, 3);
}

uint64_t class_1463f4680::vf25(void *a2)
{
    struct class_1463f4680 *self = this;
    v256_t v1, v2;
    uint128_t v3;
    uint64_t v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = zext256_64((uint64_t)&self->f0x18_64 ^ self->f0x18_64);
    v2 = and256(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)&g_14616f6a0);
    v3 = trunc128_256(v2) | extract128_256(v2, 128);
    v4 = v3 | v_shuffle32x4(v3, v3, 2, 3, 2, 3);
    return (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == *(uint64_u *)a2);
}

struct class_1463f43c0 *class_1463f43c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f43c0_vtbl *)((void *)&g_1463f43c0));
    v1 = atomic_add32((uint64_t)&g_14856847c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1463f43c0::vf1()
{
    return ((uint64_t)(memset(((char *)((void *)this)) + 24, 0, ((uint32_t (*)(FD_ANYARGS))this->vt->vf28__purecall)(this))));
}

int8_t class_1463f43c0::vf25(void *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (a2 != NULL) {
        v1 = ((char *)((void *)this)) + 24;
        v2 = strlen(v1);
        if (v2 == strlen(a2)) {
            v3 = memcmp(v1, a2, v2);
            return (uint32_t)v3 == 0;
        }
    }
    return 0;
}

int8_t class_1463f43c0::vf29(uint32_t a2)
{
    bool v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf28__purecall)(this)   >= a2;
    return v1;
}

int8_t class_1463f43c0::vf35()
{
    return this->f0x18_8 == 0;
}

int8_t sub_143321940(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a2 == 11) | (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 27))(a1)   == a2);
    return v1;
}

struct class_1463f3340 *class_1463f3340::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3340_vtbl *)((void *)&g_1463f3340));
    v1 = atomic_add32((uint64_t)&g_149df7384, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_1433219b0(void *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    local_14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1);
    return (void *)memcpy(a2, &local_14, a3);
}

int32_t class_1463f3340::vf15()
{
    struct class_1463f3340 *self = this;
    uint128_t v1, v2, v3;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32 ^ self->f0x18_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    return (uint32_t)v3 | (uint32_t)v_shuffle32x4(v3, v3, 1, 1, 1, 1);
}

int8_t class_1463f3340::vf35()
{
    struct class_1463f3340 *self = this;
    uint128_t v1;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32 ^ self->f0x18_32;
    return (v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000)) == 0;
}

struct class_1463f3e40 *class_1463f3e40::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3e40_vtbl *)((void *)&g_1463f3e40));
    v1 = atomic_add32((uint64_t)&g_149df7380, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *class_1463f3e40::vf1()
{
    struct class_1463f3e40 *self = this;
    self->f0x18_16 = (uint16_t)(uint64_t)&self->f0x18_16;
    return ((char *)((void *)self)) + 24;
}

uint64_t class_1463f5a90::vf2(void *a2)
{
    return this->vt->vf9(this, *(uint16_u *)a2);
}

void *class_1463f5a90::vf3(void *a2, uint32_t a3)
{
    uint16_t local_12;

    local_12 = ((uint16_t (*)(FD_ANYARGS))this->vt->vf18)(this);
    return (void *)memcpy(a2, &local_12, a3);
}

int8_t class_1463f5a90::vf9(uint64_t a2)
{
    struct class_1463f5a90 *self = this;
    uint16_t v1, v2;

    v1 = self->f0x18_16;
    v2 = (uint32_t)(uint64_t)&self->f0x18_16 ^ (uint32_t)a2;
    self->f0x18_16 = v2;
    return v1 != v2;
}

int16_t sub_143321af0(struct s_143321af0_0 *a1)
{
    return (uint16_t)(uint64_t)&a1->f0x18_16 ^ a1->f0x18_16;
}

float sub_143321b00(struct s_143321b00_0 *a1)
{
    return (float)(int32_t)(uint32_t)((uint16_t)(uint64_t)&a1->f0x18_16 ^ a1->f0x18_16);
}

int16_t sub_143321b10(struct s_143321b10_0 *a1)
{
    return (uint16_t)(uint64_t)&a1->f0x18_16 ^ a1->f0x18_16;
}

int8_t sub_143321b20(struct s_143321b20_0 *a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return ((uint16_t)(uint64_t)&a1->f0x18_16 ^ a1->f0x18_16) == *(uint16_u *)a2;
}

int8_t sub_143321b40(struct s_143321b40_0 *a1)
{
    return a1->f0x18_16 == (uint16_t)(uint64_t)&a1->f0x18_16;
}

struct class_1463f38c0 *class_1463f38c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f38c0_vtbl *)((void *)&g_1463f38c0));
    v1 = atomic_add32((uint64_t)&g_149df738c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_143321b90(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_11;

    local_11 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 16))(a1);
    return (void *)memcpy(a2, &local_11, a3);
}

int8_t class_1463f38c0::vf17()
{
    struct class_1463f38c0 *self = this;
    return (uint8_t)(uint64_t)&self->f0x18_8 ^ self->f0x18_8;
}

int8_t sub_143321bd0(void *a1, struct s_143321bd0_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a1, 16)(a1);
    a2->f0x0_16 = 3;
    a2->f0x8_8 = v1;
    return 1;
}

struct class_1463f3600 *class_1463f3600::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3600_vtbl *)((void *)&g_1463f3600));
    v1 = atomic_add32((uint64_t)&g_149df7370, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_143321c40(void *a1, void *a2, uint32_t a3)
{
    uint32_t local_14;

    local_14 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1);
    return (void *)memcpy(a2, &local_14, a3);
}

int32_t class_1463f3600::sub_143321c70()
{
    struct class_1463f3600 *self = this;
    uint128_t v1, v2, v3;

    v1 = (uint32_t)(uint64_t)&self->f0x18_32 ^ self->f0x18_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0xff0000ff00, 0xff0000ff000000);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    return (uint32_t)(v3 | v_shuffle32x4(v3, v3, 1, 1, 1, 1));
}

struct class_1463f7ba0 *class_1463f7ba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463f7ba0_vtbl *)((void *)&g_1463f4c10));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t class_1463f7ba0::vf31()
{
    return ((struct class_1463f4c10 *)((struct class_1463f4c10 *)this))->vf31();
}

uint64_t class_1463f7ba0::vf32(uint64_t a2)
{
    uint8_t v1;

    v1 = (this->f0x14_32 >> 29) & 1;
    ((struct class_1463f4c10 *)((struct class_1463f4c10 *)this))->vf32(a2);
    this->f0x41_8 = (uint8_t)a2 != 0 ? (uint32_t)*(uint8_t *)&g_146b08c68 : 0;
    return sub_1407e0ca0(this->f0x14_32, v1, (uint32_t)a2);
}

void *class_1463f7ba0::vf37(void *a2)
{
    *(uint32_u *)a2 = this->f0x2c_32;
    return a2;
}

int8_t class_1463f7ba0::vf40()
{
    return this->f0x41_8;
}

struct class_1463f3b80 *class_1463f3b80::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3b80_vtbl *)((void *)&g_1463f3b80));
    v1 = atomic_add32((uint64_t)&g_149df737c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void *sub_143321dd0(struct s_143321dd0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x24_32;
    return a2;
}

struct class_1463f74b0 *class_1463f74b0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f74b0_vtbl *)((void *)&g_1463f2400));
    v1 = atomic_add32((uint64_t)&g_149df7388, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f26c0 *class_1463f26c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f26c0_vtbl *)((void *)&g_1463f26c0));
    v1 = atomic_add32((uint64_t)&g_149df7378, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f4680 *class_1463f4680::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f4680_vtbl *)((void *)&g_1463f4680));
    v1 = atomic_add32((uint64_t)&g_149df7374, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f3340 *class_1463f3340::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3340_vtbl *)((void *)&g_1463f3340));
    v1 = atomic_add32((uint64_t)&g_149df7384, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f3e40 *class_1463f3e40::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3e40_vtbl *)((void *)&g_1463f3e40));
    v1 = atomic_add32((uint64_t)&g_149df7380, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f38c0 *class_1463f38c0::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f38c0_vtbl *)((void *)&g_1463f38c0));
    v1 = atomic_add32((uint64_t)&g_149df738c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f3600 *class_1463f3600::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3600_vtbl *)((void *)&g_1463f3600));
    v1 = atomic_add32((uint64_t)&g_149df7370, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463f3b80 *class_1463f3b80::deleting_dtor_3(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3b80_vtbl *)((void *)&g_1463f3b80));
    v1 = atomic_add32((uint64_t)&g_149df737c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void *sub_143321fe0(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 24;
    *(uint8_t *)v1 = (uint8_t)(uint64_t)v1;
    v2 = ((char *)(a1)) + 64;
    *(uint8_t *)v2 = (uint8_t)(uint64_t)v2;
    return v2;
}

int8_t sub_143321ff0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(a1)) + 24);
    *(uint8_t *)(((char *)(a1)) + 64) = v1;
    return v1;
}

struct class_1463f6170 *class_1463f6170::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f6170_vtbl *)((void *)&g_1463f2400));
    v1 = atomic_add32((uint64_t)&g_149df7388, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void *class_1463f6170::vf1()
{
    struct class_1463f6170 *self = this;
    self->f0x18_64 = (uint64_t)&self->f0x18_64;
    self->f0x40_64 = (uint64_t)&self->f0x40_64;
    return ((char *)((void *)self)) + 24;
}

uint64_t class_1463f6170::vf34()
{
    uint64_t v1;

    v1 = this->f0x18_64;
    this->f0x40_64 = v1;
    return v1;
}

struct class_1463f26c0 *class_1463f26c0::deleting_dtor_2(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f26c0_vtbl *)((void *)&g_1463f26c0));
    v1 = atomic_add32((uint64_t)&g_149df7378, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void *sub_1433220b0(struct s_1433220b0_0 *a1)
{
    a1->f0x18_32 = (uint32_t)(uint64_t)&a1->f0x18_32;
    a1->f0x40_32 = (uint32_t)(uint64_t)&a1->f0x40_32;
    return ((char *)((void *)a1)) + 64;
}

float sub_1433220c0(struct s_1433220c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x40_32 = v1;
    return as_f32(v1);
}

struct class_1463f4680 *class_1463f4680::deleting_dtor_3(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f4680_vtbl *)((void *)&g_1463f4680));
    v1 = atomic_add32((uint64_t)&g_149df7374, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463f3340 *class_1463f3340::deleting_dtor_3(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3340_vtbl *)((void *)&g_1463f3340));
    v1 = atomic_add32((uint64_t)&g_149df7384, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int32_t sub_143322150(struct s_143322150_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x18_32;
    a1->f0x40_32 = v1;
    return v1;
}

struct class_1463f5a90 *class_1463f5a90::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f5a90_vtbl *)((void *)&g_1463f3e40));
    v1 = atomic_add32((uint64_t)&g_149df7380, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void *class_1463f5a90::vf1()
{
    struct class_1463f5a90 *self = this;
    self->f0x18_16 = (uint16_t)(uint64_t)&self->f0x18_16;
    self->f0x40_16 = (uint16_t)(uint64_t)&self->f0x40_16;
    return ((char *)((void *)self)) + 64;
}

int16_t class_1463f5a90::vf34()
{
    uint16_t v1;

    v1 = this->f0x18_16;
    this->f0x40_16 = v1;
    return v1;
}

struct class_1463f38c0 *class_1463f38c0::deleting_dtor_3(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f38c0_vtbl *)((void *)&g_1463f38c0));
    v1 = atomic_add32((uint64_t)&g_149df738c, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1463f3600 *class_1463f3600::deleting_dtor_3(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_1463f3600_vtbl *)((void *)&g_1463f3600));
    v1 = atomic_add32((uint64_t)&g_149df7370, 0xffffffff);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_143322250(struct s_1433222b0_0 *a1, void *a2, uint16_t a3, struct s_143322250_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a3 != 0) {
        v2 = (uint32_t)a3 << 2;
        do {
            sub_1433222b0(a1, a2, a4->f0x0_32, ((void *)(a4->f0x8_64)), v1);
            a2 = ((char *)(a2)) + 4;
            v2 = v2 - 4;
        } while (v2 != 0);
    }
    return;
}

void sub_1433222b0(struct s_1433222b0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t r11;
    struct s_1433222b0_32 *v1;
    int32_t v2, v3, v5, v7, v10, v12, v13, v15, v19;
    uint64_t v4, v6, v14, v18, v22, v24;
    uint8_t v8, v16;
    void *v9, *v11, *v17, *v21, *v23, *v25, *v26, *v28, *v29;
    uint16_t v20;
    uint128_t v27, v34, v35, v36, v37, v41;
    v256_t v30, v31, v32, v33, v38, v39, v40, v42;

    v1 = (struct s_1433222b0_32 *)a5;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)a2;
        if (v3 == 0) {
            r11 = v3;
        } else {
            v4 = a1->f0x8_64;
            v5 = v2 - 1;
            v6 = v3 & v5;
            v7 = *(uint32_u *)(v4 + (v6 << 4));
            v8 = v7 != 0;
            if (((v7 == v3) | (v7 == 0)) == 0) {
                v9 = (void *)(v4 + 16);
                do {
                    v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v4) >> 4) & v5;
                    v10 = *(uint32_u *)(v4 + (v6 << 4));
                    v8 = v10 != 0;
                } while (v10 != 0 && v10 != v3);
            }
            if (v8 == 0) {
                r11 = v3;
            } else {
                v11 = *(ptr_u *)(v4 + (v6 << 4) + 8);
                if (v11 != NULL) {
                    VCALL(v11, 2)(v11, v1, a1); return;
                }
                r11 = v3;
            }
        }
    }
    if (a3 == 0) {
        return;
    }
    v12 = *(uint32_u *)a2;
    if (v12 == 0) {
        return;
    }
    v13 = a3 - 1;
    v14 = v12 & v13;
    v15 = *(uint32_u *)(((char *)(a4)) + (v14 << 4));
    if (((v15 == v12) | (v15 == 0)) != 0) {
        v16 = v15 != 0;
    } else {
        v17 = ((char *)(a4)) + 16;
        do {
            v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - (uint64_t)a4) >> 4) & v13;
            v18 = v14 << 4;
            v19 = *(uint32_u *)(((char *)(a4)) + v18);
            v16 = v19 != 0;
        } while (v19 != 0 && v19 != v12);
    }
    if (v16 == 0) {
        return;
    }
    if (*(uint64_u *)(((char *)(a4)) + (v14 << 4) + 8) == 0) {
        return;
    }
    v20 = v1->f0x8_16;
    v21 = (void *)v1->f0x0_64;
    if (v20 != v1->f0xa_16) {
        v22 = v20;
        v23 = v21;
    } else {
        v24 = (uint64_t)v20 << 2;
        v23 = (void *)sub_144d9c140(4, v24 + 64);
        memcpy(v23, v21, v24);
        v25 = ((char *)(v23)) + v24;
        v26 = ((char *)(v25)) + 28;
        v27 = (uint64_t)v25 + 48;
        v28 = ((char *)(v25)) + 52;
        v29 = ((char *)(v25)) + 60;
        v30 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 8), (uint128_t)((uint64_t)v25 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)((uint64_t)v25 + 4), 0, 2)), v256(0, 0, 0, 0));
        v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v25 + 24), (uint128_t)(uint64_t)v26, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v25 + 16), (uint128_t)((uint64_t)v25 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v30));
        v32 = v_eq32x8(v30, v30);
        v33 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v32);
        v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
        v35 = v_shuffle64x2((uint128_t)((uint64_t)v25 + 40), (uint128_t)((uint64_t)v25 + 44), 0, 2);
        v36 = v_shuffle64x2((uint128_t)((uint64_t)v25 + 32), (uint128_t)((uint64_t)v25 + 36), 0, 2);
        v37 = (uint64_t)v25 + 56;
        v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v26,   0.0,   trunc128_256(v38),   0,   extract128_256(v38, 128));
        v39 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v37, (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2(v27, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v35, v36), v256(0, 0, 0, 0))));
        v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v32);
        v41 = ((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40));
        v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v29,   0.0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
        if (v21 != NULL) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v1->f0xa_16 = v20 + 16;
        v1->f0x0_64 = (uint64_t)v23;
        v22 = v1->f0x8_16;
    }
    v1->f0x8_16 = v22 + 1;
    *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v22 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_1433225d0(struct s_1433225d0_0 *a1)
{
    uint64_t rdx;
    struct s_1433225d0_32 *v1, *v2;
    uint16_t v3, v4, v5, v6;
    uint64_t v7, v11, v12, v13, v15, v16, v26, v27;
    void *v8, *v17, *v25;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24;
    uint128_t v23;

    v1 = (struct s_1433225d0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1, rdx, a1->f0x8_32);
    v2 = (struct s_1433225d0_32 *)a1->f0x20_64;
    if ((void *)&a1->f0x10_64 != &v2->f0x8_64) {
        v3 = a1->f0x18_16;
        v4 = v2->f0x10_16;
        if (__builtin_expect(!!(v3 == v4 || a1->f0x1a_16 == 0), 0)) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = a1->f0x10_64;
            if (v7 == 0) {
                v5 = v3;
                v6 = v4;
            } else {
                sub_144d9c130(v7);
                v5 = a1->f0x18_16;
                v6 = v2->f0x10_16;
            }
        }
        if (v5 != v6) {
            a1->f0x18_16 = v6;
            a1->f0x1a_16 = v6;
            if (v6 == 0) {
                a1->f0x10_64 = 0;
                goto L_b17;
            }
            v8 = (void *)sub_144d9c140(4, (uint32_t)v6 << 2);
            v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v10 = v_eq32x8(v9, v9);
            v11 = (uint64_t)v6 + 0x3fffffffffffffff;
            v12 = v11 & 0x3fffffffffffffff;
            v13 = v12 - ((uint32_t)v11 & 7) + 8;
            v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = 0;
            v16 = 0;
            do {
                v17 = ((char *)(v8)) + v15;
                v15 = v15 + 32;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v8,   v16,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                v16 = v16 + 8;
            } while (v13 != v16);
            a1->f0x10_64 = (uint64_t)v8;
            v6 = a1->f0x18_16;
        } else {
            v8 = (void *)a1->f0x10_64;
        }
        if (v6 != 0) {
            v25 = (void *)v2->f0x8_64;
            v26 = (uint32_t)v6 << 2;
            v27 = 0;
            do {
                *(uint32_u *)(((char *)(v8)) + v27) = *(uint32_u *)(((char *)(v25)) + v27);
                v27 = v27 + 4;
            } while (v26 != v27);
        }
    L_b17:
        v2 = (struct s_1433225d0_32 *)a1->f0x20_64;
    }
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x20_64 = 0;
    return;
}
