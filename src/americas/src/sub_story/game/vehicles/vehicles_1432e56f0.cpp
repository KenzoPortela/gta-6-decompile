#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e56f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/animation/animation_1404a22b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142011280.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143774630.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e6310.h"
#include "americas/src/sub_story/game/task/ai_14524b160.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

int8_t class_1463df690::vf4()
{
    uint64_t v1, v7, v8, v14, v15, v18, v19, v21, v24, v49, v54, v55, v61, v62, v65, v76;
    struct s_1432e56f0_33 *v2;
    struct s_1432e56f0_34 *v3, *v10;
    uint32_t v4, v9, v16, v17, v23, v27, v29, v31, v32, v33, v34, v36, v37, v38, v39, v40, v44, v46, v47,
        v48, v51, v56, v63, v64, v66, v67, v69, v71, v72, v73, v74, v75;
    void *v5, *v6, *v12, *v13, *v25, *v26, *v28, *v30, *v35, *v43, *v45, *v52, *v53, *v59, *v60, *v68,
        *v70;
    int32_t v11, v58;
    struct s_1432e56f0_32 *v20;
    struct s_1432e56f0_35 *v22;
    struct s_1432e56f0_36 *v41;
    struct s_1432e56f0_37 *v42;
    struct s_1432e56f0_38 *v50;
    struct s_1432e56f0_39 *v57;
    struct s_1432e56f0_41 *v77;
    uint8_t local_2b8[44];
    uint8_t local_28c[28];
    uint32_t local_270;
    uint32_t local_26c;
    uint8_t local_268[32];
    uint8_t local_248[8];
    uint8_t local_240[512];

    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)(this->f0x10_64 + 8),   &v1);
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    if (((v1 == 0) | (v2 == NULL)) != 0) {
        v3 = NULL;
    } else {
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v4 = v2->f0x14_32;
            if (v4 == 0) {
                v3 = NULL;
                goto L_b19;
            }
            v5 = (void *)v2->f0x18_64;
            v6 = *(ptr_u *)&g_14ab83ec0;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            for (;;) {
                v9 = *(uint32_u *)(((char *)(v5)) + v8);
                v10 = ((struct s_1404a22b0_33 *)(((char *)(v6)) + v9));
                if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v1) break;
                v8 = v8 + 4;
                if (v7 == v8) {
                    v3 = NULL;
                    goto L_b19;
                }
            }
        } else {
            v11 = v2->f0x14_32 - 1;
            if (v11 < 0) {
                v3 = NULL;
                goto L_b19;
            }
            v12 = (void *)v2->f0x18_64;
            v13 = *(ptr_u *)&g_14ab83ec0;
            v14 = 0;
            v15 = (uint32_t)v11;
            for (;;) {
                v16 = (uint32_t)(v14 + v15) >> 1;
                v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                v10 = ((struct s_1404a22b0_33 *)(((char *)(v13)) + v17));
                v18 = *(uint64_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                if (v18 == v1) break;
                if (v18 > v1) {
                    v15 = v16 - 1;
                } else {
                    v14 = v16 + 1;
                }
                if ((int32_t)v14 > (int32_t)v15) {
                    v3 = NULL;
                    goto L_b19;
                }
            }
        }
        if (v10 == NULL) {
            v3 = NULL;
        } else {
            v3 = v10->f0x19_8 != 0 ? v10 : NULL;
        }
    }
L_b19:
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, *(uint64_u *)(this->f0x10_64 + 8),   &v19);
    v20 = (struct s_1432e56f0_32 *)this->f0x10_64;
    if (v20->f0xa8_8 == 1 && *(uint8_t *)&g_1492e32e0 == 1) {
        if (v3 == NULL) {
            sub_145373ee0(local_268, ((void *)("%s_lo")), v20->f0x8_64);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(7, local_268,   &v19);
        } else {
            sub_1432e5be0(((struct s_1432e5be0_0 *)(v3)), local_248);
            v19 = *(uint64_u *)local_248;
        }
    }
    *(uint64_u *)local_248 = 128;
    *(ptr_u *)&local_28c[20] = this;
    v21 = this->f0x10_64;
    *(uint64_u *)&local_28c[4] = v21;
    v22 = (struct s_1432e56f0_35 *)sub_14036b6c0(((void *)(v21)));
    v23 = v22->f0x4_32;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v25 = (void *)v22->f0x8_64;
        v26 = *(ptr_u *)&g_14abcc548;
        v27 = *(uint32_u *)&g_14abcc550;
        v28 = *(ptr_u *)&g_14abcc538;
        v29 = *(uint32_u *)&g_14abcc4c4 & 0x3f;
        v30 = ((char *)(v25)) + ((uint64_t)v23 << 2);
        *(uint32_u *)&local_28c[16] = *(uint32_u *)&g_14abcc4c0;
        v31 = v29 << 22;
        v32 = 0;
        v24 = 0;
        do {
            if (v32 != 128) {
                v33 = *(uint32_u *)v25;
                v34 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(v33 % v27) << 2));
                for (;;) {
                    if (v34 == -1) break;
                    v35 = ((char *)(v28)) + (uint64_t)v34 * 12;
                    if (*(uint32_u *)v35 != v33) goto continue_1432e58ec;
                    v36 = *(uint32_u *)(((char *)(v35)) + 4);
                    if (v36 == -1) break;
                    v37 = v36 & 0x3fffff;
                    if (v37 == 0x3fffff) break;
                    sub_144d9edb0(*(uint32_u *)&local_28c[16], local_28c, v37 | v31);
                    v38 = *(uint32_u *)local_28c;
                    v39 = v24 + 1;
                    *(uint32_u *)&local_248[4] = v39;
                    *(uint32_u *)(local_2b8 + ((uint64_t)(uint32_t)v24 << 2) + 120) = v38;
                    v32 = v39;
                    v24 = v39;
                    break;
                continue_1432e58ec:
                    v34 = *(uint32_u *)(((char *)(v35)) + 8);
                }
            }
            v25 = ((char *)(v25)) + 4;
        } while (v25 != v30);
    }
    v40 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((v19 % *(uint32_u *)&g_14a92e938) << 2));
    if (v40 == -1) {
        v41 = ((struct s_1432e56f0_36 *)(*(ptr_u *)&local_28c[20]));
        v42 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
    } else {
        v43 = *(ptr_u *)&g_14a92e920;
        v41 = ((struct s_1432e56f0_36 *)(*(ptr_u *)&local_28c[20]));
        v44 = v40;
        for (;;) {
            v45 = ((char *)(v43)) + ((uint64_t)v44 << 4);
            if (*(uint64_u *)v45 == v19) break;
            v46 = *(uint32_u *)(((char *)(v45)) + 12);
            if (v46 == -1) {
                v42 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
                goto L_b48;
            }
            v44 = v46;
        }
        v47 = *(uint32_u *)(((char *)(v45)) + 8);
        if (v47 == -1) {
            v42 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
        } else {
            v48 = v47 & 0x3fffff;
            if (v48 == 0x3fffff) {
                v42 = ((struct s_1432e56f0_37 *)(*(ptr_u *)&local_28c[4]));
            } else {
                sub_144d9edb0(*(uint32_u *)&g_14a92e8a8, &local_26c, ((*(uint32_u *)&g_14a92e8ac & 0x3f) << 22) | v48);
                sub_1450e6310(local_26c);
                v42 = (struct s_1432e56f0_37 *)v41->f0x10_64;
            }
        }
    }
L_b48:
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v42->f0x8_64,   &v49);
    v50 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (((v49 == 0) | (v50 == NULL)) == 0) {
        if (v50->f0x20_8 != 1 || v50->f0x21_8 == 1) {
            v51 = v50->f0x14_32;
            if (v51 == 0) goto L_b76;
            v52 = (void *)v50->f0x18_64;
            v53 = *(ptr_u *)&g_14ab83ec0;
            v54 = (uint64_t)v51 << 2;
            v55 = 0;
            for (;;) {
                v56 = *(uint32_u *)(((char *)(v52)) + v55);
                v57 = ((struct s_1432e56f0_39 *)(((char *)(v53)) + v56));
                if (*(uint64_u *)((v56 != 0 ? (uint64_t)v57 : (uint64_t)v56) + 32) == v49) break;
                v55 = v55 + 4;
                if (v54 == v55) goto L_b76;
            }
        } else {
            v58 = v50->f0x14_32 - 1;
            if (v58 < 0) goto L_b76;
            v59 = (void *)v50->f0x18_64;
            v60 = *(ptr_u *)&g_14ab83ec0;
            v61 = 0;
            v62 = (uint32_t)v58;
            for (;;) {
                v63 = (uint32_t)(v61 + v62) >> 1;
                v64 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v63 << 2));
                v57 = ((struct s_1432e56f0_39 *)(((char *)(v60)) + v64));
                v65 = *(uint64_u *)((v64 != 0 ? (uint64_t)v57 : (uint64_t)v64) + 32);
                if (v65 == v49) break;
                if (v65 > v49) {
                    v62 = v63 - 1;
                } else {
                    v61 = v63 + 1;
                }
                if ((int32_t)v61 > (int32_t)v62) goto L_b76;
            }
        }
        if (v57 != NULL && v57->f0x19_8 == 1) {
            v66 = *(uint32_u *)(v57->f0x10_64 + 52);
            if (v66 != 0) {
                if ((uint32_t)v24 == 128) {
                    v24 = 128;
                } else {
                    v67 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v66 % *(uint32_u *)&g_14abcc550) << 2));
                    if (v67 != -1) {
                        v68 = *(ptr_u *)&g_14abcc538;
                        v69 = v67;
                        for (;;) {
                            v70 = ((char *)(v68)) + (uint64_t)v69 * 12;
                            if (*(uint32_u *)v70 == v66) break;
                            v71 = *(uint32_u *)(((char *)(v70)) + 8);
                            if (v71 == -1) goto L_b76;
                            v69 = v71;
                        }
                        v72 = *(uint32_u *)(((char *)(v70)) + 4);
                        if (v72 != -1) {
                            v73 = v72 & 0x3fffff;
                            if (v73 != 0x3fffff) {
                                sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, local_28c, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v73);
                                v74 = *(uint32_u *)local_28c;
                                v75 = v24 + 1;
                                *(uint32_u *)&local_248[4] = v75;
                                *(uint32_u *)(local_2b8 + ((uint64_t)(uint32_t)v24 << 2) + 120) = v74;
                                v24 = v75;
                            }
                        }
                    }
                }
            }
        }
    }
L_b76:
    *(uint32_u *)local_28c = 0x3fffff;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, *(uint64_u *)(v41->f0x10_64 + 8),   &v76);
    v77 = (struct s_1432e56f0_41 *)sub_1400bf810(v76, local_28c, 0);
    sub_143774630(((struct s_140102430_32 *)(v77)), *(uint32_u *)(v41->f0x10_64 + 444));
    sub_144f43730(v77->f0x5c_32, &local_270);
    sub_14524b160(local_270, ((uint64_t)(local_240)), (uint32_t)v24);
    return 1;
}

void sub_1432e5be0(struct s_1432e5be0_0 *a1, void *a2)
{
    struct s_1432e5be0_32 *v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_1432e5be0_33 *v4;
    struct s_1432e5be0_34 *v6;

    v1 = (struct s_1432e5be0_32 *)a1->f0x10_64;
    if (v1->f0x10_8 != 1) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        v4 = (struct s_1432e5be0_33 *)VCALL(v3, 2)(v3);
        v5 = *(ptr_u *)(a1->f0x10_64 + 24);
        v6 = (struct s_1432e5be0_34 *)VCALL(v5, 2)(v5);
        v2 = *(uint64_u *)(v4->f0x8_64 + ((uint64_t)(v6->f0x4_32 - 1) << 3));
    }
    *(uint64_u *)a2 = v2;
    return;
}
