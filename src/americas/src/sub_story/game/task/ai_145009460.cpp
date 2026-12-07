#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145009460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_140148770.h"
#include "americas/src/sub_story/game/task/ai_1401489b0.h"
#include "americas/src/sub_story/game/task/ai_140148bb0.h"
#include "americas/src/sub_story/game/task/ai_140148d00.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/camera/camera_1406bff20.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/audio/audio_141d02aa0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/script/script_14258db20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1454e39d0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a92c0.h"

void sub_145009460(void *a1, struct s_145009460_1 *a2, uint32_t a3)
{
    struct s_145009460_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v50, v106, v117;
    void *v4, *v9, *v12, *v18, *v19, *v24, *v26, *v32, *v34, *v40, *v48, *v49, *v55, *v56, *v57, *v58,
        *v59, *v60, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v76, *v77, *v78, *v79, *v80, *v81, *v82,
        *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v109,
        *v112;
    uint128_t v6, v10;
    bool v16;
    uint64_t v17, v20, v21, v25, v28, v30, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v51,
        v52, v53, v54, v61, v62, v63, v64, v72, v73, v74, v75, v83, v84, v85, v86, v94, v95, v96, v97,
        v105, v107, v108, v110, v111, v113, v114, v115, v116;
    v256_t v22, v23, v27, v29, v31, v33, v35;
    uint8_t local_7f8[56];
    uint8_t local_7c0[384];
    uint8_t local_640[384];
    uint8_t local_4c0[384];
    uint8_t local_340[384];
    uint8_t local_1c0[384];

    v1 = ((struct s_145009460_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 3))));
    if (__builtin_expect(!!((int8_t)v1->f0xd9_8 <= -1), 1)) {
        if (a2 == NULL) {
            __trap("bp");
        }
        v2 = a2->f0x0_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = v1->f0xdc_32;
            v4 = (void *)a2->f0x8_64;
            v5 = v2 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = v3 >> 7;
            for (;;) {
                v8 = v7 & v5;
                v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) != v3) goto continue_1450094fa;
                        v15 = (v8 << 4) | v14;
                        v16 = v15 == -1;
                        *(uint64_u *)&local_7f8[48] = v16 ? 0 : (v16 ? 0 : ((v14 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 528) + 16) + 8;
                        if (v16) goto break_b9;
                        ((void * (*)(FD_ANYARGS))sub_1401489b0)(local_7c0, 0);
                        sub_1401489b0(local_640);
                        sub_1401489b0(local_4c0);
                        sub_1401489b0(local_340);
                        sub_1401489b0(local_1c0);
                        v17 = 0;
                        do {
                            v18 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32) + v17);
                            v19 = ((char *)(v18)) + 64;
                            v20 = (uint64_t)local_7f8 + v17;
                            v21 = v20 + 56;
                            v22 = *(v256_u *)v18;
                            v23 = *(v256_u *)(((char *)(v18)) + 32);
                            v24 = ((char *)(v18)) + 128;
                            *(ptr_u *)&local_7f8[40] = v24;
                            v25 = v20 + 248;
                            v26 = ((char *)(v18)) + 192;
                            *(v256_u *)(v20 + 88) = v23;
                            *(v256_u *)v21 = v22;
                            v27 = *(v256_u *)v19;
                            *(v256_u *)(v20 + 152) = *(v256_u *)(((char *)(v18)) + 96);
                            v28 = v20 + 120;
                            *(v256_u *)v28 = v27;
                            v29 = *(v256_u *)v24;
                            *(v256_u *)(v20 + 216) = *(v256_u *)(((char *)(v18)) + 160);
                            v30 = v20 + 184;
                            *(v256_u *)v30 = v29;
                            v31 = *(v256_u *)v26;
                            *(v256_u *)(v20 + 280) = *(v256_u *)(((char *)(v18)) + 224);
                            *(v256_u *)v25 = v31;
                            v32 = ((char *)(v18)) + 256;
                            v33 = *(v256_u *)(((char *)(v18)) + 288);
                            *(v256_u *)(v20 + 312) = *(v256_u *)v32;
                            *(v256_u *)(v20 + 344) = v33;
                            v34 = ((char *)(v18)) + 320;
                            v35 = *(v256_u *)(((char *)(v18)) + 352);
                            *(v256_u *)(v20 + 376) = *(v256_u *)v34;
                            *(v256_u *)(v20 + 408) = v35;
                            memset(v18, 0, 384);
                            v36 = *(uint64_u *)v21;
                            if ((v36 & 0x1000000000) != 0) {
                                v37 = *(uint64_u *)v28;
                                v38 = *(uint64_u *)v30;
                                v39 = *(uint64_u *)v25;
                                v40 = *(ptr_u *)&local_7f8[40];
                                *(uint64_u *)v18 = 0x1000000000;
                                v41 = v37 & 0x1000000000;
                                v42 = v38 & 0x1000000000;
                                v43 = v39 & 0x1000000000;
                                *(uint64_u *)v19 = v41;
                                *(uint64_u *)v40 = v42;
                                *(uint64_u *)v26 = v43;
                                v36 = *(uint64_u *)v21;
                                v44 = 0x1000020000;
                            } else {
                                v44 = 0x20000;
                                v43 = 0;
                                v41 = 0;
                                v42 = 0;
                            }
                            if ((v36 >> 17) & 1) {
                                v45 = *(uint64_u *)v25;
                                v46 = *(uint64_u *)v28;
                                v47 = *(uint64_u *)v30;
                                *(uint64_u *)v18 = v44;
                                v48 = *(ptr_u *)&local_7f8[40];
                                *(uint64_u *)v19 = (v46 & 0x20000) | v41;
                                *(uint64_u *)v48 = (v47 & 0x20000) | v42;
                                *(uint64_u *)v26 = (v45 & 0x20000) | v43;
                                *(uint64_u *)v32 = 0;
                                *(uint64_u *)v34 = 0;
                            }
                            v17 = v17 + 384;
                        } while (v17 != 1920);
                        v49 = (void *)sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
                        sub_145009bc0(((struct s_1400262f0_0 *)(*(uint64_u *)&local_7f8[48])), v49, local_7c0, 1);
                        v1->f0xda_8 = v1->f0xda_8 | 1;
                        goto L_b29;
                    continue_1450094fa:
                        v50 = (v13 - 1) & v13;
                        v13 = v50;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b9:
        v51 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v52 = 0;
        for (;;) {
            v53 = (uint64_t)((uint32_t)v52 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v53) >> (v52 & 0x3f)) & 1)) {
                v54 = (uint64_t)1 << ((uint8_t)v52 & 0x3f);
                v55 = (void *)(v51 + v53);
                *(uint64_u *)v55 = *(uint64_u *)v55 | v54;
                v56 = ((char *)(v55)) + 64;
                *(uint64_u *)v56 = *(uint64_u *)v56 | v54;
                v57 = ((char *)(v55)) + 128;
                *(uint64_u *)v57 = *(uint64_u *)v57 | v54;
                v58 = ((char *)(v55)) + 192;
                *(uint64_u *)v58 = *(uint64_u *)v58 | v54;
                v59 = ((char *)(v55)) + 256;
                *(uint64_u *)v59 = *(uint64_u *)v59 | v54;
                v60 = ((char *)(v55)) + 320;
                *(uint64_u *)v60 = *(uint64_u *)v60 | v54;
            }
            if ((uint32_t)v52 != 466) {
                v52 = (uint32_t)v52 + 1;
            } else {
                break;
            }
        }
        v61 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v62 = 0;
        for (;;) {
            v63 = (uint64_t)((uint32_t)v62 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v63) >> (v62 & 0x3f)) & 1)) {
                v64 = (uint64_t)1 << ((uint8_t)v62 & 0x3f);
                v65 = (void *)(v61 + v63);
                v66 = ((char *)(v65)) + 384;
                *(uint64_u *)v66 = *(uint64_u *)v66 | v64;
                v67 = ((char *)(v65)) + 448;
                *(uint64_u *)v67 = *(uint64_u *)v67 | v64;
                v68 = ((char *)(v65)) + 512;
                *(uint64_u *)v68 = *(uint64_u *)v68 | v64;
                v69 = ((char *)(v65)) + 576;
                *(uint64_u *)v69 = *(uint64_u *)v69 | v64;
                v70 = ((char *)(v65)) + 640;
                *(uint64_u *)v70 = *(uint64_u *)v70 | v64;
                v71 = ((char *)(v65)) + 704;
                *(uint64_u *)v71 = *(uint64_u *)v71 | v64;
            }
            if ((uint32_t)v62 != 466) {
                v62 = (uint32_t)v62 + 1;
            } else {
                break;
            }
        }
        v72 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v73 = 0;
        for (;;) {
            v74 = (uint64_t)((uint32_t)v73 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v74) >> (v73 & 0x3f)) & 1)) {
                v75 = (uint64_t)1 << ((uint8_t)v73 & 0x3f);
                v76 = (void *)(v72 + v74);
                v77 = ((char *)(v76)) + 768;
                *(uint64_u *)v77 = *(uint64_u *)v77 | v75;
                v78 = ((char *)(v76)) + 832;
                *(uint64_u *)v78 = *(uint64_u *)v78 | v75;
                v79 = ((char *)(v76)) + 896;
                *(uint64_u *)v79 = *(uint64_u *)v79 | v75;
                v80 = ((char *)(v76)) + 960;
                *(uint64_u *)v80 = *(uint64_u *)v80 | v75;
                v81 = ((char *)(v76)) + 1024;
                *(uint64_u *)v81 = *(uint64_u *)v81 | v75;
                v82 = ((char *)(v76)) + 1088;
                *(uint64_u *)v82 = *(uint64_u *)v82 | v75;
            }
            if ((uint32_t)v73 != 466) {
                v73 = (uint32_t)v73 + 1;
            } else {
                break;
            }
        }
        v83 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v84 = 0;
        for (;;) {
            v85 = (uint64_t)((uint32_t)v84 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v85) >> (v84 & 0x3f)) & 1)) {
                v86 = (uint64_t)1 << ((uint8_t)v84 & 0x3f);
                v87 = (void *)(v83 + v85);
                v88 = ((char *)(v87)) + 1152;
                *(uint64_u *)v88 = *(uint64_u *)v88 | v86;
                v89 = ((char *)(v87)) + 1216;
                *(uint64_u *)v89 = *(uint64_u *)v89 | v86;
                v90 = ((char *)(v87)) + 1280;
                *(uint64_u *)v90 = *(uint64_u *)v90 | v86;
                v91 = ((char *)(v87)) + 1344;
                *(uint64_u *)v91 = *(uint64_u *)v91 | v86;
                v92 = ((char *)(v87)) + 1408;
                *(uint64_u *)v92 = *(uint64_u *)v92 | v86;
                v93 = ((char *)(v87)) + 1472;
                *(uint64_u *)v93 = *(uint64_u *)v93 | v86;
            }
            if ((uint32_t)v84 != 466) {
                v84 = (uint32_t)v84 + 1;
            } else {
                break;
            }
        }
        v94 = sub_144f2e340(((void *)(*(uint64_u *)(v1->f0x80_64 + 32))), v1->f0x88_32);
        v95 = 0;
        for (;;) {
            v96 = (uint64_t)((uint32_t)v95 >> 6) << 3;
            if (!((*(uint64_u *)(g_1471277e0 + v96) >> (v95 & 0x3f)) & 1)) {
                v97 = (uint64_t)1 << ((uint8_t)v95 & 0x3f);
                v98 = (void *)(v94 + v96);
                v99 = ((char *)(v98)) + 1536;
                *(uint64_u *)v99 = *(uint64_u *)v99 | v97;
                v100 = ((char *)(v98)) + 1600;
                *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
                v101 = ((char *)(v98)) + 1664;
                *(uint64_u *)v101 = *(uint64_u *)v101 | v97;
                v102 = ((char *)(v98)) + 1728;
                *(uint64_u *)v102 = *(uint64_u *)v102 | v97;
                v103 = ((char *)(v98)) + 1792;
                *(uint64_u *)v103 = *(uint64_u *)v103 | v97;
                v104 = ((char *)(v98)) + 1856;
                *(uint64_u *)v104 = *(uint64_u *)v104 | v97;
            }
            if ((uint32_t)v95 != 466) {
                v95 = (uint32_t)v95 + 1;
            } else {
                break;
            }
        }
    }
L_b29:
    v105 = 0;
    for (;;) {
        if ((uint8_t)sub_145009b70((uint16_t)v105) != 0) goto continue_b31;
        v106 = v1->f0x88_32;
        v107 = (uint64_t)1 << ((uint8_t)v105 & 0x3f);
        v108 = (uint32_t)v105 >> 6;
        v109 = *(ptr_u *)(v1->f0x80_64 + 32);
        v110 = sub_144f2e340(v109, v106);
        v111 = v108 << 3;
        v112 = (void *)(v110 + v111);
        if (!((*(uint64_u *)v112 >> (v105 & 0x3f)) & 1) || (*(uint64_u *)(((char *)(v112)) + 192) & v107) != 0) {
            v113 = sub_144f2e340(v109, v106) + v111;
            if ((*(uint64_u *)(v113 + 384) & v107) == 0 || (*(uint64_u *)(v113 + 576) & v107) != 0) {
                v114 = sub_144f2e340(v109, v106) + v111;
                if ((*(uint64_u *)(v114 + 768) & v107) == 0 || (*(uint64_u *)(v114 + 960) & v107) != 0) {
                    v115 = sub_144f2e340(v109, v106) + v111;
                    if ((*(uint64_u *)(v115 + 1152) & v107) == 0 || (*(uint64_u *)(v115 + 1344) & v107) != 0) {
                        v116 = sub_144f2e340(v109, v106) + v111;
                        if ((*(uint64_u *)(v116 + 1536) & v107) == 0 || (*(uint64_u *)(v116 + 1728) & v107) != 0) goto continue_b31;
                    }
                }
            }
        }
        v1->f0xda_8 = v1->f0xda_8 | 0x10;
        v117 = v106;
        break;
    continue_b31:
        if ((uint32_t)v105 == 466) {
            v109 = *(ptr_u *)(v1->f0x80_64 + 32);
            v117 = v1->f0x88_32;
            break;
        }
        v105 = (uint32_t)v105 + 1;
    }
    if ((*(uint8_t *)(sub_144f2e340(v109, v117) + 2) & 2) != 0) {
        v1->f0xda_8 = v1->f0xda_8 | 0x20;
        return;
    }
    if ((*(uint8_t *)(sub_144f2e340(v109, v117) + 386) & 2) == 0) {
        if ((*(uint8_t *)(sub_144f2e340(v109, v117) + 770) & 2) == 0) {
            if ((*(uint8_t *)(sub_144f2e340(v109, v117) + 1154) & 2) == 0) {
                if ((*(uint8_t *)(sub_144f2e340(v109, v117) + 1538) & 2) == 0) {
                    return;
                }
            }
        }
    }
    v1->f0xda_8 = v1->f0xda_8 | 0x20;
    return;
}

int8_t sub_145009b70(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint16_t)(a1 - 121) <= 345), 1)) {
        return 1;
    }
    if (__builtin_expect(!!((uint16_t)a1 > 49 || !(((uint64_t)0x2300012102143 >> ((uint64_t)(uint16_t)a1 & 0x3f)) & 1)), 0)) {
        v1 = (uint32_t)(uint16_t)a1 - 72;
        if (v1 > 46 || !(((uint64_t)0x412144000bb3 >> ((uint64_t)v1 & 0x3f)) & 1)) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_145009bc0(struct s_145009bc0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v18, v32, v33, v40, v41, v42, v53, v59;
    uint64_t v3, v4, v16, v19, v20, v25, v26, v27, v29, v30, v31, v34, v35, v38, v39, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v54, v56, v57, v58;
    uint128_t v6, v10;
    void *v9, *v12, *v21, *v28, *v36, *v37;
    bool v17;
    int16_t v22;
    int8_t v23, v24, v52, v55;
    uint32_t local_98;
    uint8_t local_94;

    v1 = a1->f0x0_32;
    v2 = v1 - 1;
    v3 = 0;
    v4 = v2;
    do {
        if (v1 == 0) goto L_b6;
        v5 = *(uint32_u *)(g_147127ff0 + (v3 << 2));
        v4 = a1->f0x8_64;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = (void *)(v4 + (uint64_t)v8 * 400);
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v5) goto continue_145009c3f;
                    v15 = (v8 << 4) | v14;
                    v4 = v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 16;
                    v16 = v15 != -1 ? v4 : 0;
                    if (v15 == -1) goto L_b6;
                    v17 = a3 == NULL;
                    if (__builtin_expect(!!(v17), 0)) {
                        local_98 = 0;
                        v18 = 0;
                    } else if ((uint8_t)sub_145009b70((uint16_t)v3) == 0) {
                        v19 = (uint32_t)v3 >> 6;
                        v20 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
                        v21 = ((char *)(a3)) + (v19 << 3);
                        if (__builtin_expect(!!((*(uint64_u *)v21 >> (v3 & 0x3f)) & 1 && (*(uint64_u *)(((char *)(v21)) + 192) & v20) == 0), 1)) {
                            v18 = (v19 & 0xffffffffffffff00) | 1;
                            local_98 = v18;
                        } else if ((*(uint64_u *)(((char *)(v21)) + 384) & v20) != 0 && (*(uint64_u *)(((char *)(v21)) + 576) & v20) == 0) {
                            v18 = (v19 & 0xffffffffffffff00) | 1;
                            local_98 = v18;
                        } else if ((*(uint64_u *)(((char *)(v21)) + 768) & v20) != 0 && (*(uint64_u *)(((char *)(v21)) + 960) & v20) == 0) {
                            v18 = (v19 & 0xffffffffffffff00) | 1;
                            local_98 = v18;
                        } else if ((*(uint64_u *)(((char *)(v21)) + 1152) & v20) != 0 && (*(uint64_u *)(((char *)(v21)) + 1344) & v20) == 0) {
                            v18 = (v19 & 0xffffffffffffff00) | 1;
                            local_98 = v18;
                        } else if ((*(uint64_u *)(((char *)(v21)) + 1536) & v20) == 0) {
                            local_98 = 0;
                            v18 = 0;
                        } else if ((*(uint64_u *)(((char *)(v21)) + 1728) & v20) != 0) {
                            local_98 = 0;
                            v18 = 0;
                        } else {
                            v18 = (v19 & 0xffffffffffffff00) | 1;
                            local_98 = v18;
                        }
                    } else {
                        local_98 = 0;
                        v18 = 0;
                    }
                    v22 = *(uint16_u *)(v16 + 16);
                    if (v22 == 0) {
                        v4 = v22;
                        goto L_b6;
                    }
                    v23 = v17 | (uint8_t)v18;
                    v24 = (v3 == 17) & a4;
                    v25 = (uint32_t)(int16_t)v3 >> 6;
                    v26 = (uint32_t)v3 >> 6;
                    v27 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
                    v28 = (void *)(*(uint64_u *)(v16 + 8) + 11);
                    v29 = 0;
                    for (;;) {
                        v30 = sub_140142370(*(uint32_u *)(((char *)(v28)) - 7));
                        if (v24 != 0 && *(uint8_t *)(((char *)(v28)) - 1) == 0 && *(uint8_t *)v28 == 0) {
                            if (__builtin_expect(!!(v17), 0)) {
                                v4 = v30;
                                goto L_b25;
                            }
                            v4 = (uint32_t)((uint64_t)(uint8_t)v30 * 3) << 7;
                            if ((*(uint8_t *)(((char *)(a3)) + v4 + 2) & 2) == 0) goto L_b25;
                        }
                        v4 = sub_140142350(*(uint32_u *)(((char *)(v28)) - 11));
                        if (__builtin_expect(!!((uint8_t)v4 != 2), 0)) {
                            if (__builtin_expect(!!(v23 != 0), 0)) {
                                v31 = ((uint32_t)((uint64_t)(uint8_t)v30 * 3) << 7) + (uint64_t)a2;
                                v32 = *(uint32_u *)(((char *)(v28)) - 3) << 24;
                                if ((uint8_t)v18 == 0) {
                                    v33 = 0;
                                } else {
                                    v33 = 0x10000;
                                }
                            } else {
                                v34 = (uint32_t)((uint64_t)(uint8_t)v30 * 3) << 7;
                                v35 = v34 + (uint64_t)a3 + (v26 << 3);
                                if (__builtin_expect(!!((*(uint64_u *)v35 & v27) != 0), 0)) {
                                    v31 = v34 + (uint64_t)a2;
                                    v32 = *(uint32_u *)(((char *)(v28)) - 3) << 24;
                                    if ((*(uint64_u *)(v35 + 192) & v27) != 0) {
                                        v33 = 0;
                                    } else {
                                        v33 = 0x10000;
                                    }
                                } else {
                                    v31 = v34 + (uint64_t)a2;
                                    v32 = *(uint32_u *)(((char *)(v28)) - 3) << 24;
                                    v33 = 0;
                                }
                            }
                            v36 = (void *)(v31 + (v25 << 3));
                            v37 = ((char *)(v36)) + 192;
                            v38 = *(uint64_u *)v37;
                            v39 = *(uint64_u *)v36;
                            v40 = ((uint32_t)((uint8_t)v4 == 1) << 8) | *(uint8_t *)(((char *)(v28)) - 2) | v32;
                            v41 = v33 | v40;
                            v42 = ~v40;
                            if ((v39 & v27) != 0) {
                                v43 = *(uint64_u *)(((char *)(v36)) + 64);
                                v44 = *(uint64_u *)(((char *)(v36)) + 128);
                                v45 = -(uint64_t)(v42 & 1);
                                v46 = v44 & v27;
                                v47 = -(int32_t)((v43 & v27) != 0) | v45;
                                v48 = v46 == 0 ? v46 : (uint64_t)(int32_t)((uint32_t)((v40 >> 8) & 1) - 1);
                                v49 = v38 & v27;
                                v50 = v49 == 0 ? v49 : (uint64_t)(int32_t)((uint32_t)((v41 >> 16) & 1) - 1);
                                v51 = *(uint64_u *)(((char *)(v36)) + 256);
                                v52 = (v51 & v27) != 0;
                                local_94 = v52;
                                v53 = (v32 >> 24) & 1;
                                v54 = *(uint64_u *)(((char *)(v36)) + 320);
                                v55 = (uint8_t)v53 | v52;
                                if ((v54 & v27) != 0) {
                                    v56 = 0xffffffffffffffff;
                                } else {
                                    v56 = v55 == 0 ? 0 : v45;
                                }
                            } else {
                                v57 = -(uint64_t)(v42 & 1);
                                v55 = v32 >> 24;
                                v54 = *(uint64_u *)(((char *)(v36)) + 320);
                                v47 = v57;
                                v48 = (int32_t)((uint32_t)((v40 >> 8) & 1) - 1);
                                v50 = (int32_t)((uint32_t)((v41 >> 16) & 1) - 1);
                                v51 = *(uint64_u *)(((char *)(v36)) + 256);
                                v43 = *(uint64_u *)(((char *)(v36)) + 64);
                                v44 = *(uint64_u *)(((char *)(v36)) + 128);
                                v56 = v55 == 0 ? 0 : v57;
                            }
                            *(uint64_u *)v36 = v39 | v27;
                            v58 = ~v27;
                            *(uint64_u *)(((char *)(v36)) + 64) = (v47 & v27) | (v58 & v43);
                            *(uint64_u *)(((char *)(v36)) + 128) = (v48 & v27) | (v58 & v44);
                            *(uint64_u *)v37 = (v50 & v27) | (v58 & v38);
                            v4 = (v56 & v27) | (v58 & v54);
                            *(uint64_u *)(((char *)(v36)) + 256) = (-(uint64_t)v55 & v27) | (v58 & v51);
                            *(uint64_u *)(((char *)(v36)) + 320) = v4;
                        }
                    L_b25:
                        v29 = v29 + 1;
                        v28 = ((char *)(v28)) + 12;
                        if (v29 >= v22) goto L_b6;
                    }
                continue_145009c3f:
                    v59 = (v13 - 1) & v13;
                    v13 = v59;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    L_b6:
        v3 = v3 + 1;
    } while (v3 != 467);
    return v4;
}

int32_t sub_14500a0f0(struct s_14500a0f0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3;
    struct s_14500a0f0_33 *v4;
    uint8_t v5, v6, v7, v8, v9;
    uint16_t v10;
    uint32_t v11;

    v1 = a1->f0x3c_32;
    a1->f0xb0_32 = v1;
    if ((int32_t)a1->f0xc_32 > 0) {
        v2 = *(uint16_u *)(*(uint64_u *)a1->f0x10_64 + 160);
    } else {
        v2 = v1;
    }
    if (v1 >= 1) {
        v3 = 0;
        do {
            v4 = ((struct s_14500a0f0_33 *)(*(ptr_u *)(a1->f0x40_64 + (v3 << 3))));
            v5 = v4->f0xc9_8;
            v4->f0xcb_8 = v5;
            v4->f0xcc_8 = v5 - v4->f0xca_8;
            v4->f0xcd_8 = 0;
            v4->f0xf5_8 = 0;
            if (__builtin_expect(!!(v5 == 0), 1)) {
                v6 = v4->f0xe0_8;
                if (v6 != 3) {
                    v4->f0xf7_8 = 0;
                    v4->f0xf0_32 = 1;
                    v7 = v6;
                    goto L_b7;
                }
                v4->f0xf7_8 = 0;
            } else {
                v4->f0xf0_32 = 2;
                v8 = v4->f0xe0_8;
                v4->f0xf7_8 = 0;
                if (v8 != 3) {
                    v7 = v8;
                    goto L_b7;
                }
            }
            v4->f0x70_16 = 0;
            v7 = 3;
            v9 = 1;
            goto L_b8;
        L_b7:
            if (v7 == 0) goto continue_14500a130;
            v9 = 0;
        L_b8:
            if ((v4->f0xf6_8 & 1) != 0) goto continue_14500a130;
            if (v3 >= v2) {
                v10 = 2;
            } else {
                v10 = 1;
            }
            v4->f0x70_16 = v4->f0x70_16 + v10;
            if (v9 != 0) {
                a1->f0xb0_32 = a1->f0xb0_32 - 1;
            }
        continue_14500a130:
            *(uint128_u *)(((char *)((void *)v4)) + 160) = 0;
            v4->f0xb0_64 = 0;
            v3 = v3 + 1;
        } while (v3 < (int32_t)a1->f0x3c_32);
    }
    v11 = atomic_add32((uint64_t)&a1->f0x48_32, 0xffffffff);
    if (__builtin_expect(!!(v11 == 0x80000001), 0)) {
        return SetEvent(((void *)(a1->f0x50_64)));
    }
    return v11;
}

void sub_14500a260(struct s_14500a260_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v12, v13, v15, v16, v17, v18;
    bool v3;
    struct s_14500a260_32 *v5;
    uint32_t v7, v8, v10;
    struct s_145560970_0 *v9;
    void *v11, *v14, *v19, *v21;
    int64_t v20;
    uint16_t local_da;
    uint8_t local_d8[24];
    uint8_t local_bc[4];
    uint8_t local_b8[24];
    uint8_t local_a0[40];
    uint8_t local_78[32];

    v1 = a1->f0x1ab8_16;
    v2 = a1->f0x1aa0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1aa0_64 = 0;
    a1->f0x1aa8_32 = 0;
    v3 = v1 == 0;
    if (!v3) {
        sub_140145b90(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 6816)), v1);
    }
    a1->f0x1aa8_16 = v1;
    if (__builtin_expect(!!(*(uint64_u *)&g_14764a8f0 == 0), 0)) {
        sub_14500a530(a1, 0, v1);
        v4 = v1;
        v5 = ((struct s_140145b90_0 *)(((char *)((void *)a1)) + 6816));
    } else {
        *(ptr_u *)&local_d8[16] = ((char *)((void *)a1)) + 6816;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = sub_1419ecd00();
        local_da = v1;
        if (!v3) {
            v6 = 0;
            do {
                v7 = v6 + 50;
                v8 = atomic_add32((uint64_t)local_d8, 1);
                *(ptr_u *)local_b8 = a1;
                *(uint32_u *)&local_b8[8] = v6;
                *(uint64_u *)local_a0 = 0;
                *(uint32_u *)&local_a0[24] = 4;
                *(uint64_u *)&local_a0[32] = 0;
                *(uint64_u *)&local_a0[8] = 0;
                *(uint64_u *)&local_a0[16] = 0x400000005;
                *(uint32_u *)&local_b8[12] = (int32_t)v7 < v1 ? v7 : (uint32_t)v1;
                v9 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
                *(ptr_u *)&local_b8[16] = local_d8;
                *(ptr_u *)local_78 = local_b8;
                *(ptr_u *)&local_78[8] = (void *)sub_14258db20;
                *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v9, local_bc, ((struct s_1400548c0_2 *)(local_78)), ((struct s_1400548c0_3 *)(local_a0)));
                v6 = v7;
            } while (v7 < v1);
        }
        v5 = ((struct s_140145b90_0 *)(*(ptr_u *)&local_d8[16]));
        if (__builtin_expect(!!(*(uint32_u *)local_d8 != 0), 1)) {
            v10 = atomic_add32((uint64_t)local_d8, 0x80000000);
            if (v10 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_d8[8])));
            }
            *(uint32_u *)local_d8 = 0;
        }
        CloseHandle(((void *)(*(uint64_u *)&local_d8[8])));
        v4 = local_da;
    }
    if (v4 != 0) {
        v11 = (void *)v5->f0x0_64;
        v12 = 0;
        v13 = 1;
        v14 = ((char *)(v11)) + 544;
        do {
            v15 = v12 + 1;
            if (v15 >= v1) goto continue_14500a47e;
            v17 = v12 * 544 + (uint64_t)v11;
            v16 = (uint64_t)1 << (~(uint8_t)v12 & 0x3f);
            v18 = v13;
            v19 = ((char *)(v14)) + (v12 >> 6 << 3);
            do {
                if ((*(uint64_u *)(v17 + ((uint64_t)((uint32_t)v18 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v18 & 0x3f)) & 1) {
                    *(uint64_u *)v19 = *(uint64_u *)v19 | v16;
                }
                v18 = v18 + 1;
                v19 = ((char *)(v19)) + 544;
            } while (v1 != v18);
        continue_14500a47e:
            v12 = v15;
            v13 = v13 + 1;
            v14 = ((char *)(v14)) + 544;
        } while (v12 != v1);
    }
    *(ptr_u *)local_a0 = a1;
    sub_140145c10(((void *)(a1->f0x1b18_64)), a1->f0x1b20_16, a1);
    if ((int32_t)a1->f0x1ac4_32 >= 1) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(a1->f0x1ac8_64 + (v20 << 3));
            VCALL(v21, 3)(v21, local_a0);
            v20 = v20 + 1;
        } while (v20 < (int32_t)a1->f0x1ac4_32);
    }
    a1->f0x1b39_8 = 0;
    return;
}

void sub_14500a530(struct s_14500a530_0 *a1, int32_t a2, int32_t a3)
{
    uint16_t v1;
    void *v2;
    uint32_t v3, v8;
    uint64_t v4, v7, v10;
    int32_t v5, v11;
    struct s_14500a600_1 *v6;
    struct s_14500a600_2 *v9;

    if (a2 >= a3) {
        return;
    }
    v1 = a1->f0x1ab8_16;
    v2 = ((char *)((void *)a1)) + 6864;
    v3 = a2;
    do {
        v4 = v3;
        v5 = v3 + 1;
        v6 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x1ab0_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b9;
        if (v5 >= v1) goto continue_b9;
        v7 = v4 * 544;
        v8 = v5;
        do {
            v9 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x1ab0_64 + ((uint64_t)v8 << 3))));
            if (v9 == NULL) goto continue_b5;
            if ((uint8_t)sub_14500a600(v2, v6, v9, 0, 0) == 0) {
                v10 = a1->f0x1aa0_64 + v7 + ((uint64_t)(v8 >> 6) << 3);
                *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)1 << (~(uint8_t)v8 & 0x3f));
            }
        continue_b5:
            v11 = v8 + 1;
            v8 = v11;
        } while ((int32_t)v8 < v1);
    continue_b9:
        v3 = v5;
    } while (v3 != (uint32_t)a3);
    return;
}

int8_t sub_14500a600(void *a1, struct s_14500a600_1 *a2, struct s_14500a600_2 *a3, uint64_t a4, uint8_t a5)
{
    uint64_t r11;
    uint8_t v1, v10;
    uint16_t v2;
    struct s_14500a600_53 *v3;
    uint64_t v4, v6, v17, v23, v27, v28, v34, v38, v39, v45, v49, v50;
    void *v5, *v7, *v8, *v9, *v15, *v18, *v25, *v29, *v36, *v40, *v47, *v51;
    struct s_14500a600_32 *v11;
    struct s_14500a600_33 *v12;
    uint32_t v13, v14, v19, v22, v24, v30, v33, v35, v41, v44, v46, v52;
    struct s_14500a600_35 *v16;
    struct s_14500a600_37 *v20;
    struct s_14500a600_38 *v21;
    struct s_14500a600_40 *v26;
    struct s_14500a600_42 *v31;
    struct s_14500a600_43 *v32;
    struct s_14500a600_45 *v37;
    struct s_14500a600_47 *v42;
    struct s_14500a600_48 *v43;
    struct s_14500a600_50 *v48;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[264];
    uint8_t local_148[264];

    v1 = a5;
    local_268 = (uint64_t)a1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint16_u *)(local_268 + 80);
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (struct s_14500a600_53 *)local_268;
            v4 = (uint32_t)v2 << 4;
            v5 = (void *)v3->f0x48_64;
            v6 = 0;
            do {
                v7 = ((char *)(v5)) + v6;
                v8 = *(ptr_u *)(((char *)(v7)) + 8);
                v9 = *(ptr_u *)v7;
                if (v9 == a2) {
                    r11 = (r11 & 0xffffffffffffff00) | (uint8_t)(v8 == a3);
                } else {
                    r11 = 0;
                }
                v3 = (struct s_14500a600_53 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                if ((uint8_t)r11 != 0) {
                    return (uint64_t)v3;
                }
                if (v9 == a3) {
                    v10 = v8 == a2;
                } else {
                    v10 = 0;
                }
                if (v10 != 0) {
                    return (uint64_t)v3;
                }
                v6 = v6 + 16;
            } while (v4 != v6);
        }
    }
    v11 = (struct s_14500a600_32 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_148)), v11->f0x58_32);
    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(a2->f0x80_64 + 32))), a2->f0x88_32) + 1920)));
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v11->f0x58_32);
    v12 = (struct s_14500a600_33 *)a2->f0x80_64;
    v13 = a2->f0x88_32;
    local_260 = a4;
    local_258 = (uint64_t)a2;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(v12->f0x20_64)), v13) + 2304)));
    v14 = a3->f0x88_32;
    v15 = *(ptr_u *)(a3->f0x80_64 + 32);
    v16 = (struct s_14500a600_35 *)sub_144f2e340(v15, v14);
    v17 = v16->f0xf20_64;
    v18 = (void *)local_260;
    if ((uint8_t)sub_14500aba0(((struct s_1400df830_33 *)(v11)), *(uint64_u *)(sub_144f2e340(((void *)(v12->f0x20_64)), v13) + 3872), v17, 1) != 0) {
        v19 = v14;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v16)) + 2304, v18) == 0) {
            return 0;
        }
        v15 = *(ptr_u *)(a3->f0x80_64 + 32);
        v19 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v15, v19) + 1920)), v18) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 2304)), v18) == 0) {
        return 0;
    }
    v20 = (struct s_14500a600_37 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v20->f0x58_32);
    v21 = (struct s_14500a600_38 *)local_258;
    v22 = v21->f0x88_32;
    v23 = v21->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v23)), v22) + 2688)));
    v24 = a3->f0x88_32;
    v25 = *(ptr_u *)(a3->f0x80_64 + 32);
    v26 = (struct s_14500a600_40 *)sub_144f2e340(v25, v24);
    v27 = v26->f0xf20_64;
    v28 = sub_14500aba0(((struct s_1400df830_33 *)(v20)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v23)), v22) + 3872), v27, 2);
    v29 = (void *)local_260;
    if ((uint8_t)v28 != 0) {
        v30 = v24;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v26)) + 2688, v29) == 0) {
            return 0;
        }
        v25 = *(ptr_u *)(a3->f0x80_64 + 32);
        v30 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v25, v30) + 1920)), v29) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 2688)), v29) == 0), 0)) {
        return 0;
    }
    v31 = (struct s_14500a600_42 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v31->f0x58_32);
    v32 = (struct s_14500a600_43 *)local_258;
    v33 = v32->f0x88_32;
    v34 = v32->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v34)), v33) + 3072)));
    v35 = a3->f0x88_32;
    v36 = *(ptr_u *)(a3->f0x80_64 + 32);
    v37 = (struct s_14500a600_45 *)sub_144f2e340(v36, v35);
    v38 = v37->f0xf20_64;
    v39 = sub_14500aba0(((struct s_1400df830_33 *)(v31)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v34)), v33) + 3872), v38, 3);
    v40 = (void *)local_260;
    if ((uint8_t)v39 != 0) {
        v41 = v35;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v37)) + 3072, v40) == 0), 0)) {
            return 0;
        }
        v36 = *(ptr_u *)(a3->f0x80_64 + 32);
        v41 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v36, v41) + 1920)), v40) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 3072)), v40) == 0), 0)) {
        return 0;
    }
    v42 = (struct s_14500a600_47 *)local_268;
    sub_14500afd0(((struct s_1401004e0_33 *)(local_250)), v42->f0x58_32);
    v43 = (struct s_14500a600_48 *)local_258;
    v44 = v43->f0x88_32;
    v45 = v43->f0x80_64 + 32;
    sub_14500ae70(((struct s_1411bf390_3 *)(local_250)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)v45)), v44) + 3456)));
    v46 = a3->f0x88_32;
    v47 = *(ptr_u *)(a3->f0x80_64 + 32);
    v48 = (struct s_14500a600_50 *)sub_144f2e340(v47, v46);
    v49 = v48->f0xf20_64;
    v50 = sub_14500aba0(((struct s_1400df830_33 *)(v42)), *(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)v45)), v44) + 3872), v49, 4);
    v51 = (void *)local_260;
    if ((uint8_t)v50 != 0) {
        v52 = v46;
    } else {
        if ((uint8_t)sub_14500ac10(local_250, ((char *)((void *)v48)) + 3456, v51) == 0) {
            return 0;
        }
        v47 = *(ptr_u *)(a3->f0x80_64 + 32);
        v52 = a3->f0x88_32;
    }
    if ((uint8_t)sub_14500ac10(local_250, ((void *)(sub_144f2e340(v47, v52) + 1920)), v51) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 3456)), v51) == 0) {
        return 0;
    }
    v3 = (struct s_14500a600_53 *)sub_14500ac10(local_148, ((void *)(sub_144f2e340(((void *)(*(uint64_u *)(a3->f0x80_64 + 32))), a3->f0x88_32) + 1920)), v51);
    return (uint64_t)v3;
}

int8_t sub_14500aba0(struct s_14500aba0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    bool v5;

    v1 = a1->f0x40_32;
    if (((a2 == a3) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = *(uint64_u *)(g_14764a8c0 + ((uint64_t)a4 << 3));
    if (((v1 < 1) | (((v2 & a3) == 0) | ((v2 & a2) == 0))) == 0) {
        v3 = (uint64_t)(uint32_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = (*(uint64_u *)(((char *)((void *)a1)) + (v4 << 3)) & a2 & a3) == 0;
            if (((v3 == v4) | v5) != 1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
        return v5;
    }
    return 0;
}

int8_t sub_14500ac10(void *a1, void *a2, void *a3)
{
    v256_t v1, v2, v4, v5, v10, v11, v16, v17, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32;
    void *v3, *v26;
    uint128_t v6, v7, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v33, v34, v35, v36;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = and256(*(v256_u *)(((char *)(a2)) + 32), *(v256_u *)(((char *)(a1)) + 32));
        v2 = and256(*(v256_u *)a2, *(v256_u *)a1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = ((char *)(a2)) + 128;
            v4 = and256(or256(*(v256_u *)(((char *)(a2)) + 224), *(v256_u *)(((char *)(a1)) + 224)), v1);
            v5 = and256(or256(*(v256_u *)(((char *)(a2)) + 192), *(v256_u *)(((char *)(a1)) + 192)), v2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = trunc128_256(v4);
                v7 = extract128_256(v4, 128);
                v8 = trunc128_256(v5);
                v9 = extract128_256(v5, 128);
                v10 = or256(*(v256_u *)(((char *)(v3)) + 32), *(v256_u *)(((char *)(a1)) + 160));
                v11 = or256(*(v256_u *)v3, *(v256_u *)(((char *)(a1)) + 128));
                v12 = trunc128_256(v10);
                v13 = extract128_256(v10, 128);
                v14 = trunc128_256(v11);
                v15 = extract128_256(v11, 128);
                goto L_b4;
            }
            sub_1455db994();
            v16 = or256(*(v256_u *)(((char *)(a2)) + 160), *(v256_u *)(((char *)(a1)) + 160));
            v17 = or256(*(v256_u *)v3, *(v256_u *)(((char *)(a1)) + 128));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = trunc128_256(v4);
            v7 = extract128_256(v4, 128);
            v12 = trunc128_256(v16);
            v13 = extract128_256(v16, 128);
            v8 = trunc128_256(v5);
            v9 = extract128_256(v5, 128);
            v14 = trunc128_256(v17);
            v15 = extract128_256(v17, 128);
            goto L_b4;
        }
        v18 = trunc128_256(v2);
        v19 = extract128_256(v2, 128);
        v20 = trunc128_256(v1);
        v21 = extract128_256(v1, 128);
    } else {
        v22 = and256(*(v256_u *)(((char *)(a2)) + 32), *(v256_u *)(((char *)(a1)) + 32));
        v23 = and256(*(v256_u *)a2, *(v256_u *)a1);
        v18 = trunc128_256(v23);
        v19 = extract128_256(v23, 128);
        v20 = trunc128_256(v22);
        v21 = extract128_256(v22, 128);
    }
    v24 = and256(concat256_128(v19, v18), or256(*(v256_u *)(((char *)(a2)) + 192), *(v256_u *)(((char *)(a1)) + 192)));
    v25 = and256(concat256_128(v21, v20), or256(*(v256_u *)(((char *)(a2)) + 224), *(v256_u *)(((char *)(a1)) + 224)));
    v26 = ((char *)(a2)) + 128;
    v6 = trunc128_256(v25);
    v7 = extract128_256(v25, 128);
    v8 = trunc128_256(v24);
    v9 = extract128_256(v24, 128);
    v27 = or256(*(v256_u *)(((char *)(v26)) + 32), *(v256_u *)(((char *)(a1)) + 160));
    v28 = or256(*(v256_u *)v26, *(v256_u *)(((char *)(a1)) + 128));
    v12 = trunc128_256(v27);
    v13 = extract128_256(v27, 128);
    v14 = trunc128_256(v28);
    v15 = extract128_256(v28, 128);
L_b4:
    v29 = and256(and256(concat256_128(v9, v8), concat256_128(v15, v14)), or256(*(v256_u *)(((char *)(a2)) + 64), *(v256_u *)(((char *)(a1)) + 64)));
    v30 = and256(and256(concat256_128(v7, v6), concat256_128(v13, v12)), or256(*(v256_u *)(((char *)(a2)) + 96), *(v256_u *)(((char *)(a1)) + 96)));
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v31 = and256(not256(*(v256_u *)(((char *)(a3)) + 32)), v30);
        v32 = and256(not256(*(v256_u *)a3), v29);
        v33 = trunc128_256(v32);
        v34 = extract128_256(v32, 128);
        v35 = trunc128_256(v31);
        v36 = extract128_256(v31, 128);
    } else {
        v33 = trunc128_256(v29);
        v34 = extract128_256(v29, 128);
        v35 = trunc128_256(v30);
        v36 = extract128_256(v30, 128);
    }
    return eq1_256(or256(concat256_128(v34, v33), concat256_128(v36, v35)), v256(0, 0, 0, 0));
}

void sub_14500ae70(struct s_14500ae70_0 *a1, struct s_14500ae70_1 *a2)
{
    a1->f0x0_64 = a1->f0x0_64 | a2->f0x0_64;
    a1->f0x8_64 = a1->f0x8_64 | a2->f0x8_64;
    a1->f0x10_64 = a1->f0x10_64 | a2->f0x10_64;
    a1->f0x18_64 = a1->f0x18_64 | a2->f0x18_64;
    a1->f0x20_64 = a1->f0x20_64 | a2->f0x20_64;
    a1->f0x28_64 = a1->f0x28_64 | a2->f0x28_64;
    a1->f0x30_64 = a1->f0x30_64 | a2->f0x30_64;
    a1->f0x38_64 = a1->f0x38_64 | a2->f0x38_64;
    a1->f0x40_64 = a1->f0x40_64 | a2->f0x40_64;
    a1->f0x48_64 = a1->f0x48_64 | a2->f0x48_64;
    a1->f0x50_64 = a1->f0x50_64 | a2->f0x50_64;
    a1->f0x58_64 = a1->f0x58_64 | a2->f0x58_64;
    a1->f0x60_64 = a1->f0x60_64 | a2->f0x60_64;
    a1->f0x68_64 = a1->f0x68_64 | a2->f0x68_64;
    a1->f0x70_64 = a1->f0x70_64 | a2->f0x70_64;
    a1->f0x78_64 = a1->f0x78_64 | a2->f0x78_64;
    a1->f0x80_64 = a1->f0x80_64 | a2->f0x80_64;
    a1->f0x88_64 = a1->f0x88_64 | a2->f0x88_64;
    a1->f0x90_64 = a1->f0x90_64 | a2->f0x90_64;
    a1->f0x98_64 = a1->f0x98_64 | a2->f0x98_64;
    a1->f0xa0_64 = a1->f0xa0_64 | a2->f0xa0_64;
    a1->f0xa8_64 = a1->f0xa8_64 | a2->f0xa8_64;
    a1->f0xb0_64 = a1->f0xb0_64 | a2->f0xb0_64;
    a1->f0xb8_64 = a1->f0xb8_64 | a2->f0xb8_64;
    a1->f0xc0_64 = a1->f0xc0_64 | a2->f0xc0_64;
    a1->f0xc8_64 = a1->f0xc8_64 | a2->f0xc8_64;
    a1->f0xd0_64 = a1->f0xd0_64 | a2->f0xd0_64;
    a1->f0xd8_64 = a1->f0xd8_64 | a2->f0xd8_64;
    a1->f0xe0_64 = a1->f0xe0_64 | a2->f0xe0_64;
    a1->f0xe8_64 = a1->f0xe8_64 | a2->f0xe8_64;
    a1->f0xf0_64 = a1->f0xf0_64 | a2->f0xf0_64;
    a1->f0xf8_64 = a1->f0xf8_64 | a2->f0xf8_64;
    return;
}

struct s_14500afd0_0 *sub_14500afd0(struct s_14500afd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a1 = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 128) = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a2 = (uint32_t)a2;
    }
    if (v2 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    }
    a1->f0x100_32 = a2;
    return a1;
}

void class_14630a370::vf1()
{
    struct s_1406bff20_0 *v1;
    struct s_1406bff20_0 *v2;
    int32_t v3, v4, v6;
    uint32_t v5, v13, v17, v18, v19, v21, v26, v29, v33, v34, v35, v36, v37, v39, v40, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v65, v67, v68, v69, v73, v74, v75, v76, v77, v78, v79,
        v82, v83, v86, v87, v88, v89, v107, v108, v125, v142, v143, v144, v146, v149, v150, v151, v154,
        v156, v157, v158, v159, v160, v161, v163, v165, v166, v168, v185, v186, v190, v191, v192, v193,
        v195;
    struct s_14500b150_33 *v7, *v12;
    uint64_t v8, v15, v22, v27, v32, v54, v56, v58, v60, v61, v62, v63, v70, v71, v94, v95, v106, v111,
        v112, v114, v115, v117, v118, v120, v121, v123, v124, v128, v131, v138, v141, v164, v167, v169,
        v170, v171, v172, v173, v174, v175, v176, v177, v178, v181, v187, v197, v198, v199, v200;
    void *v9, *v14, *v16, *v20, *v23, *v28, *v30, *v41, *v55, *v66, *v72, *v80, *v84, *v91, *v92, *v96,
        *v97, *v98, *v99, *v100, *v104, *v109, *v110, *v113, *v116, *v119, *v127, *v133, *v134, *v135,
        *v136, *v137, *v147, *v152, *v155, *v162, *v179, *v180, *v182, *v183, *v184, *v188, *v194, *v201,
        *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215,
        *v216;
    struct s_14500b150_34 *v10;
    uint16_t v11, v126, v129, v139, v140;
    int64_t v24, v31;
    struct s_14500b150_36 *v25;
    uint8_t v38, v57, v93, v102, v145;
    uint128_t v42, v81, v85, v153, v189;
    struct s_14500b150_58 *v59;
    struct s_14500b150_40 *v64;
    struct s_14500b150_41 *v90;
    struct s_14500b150_47 *v101;
    struct s_14500b150_57 *v103;
    struct s_14500b150_48 *v105;
    struct s_14500b150_50 *v122;
    struct s_14500b150_52 *v130;
    struct s_14500b150_54 *v132;
    bool v148;
    struct s_14500b150_49 *v196;
    uint8_t local_96c8[64];
    uint8_t local_9688[88];
    uint8_t local_9630[264];
    uint8_t local_9528[8192];
    uint8_t local_7528[3];

    __chkstk();
    *(ptr_u *)&local_9688[56] = ((char *)((void *)this)) + 1708;
    this->f0x6ac_32 = 0;
    this->f0x6bc_32 = 0;
    this->f0x6cc_32 = 0;
    v1 = (struct s_1406bff20_0 *)sub_140148d00();
    v2 = ((struct class_146186550 *)(*(ptr_u *)&g_14a02dfb8));
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xffff;
    v3 = (uint32_t)sub_1406bff20(v1, local_9528, 1024, local_7528);
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xff00;
    v4 = v3 + (uint32_t)sub_1406bff20(v2, local_96c8 + ((int64_t)v3 << 3) + 416, (uint32_t)(1024 - v3), local_7528);
    *(uint8_t *)&local_7528[2] = 1;
    *(uint16_u *)local_7528 = 0xff02;
    v5 = (uint32_t)sub_1406bff20(v2, local_96c8 + ((int64_t)v4 << 3) + 416, (uint32_t)(1024 - v4), local_7528);
    v6 = v4 + v5;
    if (!((v6 == 0) | ((v6 < 0) ^ add_overflow_s32((uint32_t)v4, v5)))) {
        v7 = ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1704));
        *(ptr_u *)&local_9688[32] = ((char *)((void *)this)) + 1720;
        *(ptr_u *)&local_9688[40] = ((char *)((void *)this)) + 1728;
        *(ptr_u *)&local_9688[24] = ((char *)((void *)this)) + 1712;
        *(ptr_u *)&local_96c8[48] = ((char *)((void *)this)) + 1724;
        *(ptr_u *)&local_96c8[40] = v7;
        *(uint64_u *)&local_96c8[56] = (uint32_t)v6;
        v8 = 0;
        v9 = ((char *)((void *)this)) + 1724;
        do {
            v10 = ((struct s_14500b150_34 *)(*(ptr_u *)(local_96c8 + (v8 << 3) + 416)));
            v11 = v10->f0xce_16;
            if ((uint8_t)sub_140148bb0(((void *)(*(uint64_u *)(v10->f0x80_64 + 32))), v10->f0x88_32) == 0) {
                v12 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_9688[32]));
                v13 = *(uint32_u *)v9;
                v14 = *(ptr_u *)&local_9688[40];
                if (v13 != v12->f0x0_32) {
                    v15 = v13;
                    v16 = v9;
                    goto continue_b6;
                }
                v17 = v13;
                v7 = v12;
                v16 = v9;
            } else {
                v16 = *(ptr_u *)&local_9688[56];
                v14 = *(ptr_u *)&local_9688[24];
                v18 = *(uint32_u *)v16;
                if (v18 != v7->f0x0_32) {
                    v15 = v18;
                    goto continue_b6;
                }
                v17 = v18;
            }
            v19 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v20 = (void *)sub_144d9c140(2, (uint64_t)v19 << 1);
            v21 = v7->f0x4_32;
            if (v21 != 0) {
                memcpy(v20, ((void *)(v7->f0x8_64)), (uint64_t)v21 << 1);
            }
            v22 = v7->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v7->f0x8_64 = (uint64_t)v20;
            v7->f0x0_32 = v19;
            v15 = *(uint32_u *)v16;
            v7 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_96c8[40]));
            v9 = *(ptr_u *)&local_96c8[48];
        continue_b6:
            v23 = *(ptr_u *)v14;
            v8 = v8 + 1;
            *(uint32_u *)v16 = v15 + 1;
            *(uint16_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v15 << 1)) = v11;
        } while (*(uint64_u *)&local_96c8[56] != v8);
    }
    if ((int32_t)this->f0x69c_32 >= 1) {
        v24 = 0;
        do {
            v25 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x6a0_64 + (v24 << 3))));
            v26 = this->f0x6cc_32;
            if (v26 != this->f0x6c8_32) {
                v27 = v26;
            } else {
                sub_141b9b280(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1736)), (v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = this->f0x6cc_32;
            }
            v28 = (void *)this->f0x6d0_64;
            v24 = v24 + 1;
            this->f0x6cc_32 = v27 + 1;
            *(uint16_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 1)) = v25->f0xce_16;
        } while (v24 < (int32_t)this->f0x69c_32);
    }
    *(uint128_t *)local_9688 = 0;
    if ((int32_t)this->f0x3c_32 < 1) {
        v29 = 0;
        v30 = NULL;
    } else {
        v31 = 0;
        v32 = 0;
        v29 = 0;
        do {
            v33 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + (v31 << 3)) + 220);
            v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
            v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
            v36 = (v35 >> 16) ^ v35;
            v38 = (uint8_t)v36 & 0x7f;
            v37 = v36 >> 7;
            for (;;) {
                if ((uint32_t)v32 != 0) {
                    v30 = *(ptr_u *)&local_9688[8];
                    v39 = v32 - 1;
                    v40 = v39 & v37;
                    for (;;) {
                        v41 = ((char *)(v30)) + (uint64_t)v40 * 80;
                        v42 = *(uint128_t *)v41;
                        v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v43 != 0) {
                            v44 = (uint16_t)v43;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v41)) + ((uint64_t)ctz32(v44) << 2) + 16) == v33) goto break_b29;
                                v45 = (v44 - 1) & v44;
                                if (v45 == 0) break;
                                v44 = v45;
                            }
                        }
                        v46 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                        if (v46 != 0) break;
                        v40 = (v40 + 1) & v39;
                    }
                    v47 = *(uint32_u *)&local_9688[4];
                    if (v47 == (uint32_t)v32 * 1392 / 100) {
                        v48 = v47;
                        goto continue_b37;
                    }
                    v49 = ctz32(v46);
                    *(uint8_t *)(((char *)(v41)) + v49) = v38;
                    v50 = (v40 << 4) | v49;
                    *(uint32_u *)&local_9688[4] = v47 + 1;
                    v51 = v29 << 4;
                    if (v50 == v51) {
                        v52 = v50;
                    } else {
                        v52 = v50;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v52 >> 4) * 80 + (v52 & 0xf)))) break;
                            v53 = v52 + 1;
                            if (v51 == v53) {
                                v52 = v51;
                                break;
                            }
                            v52 = v53;
                        }
                    }
                    *(uint32_u *)(((char *)(v30)) + (uint64_t)(v52 >> 4) * 80 + ((uint64_t)(v52 & 0xf) << 2) + 16) = v33;
                    v32 = v29;
                    break;
                }
                v48 = 0;
            continue_b37:
                sub_1454e39d0(((struct s_14016dd30_0 *)(local_9688)), v48 << 1);
                v32 = *(uint32_u *)local_9688;
                v29 = v32;
            }
        break_b29:
            v31 = v31 + 1;
        } while (v31 < (int32_t)this->f0x3c_32);
    }
    this->sub_1456a92c0();
    v54 = this->f0xc8_64;
    *(uint64_u *)&local_9688[64] = v54;
    if (v54 != 0) {
        v55 = (void *)*(uint64_t __seg_gs *)0x58;
        v56 = *(uint64_u *)v55 + 5192;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            v57 = 0;
            v58 = 0;
            do {
                if (__builtin_expect(!!(v57 == 0), 0)) {
                    sub_1455db994();
                    v59 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v57 = v59->f0x8_8;
                }
                if (*(uint64_u *)v56 == 0) {
                    v60 = (uint64_t)local_96c8 + v58;
                    *(v256_u *)(v60 + 8640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v60 + 8608) = v256(0, 0, 0, 0);
                }
                v58 = v58 + 64;
            } while (v58 != 0x74c0);
        } else {
            v61 = *(uint64_u *)v56;
            v62 = 0;
            do {
                if (v61 == 0) {
                    v63 = (uint64_t)local_96c8 + v62;
                    *(v256_u *)(v63 + 8640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v63 + 8608) = v256(0, 0, 0, 0);
                }
                v62 = v62 + 64;
            } while (v62 != 0x74c0);
        }
        sub_1401434d0(((struct s_1421c32c0_0 *)(local_7528)));
        v64 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_9688[64]));
        v65 = v64->f0x0_32;
        v66 = (void *)v64->f0x8_64;
        v67 = v65 << 4;
        if (v67 == 0) {
            v68 = 0;
        } else {
            v68 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v68 >> 4) * 528 + (v68 & 0xf)))) break;
                v69 = v68 + 1;
                if (v67 == v69) {
                    v68 = v67;
                    break;
                }
                v68 = v69;
            }
        }
        v70 = (uint64_t)(v68 >> 4) * 528 + ((v68 & 0xf) << 5);
        if (v70 != (uint64_t)(v65 & 0xfffffff) * 528) {
            v71 = this->f0xb8_64;
            *(uint64_u *)&local_9688[72] = v56;
            *(uint32_u *)&local_9688[48] = v67;
            *(ptr_u *)&local_9688[80] = v66;
            *(uint64_u *)&local_9688[40] = v71;
            v72 = ((char *)(v66)) + (v70 + 16);
            do {
                v73 = *(uint32_u *)v72;
                *(uint32_u *)&local_9688[52] = v68;
                *(uint32_u *)&local_96c8[48] = v73;
                v74 = *(uint32_u *)local_9688;
                if (v74 != 0) {
                    v75 = *(uint32_u *)&local_96c8[48];
                    v76 = v74 - 1;
                    v77 = ((v75 >> 16) ^ v75) * 0x85ebca6b;
                    v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                    v79 = (v78 >> 16) ^ v78;
                    v80 = *(ptr_u *)&local_9688[8];
                    v81 = (uint8_t)v79 & 0x7f;
                    v82 = v79 >> 7;
                    for (;;) {
                        v83 = v82 & v76;
                        v84 = ((char *)(v80)) + (uint64_t)v83 * 80;
                        v85 = *(uint128_t *)v84;
                        v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v86 != 0) {
                            v87 = (uint16_t)v86;
                            for (;;) {
                                v88 = ctz32(v87);
                                if (*(uint32_u *)(((char *)(v84)) + ((uint64_t)v88 << 2) + 16) == *(uint32_u *)&local_96c8[48]) {
                                    if ((v88 | (v83 << 4)) == -1) goto break_b57;
                                    goto L_b87;
                                }
                                v89 = (v87 - 1) & v87;
                                if (v89 == 0) break;
                                v87 = v89;
                            }
                        }
                        if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) break;
                        v82 = v83 + 1;
                    }
                }
            break_b57:
                v90 = (struct s_14500b150_41 *)sub_144f97130(1920);
                v91 = (void *)*(uint64_t __seg_gs *)0x58;
                v92 = *(ptr_u *)&local_9688[72];
                v93 = *(uint8_t *)(*(uint64_u *)(((char *)(v91)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v94 = 320;
                do {
                    if (v93 == 0) {
                        sub_1455db994();
                    }
                    v95 = *(uint64_u *)v92;
                    if (v95 == 0) {
                        v96 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v96)) - 288) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v96)) - 320) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v95 = *(uint64_u *)v92;
                    }
                    if (v95 == 0) {
                        v97 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v97)) - 224) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v97)) - 256) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v95 = *(uint64_u *)v92;
                    }
                    if (v95 == 0) {
                        v98 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v98)) - 160) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v98)) - 192) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v95 = *(uint64_u *)v92;
                    }
                    if (v95 == 0) {
                        v99 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v99)) - 96) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v99)) - 128) = v256(0, 0, 0, 0);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v95 = *(uint64_u *)v92;
                    }
                    if (v95 == 0) {
                        v100 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v100)) - 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)(v100)) - 64) = v256(0, 0, 0, 0);
                    }
                    v101 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v102 = v101->f0x8_8;
                    if (v102 == 0) {
                        sub_1455db994();
                        v103 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v95 = *(uint64_u *)v92;
                        v93 = v103->f0x8_8;
                    } else {
                        v93 = v102;
                    }
                    if (v95 == 0) {
                        v104 = ((char *)((void *)v90)) + v94;
                        *(v256_u *)(((char *)(v104)) + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)v104 = v256(0, 0, 0, 0);
                    }
                    v94 = v94 + 384;
                } while (v94 != 2240);
                sub_145009bc0(((struct s_1400262f0_0 *)(((char *)(v72)) + 8)), v90, 0, 0);
                v105 = (struct s_14500b150_48 *)sub_144f97130(40);
                if (v105 != NULL) {
                    v105->f0x8_64 = 0;
                    v105->f0x10_32 = 0;
                }
                *(ptr_u *)&local_96c8[40] = v105;
                v106 = 0;
                v107 = 0;
                v108 = 0;
                for (;;) {
                    v109 = ((char *)((void *)v90)) + ((uint64_t)((uint32_t)v106 >> 6) << 3);
                    if (!((*(uint64_u *)v109 >> (v106 & 0x3f)) & 1)) goto continue_b81;
                    if ((*(uint64_u *)(((char *)(v109)) + 64) & ((uint64_t)1 << ((uint8_t)v106 & 0x3f))) == 0) {
                        v108 = v108 + 1;
                    } else {
                        v107 = v107 + 1;
                    }
                continue_b81:
                    if (__builtin_expect(!!((uint32_t)v106 != 466), 1)) {
                        v106 = (uint32_t)v106 + 1;
                    } else {
                        break;
                    }
                }
                v110 = ((char *)((void *)v90)) + 384;
                v111 = 0;
                for (;;) {
                    v112 = (uint64_t)((uint32_t)v111 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v110)) + v112) >> (v111 & 0x3f)) & 1)) goto continue_b95;
                    if ((*(uint64_u *)(((char *)((void *)v90)) + v112 + 448) & ((uint64_t)1 << ((uint8_t)v111 & 0x3f))) == 0) {
                        v108 = v108 + 1;
                    } else {
                        v107 = v107 + 1;
                    }
                continue_b95:
                    if ((uint32_t)v111 != 466) {
                        v111 = (uint32_t)v111 + 1;
                    } else {
                        break;
                    }
                }
                v113 = ((char *)((void *)v90)) + 768;
                v114 = 0;
                for (;;) {
                    v115 = (uint64_t)((uint32_t)v114 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v113)) + v115) >> (v114 & 0x3f)) & 1)) goto continue_b101;
                    if ((*(uint64_u *)(((char *)((void *)v90)) + v115 + 832) & ((uint64_t)1 << ((uint8_t)v114 & 0x3f))) == 0) {
                        v108 = v108 + 1;
                    } else {
                        v107 = v107 + 1;
                    }
                continue_b101:
                    if ((uint32_t)v114 != 466) {
                        v114 = (uint32_t)v114 + 1;
                    } else {
                        break;
                    }
                }
                v116 = ((char *)((void *)v90)) + 1152;
                v117 = 0;
                for (;;) {
                    v118 = (uint64_t)((uint32_t)v117 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v116)) + v118) >> (v117 & 0x3f)) & 1)) goto continue_b107;
                    if ((*(uint64_u *)(((char *)((void *)v90)) + v118 + 1216) & ((uint64_t)1 << ((uint8_t)v117 & 0x3f))) == 0) {
                        v108 = v108 + 1;
                    } else {
                        v107 = v107 + 1;
                    }
                continue_b107:
                    if (__builtin_expect(!!((uint32_t)v117 != 466), 1)) {
                        v117 = (uint32_t)v117 + 1;
                    } else {
                        break;
                    }
                }
                *(ptr_u *)&local_9688[24] = v110;
                v119 = ((char *)((void *)v90)) + 1536;
                v120 = 0;
                for (;;) {
                    v121 = (uint64_t)((uint32_t)v120 >> 6) << 3;
                    if (!((*(uint64_u *)(((char *)(v119)) + v121) >> (v120 & 0x3f)) & 1)) goto continue_b113;
                    if ((*(uint64_u *)(((char *)((void *)v90)) + v121 + 1600) & ((uint64_t)1 << ((uint8_t)v120 & 0x3f))) == 0) {
                        v108 = v108 + 1;
                    } else {
                        v107 = v107 + 1;
                    }
                continue_b113:
                    if (__builtin_expect(!!((uint32_t)v120 != 466), 0)) {
                        v120 = (uint32_t)v120 + 1;
                    } else {
                        break;
                    }
                }
                *(uint32_u *)&local_9688[20] = v107;
                ((void (*)(FD_ANYARGS))sub_140148540)(v90, local_7528, 1);
                sub_140148540(((void *)(*(uint64_u *)&local_9688[24])), local_7528);
                sub_140148540(v113, local_7528);
                sub_140148540(v116, local_7528);
                sub_140148540(v119, local_7528);
                sub_14500c320(((struct s_140148770_0 *)(v90)));
                v122 = ((struct s_14500b150_50 *)(*(ptr_u *)&local_96c8[40]));
                v123 = *(uint32_u *)*(uint64_u *)&local_9688[56];
                v124 = v122->f0x8_64;
                *(uint64_u *)&local_96c8[56] = v123;
                if (v124 != 0) {
                    sub_144d9c130(v124);
                    v123 = *(uint64_u *)&local_96c8[56];
                    v122 = ((struct s_14500b150_50 *)(*(ptr_u *)&local_96c8[40]));
                }
                v125 = v123 + 31;
                v122->f0x8_64 = 0;
                v122->f0x12_16 = v123;
                *(uint32_u *)&local_9688[16] = v108;
                v126 = v125 >> 5;
                v122->f0x10_16 = (uint16_t)(v125 >> 5);
                if (__builtin_expect(!!((v125 & 0x1fffe0) == 0), 0)) {
                    v127 = NULL;
                } else {
                    v128 = (uint32_t)(uint16_t)(v125 >> 5) << 2;
                    v127 = (void *)sub_144f97130(v128);
                    v129 = *(uint16_u *)&local_96c8[56];
                    *(ptr_u *)(*(uint64_u *)&local_96c8[40] + 8) = v127;
                    if (v129 != 0) {
                        memset(v127, 0, v128);
                    }
                }
                if (*(int32_u *)&local_96c8[56] < 1) {
                    v130 = ((struct s_14500b150_52 *)(*(ptr_u *)&local_96c8[40]));
                } else {
                    *(ptr_u *)&local_9688[32] = v90;
                    v131 = 0;
                    do {
                        v132 = ((struct s_14500b150_54 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_9688[40] + 6832) + ((uint64_t)(uint32_t)*(int16_u *)(this->f0x6b0_64 + (v131 << 1)) << 3))));
                        v133 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32) + 1920);
                        sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                        sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(*(uint64_u *)&local_9688[32])));
                        if ((uint8_t)sub_14500ac10(local_9630, v133, 0) != 0) {
                            v134 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32) + 2304);
                            sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                            sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(*(uint64_u *)&local_9688[24])));
                            if ((uint8_t)sub_14500ac10(local_9630, v134, 0) != 0) {
                                v135 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32) + 2688);
                                sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v113)));
                                if ((uint8_t)sub_14500ac10(local_9630, v135, 0) != 0) {
                                    v136 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32) + 3072);
                                    sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                    sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v116)));
                                    if ((uint8_t)sub_14500ac10(local_9630, v136, 0) != 0) {
                                        v137 = (void *)(sub_144f2e340(((void *)(*(uint64_u *)(v132->f0x80_64 + 32))), v132->f0x88_32) + 3456);
                                        sub_14500afd0(((struct s_1401004e0_33 *)(local_9630)), 467);
                                        sub_14500ae70(((struct s_1411bf390_3 *)(local_9630)), ((struct s_1411bf390_3 *)(v119)));
                                        if ((uint8_t)sub_14500ac10(local_9630, v137, 0) != 0) goto continue_b129;
                                    }
                                }
                            }
                        }
                        v138 = *(uint64_u *)(*(uint64_u *)&local_96c8[40] + 8) + ((uint64_t)((uint32_t)v131 >> 5) << 2);
                        *(uint32_u *)v138 = *(uint32_u *)v138 | ((uint32_t)1 << ((uint8_t)v131 & 0x1f));
                    continue_b129:
                        v131 = v131 + 1;
                    } while (*(uint64_u *)&local_96c8[56] != v131);
                    v130 = ((struct s_14500b150_52 *)(*(ptr_u *)&local_96c8[40]));
                    v126 = v130->f0x10_16;
                    v127 = (void *)v130->f0x8_64;
                    v90 = ((struct s_14006aff0_33 *)(*(ptr_u *)&local_9688[32]));
                }
                if (v126 == 0) {
                    v139 = *(uint32_u *)&local_9688[20];
                    v140 = *(uint32_u *)&local_9688[16];
                    if (v127 != NULL) {
                        sub_144d9c130(((uint64_t)(v127)));
                    }
                } else {
                    v139 = *(uint32_u *)&local_9688[20];
                    v140 = *(uint32_u *)&local_9688[16];
                    v141 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)(v127)) + (v141 << 2)) != 0) goto L_b138;
                        v141 = v141 + 1;
                        if (v126 == v141) {
                            sub_144d9c130(((uint64_t)(v127)));
                            break;
                        }
                    }
                }
                v130->f0x8_64 = 0;
                v130->f0x10_32 = 0;
            L_b138:
                v142 = v90->f0x0_32;
                v130->f0x18_64 = (uint64_t)v90;
                v130->f0x4_8 = (uint8_t)(v142 >> 17) & 1;
                v130->f0x0_16 = v140;
                v130->f0x2_16 = v139;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 128);
                v130->f0x18_64 = 0;
                v143 = *(uint32_u *)&local_96c8[48];
                v144 = v143 >> 7;
                v145 = (uint8_t)v143 & 0x7f;
                for (;;) {
                    v146 = this->f0x670_32;
                    v147 = (void *)this->f0x678_64;
                    v148 = v146 == 0;
                    if (v148) {
                        v149 = 0;
                    } else {
                        v150 = v146 - 1;
                        v151 = v150 & v144;
                        for (;;) {
                            v152 = ((char *)(v147)) + (uint64_t)v151 * 272;
                            v153 = *(uint128_t *)v152;
                            v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16((uint128_t)v145, (uint128_t)v145, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v154 != 0), 0)) {
                                v155 = ((char *)(v152)) + 16;
                                v156 = (uint16_t)v154;
                                do {
                                    if (*(uint32_u *)(((char *)(v155)) + (ctz32(v156) << 4)) == *(uint32_u *)&local_96c8[48]) goto L_b87;
                                    v157 = (v156 - 1) & v156;
                                    v156 = v157;
                                } while (v156 != 0);
                            }
                            v158 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                            if (v158 == 0) goto continue_14500c0a7;
                            v159 = this->f0x674_32;
                            if (v159 == v146 * 1392 / 100) {
                                v149 = v159;
                                break;
                            }
                            v160 = ctz32(v158);
                            *(uint8_t *)(((char *)(v152)) + v160) = v145;
                            this->f0x674_32 = this->f0x674_32 + 1;
                            v161 = (v151 << 4) | v160;
                            v162 = (void *)this->f0x678_64;
                            v163 = this->f0x670_32 << 4;
                            if (__builtin_expect(!!(v161 != v163), 0)) {
                                v164 = *(uint64_u *)&local_96c8[40];
                                v165 = v161;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v162)) + (uint64_t)(v165 >> 4) * 272 + (v165 & 0xf)))) break;
                                    v166 = v165 + 1;
                                    if (v163 == v166) {
                                        v165 = v163;
                                        break;
                                    }
                                    v165 = v166;
                                }
                            } else {
                                v165 = v161;
                                v164 = *(uint64_u *)&local_96c8[40];
                            }
                            v167 = ((v165 & 0xf) << 4) + ((uint64_t)v162 + (uint64_t)(v165 >> 4) * 272);
                            *(uint32_u *)(v167 + 16) = *(uint32_u *)&local_96c8[48];
                            *(uint64_u *)(v167 + 24) = v164;
                            goto L_b87;
                        continue_14500c0a7:
                            v151 = (v151 + 1) & v150;
                        }
                    }
                    v168 = v149 << 1;
                    v169 = mulhi_u64((uint64_t)(v168 < 17 ? 16 : v168) * 100 + 86, 0x2f149902f149903) - 1;
                    v170 = (v169 >> 1) | v169;
                    v171 = (v170 >> 2) | v170;
                    v172 = (v171 >> 4) | v171;
                    v173 = (v172 >> 8) | v172;
                    v174 = ((v173 >> 16) | v173) + 1;
                    v175 = (v174 >> 4) * 272;
                    v176 = sub_144d9c140(16, v175);
                    this->f0x678_64 = v176;
                    this->f0x670_32 = (uint32_t)(v174 >> 4);
                    v177 = 0;
                    do {
                        *(uint64_u *)(v176 + v177) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v176 + v177))) + 8) = 0x8080808080808080;
                        v177 = v177 + 272;
                    } while (v175 != v177);
                    if (__builtin_expect(!!(!v148), 0)) {
                        v178 = (uint64_t)v146 * 272 + (uint64_t)v147;
                        v179 = v147;
                        do {
                            v180 = ((char *)(v179)) + 16;
                            v181 = 0;
                            do {
                                v182 = ((char *)(v179)) + v181;
                                if (sub_overflow_s8(0, *(uint8_t *)v182)) goto continue_b157;
                                v183 = (void *)this->f0x678_64;
                                v184 = ((char *)(v180)) + (v181 << 4);
                                v185 = *(uint32_u *)v184;
                                v186 = this->f0x670_32 - 1;
                                v187 = (v185 >> 7) & v186;
                                for (;;) {
                                    v188 = ((char *)(v183)) + v187 * 272;
                                    v189 = *(uint128_t *)v188;
                                    v190 = movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0));
                                    if (v190 != 0) break;
                                    v187 = ((uint32_t)v187 + 1) & v186;
                                }
                                v191 = ctz32(v190);
                                *(uint8_t *)(((char *)(v188)) + v191) = (uint8_t)v185 & 0x7f;
                                *(uint128_u *)(((char *)(v188)) + (v191 << 4) + 16) = *(uint128_u *)v184;
                                *(uint8_t *)v182 = 128;
                            continue_b157:
                                v181 = v181 + 1;
                            } while (v181 != 16);
                            v179 = ((char *)(v179)) + 272;
                        } while ((uint64_t)v179 != v178);
                    }
                    if (v147 != NULL) {
                        sub_144d9c130(((uint64_t)(v147)));
                    }
                }
            L_b87:
                v192 = *(uint32_u *)&local_9688[48];
                v193 = *(uint32_u *)&local_9688[52];
                v194 = *(ptr_u *)&local_9688[80];
                if (v193 == v192) {
                    v195 = v192;
                    goto continue_b92;
                }
                v195 = v193 + 1;
                for (;;) {
                    if (v195 >= v192) {
                        if (v195 == v192) {
                            v195 = v192;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v194)) + (uint64_t)(v195 >> 4) * 528 + (v195 & 0xf)))) break;
                    v195 = v195 + 1;
                }
            continue_b92:
                v196 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_9688[64]));
                v197 = ((v195 & 0xf) << 5) + ((uint64_t)(v195 >> 4) * 528 + (uint64_t)v194);
                v72 = (void *)(v197 + 16);
                v68 = v195;
            } while (v197 != (uint64_t)(v196->f0x0_32 & 0xfffffff) * 528 + v196->f0x8_64);
            v29 = *(uint32_u *)local_9688;
            v30 = *(ptr_u *)&local_9688[8];
        }
    }
    sub_140142470(((struct s_140141730_0 *)(this)));
    if (v29 != 0) {
        v198 = v29;
        v199 = (v198 << 4) + (v198 << 6);
        v200 = 0;
        do {
            v201 = ((char *)(v30)) + v200;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v201)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v201)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v201)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v201)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v201)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v201)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v201)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v201)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v201)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v201)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v201)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v201)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v201)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v201)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v201)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v200 = v200 + 80;
        } while (v199 != v200);
        v30 = *(ptr_u *)&local_9688[8];
    }
    *(uint32_u *)&local_9688[4] = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    return;
}

void sub_14500c320(struct s_140148770_1 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v14;
    uint32_t v2;
    void *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42;
    uint8_t local_1c8[40];
    uint8_t local_1a0[384];

    sub_1401489b0(local_1a0);
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), a1);
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 384)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 768)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 1152)));
    sub_140148770(((struct s_140148770_0 *)(local_1a0)), ((struct s_140148770_0 *)(((char *)((void *)a1)) + 1536)));
    v1 = 0;
    for (;;) {
        v2 = (uint32_t)v1 >> 6;
        if (!((*(uint64_u *)(local_1c8 + ((uint64_t)v2 << 3) + 40) >> (v1 & 0x3f)) & 1)) goto continue_b1;
        if ((uint8_t)sub_145009b70((uint16_t)v1) == 0) {
            v3 = v2 << 3;
            v4 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
            v5 = (uint64_t)local_1c8 + v3;
            v6 = -(int32_t)((*(uint64_u *)(v5 + 104) & v4) != 0);
            v7 = ~v4;
            v8 = -(int32_t)((*(uint64_u *)(v5 + 168) & v4) != 0);
            v9 = -(int32_t)((*(uint64_u *)(v5 + 232) & v4) != 0);
            v10 = ((char *)((void *)a1)) + v3;
            v11 = v6 & v4;
            *(uint64_u *)v10 = *(uint64_u *)v10 | v4;
            v12 = v8 & v4;
            v13 = ((char *)(v10)) + 64;
            v14 = v9 & v4;
            *(uint64_u *)v13 = (v7 & *(uint64_u *)v13) | v11;
            v15 = ((char *)(v10)) + 128;
            *(uint64_u *)v15 = (v7 & *(uint64_u *)v15) | v12;
            v16 = ((char *)(v10)) + 192;
            *(uint64_u *)v16 = (v7 & *(uint64_u *)v16) | v14;
            v17 = ((char *)(v10)) + 256;
            *(uint64_u *)v17 = *(uint64_u *)v17 & v7;
            v18 = ((char *)(v10)) + 320;
            *(uint64_u *)v18 = *(uint64_u *)v18 & v7;
            v19 = ((char *)(v10)) + 384;
            *(uint64_u *)v19 = *(uint64_u *)v19 | v4;
            v20 = ((char *)(v10)) + 448;
            *(uint64_u *)v20 = (v7 & *(uint64_u *)v20) | v11;
            v21 = ((char *)(v10)) + 512;
            *(uint64_u *)v21 = (v7 & *(uint64_u *)v21) | v12;
            v22 = ((char *)(v10)) + 576;
            *(uint64_u *)v22 = (v7 & *(uint64_u *)v22) | v14;
            v23 = ((char *)(v10)) + 640;
            *(uint64_u *)v23 = *(uint64_u *)v23 & v7;
            v24 = ((char *)(v10)) + 704;
            *(uint64_u *)v24 = *(uint64_u *)v24 & v7;
            v25 = ((char *)(v10)) + 768;
            *(uint64_u *)v25 = *(uint64_u *)v25 | v4;
            v26 = ((char *)(v10)) + 832;
            *(uint64_u *)v26 = (v7 & *(uint64_u *)v26) | v11;
            v27 = ((char *)(v10)) + 896;
            *(uint64_u *)v27 = (v7 & *(uint64_u *)v27) | v12;
            v28 = ((char *)(v10)) + 960;
            *(uint64_u *)v28 = (v7 & *(uint64_u *)v28) | v14;
            v29 = ((char *)(v10)) + 1024;
            *(uint64_u *)v29 = *(uint64_u *)v29 & v7;
            v30 = ((char *)(v10)) + 1088;
            *(uint64_u *)v30 = *(uint64_u *)v30 & v7;
            v31 = ((char *)(v10)) + 1152;
            *(uint64_u *)v31 = *(uint64_u *)v31 | v4;
            v32 = ((char *)(v10)) + 1216;
            *(uint64_u *)v32 = (v7 & *(uint64_u *)v32) | v11;
            v33 = ((char *)(v10)) + 1280;
            *(uint64_u *)v33 = (v7 & *(uint64_u *)v33) | v12;
            v34 = ((char *)(v10)) + 1344;
            *(uint64_u *)v34 = (v7 & *(uint64_u *)v34) | v14;
            v35 = ((char *)(v10)) + 1408;
            *(uint64_u *)v35 = *(uint64_u *)v35 & v7;
            v36 = ((char *)(v10)) + 1472;
            *(uint64_u *)v36 = *(uint64_u *)v36 & v7;
            v37 = ((char *)(v10)) + 1536;
            *(uint64_u *)v37 = *(uint64_u *)v37 | v4;
            v38 = ((char *)(v10)) + 1600;
            *(uint64_u *)v38 = (v7 & *(uint64_u *)v38) | v11;
            v39 = ((char *)(v10)) + 1664;
            *(uint64_u *)v39 = (v7 & *(uint64_u *)v39) | v12;
            v40 = ((char *)(v10)) + 1728;
            *(uint64_u *)v40 = (v7 & *(uint64_u *)v40) | v14;
            v41 = ((char *)(v10)) + 1792;
            *(uint64_u *)v41 = *(uint64_u *)v41 & v7;
            v42 = ((char *)(v10)) + 1856;
            *(uint64_u *)v42 = *(uint64_u *)v42 & v7;
        }
    continue_b1:
        if ((uint32_t)v1 == 466) {
            break;
        } else {
            v1 = (uint32_t)v1 + 1;
        }
    }
    return;
}
