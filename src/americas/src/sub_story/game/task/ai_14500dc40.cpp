#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14500dc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a620.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/task/ai_14014a860.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_14014b720.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144edd980.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_145406060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14500dc40(struct s_14500dc40_0 *a1, struct s_14500dc40_1 *a2)
{
    void *v1, *v3, *v6, *v11, *v17, *v27, *v29, *v50, *v54, *v62, *v64, *v69, *v73, *v74, *v76, *v78,
        *v80, *v85;
    uint32_t v2, v7, v8, v12, v14, v15, v18, v21, v22, v28, v30, v35, v40, v41, v46, v47, v52, v55, v57,
        v63, v66, v67, v72, v75, v79, v81, v84;
    uint64_t v4, v9, v10, v13, v20, v23, v24, v25, v31, v34, v36, v37, v38, v39, v42, v43, v44, v48, v49,
        v51, v53, v56, v58, v59, v65, v68, v70, v71, v82, v83;
    struct s_14500dc40_39 *v5;
    struct s_14500dc40_34 *v16;
    struct s_14500dc40_35 *v19;
    struct s_14500dc40_40 *v26;
    struct s_144e34620_0 *v32;
    int16_t v33;
    struct s_14500dc40_36 *v45;
    int32_t v60;
    float v61;
    struct s_14500dc40_37 *v77;
    struct s_14014a8e0_1 *v86;
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[8];
    uint32_t local_3dc;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_390[16];
    uint8_t local_380[256];
    uint8_t local_280[16];
    uint8_t local_270[264];
    uint8_t local_168[256];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    if (sub_145162130(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    sub_14500e5b0(a1, 0);
    a1->f0x61_8 = a1->f0x61_8 & 0xfb;
    *(uint64_u *)&local_270[256] = 32;
    *(ptr_u *)&local_390[8] = local_380;
    *(uint64_u *)local_390 = 64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = a1->f0xbc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0xc0_64;
        v4 = ((uint64_t)v2 << 5) + (uint64_t)v3;
        for (;;) {
            v5 = (struct s_14500dc40_39 *)sub_14014a7b0(a1->f0x88_32, ((void *)(a1->f0x90_64)), *(uint32_u *)v3);
            if (v5 != NULL) {
                v6 = *(ptr_u *)&local_390[8];
                v7 = *(uint32_u *)&local_390[4];
                if (v7 != 0) {
                    v8 = v5->f0x4_32;
                    v9 = (uint64_t)v7 << 2;
                    v10 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v6)) + v10) == v8) goto L_b83;
                        v10 = v10 + 4;
                    } while (v9 != v10);
                }
                v11 = ((char *)(v3)) + 4;
                v12 = *(uint32_u *)v11;
                if ((int8_t)v12 <= -1) {
                    if (__builtin_expect(!!(v5->f0x4_32 != 0xd418625e), 0)) {
                        if (v7 != *(uint32_u *)local_390) {
                            v13 = v7;
                        } else {
                            sub_14014b720(((struct s_140003fc0_0 *)(local_390)), (v7 < 2 ? 1 : v7 >> 1) + v7);
                            v13 = *(uint32_u *)&local_390[4];
                            v6 = *(ptr_u *)&local_390[8];
                        }
                        *(uint32_u *)&local_390[4] = (uint32_t)v13 + 1;
                        *(uint32_u *)(((char *)(v6)) + (v13 << 2)) = v5->f0x4_32;
                        v14 = *(uint32_u *)v11;
                    } else {
                        v14 = v12;
                    }
                    sub_14014a8e0(a1, v5, 0, (uint32_t)((int32_t)(v14 << 25) >> 25), ((uint64_t)(a2)), 0);
                }
            }
        L_b83:
            v3 = ((char *)(v3)) + 32;
            if ((uint64_t)v3 == v4) break;
        }
    }
    v15 = a1->f0x6c_32;
    if (v15 != 0) {
        v16 = (struct s_14500dc40_34 *)a1->f0x70_64;
        *(uint64_u *)local_400 = 0;
        v17 = ((char *)((void *)v16)) + (uint64_t)v15 * 40;
        v18 = 0;
        do {
            if ((v16->f0x26_8 & 1) == 0) goto continue_b9;
            v19 = (struct s_14500dc40_35 *)v16->f0x8_64;
            if (v19 == NULL) goto continue_b9;
            v20 = sub_144ec39f0(a1, ((void *)(v16->f0x24_8)));
            if ((uint8_t)v20 == 0) goto continue_b9;
            v21 = *(uint32_u *)&local_270[260];
            if (__builtin_expect(!!(v21 != 0), 1)) {
                if (__builtin_expect(!!((*(uint8_t *)local_400 & 1) == 0), 0)) {
                    v20 = sub_145406060(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v20 != 0) {
                        v22 = *(uint32_u *)(v20 + 444);
                        local_3c8 = v22;
                        if (v22 != 0) {
                            v23 = *(uint64_u *)(v20 + 448);
                            v24 = *(uint64_u *)&g_14abbe2e8;
                            v25 = (uint64_t)v21 << 3;
                            local_3f8 = 0;
                            local_3d8 = v23;
                            local_3d0 = v24;
                            do {
                                v20 = local_3f8 * 232;
                                if (*(uint32_u *)(local_3d8 + v20 + 4) == 0) goto continue_b106;
                                v26 = (struct s_14500dc40_40 *)local_3d0;
                                v27 = (void *)local_3d8;
                                local_3f0 = 0;
                                v28 = v26->f0x8_32;
                                local_3b0 = v26->f0x0_64;
                                v29 = ((char *)(v27)) + v20;
                                v30 = *(uint32_u *)(((char *)(v29)) + 4);
                                v31 = *(uint64_u *)(((char *)(v29)) + 8);
                                local_3dc = v28;
                                local_3c0 = v31;
                                local_3b8 = v30 + (v30 == 0);
                                do {
                                    v20 = sub_144e258f0(((struct s_1400016d0_33 *)((*(uint32_u *)(local_3c0 + (local_3f0 << 2)) & 0x1ffff) * local_3dc + local_3b0)));
                                    *(uint64_u *)local_400 = v20;
                                    if (v20 == 0) goto continue_b105;
                                    v32 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)local_400 + 368)));
                                    local_3a8 = (uint64_t)v32;
                                    v20 = sub_144e34620(v32);
                                    if ((uint8_t)v20 == 0) goto continue_b105;
                                    v20 = *(uint64_u *)(*(uint64_u *)local_400 + 424);
                                    v33 = *(uint16_u *)(v20 + 52);
                                    *(uint16_u *)local_3e8 = v33;
                                    if (v33 < 1) goto continue_b105;
                                    v34 = *(uint64_u *)(v20 + 32);
                                    *(uint32_u *)local_400 = 0;
                                    local_398 = v34;
                                    do {
                                        sub_14010a620(((void *)(local_398)), local_280, (uint16_t)*(uint32_u *)local_400);
                                        v35 = *(uint32_u *)local_280;
                                        v36 = (uint64_t)local_168;
                                        v37 = v25;
                                        do {
                                            if (*(uint32_u *)*(uint64_u *)v36 != v35) goto continue_14500e3a7;
                                            v38 = v36 - (uint64_t)local_168;
                                            local_3a0 = v38 >> 3;
                                            if ((int32_t)(uint32_t)(v38 >> 3) < 0) break;
                                            v39 = sub_144e3f970(((struct s_140007c20_0 *)(local_3a8)), (uint16_t)*(uint32_u *)local_400);
                                            v40 = (uint32_t)1 << ((uint8_t)local_3a0 & 0x1f);
                                            if ((uint8_t)v39 == 0) {
                                                v18 = ~v40 & v18;
                                                break;
                                            }
                                            v18 = v18 | v40;
                                            break;
                                        continue_14500e3a7:
                                            v36 = v36 + 8;
                                            v37 = v37 - 8;
                                        } while (v37 != 0);
                                        v41 = *(uint32_u *)local_400 + 1;
                                        *(uint32_u *)local_400 = v41;
                                    } while ((uint16_t)v41 != *(uint16_u *)local_3e8);
                                    v20 = v41;
                                continue_b105:
                                    v42 = local_3f0 + 1;
                                    local_3f0 = v42;
                                } while (v42 != local_3b8);
                            continue_b106:
                                v43 = local_3f8 + 1;
                                local_3f8 = v43;
                            } while (v43 < local_3c8);
                        }
                    }
                }
                *(uint64_u *)local_400 = (v20 & 0xffffffffffffff00) | 1;
            }
            *(ptr_u *)&local_280[8] = local_270;
            *(uint64_u *)local_280 = 64;
            if (v19->f0x94_32 == 0) {
                v16->f0x26_8 = v16->f0x26_8 & 0xfb;
            } else {
                v44 = 0;
                do {
                    v45 = (struct s_14500dc40_36 *)sub_14014a7b0(a1->f0x88_32, ((void *)(a1->f0x90_64)), *(uint32_u *)(v19->f0x98_64 + v44 * 24));
                    if (v45 == NULL) goto continue_b15;
                    v46 = *(uint32_u *)&local_390[4];
                    v47 = v45->f0x4_32;
                    if (__builtin_expect(!!(v46 != 0), 1)) {
                        v48 = *(uint64_u *)&local_390[8];
                        v49 = (uint64_t)v46 << 2;
                        v50 = NULL;
                        do {
                            if (*(uint32_u *)(((char *)(v50)) + v48) == v47) goto continue_b15;
                            v50 = ((char *)(v50)) + 4;
                        } while (v49 != (uint64_t)v50);
                    }
                    v51 = *(uint64_u *)&local_280[8];
                    v52 = *(uint32_u *)&local_280[4];
                    if (v52 != 0) {
                        v53 = (uint64_t)v52 << 2;
                        v54 = NULL;
                        do {
                            if (*(uint32_u *)(((char *)(v54)) + v51) == v47) goto L_b28;
                            v54 = ((char *)(v54)) + 4;
                        } while (v53 != (uint64_t)v54);
                    }
                    if (v47 != 0xd418625e) {
                        if (v52 == *(uint32_u *)local_280) {
                            *(ptr_u *)local_3e8 = v45;
                            v55 = v52 >> 1;
                            ((void (*)(FD_ANYARGS))sub_14014b720)(local_280, (v52 > 1 ? v55 : 1) + v52, (uint8_t)v55);
                            v56 = *(uint32_u *)&local_280[4];
                            v45 = ((struct s_14014a8e0_1 *)(*(ptr_u *)local_3e8));
                            v51 = *(uint64_u *)&local_280[8];
                        } else {
                            v56 = v52;
                        }
                        *(uint32_u *)&local_280[4] = (uint32_t)v56 + 1;
                        *(uint32_u *)(v51 + (v56 << 2)) = v45->f0x4_32;
                    }
                L_b28:
                    if (v18 != 0) {
                        v57 = *(uint32_u *)&local_270[260];
                        if (v57 != 0) {
                            v58 = (uint64_t)local_168;
                            v59 = (uint64_t)v57 << 3;
                            while ((uint64_t)v45 != *(uint64_u *)v58) {
                                if (v59 == 8) goto L_b29;
                                v58 = v58 + 8;
                                v59 = v59 - 8;
                            }
                            v60 = (uint32_t)((v58 - (uint64_t)local_168) >> 3);
                            if (v60 >= 0) {
                                if ((v18 >> ((uint32_t)v60 & 0x1f)) & 1) goto continue_b15;
                            }
                        }
                    }
                L_b29:
                    if ((int8_t)v16->f0x25_8 > -1) goto continue_b15;
                    if (__builtin_expect(!!((v16->f0x26_8 & 4) != 0), 0)) {
                        v61 = (float)(int64_t)(uint64_t)v16->f0x20_32 * 0.001f;
                    } else {
                        v61 = -1.0f;
                    }
                    sub_14014a8e0(a1, v45, v19, (uint32_t)v44, ((uint64_t)(a2)), v61);
                continue_b15:
                    v44 = v44 + 1;
                } while (v44 < v19->f0x94_32);
                v62 = *(ptr_u *)&local_280[8];
                v63 = *(uint32_u *)&local_280[4];
                v16->f0x26_8 = v16->f0x26_8 & 0xfb;
                if (v63 != 0) {
                    v64 = ((char *)(v62)) + ((uint64_t)v63 << 2);
                    do {
                        v65 = *(uint64_u *)&local_390[8];
                        v66 = *(uint32_u *)&local_390[4];
                        if (v66 != 0) {
                            v67 = *(uint32_u *)v62;
                            v68 = (uint64_t)v66 << 2;
                            v69 = NULL;
                            do {
                                if (*(uint32_u *)(((char *)(v69)) + v65) == v67) goto continue_b40;
                                v69 = ((char *)(v69)) + 4;
                            } while (v68 != (uint64_t)v69);
                        }
                        if (v66 == *(uint32_u *)local_390) {
                            sub_14014b720(((struct s_140003fc0_0 *)(local_390)), (v66 > 1 ? v66 >> 1 : 1) + v66);
                            v70 = *(uint32_u *)&local_390[4];
                            v65 = *(uint64_u *)&local_390[8];
                        } else {
                            v70 = v66;
                        }
                        *(uint32_u *)&local_390[4] = (uint32_t)v70 + 1;
                        *(uint32_u *)(v65 + (v70 << 2)) = *(uint32_u *)v62;
                    continue_b40:
                        v62 = ((char *)(v62)) + 4;
                    } while (v62 != v64);
                    v62 = *(ptr_u *)&local_280[8];
                }
                *(uint32_u *)&local_280[4] = 0;
                if (((v62 == NULL) | ((void *)local_270 == v62)) == 0) {
                    sub_144d9c130(((uint64_t)(v62)));
                }
            }
        continue_b9:
            v16 = ((struct s_144ec38c0_33 *)(((char *)((void *)v16)) + 40));
        } while (v16 != v17);
    }
    *(uint32_u *)&local_390[4] = 0;
    v71 = *(uint64_u *)&local_390[8];
    if (((v71 == 0) | ((uint64_t)local_380 == v71)) == 0) {
        sub_144d9c130(v71);
        v71 = __clobbered_rcx;
    }
    if ((uint8_t)sub_1404e3730((v71 & 0xffffffffffffff00) | a1->f0x64_8) == 0) {
        a1->f0x60_8 = a1->f0x60_8 & 0x7f;
        return;
    }
    v72 = a1->f0x9c_32;
    if (v72 == 0) {
        a1->f0x60_8 = a1->f0x60_8 & 0x7f;
        return;
    }
    v73 = (void *)a1->f0xa0_64;
    v74 = ((char *)(v73)) + ((uint64_t)v72 << 3);
    for (;;) {
        v75 = a2->f0x4_32;
        if (v75 != 0) {
            v76 = (void *)a2->f0x8_64;
            v77 = ((struct s_1413a1de0_0 *)(*(ptr_u *)v73));
            v78 = ((char *)(v76)) + ((uint64_t)v75 << 3);
            do {
                sub_14061c470(a1, local_390, *(uint32_u *)(*(uint64_u *)v76 + 160));
                v79 = v77->f0x1c_32;
                if (v79 == 0) goto continue_b55;
                v80 = (void *)v77->f0x20_64;
                v81 = *(uint32_u *)local_390;
                v82 = (uint64_t)v79 << 2;
                v83 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v80)) + v83) != v81) goto continue_14500dff9;
                    v84 = a1->f0x88_32;
                    v85 = (void *)a1->f0x90_64;
                    v86 = (struct s_14014a8e0_1 *)sub_14014a7b0(v84, v85, v77->f0x28_32);
                    if (v86 == NULL) goto break_b56;
                    sub_14014a8e0(a1, v86, 0, (uint32_t)sub_14014a860(v84, v85, v86), ((uint64_t)(a2)), 0);
                    goto break_b56;
                continue_14500dff9:
                    v83 = v83 + 4;
                } while (v82 != v83);
            continue_b55:
                v76 = ((char *)(v76)) + 8;
            } while (v76 != v78);
        }
    break_b56:
        v73 = ((char *)(v73)) + 8;
        if (v73 == v74) break;
    }
    a1->f0x60_8 = a1->f0x60_8 & 0x7f;
    return;
}

void sub_14500e4a0(uint32_t a1, void *a2, struct s_14500e4a0_2 *a3)
{
    uint32_t v1, v2, v3, v12;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = *(uint64_u *)(((char *)(a2)) + v7 + 8);
        v9 = a3->f0x0_64;
        v10 = a3->f0x8_64;
        if (v9 == 0) {
            v11 = ((fn_t)v10)(v8);
        } else {
            v11 = ((fn_t)v10)(v9, v8);
        }
        if ((uint8_t)v11 == 0) break;
        if (v2 == v1) {
            v12 = v1;
            goto continue_b13;
        }
        v12 = v2 + 1;
        for (;;) {
            if (v12 >= v1) {
                if (__builtin_expect(!!(v12 == v1), 1)) {
                    v12 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
            v12 = v12 + 1;
        }
    continue_b13:
        v7 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
        v2 = v12;
    } while (v7 != v6);
    return;
}

void sub_14500e5b0(struct s_14500e5b0_0 *a1, uint8_t a2)
{
    struct s_14500e5b0_32 *v1;
    uint32_t v2, v22, v27, v32, v33, v38, v45, v46, v47, v49, v50, v53, v60, v62, v63, v64, v66, v67,
        v70, v72, v73, v74, v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v104, v105, v109,
        v110, v113, v117, v122, v123, v128, v135, v136, v137, v139, v140, v143, v150, v152, v153, v154,
        v156, v157, v160, v162, v163, v164, v165, v166, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v194, v195, v199, v200, v202, v205;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v23, *v24, *v30, *v31, *v34, *v35, *v41, *v42, *v56, *v59, *v68, *v71, *v77, *v97, *v99, *v101,
        *v102, *v103, *v107, *v120, *v121, *v124, *v125, *v131, *v132, *v146, *v149, *v158, *v161, *v167,
        *v187, *v189, *v191, *v192, *v193, *v197, *v203, *v206, *v208;
    uint64_t v4, v5, v36, v37, v43, v44, v51, v52, v55, v58, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v98, v100, v106, v111, v114, v126, v127, v133, v134, v141, v142, v145, v148, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v188, v190, v196, v201, v204, v207;
    struct s_144e682e0_0 *v25;
    struct s_14500e5b0_33 *v26;
    struct s_14500e5b0_34 *v28;
    bool v29, v61, v119, v151;
    struct s_14500e5b0_35 *v39;
    uint32_t v40, v130;
    struct s_14500e5b0_36 *v48;
    struct s_14500e5b0_37 *v54;
    struct s_14014b540_0 *v57;
    uint8_t v65, v155;
    uint128_t v69, v108, v159, v198;
    struct s_14500e5b0_38 *v112;
    struct s_144e682e0_0 *v115;
    struct s_14500e5b0_39 *v116;
    struct s_14500e5b0_40 *v118;
    struct s_14500e5b0_41 *v129;
    struct s_14500e5b0_42 *v138;
    struct s_14500e5b0_43 *v144;
    struct s_14014b540_0 *v147;
    uint8_t local_228[88];
    uint8_t local_1d0[40];
    uint8_t local_198[64];

    if (__builtin_expect(!!(a2 == 0 && (a1->f0x64_8 & 1) != 0), 1)) {
        return;
    }
    v1 = (struct s_14500e5b0_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x88_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x90_64;
        v4 = (uint64_t)v2 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
    }
    a1->f0x8c_32 = 0;
    a1->f0x64_8 = a1->f0x64_8 & 0xfb;
    *(uint64_u *)&local_198[56] = 64;
    v22 = v1->f0x304_32;
    if (v22 != 0) {
        v23 = (void *)v1->f0x308_64;
        *(ptr_u *)&local_228[80] = v1;
        v24 = ((char *)(v23)) + ((uint64_t)v22 << 3);
        *(ptr_u *)&local_228[48] = v24;
        do {
            v25 = ((struct class_1463e2310 *)(*(ptr_u *)v23));
            if ((uint8_t)sub_14500f3c0(v25) != 0) goto continue_b40;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1d0))->ctor_95();
            if ((uint8_t)sub_144e682e0(v25, ((struct s_144e68240_1 *)(local_1d0))) == 0) goto continue_b40;
            v26 = (struct s_14500e5b0_33 *)sub_14014b530(((void *)(*(uint64_u *)&local_1d0[32])));
            v27 = v26->f0x14_32;
            v28 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            v29 = v28 == NULL;
            if ((v29 | (v27 == 0)) != 0) goto continue_b40;
            v30 = (void *)v26->f0x18_64;
            *(ptr_u *)&local_228[64] = v23;
            v31 = ((char *)(v30)) + ((uint64_t)v27 << 2);
            *(ptr_u *)&local_228[56] = v31;
            if (!v29) goto L_b46;
            for (;;) {
            L_b54:
                v30 = ((char *)(v30)) + 4;
                if (v30 == v31) goto continue_b40;
                v28 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                if (v28 != NULL) break;
            }
        L_b46:
            v32 = *(uint32_u *)v30;
            if (v32 == 0) goto L_b54;
            if (v28->f0x20_8 != 1 || v28->f0x21_8 == 1) {
                v33 = v28->f0x14_32;
                if (v33 == 0) goto L_b54;
                v34 = (void *)v28->f0x18_64;
                v35 = *(ptr_u *)&g_14ab83ec0;
                v36 = (uint64_t)v33 << 2;
                v37 = 0;
                for (;;) {
                    v38 = *(uint32_u *)(((char *)(v34)) + v37);
                    v39 = ((struct s_140049890_34 *)(((char *)(v35)) + v38));
                    if (*(uint32_u *)((v38 != 0 ? (uint64_t)v39 : (uint64_t)v38) + 32) == v32) break;
                    v37 = v37 + 4;
                    if (v36 == v37) goto L_b54;
                }
            } else {
                v40 = v28->f0x14_32 - 1;
                if (v40 < 0) goto L_b54;
                v41 = (void *)v28->f0x18_64;
                v42 = *(ptr_u *)&g_14ab83ec0;
                v43 = 0;
                v44 = (uint32_t)v40;
                for (;;) {
                    v45 = (uint32_t)(v43 + v44) >> 1;
                    v46 = *(uint32_u *)(((char *)(v41)) + ((uint64_t)v45 << 2));
                    v39 = ((struct s_140049890_34 *)(((char *)(v42)) + v46));
                    v47 = *(uint32_u *)((v46 != 0 ? (uint64_t)v39 : (uint64_t)v46) + 32);
                    if (v47 == v32) break;
                    if (v47 <= v32) {
                        v43 = v45 + 1;
                    } else {
                        v44 = v45 - 1;
                    }
                    if ((int32_t)v43 > (int32_t)v44) goto L_b54;
                }
            }
            if (v39 == NULL || v39->f0x19_8 != 1) goto L_b54;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_198))->ctor_98();
            if (__builtin_expect(!!((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_198)), ((struct s_1400065c0_32 *)(v39))) != 0), 1)) {
                v48 = (struct s_14500e5b0_36 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_198[32])));
                v49 = *(uint32_u *)&local_198[60];
                v50 = v48->f0x10_32;
                v51 = (uint64_t)v49 << 2;
                if (v49 != 0) {
                    v52 = 0;
                    do {
                        if (*(uint32_u *)(local_228 + v52 + 208) == v50) goto L_b115;
                        v52 = v52 + 4;
                    } while (v51 != v52);
                }
                *(uint32_u *)&local_198[60] = v49 + 1;
                *(uint32_u *)(local_228 + v51 + 208) = v50;
                v53 = v48->f0x1c_32;
                if (__builtin_expect(!!(v53 != 0), 1)) {
                    v54 = (struct s_14500e5b0_37 *)v48->f0x20_64;
                    v55 = ((uint64_t)v53 << 6) + (uint64_t)v54;
                    *(uint64_u *)&local_228[72] = v55;
                    do {
                        if ((uint8_t)sub_14014b5c0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v54->f0x4_32) != 0) goto continue_b75;
                        v56 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                        v57 = (struct s_14014b540_0 *)VCALL(v56, 21)(v56);
                        if ((uint8_t)sub_14014b540(v57, v54->f0x4_32) == 0) goto continue_b75;
                        v58 = v54->f0x8_64;
                        if (v58 == 0x2c9f9d6292f4c1ac || v58 == 0xe9e7bce0e111fc4e) {
                            a1->f0x64_8 = a1->f0x64_8 | 4;
                        }
                        for (;;) {
                            v59 = (void *)a1->f0x90_64;
                            v60 = a1->f0x88_32;
                            *(ptr_u *)&local_228[40] = v59;
                            v61 = v60 == 0;
                            if (v61) {
                                v62 = 0;
                            } else {
                                v63 = v54->f0x0_32;
                                v64 = v60 - 1;
                                v65 = (uint8_t)v63 & 0x7f;
                                v66 = v63 >> 7;
                                for (;;) {
                                    v67 = v66 & v64;
                                    v68 = ((char *)(v59)) + (uint64_t)v67 * 272;
                                    v69 = *(uint128_t *)v68;
                                    v70 = movemask8x16(v_eq8x16(v69, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v70 != 0) {
                                        v71 = ((char *)(v68)) + 16;
                                        v72 = (uint16_t)v70;
                                        do {
                                            v73 = ctz32(v72);
                                            if (*(uint32_u *)(((char *)(v71)) + (v73 << 4)) != v63) goto continue_14500ea56;
                                            v74 = v60 << 4;
                                            v75 = v73 | (v67 << 4);
                                            if (v75 == v74) {
                                                v76 = v74;
                                                v77 = *(ptr_u *)&local_228[40];
                                                goto break_b74;
                                            }
                                            v77 = *(ptr_u *)&local_228[40];
                                            v78 = v75;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v78 >> 4) * 272 + (v78 & 0xf)))) {
                                                    v76 = v78;
                                                    goto break_b74;
                                                }
                                                v79 = v78 + 1;
                                                v78 = v79;
                                            } while (v74 != v78);
                                            v76 = v74;
                                            goto break_b74;
                                        continue_14500ea56:
                                            v80 = (v72 - 1) & v72;
                                            v72 = v80;
                                        } while (v72 != 0);
                                    }
                                    v81 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                    if (v81 != 0) break;
                                    v66 = v67 + 1;
                                    v59 = *(ptr_u *)&local_228[40];
                                }
                                v82 = a1->f0x8c_32;
                                if (__builtin_expect(!!(v82 != v60 * 1392 / 100), 1)) {
                                    v83 = ctz32(v81);
                                    *(uint8_t *)(((char *)(v68)) + v83) = v65;
                                    a1->f0x8c_32 = a1->f0x8c_32 + 1;
                                    v84 = (v67 << 4) | v83;
                                    v77 = (void *)a1->f0x90_64;
                                    v85 = a1->f0x88_32 << 4;
                                    if (__builtin_expect(!!(v84 != v85), 0)) {
                                        v76 = v84;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v77)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) break;
                                            v86 = v76 + 1;
                                            if (v85 == v86) {
                                                v76 = v85;
                                                break;
                                            }
                                            v76 = v86;
                                        }
                                    } else {
                                        v76 = v84;
                                    }
                                    *(uint32_u *)(((char *)(v77)) + (uint64_t)(v76 >> 4) * 272 + ((v76 & 0xf) << 4) + 16) = v54->f0x0_32;
                                    break;
                                }
                                v62 = v82;
                            }
                            v87 = v62 << 1;
                            v88 = mulhi_u64((uint64_t)(v87 < 17 ? 16 : v87) * 100 + 86, 0x2f149902f149903) - 1;
                            v89 = (v88 >> 1) | v88;
                            v90 = (v89 >> 2) | v89;
                            v91 = (v90 >> 4) | v90;
                            v92 = (v91 >> 8) | v91;
                            v93 = ((v92 >> 16) | v92) + 1;
                            v94 = (v93 >> 4) * 272;
                            v95 = sub_144d9c140(16, v94);
                            a1->f0x90_64 = v95;
                            a1->f0x88_32 = (uint32_t)(v93 >> 4);
                            v96 = 0;
                            do {
                                *(uint64_u *)(v95 + v96) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v95 + v96))) + 8) = 0x8080808080808080;
                                v96 = v96 + 272;
                            } while (v94 != v96);
                            if (!v61) {
                                v97 = *(ptr_u *)&local_228[40];
                                v98 = (uint64_t)v60 * 272 + (uint64_t)v97;
                                do {
                                    v99 = ((char *)(v97)) + 16;
                                    v100 = 0;
                                    do {
                                        v101 = ((char *)(v97)) + v100;
                                        if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b96;
                                        v102 = (void *)a1->f0x90_64;
                                        v103 = ((char *)(v99)) + (v100 << 4);
                                        v104 = *(uint32_u *)v103;
                                        v105 = a1->f0x88_32 - 1;
                                        v106 = (v104 >> 7) & v105;
                                        for (;;) {
                                            v107 = ((char *)(v102)) + v106 * 272;
                                            v108 = *(uint128_t *)v107;
                                            v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                            if (v109 != 0) break;
                                            v106 = ((uint32_t)v106 + 1) & v105;
                                        }
                                        v110 = ctz32(v109);
                                        *(uint8_t *)(((char *)(v107)) + v110) = (uint8_t)v104 & 0x7f;
                                        *(uint128_u *)(((char *)(v107)) + (v110 << 4) + 16) = *(uint128_u *)v103;
                                        *(uint8_t *)v101 = 128;
                                    continue_b96:
                                        v100 = v100 + 1;
                                    } while (v100 != 16);
                                    v97 = ((char *)(v97)) + 272;
                                } while ((uint64_t)v97 != v98);
                            }
                            v111 = *(uint64_u *)&local_228[40];
                            if (v111 != 0) {
                                sub_144d9c130(v111);
                            }
                        }
                    break_b74:
                        *(ptr_u *)(((char *)(v77)) + (uint64_t)(v76 >> 4) * 272 + ((v76 & 0xf) << 4) + 24) = v54;
                        v55 = *(uint64_u *)&local_228[72];
                    continue_b75:
                        v54 = ((struct s_140070be0_0 *)(((char *)((void *)v54)) + 64));
                    } while ((uint64_t)v54 != v55);
                }
            }
        L_b115:
            v31 = *(ptr_u *)&local_228[56];
            v23 = *(ptr_u *)&local_228[64];
            v24 = *(ptr_u *)&local_228[48];
            goto L_b54;
        continue_b40:
            v23 = ((char *)(v23)) + 8;
        } while (v23 != v24);
        v112 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_228[80]));
        v113 = v112->f0x304_32;
        if (v113 != 0) {
            v114 = v112->f0x308_64;
            *(uint64_u *)&local_228[72] = v114 + ((uint64_t)v113 << 3);
            do {
                v115 = ((struct class_1463e2310 *)(*(ptr_u *)v114));
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1d0))->ctor_95();
                if ((uint8_t)sub_144e682e0(v115, ((struct s_144e68240_1 *)(local_1d0))) == 0) goto continue_b119;
                v116 = (struct s_14500e5b0_39 *)sub_14014b530(((void *)(*(uint64_u *)&local_1d0[32])));
                v117 = v116->f0x14_32;
                v118 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                v119 = v118 == NULL;
                if ((v119 | (v117 == 0)) != 0) goto continue_b119;
                v120 = (void *)v116->f0x18_64;
                *(uint64_u *)&local_228[48] = v114;
                v121 = ((char *)(v120)) + ((uint64_t)v117 << 2);
                if (!v119) goto L_b124;
                for (;;) {
                L_b132:
                    v120 = ((char *)(v120)) + 4;
                    if (v120 == v121) goto continue_b119;
                    v118 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                    if (v118 != NULL) break;
                }
            L_b124:
                v122 = *(uint32_u *)v120;
                if (v122 == 0) goto L_b132;
                if (v118->f0x20_8 != 1 || v118->f0x21_8 == 1) {
                    v123 = v118->f0x14_32;
                    if (v123 == 0) goto L_b132;
                    v124 = (void *)v118->f0x18_64;
                    v125 = *(ptr_u *)&g_14ab83ec0;
                    v126 = (uint64_t)v123 << 2;
                    v127 = 0;
                    for (;;) {
                        v128 = *(uint32_u *)(((char *)(v124)) + v127);
                        v129 = ((struct s_140049890_34 *)(((char *)(v125)) + v128));
                        if (*(uint32_u *)((v128 != 0 ? (uint64_t)v129 : (uint64_t)v128) + 32) == v122) break;
                        v127 = v127 + 4;
                        if (v126 == v127) goto L_b132;
                    }
                } else {
                    v130 = v118->f0x14_32 - 1;
                    if (v130 < 0) goto L_b132;
                    v131 = (void *)v118->f0x18_64;
                    v132 = *(ptr_u *)&g_14ab83ec0;
                    v133 = 0;
                    v134 = (uint32_t)v130;
                    for (;;) {
                        v135 = (uint32_t)(v133 + v134) >> 1;
                        v136 = *(uint32_u *)(((char *)(v131)) + ((uint64_t)v135 << 2));
                        v129 = ((struct s_140049890_34 *)(((char *)(v132)) + v136));
                        v137 = *(uint32_u *)((v136 != 0 ? (uint64_t)v129 : (uint64_t)v136) + 32);
                        if (v137 == v122) break;
                        if (v137 <= v122) {
                            v133 = v135 + 1;
                        } else {
                            v134 = v135 - 1;
                        }
                        if ((int32_t)v133 > (int32_t)v134) goto L_b132;
                    }
                }
                if (v129 == NULL || v129->f0x19_8 != 1) goto L_b132;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_198))->ctor_98();
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_198)), ((struct s_1400065c0_32 *)(v129))) != 0) {
                    v138 = (struct s_14500e5b0_42 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_198[32])));
                    v139 = *(uint32_u *)&local_198[60];
                    v140 = v138->f0x10_32;
                    v141 = (uint64_t)v139 << 2;
                    if (v139 != 0) {
                        v142 = 0;
                        do {
                            if (*(uint32_u *)(local_228 + v142 + 208) == v140) goto L_b193;
                            v142 = v142 + 4;
                        } while (v141 != v142);
                    }
                    *(uint32_u *)&local_198[60] = v139 + 1;
                    *(uint32_u *)(local_228 + v141 + 208) = v140;
                    v143 = v138->f0x1c_32;
                    if (v143 != 0) {
                        v144 = (struct s_14500e5b0_43 *)v138->f0x20_64;
                        *(ptr_u *)&local_228[64] = v121;
                        v145 = ((uint64_t)v143 << 6) + (uint64_t)v144;
                        *(uint64_u *)&local_228[56] = v145;
                        do {
                            if ((uint8_t)sub_14014b5c0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v144->f0x4_32) != 0) goto continue_b153;
                            v146 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                            v147 = (struct s_14014b540_0 *)VCALL(v146, 21)(v146);
                            if ((uint8_t)sub_14014b540(v147, v144->f0x4_32) == 0) goto continue_b153;
                            v148 = v144->f0x8_64;
                            if (v148 == 0x2c9f9d6292f4c1ac || v148 == 0xe9e7bce0e111fc4e) {
                                a1->f0x64_8 = a1->f0x64_8 | 4;
                            }
                            for (;;) {
                                v149 = (void *)a1->f0x90_64;
                                v150 = a1->f0x88_32;
                                *(ptr_u *)&local_228[40] = v149;
                                v151 = v150 == 0;
                                if (v151) {
                                    v152 = 0;
                                } else {
                                    v153 = v144->f0x0_32;
                                    v154 = v150 - 1;
                                    v155 = (uint8_t)v153 & 0x7f;
                                    v156 = v153 >> 7;
                                    for (;;) {
                                        v157 = v156 & v154;
                                        v158 = ((char *)(v149)) + (uint64_t)v157 * 272;
                                        v159 = *(uint128_t *)v158;
                                        v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16((uint128_t)v155, (uint128_t)v155, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v160 != 0) {
                                            v161 = ((char *)(v158)) + 16;
                                            v162 = (uint16_t)v160;
                                            do {
                                                v163 = ctz32(v162);
                                                if (*(uint32_u *)(((char *)(v161)) + (v163 << 4)) != v153) goto continue_14500f036;
                                                v164 = v150 << 4;
                                                v165 = v163 | (v157 << 4);
                                                if (__builtin_expect(!!(v165 == v164), 1)) {
                                                    v166 = v164;
                                                    v167 = *(ptr_u *)&local_228[40];
                                                    goto break_b152;
                                                }
                                                v167 = *(ptr_u *)&local_228[40];
                                                v168 = v165;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v168 >> 4) * 272 + (v168 & 0xf)))) {
                                                        v166 = v168;
                                                        goto break_b152;
                                                    }
                                                    v169 = v168 + 1;
                                                    v168 = v169;
                                                } while (v164 != v168);
                                                v166 = v164;
                                                goto break_b152;
                                            continue_14500f036:
                                                v170 = (v162 - 1) & v162;
                                                v162 = v170;
                                            } while (v162 != 0);
                                        }
                                        v171 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                        if (v171 != 0) break;
                                        v156 = v157 + 1;
                                        v149 = *(ptr_u *)&local_228[40];
                                    }
                                    v172 = a1->f0x8c_32;
                                    if (__builtin_expect(!!(v172 != v150 * 1392 / 100), 0)) {
                                        v173 = ctz32(v171);
                                        *(uint8_t *)(((char *)(v158)) + v173) = v155;
                                        a1->f0x8c_32 = a1->f0x8c_32 + 1;
                                        v174 = (v157 << 4) | v173;
                                        v167 = (void *)a1->f0x90_64;
                                        v175 = a1->f0x88_32 << 4;
                                        if (__builtin_expect(!!(v174 != v175), 0)) {
                                            v166 = v174;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v166 >> 4) * 272 + (v166 & 0xf)))) break;
                                                v176 = v166 + 1;
                                                if (v175 == v176) {
                                                    v166 = v175;
                                                    break;
                                                }
                                                v166 = v176;
                                            }
                                        } else {
                                            v166 = v174;
                                        }
                                        *(uint32_u *)(((char *)(v167)) + (uint64_t)(v166 >> 4) * 272 + ((v166 & 0xf) << 4) + 16) = v144->f0x0_32;
                                        break;
                                    }
                                    v152 = v172;
                                }
                                v177 = v152 << 1;
                                v178 = mulhi_u64((uint64_t)(v177 < 17 ? 16 : v177) * 100 + 86, 0x2f149902f149903) - 1;
                                v179 = (v178 >> 1) | v178;
                                v180 = (v179 >> 2) | v179;
                                v181 = (v180 >> 4) | v180;
                                v182 = (v181 >> 8) | v181;
                                v183 = ((v182 >> 16) | v182) + 1;
                                v184 = (v183 >> 4) * 272;
                                v185 = sub_144d9c140(16, v184);
                                a1->f0x90_64 = v185;
                                a1->f0x88_32 = (uint32_t)(v183 >> 4);
                                v186 = 0;
                                do {
                                    *(uint64_u *)(v185 + v186) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v185 + v186))) + 8) = 0x8080808080808080;
                                    v186 = v186 + 272;
                                } while (v184 != v186);
                                if (__builtin_expect(!!(!v151), 1)) {
                                    v187 = *(ptr_u *)&local_228[40];
                                    v188 = (uint64_t)v150 * 272 + (uint64_t)v187;
                                    do {
                                        v189 = ((char *)(v187)) + 16;
                                        v190 = 0;
                                        do {
                                            v191 = ((char *)(v187)) + v190;
                                            if (sub_overflow_s8(0, *(uint8_t *)v191)) goto continue_b174;
                                            v192 = (void *)a1->f0x90_64;
                                            v193 = ((char *)(v189)) + (v190 << 4);
                                            v194 = *(uint32_u *)v193;
                                            v195 = a1->f0x88_32 - 1;
                                            v196 = (v194 >> 7) & v195;
                                            for (;;) {
                                                v197 = ((char *)(v192)) + v196 * 272;
                                                v198 = *(uint128_t *)v197;
                                                v199 = movemask8x16(v_select8x16(v198, v_neg8x16(v198), v198) & v_ne8x16(v198, 0));
                                                if (v199 != 0) break;
                                                v196 = ((uint32_t)v196 + 1) & v195;
                                            }
                                            v200 = ctz32(v199);
                                            *(uint8_t *)(((char *)(v197)) + v200) = (uint8_t)v194 & 0x7f;
                                            *(uint128_u *)(((char *)(v197)) + (v200 << 4) + 16) = *(uint128_u *)v193;
                                            *(uint8_t *)v191 = 128;
                                        continue_b174:
                                            v190 = v190 + 1;
                                        } while (v190 != 16);
                                        v187 = ((char *)(v187)) + 272;
                                    } while ((uint64_t)v187 != v188);
                                }
                                v201 = *(uint64_u *)&local_228[40];
                                if (v201 != 0) {
                                    sub_144d9c130(v201);
                                }
                            }
                        break_b152:
                            v121 = *(ptr_u *)&local_228[64];
                            v145 = *(uint64_u *)&local_228[56];
                            *(ptr_u *)(((char *)(v167)) + (uint64_t)(v166 >> 4) * 272 + ((v166 & 0xf) << 4) + 24) = v144;
                        continue_b153:
                            v144 = ((struct s_140070be0_0 *)(((char *)((void *)v144)) + 64));
                        } while ((uint64_t)v144 != v145);
                    }
                }
            L_b193:
                v114 = *(uint64_u *)&local_228[48];
                goto L_b132;
            continue_b119:
                v114 = v114 + 8;
            } while (v114 != *(uint64_u *)&local_228[72]);
        }
    }
    a1->f0x64_8 = a1->f0x64_8 | 1;
    v202 = a1->f0xbc_32;
    if (v202 != 0) {
        v203 = (void *)a1->f0xc0_64;
        v204 = ((uint64_t)v202 << 5) + (uint64_t)v203;
        for (;;) {
            v205 = a1->f0x88_32;
            v206 = (void *)a1->f0x90_64;
            v207 = sub_14014a860(v205, v206, sub_14014a7b0(v205, v206, *(uint32_u *)v203));
            v208 = ((char *)(v203)) + 4;
            *(uint32_u *)v208 = (*(uint32_u *)v208 & 0xffffff80) | ((uint32_t)v207 & 0x7f);
            v203 = ((char *)(v203)) + 32;
            if ((uint64_t)v203 == v204) break;
        }
    }
    sub_14500f500(a1);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_95()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x7411c912;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 63;
    return this;
}

uint64_t sub_14500f3b0(void *a1)
{
    return sub_14500f4d0(a1);
}

int32_t sub_14500f3c0(struct s_14500f3c0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_50[56];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x70_8 == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_96();
        if ((uint8_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_50))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_97();
            v1 = (uint32_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_50)));
        }
    }
    return v1;
}

struct class_1463e2020 *class_1463e2020::ctor_96()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x346e5094;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 11;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_97()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x5d1e02e8;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 81;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_98()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x1685cc6d;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 64;
    return this;
}

uint64_t sub_14500f4d0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1685cc6d)   != 0 ? (uint64_t)a1 : 0;
}

void sub_14500f500(struct s_14500f500_0 *a1)
{
    uint32_t v1, v4, v5, v10, v13, v15, v16, v19, v21, v22, v23;
    void *v2, *v3, *v6, *v7, *v11, *v12, *v17, *v20, *v26, *v27;
    uint64_t v8;
    struct s_14500f500_34 *v9;
    uint128_t v14, v18;
    uint8_t v24;
    struct s_14500f500_36 *v25;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x70_64;
    v3 = ((char *)(v2)) + (uint64_t)v1 * 40;
    v4 = a1->f0x88_32;
    v5 = v4 - 1;
    if (v4 != 0) {
        v6 = (void *)a1->f0x90_64;
        v7 = v2;
        v8 = 0;
        do {
            v9 = ((struct s_1400e7bc0_33 *)(*(ptr_u *)(((char *)(v7)) + 8)));
            if (v9 == NULL) goto continue_b18;
            v10 = v9->f0x94_32;
            if (v10 == 0) goto continue_b18;
            v11 = (void *)v9->f0x98_64;
            v12 = ((char *)(v11)) + (uint64_t)v10 * 24;
            do {
                v13 = *(uint32_u *)v11;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = v13 >> 7;
                for (;;) {
                    v16 = v15 & v5;
                    v17 = ((char *)(v6)) + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(((char *)(v20)) + (v22 << 4)) != v13) goto continue_14500f5e2;
                            if ((v22 | (v16 << 4)) == -1) goto break_b14;
                            v8 = v8 | ((uint64_t)1 << ((((uint64_t)v11 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v7)) + 36)) & 0x3f));
                            goto continue_b18;
                        continue_14500f5e2:
                            v23 = (v21 - 1) & v21;
                            v21 = v23;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            break_b14:
                v11 = ((char *)(v11)) + 24;
            } while (v11 != v12);
        continue_b18:
            v7 = ((char *)(v7)) + 40;
        } while (v7 != v3);
    } else {
        v8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v24 = 0;
        for (;;) {
            if (v24 == 0) {
                sub_1455db994();
                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v24 = v25->f0x8_8;
            }
            v26 = ((char *)(v2)) + 38;
            *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xfe) | ((*(uint64_u *)v2 & v8) != 0);
            v2 = ((char *)(v2)) + 40;
            if (v2 == v3) {
                return;
            }
        }
    }
    do {
        v27 = ((char *)(v2)) + 38;
        *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfe) | ((*(uint64_u *)v2 & v8) != 0);
        v2 = ((char *)(v2)) + 40;
    } while (v2 != v3);
    return;
}
