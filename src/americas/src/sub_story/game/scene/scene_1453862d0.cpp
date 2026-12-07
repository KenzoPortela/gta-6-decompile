#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453862d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145572a70.h"

void sub_1453862d0(struct s_1453862d0_0 *a1)
{
    struct s_1453862d0_32 *v1;
    struct s_1453862d0_33 *v2;
    uint32_t v3, v13, v34, v36, v37, v38, v41, v42, v44, v47, v49, v51, v52, v61, v62, v65, v70, v75,
        v76;
    void *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v35, *v43, *v46, *v60, *v72, *v73;
    uint64_t v6, v14, v15, v39, v40, v53, v54, v57, v59, v63, v68, v71, v74;
    struct s_1453862d0_36 *v32;
    struct s_1453862d0_37 *v33;
    struct s_1453862d0_38 *v45;
    struct s_1453862d0_39 *v48;
    struct s_1453862d0_40 *v50;
    struct s_1453862d0_41 *v55;
    struct s_1453862d0_42 *v56;
    uint8_t v58, v66;
    uint128_t v64;
    uint16_t v67;
    struct s_14313d7f0_0 *v69;
    uint64_t local_320;
    uint64_t local_318;
    uint8_t local_310[8];
    uint8_t local_308[8];
    uint64_t local_300;
    uint32_t local_2f4;
    uint8_t local_2f0[52];
    uint8_t local_2b8[265];
    uint8_t local_1a8[16];
    uint8_t local_198[52];
    uint8_t local_160[265];
    uint8_t local_50[16];

    v1 = (struct s_1453862d0_32 *)a1->f0x18_64;
    v2 = (struct s_1453862d0_33 *)v1->f0x8_64;
    if (v2 == NULL || (v2->f0x148_32 >= 18 && (v2->f0x158_8 & 1) == 0)) {
        if (*(uint32_u *)(a1->f0x8_64 + 60) != 0) {
            return;
        }
    }
    v3 = a1->f0x88_32;
    local_318 = (uint64_t)v1;
    local_320 = (uint64_t)a1;
    if (v3 != 0) {
        v4 = *(ptr_u *)(local_320 + 144);
        *(ptr_u *)local_310 = ((char *)(v4)) + (uint64_t)v3 * 5648;
        do {
            v5 = ((char *)(v4)) + 16;
            *(ptr_u *)local_308 = v4;
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + v6 * 352;
                v9 = ((char *)(v8)) + 8;
                *(ptr_u *)v9 = (void *)&g_14671ce60;
                v10 = ((char *)(v8)) + 344;
                v11 = *(ptr_u *)v10;
                v12 = ((char *)(v8)) + 336;
                v13 = *(uint32_u *)v12;
                if (v13 != 0) {
                    v14 = (uint64_t)v13 * 5264;
                    v15 = 0;
                    do {
                        v16 = ((char *)(v11)) + v15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                            *(ptr_u *)(((char *)(v16)) + 24) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 80)))->dtor();
                        }
                        v17 = ((char *)(v16)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                            *(ptr_u *)(((char *)(v16)) + 352) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 408)))->dtor();
                        }
                        v18 = ((char *)(v16)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                            *(ptr_u *)(((char *)(v16)) + 680) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 736)))->dtor();
                        }
                        v19 = ((char *)(v16)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                            *(ptr_u *)(((char *)(v16)) + 1008) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 1064)))->dtor();
                        }
                        v20 = ((char *)(v16)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                            *(ptr_u *)(((char *)(v16)) + 1336) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 1392)))->dtor();
                        }
                        v21 = ((char *)(v16)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                            *(ptr_u *)(((char *)(v16)) + 1664) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 1720)))->dtor();
                        }
                        v22 = ((char *)(v16)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                            *(ptr_u *)(((char *)(v16)) + 1992) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 2048)))->dtor();
                        }
                        v23 = ((char *)(v16)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                            *(ptr_u *)(((char *)(v16)) + 2320) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 2376)))->dtor();
                        }
                        v24 = ((char *)(v16)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                            *(ptr_u *)(((char *)(v16)) + 2648) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 2704)))->dtor();
                        }
                        v25 = ((char *)(v16)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                            *(ptr_u *)(((char *)(v16)) + 2976) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 3032)))->dtor();
                        }
                        v26 = ((char *)(v16)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                            *(ptr_u *)(((char *)(v16)) + 3304) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 3360)))->dtor();
                        }
                        v27 = ((char *)(v16)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                            *(ptr_u *)(((char *)(v16)) + 3632) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 3688)))->dtor();
                        }
                        v28 = ((char *)(v16)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                            *(ptr_u *)(((char *)(v16)) + 3960) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 4016)))->dtor();
                        }
                        v29 = ((char *)(v16)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                            *(ptr_u *)(((char *)(v16)) + 4288) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 4344)))->dtor();
                        }
                        v30 = ((char *)(v16)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                            *(ptr_u *)(((char *)(v16)) + 4616) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 4672)))->dtor();
                        }
                        v31 = ((char *)(v16)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                            *(uint8_t *)v31 = 128;
                            *(ptr_u *)(((char *)(v16)) + 4944) = (void *)&g_14671ce40;
                            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v16 + 5000)))->dtor();
                        }
                        v15 = v15 + 5264;
                    } while (v14 != v15);
                    v11 = *(ptr_u *)v10;
                    v4 = *(ptr_u *)local_308;
                }
                *(uint32_u *)(((char *)(v8)) + 340) = 0;
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v10 = 0;
                *(ptr_u *)v9 = (void *)&g_14671ce40;
                ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v8 + 64)))->dtor();
            continue_b9:
                v6 = v6 + 1;
            } while (v6 != 16);
            v4 = ((char *)(v4)) + 5648;
        } while ((uint64_t)v4 != *(uint64_u *)local_310);
    }
    v32 = (struct s_1453862d0_36 *)local_320;
    v33 = (struct s_1453862d0_37 *)local_318;
    v32->f0x8c_32 = 0;
    v34 = v33->f0x4d0_32;
    v35 = (void *)v33->f0x4e0_64;
    v36 = v34 << 4;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v37 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
            v38 = v37 + 1;
            if (v36 == v38) {
                v37 = v36;
                break;
            }
            v37 = v38;
        }
    }
    v39 = (uint64_t)(v34 & 0xfffffff) * 272;
    v40 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4);
    if (v40 == v39) {
        v41 = 0;
        v42 = v36;
        v43 = v35;
        v44 = v34;
    } else {
        v45 = ((struct s_140001140_32 *)(((char *)(v35)) + (v40 + 16)));
        v41 = 0;
        do {
            v46 = (void *)v45->f0x8_64;
            if (v46 != NULL) {
                v41 = v41 + ((uint8_t (*)(FD_ANYARGS))VCALL(v46, 12))(v46, v45, v40, v39);
            }
            if (v37 == v36) {
                v47 = v36;
                goto continue_b64;
            }
            v47 = v37 + 1;
            for (;;) {
                if (v47 >= v36) {
                    if (v47 == v36) {
                        v47 = v36;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v47 >> 4) * 272 + (v47 & 0xf)))) break;
                v47 = v47 + 1;
            }
        continue_b64:
            v48 = (struct s_1453862d0_39 *)local_318;
            v49 = v48->f0x4d0_32;
            v43 = (void *)v48->f0x4e0_64;
            v39 = ((v47 & 0xf) << 4) + ((uint64_t)(v47 >> 4) * 272 + (uint64_t)v35);
            v40 = (uint64_t)(v49 & 0xfffffff) * 272 + (uint64_t)v43;
            v45 = (struct s_1453862d0_38 *)(v39 + 16);
            v37 = v47;
        } while (v39 != v40);
        v42 = v49 << 4;
        v44 = v49;
    }
    v50 = (struct s_1453862d0_40 *)local_318;
    *(uint32_u *)local_310 = v41;
    if (v42 == 0) {
        v51 = 0;
    } else {
        v51 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v51 >> 4) * 272 + (v51 & 0xf)))) break;
            v52 = v51 + 1;
            if (v42 == v52) {
                v51 = v42;
                break;
            }
            v51 = v52;
        }
    }
    v53 = (uint8_t)(v51 << 4);
    v54 = (uint64_t)(v51 >> 4) * 272 + v53;
    if (v54 == (uint64_t)(v44 & 0xfffffff) * 272) {
        return;
    }
    local_300 = (uint64_t)v32 + 136;
    v55 = ((struct s_1453862d0_41 *)(((char *)(v43)) + (v54 + 16)));
    do {
        v56 = (struct s_1453862d0_42 *)v55->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v56, 12))(v56, v53, v54, v39)   != 0) {
            ((struct class_14671ce60 *)((struct class_14671ce60 *)local_2f0))->ctor();
            if (v32->f0x2c_32 != 0) {
                v57 = 1;
                v58 = 0;
                for (;;) {
                    ((struct class_14671ce60 *)((struct class_14671ce60 *)local_198))->ctor();
                    v59 = *(uint64_u *)(local_320 + 48);
                    v60 = *(ptr_u *)(v59 + (v57 << 3) - 8);
                    *(uint32_u *)local_308 = (v59 & 0xffffffffffffff00) | 1;
                    if (v60 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 9))(v60, v56->f0x84_32, local_198)   != 0) {
                            v61 = *(uint32_u *)&local_160[256];
                            *(uint32_u *)&local_2b8[256] = v61;
                            if (v61 == 0) {
                                v62 = *(uint32_u *)&local_198[48];
                                v63 = *(uint64_u *)&local_198[20];
                                v64 = *(uint128_u *)&local_198[28];
                                v65 = *(uint32_u *)&local_198[44];
                                v66 = *(uint8_t *)&local_160[262];
                                *(uint8_t *)&local_2f0[16] = *(uint8_t *)&local_198[16];
                                *(uint64_u *)&local_2f0[8] = *(uint64_u *)&local_198[8];
                                *(uint8_t *)&local_2b8[260] = *(uint8_t *)&local_160[260];
                                v67 = *(uint16_u *)&local_160[263];
                                *(uint32_u *)&local_2f0[48] = v62;
                                *(uint64_u *)&local_2f0[20] = v63;
                                *(uint128_u *)&local_2f0[28] = v64;
                                *(uint16_u *)&local_2b8[263] = v67;
                                *(uint32_u *)&local_2f0[44] = v65;
                                *(uint8_t *)&local_2b8[262] = v66;
                                sub_145572a70(((struct class_14671ce10 *)(local_2b8)), ((struct s_145572a70_1 *)(local_160)));
                            }
                            sub_1406ed890(((struct s_140003fc0_0 *)(local_1a8)));
                            sub_1431344e0(((struct s_140003fc0_0 *)(local_1a8)), ((struct s_1400095e0_32 *)(local_50)));
                            *(uint32_u *)local_308 = 0;
                            v58 = 1;
                        } else {
                            v58 = 0;
                        }
                    }
                    *(ptr_u *)local_198 = (void *)&g_14671ce60;
                    sub_1406ed890(((struct s_140003fc0_0 *)(local_50)));
                    v68 = *(uint64_u *)&local_50[8];
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                    *(uint32_u *)local_50 = 0;
                    *(uint64_u *)&local_50[8] = 0;
                    *(ptr_u *)local_198 = (void *)&g_14671ce40;
                    ((struct class_14671ce10 *)((struct class_14671ce10 *)local_160))->dtor();
                    if ((*(uint8_t *)local_308 & (v57 < *(uint32_u *)(local_320 + 44))) != 0) {
                        v57 = v57 + 1;
                    } else {
                        break;
                    }
                }
                if ((v58 & 1) != 0) {
                    if (*(uint32_u *)local_300 * 1392 / 100 < *(uint32_u *)local_310) {
                        sub_14313cfa0(((struct s_140003fc0_0 *)(local_300)), *(uint32_u *)local_310);
                    }
                    v69 = (struct s_14313d7f0_0 *)local_300;
                    local_2f4 = v56->f0x84_32;
                    sub_14313d7f0(v69, ((struct s_1400155c0_1 *)(local_198)), &local_2f4);
                    v70 = *(uint32_u *)&local_198[12];
                    v71 = (uint64_t)(v70 & 0xf) * 352 + ((uint64_t)(v70 >> 4) * 5648 + *(uint64_u *)local_198);
                    v72 = (void *)(v71 + 24);
                    *(uint32_u *)(v71 + 48) = *(uint32_u *)&local_2f0[24];
                    *(uint128_u *)(v71 + 32) = *(uint128_u *)&local_2f0[8];
                    *(uint64_u *)(v71 + 52) = *(uint64_u *)&local_2f0[28];
                    *(uint64_u *)(v71 + 60) = *(uint64_u *)&local_2f0[36];
                    *(uint64_u *)(v71 + 68) = *(uint64_u *)&local_2f0[44];
                    sub_145572a70(((struct class_14671ce10 *)(v71 + 80)), ((struct s_145572a70_1 *)(local_2b8)));
                    *(uint64_u *)(v71 + 336) = *(uint64_u *)&local_2b8[256];
                    *(uint8_t *)(v71 + 344) = *(uint8_t *)&local_2b8[264];
                    if ((void *)local_2f0 != v72) {
                        v73 = (void *)(v71 + 352);
                        sub_1406ed890(((struct s_140003fc0_0 *)(v73)));
                        sub_1431344e0(((struct s_140003fc0_0 *)(v73)), ((struct s_1400095e0_32 *)(local_1a8)));
                    }
                }
            }
            *(ptr_u *)local_2f0 = (void *)&g_14671ce60;
            sub_1406ed890(((struct s_140003fc0_0 *)(local_1a8)));
            v74 = *(uint64_u *)&local_1a8[8];
            v32 = (struct s_1453862d0_36 *)local_320;
            v50 = (struct s_1453862d0_40 *)local_318;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
            *(uint32_u *)local_1a8 = 0;
            *(uint64_u *)&local_1a8[8] = 0;
            *(ptr_u *)local_2f0 = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)local_2b8))->dtor();
        }
        v75 = v42;
        if (v51 == v42) goto continue_b81;
        v76 = v51 + 1;
        for (;;) {
            if (v76 >= v42) {
                if (v76 == v42) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) {
                v75 = v76;
                break;
            }
            v76 = v76 + 1;
        }
    continue_b81:
        v54 = (v75 & 0xf) << 4;
        v53 = (uint64_t)(v50->f0x4d0_32 & 0xfffffff) * 272 + v50->f0x4e0_64;
        v39 = v54 + ((uint64_t)(v75 >> 4) * 272 + (uint64_t)v43);
        v55 = (struct s_1453862d0_41 *)(v39 + 16);
        v51 = v75;
    } while (v39 != v53);
    return;
}
