#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f6e3a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141089140.h"
#include "americas/src/sub_story/game/camera/camera_14139e130.h"
#include "americas/src/sub_story/game/camera/camera_142ef8400.h"
#include "americas/src/sub_story/game/camera/camera_144a60200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145ea8110.h"

void sub_142f6e3a0(struct s_142f6e3a0_0 *a1, uint8_t a2)
{
    struct s_142f6e3a0_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v12, v13, v14, v26, v42, v44, v63, v64, v65, v66;
    uint64_t v3, v8, v15, v16, v17, v18, v25, v30, v32, v33, v35, v36, v39, v41, v45, v46;
    void *v4, *v11, *v19, *v24, *v27, *v31, *v37, *v38, *v40, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62;
    struct s_142f6e3a0_33 *v9;
    uint128_t v20, v21, v22;
    uint16_t v23, v34;
    struct s_145ea8110_0 *v28;
    struct s_145ea8110_1 *v29;
    bool v43;
    uint64_t local_e0;

    if ((((a2 & 1) == 0) | ((uint8_t)sub_144a60200() ^ 1)) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499aaeb0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return;
    }
    v7 = v2;
    do {
        v8 = v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v3;
        if (*(uint64_u *)(v8 + 104) != 0) {
            v9 = *(ptr_u *)(v8 + 112);
            if (v9 != NULL) {
                v10 = v9->f0x218_32;
                v11 = (void *)v9->f0x220_64;
                v12 = v10 << 4;
                if (v12 == 0) {
                    v13 = 0;
                } else {
                    v13 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 528 + (v13 & 0xf)))) break;
                        v14 = v13 + 1;
                        if (v12 == v14) {
                            v13 = v12;
                            break;
                        }
                        v13 = v14;
                    }
                }
                v15 = (uint64_t)(v10 & 0xfffffff) * 528;
                v16 = (uint64_t)(v13 >> 4) * 528 + ((v13 & 0xf) << 5);
                if (v16 != v15) {
                    v17 = v15 + 16;
                    v18 = v16 + 16;
                    do {
                        v19 = v11 + v18;
                        v20 = *(uint128_t *)(v19 + 16);
                        v21 = *(uint32_u *)(v19 + 28);
                        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                        v23 = a1->f0x8_16;
                        v24 = (void *)a1->f0x0_64;
                        if (v23 != a1->f0xa_16) {
                            v25 = v23;
                        } else {
                            v26 = (uint64_t)v23 + 16;
                            v27 = (void *)sub_144d9c140(16, (uint64_t)(v26 << 5) * 3);
                            if (v23 != 0) {
                                v28 = v27 + 64;
                                v29 = v24 + 64;
                                v30 = (uint64_t)((uint32_t)v23 << 5) * 3;
                                for (;;) {
                                    v31 = (void *)v28 - 64;
                                    if ((uint64_t)v28 != 64) {
                                        *(uint128_t *)v31 = *(uint128_t *)((void *)v29 - 64);
                                        *(uint128_t *)((void *)v28 - 48) = *(uint128_t *)((void *)v29 - 48);
                                        *(v256_u *)((void *)v28 - 32) = *(v256_u *)((void *)v29 - 32);
                                        *(uint128_u *)v28 = 0;
                                        sub_145ea8110(v28, v29);
                                        *(uint128_t *)((void *)v28 + 16) = *(uint128_t *)((void *)v29 + 16);
                                    }
                                    v29 = (void *)v29 + 96;
                                    local_e0 = (uint64_t)v29;
                                    v28 = (void *)v28 + 96;
                                    v32 = v30 - 96;
                                    if (v30 == 96) break;
                                    v30 = v32;
                                }
                            }
                            v33 = ((uint32_t)((uint64_t)v23 * 3) << 5) + (uint64_t)v27;
                            if (v27 != NULL) {
                                *(uint64_u *)v33 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)((void *)v33 + 8) = 0x7f7fffff7f7fffff;
                                *(uint64_u *)(v33 + 16) = 0xff7fffffff7fffff;
                                *(uint64_u *)((void *)(v33 + 16) + 8) = 0xff7fffffff7fffff;
                                *(uint128_u *)(v33 + 64) = 0;
                                *(uint128_u *)(v33 + 74) = 0;
                                *(uint16_u *)(v33 + 90) = 1;
                                *(uint8_t *)(v33 + 92) = 1;
                            }
                            *(uint64_u *)(v33 + 96) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 96) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 112) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 112) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 160) = 0;
                            *(uint128_u *)(v33 + 170) = 0;
                            *(uint16_u *)(v33 + 186) = 1;
                            *(uint8_t *)(v33 + 188) = 1;
                            *(uint64_u *)(v33 + 192) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 192) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 208) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 208) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 256) = 0;
                            *(uint128_u *)(v33 + 266) = 0;
                            *(uint16_u *)(v33 + 282) = 1;
                            *(uint8_t *)(v33 + 284) = 1;
                            *(uint64_u *)(v33 + 288) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 288) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 304) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 304) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 352) = 0;
                            *(uint128_u *)(v33 + 362) = 0;
                            *(uint16_u *)(v33 + 378) = 1;
                            *(uint8_t *)(v33 + 380) = 1;
                            *(uint64_u *)(v33 + 384) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 384) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 400) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 400) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 458) = 0;
                            *(uint128_u *)(v33 + 448) = 0;
                            *(uint8_t *)(v33 + 474) = 1;
                            *(uint16_u *)(v33 + 475) = 256;
                            *(uint64_u *)(v33 + 480) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 480) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 496) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 496) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 544) = 0;
                            *(uint128_u *)(v33 + 554) = 0;
                            *(uint8_t *)(v33 + 570) = 1;
                            *(uint16_u *)(v33 + 571) = 256;
                            *(uint64_u *)(v33 + 576) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 576) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 592) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 592) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 640) = 0;
                            *(uint128_u *)(v33 + 650) = 0;
                            *(uint16_u *)(v33 + 666) = 1;
                            *(uint8_t *)(v33 + 668) = 1;
                            *(uint64_u *)(v33 + 672) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 672) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 688) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 688) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 746) = 0;
                            *(uint128_u *)(v33 + 736) = 0;
                            *(uint16_u *)(v33 + 762) = 1;
                            *(uint8_t *)(v33 + 764) = 1;
                            *(uint64_u *)(v33 + 768) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 768) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 784) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 784) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 842) = 0;
                            *(uint128_u *)(v33 + 832) = 0;
                            *(uint16_u *)(v33 + 858) = 1;
                            *(uint8_t *)(v33 + 860) = 1;
                            *(uint64_u *)(v33 + 864) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 864) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 880) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 880) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 938) = 0;
                            *(uint128_u *)(v33 + 928) = 0;
                            *(uint16_u *)(v33 + 954) = 1;
                            *(uint8_t *)(v33 + 956) = 1;
                            *(uint64_u *)(v33 + 960) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 960) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 976) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 976) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1034) = 0;
                            *(uint128_u *)(v33 + 1024) = 0;
                            *(uint16_u *)(v33 + 1050) = 1;
                            *(uint8_t *)(v33 + 1052) = 1;
                            *(uint64_u *)(v33 + 1056) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 1056) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 1072) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 1072) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1130) = 0;
                            *(uint128_u *)(v33 + 1120) = 0;
                            *(uint16_u *)(v33 + 1146) = 1;
                            *(uint8_t *)(v33 + 1148) = 1;
                            *(uint64_u *)(v33 + 1152) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 1152) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 1168) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 1168) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1226) = 0;
                            *(uint128_u *)(v33 + 1216) = 0;
                            *(uint16_u *)(v33 + 1242) = 1;
                            *(uint8_t *)(v33 + 1244) = 1;
                            *(uint64_u *)(v33 + 1248) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 1248) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 1264) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 1264) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1322) = 0;
                            *(uint128_u *)(v33 + 1312) = 0;
                            *(uint16_u *)(v33 + 1338) = 1;
                            *(uint8_t *)(v33 + 1340) = 1;
                            *(uint64_u *)(v33 + 1344) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 1344) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 1360) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 1360) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1418) = 0;
                            *(uint128_u *)(v33 + 1408) = 0;
                            *(uint16_u *)(v33 + 1434) = 1;
                            *(uint8_t *)(v33 + 1436) = 1;
                            *(uint64_u *)(v33 + 1440) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)((void *)(v33 + 1440) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v33 + 1456) = 0xff7fffffff7fffff;
                            *(uint64_u *)((void *)(v33 + 1456) + 8) = 0xff7fffffff7fffff;
                            *(uint128_u *)(v33 + 1514) = 0;
                            *(uint128_u *)(v33 + 1504) = 0;
                            *(uint16_u *)(v33 + 1530) = 1;
                            *(uint8_t *)(v33 + 1532) = 1;
                            v34 = a1->f0xa_16;
                            if (v34 != 0) {
                                v35 = (uint64_t)((uint32_t)v34 << 5) * 3;
                                local_e0 = v35;
                                v36 = 0;
                                for (;;) {
                                    v37 = v24 + v36;
                                    *(uint32_u *)(v37 + 68) = 0;
                                    v38 = v37 + 72;
                                    v39 = *(uint64_u *)v38;
                                    if (v39 != 0) {
                                        sub_144d9c130(v39);
                                    }
                                    *(uint32_u *)(v37 + 64) = 0;
                                    *(uint64_u *)v38 = 0;
                                    v36 = v36 + 96;
                                    if (v35 == v36) break;
                                }
                            }
                            if (v24 != NULL) {
                                sub_144d9c130(v24);
                            }
                            a1->f0xa_16 = v26;
                            a1->f0x0_64 = (uint64_t)v27;
                            v25 = a1->f0x8_16;
                            v24 = v27;
                        }
                        a1->f0x8_16 = v25 + 1;
                        v40 = v24 + ((uint32_t)((uint64_t)(uint16_t)v25 * 3) << 5);
                        *(uint128_t *)v40 = v_fsub32x4(v20, v22);
                        *(uint128_t *)(v40 + 16) = v_fadd32x4(v22, v20);
                        *(uint32_u *)(v40 + 68) = 0;
                        v41 = *(uint64_u *)(v40 + 72);
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        *(uint128_u *)(v40 + 64) = 0;
                        *(uint32_u *)(v40 + 80) = 0;
                        *(uint64_u *)(v40 + 84) = 0x100010000000b;
                        *(uint8_t *)(v40 + 92) = 1;
                        if (v13 == v12) {
                            v42 = v12;
                            goto continue_b36;
                        }
                        v42 = v13 + 1;
                        for (;;) {
                            v43 = v42 == v12;
                            if (v42 >= v12) {
                                if (v43) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v42 >> 4) * 528 + (v42 & 0xf)))) goto continue_b36;
                            v42 = v42 + 1;
                        }
                        v42 = v12;
                    continue_b36:
                        v18 = (uint64_t)(v42 >> 4) * 528 + ((v42 & 0xf) << 5) + 16;
                        v13 = v42;
                    } while (v18 != v17);
                    v44 = v9->f0x218_32;
                    v11 = (void *)v9->f0x220_64;
                } else {
                    v44 = v10;
                }
                if (v44 != 0) {
                    v45 = (uint64_t)v44 * 528;
                    v46 = 0;
                    do {
                        v47 = v11 + v46;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = v47 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = v47 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = v47 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = v47 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v52 = v47 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                            *(uint8_t *)v52 = 128;
                        }
                        v53 = v47 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                            *(uint8_t *)v53 = 128;
                        }
                        v54 = v47 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                            *(uint8_t *)v54 = 128;
                        }
                        v55 = v47 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                            *(uint8_t *)v55 = 128;
                        }
                        v56 = v47 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                            *(uint8_t *)v56 = 128;
                        }
                        v57 = v47 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                            *(uint8_t *)v57 = 128;
                        }
                        v58 = v47 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                            *(uint8_t *)v58 = 128;
                        }
                        v59 = v47 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                            *(uint8_t *)v59 = 128;
                        }
                        v60 = v47 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                            *(uint8_t *)v60 = 128;
                        }
                        v61 = v47 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                            *(uint8_t *)v61 = 128;
                        }
                        v62 = v47 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                            *(uint8_t *)v62 = 128;
                        }
                        v46 = v46 + 528;
                    } while (v45 != v46);
                }
                v9->f0x21c_32 = 0;
                v7 = v1->f0xc_32;
            }
        }
        v63 = v3 + 1;
        v64 = v7 > v63 ? v7 : v63;
        v65 = v64 - 1;
        for (;;) {
            if (v65 == (uint32_t)v3) {
                v3 = v64;
                break;
            }
            v66 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v66 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v66;
                break;
            }
            v3 = v66;
        }
    } while ((uint32_t)v3 != v2);
    return;
}
