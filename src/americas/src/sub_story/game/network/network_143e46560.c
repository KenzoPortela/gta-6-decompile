#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_14026a9e0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/system/system_14032aaa0.h"
#include "americas/src/sub_story/game/stats/stats_14034c6e0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_140651de0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_1406d2a80.h"
#include "americas/src/sub_story/game/network/network_14076b010.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/scene/scene_140874720.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_140a03e40.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_140fb65a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/animation/animation_141bc5da0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81d60.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/streaming/KitMetaDataStore.h"
#include "americas/src/sub_story/game/audio/audio_14209e620.h"
#include "americas/src/sub_story/game/network/network_14209f6f0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427cbda0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_143e45e40.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/scene/scene_145449de0.h"
#include "americas/src/sub_story/game/peds/peds_1455682b0.h"
#include "americas/src/sub_story/game/network/network_14558f600.h"
#include "americas/src/sub_story/game/network/network_14558fa50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1458ad850.h"
#include "americas/src/sub_story/game/network/network_145efeb80.h"
#include "americas/src/sub_story/game/network/network_145efebf0.h"

void sub_143e46560(void)
{
    void *v1, *v4;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;
    struct s_140108000_1 *v7;
    uint8_t local_70[88];

    *(uint8_t *)&g_14ab56d60 = 0;
    sub_140324570(local_70, *(uint64_u *)&g_14ab56a20, *(uint32_u *)&g_14ab56a1c);
    v1 = *(ptr_u *)&g_14ab566c0;
    v2 = *(uint32_u *)&g_14ab566bc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            VCALL(v1, 1)(v1, 0);
            v1 = v1 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_14ab566c0;
    }
    *(uint32_u *)&g_14ab566bc = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_14ab566c8)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_14ab566c0 = (void *)&g_14ab566c8;
    *(uint32_u *)&g_14ab566b8 = 2;
    v4 = *(ptr_u *)&g_14ab56730;
    v5 = *(uint32_u *)&g_14ab5672c;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
        do {
            VCALL(v4, 1)(v4, 0);
            v4 = v4 + 48;
            v6 = v6 - 48;
        } while (v6 != 0);
        v4 = *(ptr_u *)&g_14ab56730;
    }
    *(uint32_u *)&g_14ab5672c = 0;
    if (((v4 == NULL) | ((void *)v4 == &g_14ab56738)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_14ab56730 = (void *)&g_14ab56738;
    *(uint32_u *)&g_14ab56728 = 2;
    sub_140324490(local_70);
    v7 = *(ptr_u *)&g_14ab56a20;
    v8 = *(uint32_u *)&g_14ab56a1c;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 7;
        do {
            sub_1458adad0(local_70);
            sub_140107cf0(local_70, v7, 0);
            v7 = (void *)v7 + 128;
            v9 = v9 - 128;
        } while (v9 != 0);
        v7 = *(ptr_u *)&g_14ab56a20;
    }
    *(uint32_u *)&g_14ab56a1c = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14ab56a20 = 0;
    *(uint32_u *)&g_14ab56a18 = 0;
    sub_143e46700();
    *(uint64_u *)&g_14ab56a28 = 192;
    return;
}

void sub_143e46700(void)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint32_t v2;
    uint64_t v3, v5, v8, v10;

    sub_140004b40(&g_1498d45f8);
    v1 = *(ptr_u *)&g_14ab56d58;
    v2 = *(uint32_u *)&g_14ab56d50;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784 + (uint64_t)v1;
        v4 = v1 + 48;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v6 - 20) = 0;
                v9 = v6 - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v6 - 24) = 0;
                *(uint64_u *)v9 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = v6 + 48;
            } while (v5 != 16);
            v1 = v1 + 784;
            v4 = v4 + 784;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14ab56d58;
    }
    *(uint32_u *)&g_14ab56d54 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab56d58 = 0;
    *(uint32_u *)&g_14ab56d50 = 0;
    sub_144d9dab0(&g_1498d45f8); return;
}

void *sub_143e46810(void)
{
    return *(ptr_u *)&g_14ab56730;
}

void sub_143e46820(struct s_143e46820_0 *a1)
{
    uint32_t v1, v4, v6, v7, v9, v11, v12, v15, v16, v17, v18, v21, v22, v25, v26, v27, v29, v31, v32,
        v35, v36, v37, v38, v44, v46;
    void *v2, *v5, *v8, *v13, *v19, *v20, *v24, *v28, *v33, *v41, *v42, *v43, *v45, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64;
    uint64_t v3, v23, v47, v48;
    uint128_t v10, v14, v30, v34;
    int32_t v39;
    int64_t v40;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[17];

    a1->f0x28_8 = 1;
    *(uint128_t *)local_68 = 0;
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 * 80 + (uint64_t)v2;
        v4 = 0;
        v5 = NULL;
        do {
            if (*(uint32_u *)(v2 + 4) == 0) goto continue_b3;
            v6 = *(uint32_u *)local_68;
            local_70 = (uint64_t)a1;
            if (v6 != 0) {
                v7 = *(uint32_u *)v2;
                v8 = *(ptr_u *)&local_68[8];
                v9 = v6 - 1;
                v10 = (uint8_t)v7 & 0x7f;
                v11 = v7 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = v8 + (uint64_t)v12 * 80;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(v13 + ((uint64_t)v17 << 2) + 16) != v7) goto continue_143e46901;
                            if ((v17 | (v12 << 4)) != -1) goto L_b41;
                            goto break_b15;
                        continue_143e46901:
                            v18 = (v16 - 1) & v16;
                            v16 = v18;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b15:
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v19 = (void *)sub_144d9c140(8, 8);
                if (v5 == NULL) {
                    v5 = v19;
                    v4 = 1;
                } else {
                    sub_144d9c130(v5);
                    v5 = v19;
                    v4 = 1;
                }
            }
            *(ptr_u *)v5 = v2;
            v20 = v2;
            v21 = 1;
            for (;;) {
                v22 = *(uint32_u *)(v20 + 4);
                if (v22 == 0) break;
                v20 = (void *)sub_143e46c10(local_70, v22);
                if (v20 == NULL) break;
                if (v21 == v4) {
                    v23 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                    v24 = (void *)sub_144d9c140(8, v23 << 3);
                    if (v4 != 0) {
                        memcpy(v24, v5, (uint64_t)v4 << 3);
                    }
                    if (v5 != NULL) {
                        sub_144d9c130(v5);
                    }
                    v5 = v24;
                    v4 = v23;
                }
                *(ptr_u *)(v5 + ((uint64_t)v21 << 3)) = v20;
                v25 = *(uint32_u *)local_68;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    v26 = 0xffffffff;
                    goto L_b33;
                }
                v27 = *(uint32_u *)v20;
                v28 = *(ptr_u *)&local_68[8];
                v29 = v25 - 1;
                v30 = (uint8_t)v27 & 0x7f;
                v31 = v27 >> 7;
                for (;;) {
                    v32 = v31 & v29;
                    v33 = v28 + (uint64_t)v32 * 80;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v33 + ((uint64_t)v37 << 2) + 16) == v27) {
                                v26 = v37 | (v32 << 4);
                                goto L_b33;
                            }
                            v38 = (v36 - 1) & v36;
                            v36 = v38;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        v26 = 0xffffffff;
                        break;
                    }
                    v31 = v32 + 1;
                }
            L_b33:
                v21 = v21 + 1;
                if (v26 != -1) break;
            }
            v39 = v21 - 2;
            if (v39 >= 0) {
                v40 = (uint64_t)(uint32_t)v39 + 1;
                for (;;) {
                    v41 = v5 + (v40 << 3);
                    v42 = v41 - 8;
                    sub_143e46c20(*(uint64_u *)v42, *(uint64_u *)v41);
                    v43 = *(ptr_u *)v42;
                    sub_1406d25e0(local_68, local_58, v43);
                    if (*(uint8_t *)&local_58[16] == 1) {
                        v44 = *(uint32_u *)&local_58[12];
                        *(uint32_u *)((uint64_t)(v44 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v44 & 0xf) << 2) + 16) = *(uint32_u *)v43;
                    }
                    if (v40 > 1) {
                        v40 = v40 - 1;
                    } else {
                        break;
                    }
                }
            }
        L_b41:
            a1 = (struct s_143e46820_0 *)local_70;
        continue_b3:
            v2 = v2 + 80;
        } while ((uint64_t)v2 != v3);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    v45 = *(ptr_u *)&local_68[8];
    v46 = *(uint32_u *)local_68;
    if (v46 == 0) {
        if (v45 != NULL) {
            sub_144d9c130(v45); return;
        }
        return;
    }
    v47 = ((uint64_t)v46 << 4) + ((uint64_t)v46 << 6);
    v48 = 0;
    for (;;) {
        v49 = v45 + v48;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v49 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v49 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v49 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v49 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v49 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v49 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v49 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v49 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v49 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v49 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = v49 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = v49 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = v49 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = v49 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = v49 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v48 = v48 + 80;
        if (v47 == v48) break;
    }
    if (v45 != NULL) {
        sub_144d9c130(v45); return;
    }
    return;
}

uint64_t sub_143e46c10(struct s_143e22fc0_0 *a1, uint32_t a2)
{
    return sub_143e22fc0(a1, a2);
}

void sub_143e46c20(struct s_143e46c20_0 *a1, struct s_143e46c20_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x3c_32;
    if (v1 == a2->f0x3c_32) {
        v2 = (void *)a1->f0x40_64;
        if (v1 != 0) {
            v3 = (void *)a2->f0x40_64;
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            do {
                if (*(uint32_u *)(v2 + v5) != *(uint32_u *)(v3 + v5)) goto L_b8;
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        a1->f0x3c_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x40_64 = 0;
        a1->f0x38_32 = 0;
    }
L_b8:
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = a2->f0x48_32;
    }
    return;
}

void *sub_143e46ca0(uint32_t a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab5679c;
    if (v1 >= 2) {
        v2 = (void *)(*(uint64_u *)&g_14ab567a0 + 32);
        v3 = (int64_t)v1 - 1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_143e46cd0(struct s_1401bd1f0_0 *a1, struct s_143e46cd0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        return;
    }
    sub_1401bd1f0(a1, a2->f0x0_64, a2->f0x8_16); return;
}

int8_t sub_143e46d00(void *a1, void *a2, void *a3)
{
    struct s_143e46d00_32 *v1;
    uint64_t v2, v4, v23, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v54, v60, v64;
    void *v3, *v7, *v13, *v16, *v19, *v29, *v46, *v47, *v49, *v50, *v51, *v55, *v61, *v68, *v69, *v70,
        *v71;
    uint8_t v5;
    uint32_t v6, v8, v9, v10, v11, v12, v15, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28, v30, v31,
        v32, v35, v52, v53, v57, v58, v59, v62, v63;
    uint128_t v14, v56;
    v256_t v65, v66, v67;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint8_t local_c0[88];

    v1 = *(ptr_u *)a1;
    sub_140004b40(&g_1498d4658);
    sub_140324570(local_c0, a3, 1);
    v2 = *(uint64_u *)a3;
    v3 = *(ptr_u *)a2;
    local_d8 = (uint64_t)a3;
    local_c8 = v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v3,   &v4);
    v5 = (uint8_t)v4 & 0x7f;
    local_d0 = (v4 & 0xffffffffffffff00) | v5;
    local_cc = (uint32_t)v4 >> 7;
    for (;;) {
        v6 = v1->f0x358_32;
        v7 = (void *)v1->f0x360_64;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v8 = 0;
            v9 = 0;
        } else {
            v10 = v6 - 1;
            v11 = local_cc;
            for (;;) {
                v12 = v11 & v10;
                v13 = v7 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 4)) != (uint32_t)v4) goto continue_143e46df4;
                        v19 = (void *)local_d8;
                        v20 = v6 << 4;
                        v21 = v18 | (v12 << 4);
                        if (v21 == v20) goto break_b36;
                        v22 = v20 - 1;
                        v23 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) goto break_b36;
                            if (v22 == (uint32_t)v23) goto break_b36;
                            v23 = (uint32_t)(v23 + 1);
                        }
                    continue_143e46df4:
                        v24 = (v17 - 1) & v17;
                        v17 = v24;
                    } while (v17 != 0);
                }
                v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v25 != 0) break;
                v11 = v12 + 1;
            }
            v26 = v1->f0x35c_32;
            if (v26 != v6 * 1392 / 100) {
                v27 = ctz32(v25);
                v28 = (v12 << 4) | v27;
                *(uint8_t *)(v13 + v27) = local_d0;
                v1->f0x35c_32 = v1->f0x35c_32 + 1;
                v29 = (void *)v1->f0x360_64;
                v30 = v1->f0x358_32 << 4;
                if (v28 != v30) {
                    v19 = (void *)local_d8;
                    v31 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v29 + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                        v32 = v31 + 1;
                        if (v30 == v32) {
                            v31 = v30;
                            break;
                        }
                        v31 = v32;
                    }
                } else {
                    v31 = v28;
                    v19 = (void *)local_d8;
                }
                v33 = local_c8;
                v34 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                *(uint32_u *)(v34 + 16) = v4;
                *(uint64_u *)(v34 + 24) = v33;
                break;
            }
            v8 = v26;
            v9 = v6;
        }
        v35 = v8 << 1;
        v36 = mulhi_u64((uint64_t)(v35 < 17 ? 16 : v35) * 100 + 86, 0x2f149902f149903) - 1;
        v37 = (v36 >> 1) | v36;
        v38 = (v37 >> 2) | v37;
        v39 = (v38 >> 4) | v38;
        v40 = (v39 >> 8) | v39;
        v41 = ((v40 >> 16) | v40) + 1;
        v42 = (v41 >> 4) * 272;
        v43 = sub_144d9c140(16, v42);
        v1->f0x360_64 = v43;
        v1->f0x358_32 = (uint32_t)(v41 >> 4);
        v44 = 0;
        do {
            *(uint64_u *)(v43 + v44) = 0x8080808080808080;
            *(uint64_u *)((void *)(v43 + v44) + 8) = 0x8080808080808080;
            v44 = v44 + 272;
        } while (v42 != v44);
        if (v9 != 0) {
            v45 = (uint64_t)v9 * 272 + (uint64_t)v7;
            v46 = v7;
            do {
                v47 = v46 + 16;
                v48 = 0;
                do {
                    v49 = v46 + v48;
                    if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b20;
                    v50 = (void *)v1->f0x360_64;
                    v51 = v47 + (v48 << 4);
                    v52 = *(uint32_u *)v51;
                    v53 = v1->f0x358_32 - 1;
                    v54 = (v52 >> 7) & v53;
                    for (;;) {
                        v55 = v50 + v54 * 272;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v53;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                    *(uint128_u *)(v55 + (v58 << 4) + 16) = *(uint128_u *)v51;
                    *(uint8_t *)v49 = 128;
                continue_b20:
                    v48 = v48 + 1;
                } while (v48 != 16);
                v46 = v46 + 272;
            } while ((uint64_t)v46 != v45);
        }
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
break_b36:
    v59 = v1->f0x36c_32;
    if (v59 != v1->f0x368_32) {
        v60 = v59;
        v61 = (void *)v1->f0x370_64;
    } else {
        v62 = (v59 > 1 ? v59 >> 1 : 1) + v59;
        v61 = (void *)sub_144d9c140(8, (uint64_t)v62 << 7);
        v63 = v1->f0x36c_32;
        if (v63 != 0) {
            memcpy(v61, v1->f0x370_64, (uint64_t)v63 << 7);
        }
        v64 = v1->f0x370_64;
        if (v64 != 0) {
            sub_144d9c130(v64);
        }
        v1->f0x370_64 = (uint64_t)v61;
        v1->f0x368_32 = v62;
        v60 = v1->f0x36c_32;
    }
    v1->f0x36c_32 = v60 + 1;
    v65 = *(v256_u *)v19;
    v66 = *(v256_u *)(v19 + 32);
    v67 = *(v256_u *)(v19 + 64);
    v68 = v61 + ((uint64_t)(uint32_t)v60 << 7);
    *(v256_u *)(v68 + 96) = *(v256_u *)(v19 + 96);
    *(v256_u *)(v68 + 64) = v67;
    *(v256_u *)(v68 + 32) = v66;
    *(v256_u *)v68 = v65;
    v69 = (void *)v1 + 8;
    v70 = *(ptr_u *)v19;
    if (__builtin_expect(!!(v1->f0xc_32 == 0), 0)) {
        sub_145efeb80(v69);
    }
    v71 = (void *)v1 + 120;
    if (__builtin_expect(!!(v1->f0x7c_32 == 0), 0)) {
        sub_145efebf0(v71);
    }
    sub_14558f600(v1->f0x10_64, v70 + 8);
    sub_14558fa50(v1->f0x80_64, v70 + 104);
    if (__builtin_expect(!!(v1->f0xc_32 < 2), 0)) {
        sub_145efeb80(v69);
    }
    if (__builtin_expect(!!(v1->f0x7c_32 < 2), 0)) {
        sub_145efebf0(v71);
    }
    sub_14558f600(v1->f0x10_64 + 48, v70 + 56);
    sub_14558fa50(v1->f0x80_64 + 48, v70 + 152);
    sub_140324490(local_c0);
    sub_144d9dab0(&g_1498d4658);
    return 1;
}

void sub_143e47220(struct s_143e47220_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v10, v11, v12, v20, v25, v26, v27, v28, v29, v30, v31, v32, v33, v38, v43, v47, v49;
    struct class_14655bc60 *v2, *v4, *v6, *v7, *v50;
    int32_t v3, v8, v18, v22, v23, v24, v34, v36, v41, v42, v46;
    void *v9, *v13, *v14, *v15, *v16, *v17, *v19, *v21, *v35, *v37, *v39, *v40, *v44, *v48;
    uint128_t v45;
    uint64_t local_b0;

    v1 = a2;
    if (__builtin_expect(!!(a2 < 3), 0)) {
        v2 = (void *)a1 + 16;
    } else {
        v2 = (struct class_14655bc60 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_14655bc60 *)a1->f0x8_64;
        v5 = (uint64_t)v3 * 48 + (uint64_t)v4;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b36;
            local_b0 = (uint64_t)v7;
            v6->vt = (void *)&g_14630bae0;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
                v11 = sub_144d9c140(8, v10);
                v6->f0x10_64 = v11;
                if (v11 == 0) {
                    __trap("bp");
                }
                v6->f0x8_32 = v8;
                v12 = 0;
                do {
                    v13 = (void *)(v11 + v12);
                    if (v13 == NULL) goto continue_b14;
                    v14 = v9 + v12;
                    v15 = v13 + 16;
                    *(uint64_u *)v13 = *(uint64_u *)v14;
                    *(uint8_t *)(v13 + 8) = *(uint8_t *)(v14 + 8);
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v13 + 24) = 0;
                    sub_140a02030(v15, v14 + 16);
                    v16 = v13 + 40;
                    *(uint8_t *)(v13 + 32) = *(uint8_t *)(v14 + 32);
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v13 + 48) = 0;
                    sub_14076b190(v16, v14 + 40);
                    v17 = v13 + 56;
                    *(uint128_u *)v17 = 0;
                    v18 = *(uint32_u *)(v14 + 60);
                    if (__builtin_expect(!!(v18 != 0), 1)) {
                        v19 = *(ptr_u *)(v14 + 64);
                        v20 = (uint64_t)v18 << 3;
                        v21 = (void *)sub_144d9c140(4, v20);
                        *(ptr_u *)(v13 + 64) = v21;
                        if (__builtin_expect(!!(v21 == NULL), 1)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v17 = v18;
                        memcpy(v21, v19, v20);
                        *(uint32_u *)(v13 + 60) = v18;
                    }
                    *(uint64_u *)(v13 + 72) = *(uint64_u *)(v14 + 72);
                continue_b14:
                    v12 = v12 + 80;
                } while (v10 != v12);
                v6->f0xc_32 = v8;
            }
            *(uint128_u *)&v6->f0x18_32 = 0;
            v22 = v7->f0x1c_32;
            if (__builtin_expect(!!(v22 == 0), 0)) {
                v23 = 0;
            } else {
                if (v22 < 14) {
                    v24 = 1;
                } else {
                    v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
                    v26 = (v25 >> 1) | v25;
                    v27 = (v26 >> 2) | v26;
                    v28 = (v27 >> 4) | v27;
                    v29 = (v28 >> 8) | v28;
                    v30 = (v29 >> 16) | v29;
                    v24 = (((v30 >> 32) | v30) + 1) >> 4;
                }
                v6->f0x20_64 = 0;
                v6->f0x18_32 = 0;
                v31 = (uint64_t)v24 * 208;
                v32 = sub_144d9c140(16, v31);
                v6->f0x20_64 = v32;
                if (v32 == 0) {
                    __trap("bp");
                }
                v6->f0x18_32 = v24;
                v33 = 0;
                do {
                    *(uint64_u *)(v32 + v33) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v32 + v33) + 8) = 0x8080808080808080;
                    v33 = v33 + 208;
                } while (v31 != v33);
                v34 = v7->f0x1c_32;
                if (v34 == 0) {
                    v23 = 0;
                } else {
                    v35 = (void *)v7->f0x20_64;
                    v36 = v34;
                    do {
                        v37 = v35 + 16;
                        v38 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v35 + v38))) goto continue_b31;
                            v39 = (void *)v6->f0x20_64;
                            v40 = v37 + v38 * 12;
                            v41 = *(uint32_u *)v40;
                            v42 = v6->f0x18_32 - 1;
                            v43 = (v41 >> 7) & v42;
                            for (;;) {
                                v44 = v39 + v43 * 208;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                if (v46 != 0) break;
                                v43 = ((uint32_t)v43 + 1) & v42;
                            }
                            v47 = ctz32(v46);
                            *(uint8_t *)(v44 + v47) = (uint8_t)v41 & 0x7f;
                            v48 = v44 + v47 * 12;
                            *(uint32_u *)(v48 + 24) = *(uint32_u *)(v40 + 8);
                            *(uint64_u *)(v48 + 16) = *(uint64_u *)v40;
                            v36 = v36 - 1;
                        continue_b31:
                            v38 = v38 + 1;
                        } while (v38 != 16);
                        v35 = v35 + 208;
                    } while (v36 != 0);
                    v23 = v7->f0x1c_32;
                }
            }
            v6->f0x1c_32 = v23;
            v6->f0x28_8 = v7->f0x28_8;
            v6->vt = (void *)&g_14655bc60;
        continue_b36:
            v7 = (void *)v7 + 48;
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v7 != v5);
        v49 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v4->vt->vf1(v4, 0);
            v4 = (void *)v4 + 48;
            v49 = v49 - 48;
        } while (v49 != 0);
    }
    v50 = (struct class_14655bc60 *)a1->f0x8_64;
    if (((v50 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v50)) == 0) {
        sub_144d9c130(v50);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_143e47630(struct s_143e47630_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v28, v33, v37, v39;
    struct class_14655bc40 *v2, *v4, *v6, *v7, *v40;
    uint32_t v3, v8, v12, v13, v14, v24, v26, v31, v32, v36;
    struct s_145449de0_0 *v10, *v11;
    void *v25, *v27, *v29, *v30, *v34, *v38;
    uint128_t v35;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2;
    if (a2 < 3) {
        v2 = (void *)a1 + 16;
    } else {
        v2 = (struct class_14655bc40 *)sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_14655bc40 *)a1->f0x8_64;
        local_88 = v3;
        local_78 = (uint64_t)a1;
        local_8c = a2;
        local_80 = (uint64_t)v2;
        v5 = (uint64_t)v3 * 48 + (uint64_t)v4;
        local_70 = v5;
        v6 = v2;
        v7 = v4;
        do {
            if (v6 == NULL) goto continue_b31;
            v6->vt = (void *)&g_14630bae0;
            *(uint128_u *)&v6->f0x8_32 = 0;
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 * 88;
                v10 = (struct s_145449de0_0 *)v7->f0x10_64;
                v11 = (struct s_145449de0_0 *)sub_144d9c140(8, v9);
                v6->f0x10_64 = (uint64_t)v11;
                if (__builtin_expect(!!(v11 == NULL), 1)) {
                    __trap("bp");
                }
                v6->f0x8_32 = v8;
                do {
                    if (v11 != NULL) {
                        sub_145449de0(v11, v10);
                    }
                    v11 = (void *)v11 + 88;
                    v10 = (void *)v10 + 88;
                    v9 = v9 - 88;
                } while (v9 != 0);
                v6->f0xc_32 = v8;
            }
            *(uint128_u *)&v6->f0x18_32 = 0;
            v12 = v7->f0x1c_32;
            if (v12 == 0) {
                v13 = 0;
            } else {
                if (v12 < 14) {
                    v14 = 1;
                } else {
                    v15 = mulhi_u64((uint64_t)v12 * 100 + 86, 0x2f149902f149903) - 1;
                    v16 = (v15 >> 1) | v15;
                    v17 = (v16 >> 2) | v16;
                    v18 = (v17 >> 4) | v17;
                    v19 = (v18 >> 8) | v18;
                    v20 = (v19 >> 16) | v19;
                    v14 = (((v20 >> 32) | v20) + 1) >> 4;
                }
                v6->f0x20_64 = 0;
                v6->f0x18_32 = 0;
                v21 = (uint64_t)v14 * 208;
                v22 = sub_144d9c140(16, v21);
                v6->f0x20_64 = v22;
                if (v22 == 0) {
                    __trap("bp");
                }
                v6->f0x18_32 = v14;
                v23 = 0;
                do {
                    *(uint64_u *)(v22 + v23) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v22 + v23) + 8) = 0x8080808080808080;
                    v23 = v23 + 208;
                } while (v21 != v23);
                v24 = v7->f0x1c_32;
                if (v24 == 0) {
                    v13 = 0;
                } else {
                    v25 = (void *)v7->f0x20_64;
                    v26 = v24;
                    do {
                        v27 = v25 + 16;
                        v28 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v25 + v28))) goto continue_b27;
                            v29 = (void *)v6->f0x20_64;
                            v30 = v27 + v28 * 12;
                            v31 = *(uint32_u *)v30;
                            v32 = v6->f0x18_32 - 1;
                            v33 = (v31 >> 7) & v32;
                            for (;;) {
                                v34 = v29 + v33 * 208;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                if (v36 != 0) break;
                                v33 = ((uint32_t)v33 + 1) & v32;
                            }
                            v37 = ctz32(v36);
                            *(uint8_t *)(v34 + v37) = (uint8_t)v31 & 0x7f;
                            v38 = v34 + v37 * 12;
                            *(uint32_u *)(v38 + 24) = *(uint32_u *)(v30 + 8);
                            *(uint64_u *)(v38 + 16) = *(uint64_u *)v30;
                            v26 = v26 - 1;
                        continue_b27:
                            v28 = v28 + 1;
                        } while (v28 != 16);
                        v25 = v25 + 208;
                    } while (v26 != 0);
                    v13 = v7->f0x1c_32;
                }
            }
            v6->f0x1c_32 = v13;
            v6->f0x28_8 = v7->f0x28_8;
            v6->vt = (void *)&g_14655bc40;
        continue_b31:
            v7 = (void *)v7 + 48;
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v7 != v5);
        v39 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            v4->vt->vf1(v4, 0);
            v4 = (void *)v4 + 48;
            v39 = v39 - 48;
        } while (v39 != 0);
    }
    v40 = (struct class_14655bc40 *)a1->f0x8_64;
    if (((v40 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v40)) == 0) {
        sub_144d9c130(v40);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_143e47940(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    struct s_143e47940_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v7;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e47940_32 *)sub_140065fb0(v1, a2);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0xc_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x10_64;
            v5 = (int64_t)v3 * 184;
            v6 = 0;
            do {
                if (*(uint32_u *)(v4 + v6) == a3) {
                    return 1;
                }
                v6 = v6 + 184;
            } while (v5 != v6);
        }
        v7 = v2->f0x4_32;
        if (v7 != 0) goto continue_143e47985;
        return 0;
    continue_143e47985:
        v1 = (uint32_t)a1;
        a2 = v7;
    }
}

uint64_t sub_143e479a0(uint8_t a1, uint32_t a2)
{
    return sub_143e46c10(((uint32_t)((uint64_t)a1 * 3) << 4) + *(uint64_u *)&g_14ab56730, a2);
}

int8_t sub_143e479c0(uint8_t a1, uint32_t a2)
{
    bool v1;

    v1 = sub_1406d2a80(a1, a2) != 0;
    return v1;
}

void *sub_143e479e0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    struct s_143e479e0_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v6;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e479e0_32 *)sub_140065fb0(v1, a2);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = v2->f0xc_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x10_64;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 == a3) {
                    return v4;
                }
                v4 = v4 + 184;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v6 = v2->f0x4_32;
        if (v6 != 0) goto continue_143e47a19;
        return NULL;
    continue_143e47a19:
        v1 = (uint32_t)a1;
        a2 = v6;
    }
}

void sub_143e47a30(uint64_t a1, uint32_t a2)
{
    struct s_143e47a30_32 *v1;
    float v2;
    bool v3, v9;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    uint128_t v8;

    v1 = (struct s_143e47a30_32 *)sub_1406d2a80(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x4c_f32;
        v3 = f32_unordered(v2, 0.0f);
        if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
            return;
        }
        v4 = v1->f0x3c_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v1->f0x40_64;
        v6 = ((uint64_t)v4 << 3) - 8;
        v7 = 0;
        for (;;) {
            ((void (*)(FD_ANYARGS))sub_143e47a30)((uint32_t)a1, *(uint32_u *)(v5 + v7),   &v8);
            v9 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || v9) {
                return;
            }
            if (v6 != v7) {
                v7 = v7 + 8;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_143e47ab0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    struct s_143e47ab0_32 *v2;
    int32_t v3;
    void *v4;
    uint32_t v6;

    *(uint32_u *)a1 = 0;
    v1 = a3;
    for (;;) {
    continue_b1:
        v2 = (struct s_143e47ab0_32 *)sub_140065fb0(a2, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) {
            v1 = v2->f0x4_32;
        } else {
            v4 = (void *)v2->f0x10_64;
            v5 = v3;
            while (*(uint32_u *)v4 != a4) {
                if (v5 == 1) {
                    v1 = v2->f0x4_32;
                    goto continue_b1;
                }
                v4 = v4 + 184;
                v5 = v5 - 1;
            }
            v6 = *(uint32_u *)(v4 + 64);
            if (v6 != 0) {
                *(uint32_u *)a1 = v6;
                break;
            }
            v1 = v2->f0x4_32;
        }
    }
    return;
}

void sub_143e47b10(uint64_t a1, uint32_t a2, struct s_143e46150_3 *a3)
{
    struct s_143e47b10_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;

    v1 = (struct s_143e47b10_32 *)sub_143e479a0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        v7 = sub_143e479a0((uint8_t)a1, v6);
        if (v7 == 0) {
            sub_143e46150((uint8_t)a1, v6, 0xbdf5d5a4, a3);
        } else {
            sub_143e47b10((uint32_t)a1, *(uint32_u *)v7, a3);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

int8_t sub_143e47b90(uint8_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6, v7;
    struct s_143e47b90_32 *v2;
    uint16_t v3;
    void *v4, *v8;
    uint32_t v9, v10;

    if ((uint32_t)sub_14006a9c0(a3) == 2) {
        return 0;
    }
    v1 = a2;
    for (;;) {
        v2 = (struct s_143e47b90_32 *)sub_140065fb0(a1, v1);
        if (v2 == NULL) break;
        v3 = v2->f0x38_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x30_64;
            v5 = v3;
            v6 = (uint64_t)v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)(v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3));
                v9 = *(uint32_u *)v8;
                v5 = v9 >= a3 ? v7 : ~v7 + v5;
                v6 = v9 < a3 ? (uint64_t)v8 + 24 : v6;
            } while ((int64_t)v5 > 0);
            if (v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && *(uint32_u *)v6 == a3) {
                return 1;
            }
        }
        v10 = v2->f0x4_32;
        if (v10 == 0) break;
        v1 = v10;
    }
    return 0;
}

int32_t sub_143e47c30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v9, v11, v14, v21, v23, v26;
    struct s_143e47c30_32 *v2;
    uint16_t v3, v15;
    struct s_143e47c30_33 *v4, *v6, *v16, *v18;
    uint64_t v5, v7, v12, v17, v19, v25;
    void *v8, *v10, *v13, *v20, *v22, *v24;

    v1 = (uint32_t)sub_14006a9c0(a2);
    if (v1 == 2) {
        return 0;
    }
    v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, a1);
    if (v2 == NULL) {
        return 0;
    }
    if (v1 == 1) {
        do {
            v3 = v2->f0x38_16;
            if (v3 != 0) {
                v4 = (struct s_143e47c30_33 *)v2->f0x30_64;
                v5 = v3;
                v6 = v4;
                do {
                    v7 = v5 >> 1;
                    v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                    v9 = *(uint32_u *)v8;
                    v5 = v9 >= a2 ? v7 : ~v7 + v5;
                    v6 = (struct s_143e47c30_33 *)(v9 < a2 ? (uint64_t)v8 + 24 : (uint64_t)v6);
                } while ((int64_t)v5 > 0);
                if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v3 * 24 && v6->f0x0_32 == a2) {
                    v10 = (void *)v6->f0x10_64;
                    v11 = v6->f0xc_32;
                    v12 = (uint64_t)v11 << 2;
                    v13 = v10 + v12;
                    if (__builtin_expect(!!(v11 == 0), 1)) {
                        return (v5 & 0xffffffffffffff00) | (uint8_t)(v10 != v13);
                    }
                    do {
                        if (*(uint32_u *)v10 == a3) {
                            return (v5 & 0xffffffffffffff00) | (uint8_t)(v10 != v13);
                        }
                        v10 = v10 + 4;
                        v12 = v12 - 4;
                    } while (v12 != 0);
                    v10 = v13;
                    return (v5 & 0xffffffffffffff00) | (uint8_t)(v10 != v13);
                }
            }
            v14 = v2->f0x4_32;
            if (v14 == 0) {
                return 0;
            }
            v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, v14);
        } while (v2 != NULL);
        return 0;
    }
    do {
        v15 = v2->f0x38_16;
        if (v15 != 0) {
            v16 = (struct s_143e47c30_33 *)v2->f0x30_64;
            v17 = v15;
            v18 = v16;
            do {
                v19 = v17 >> 1;
                v20 = (void *)v18 + ((v19 + (v17 & 0xfffffffffffffffe)) << 3);
                v21 = *(uint32_u *)v20;
                v17 = v21 >= a2 ? v19 : ~v19 + v17;
                v18 = (struct s_143e47c30_33 *)(v21 < a2 ? (uint64_t)v20 + 24 : (uint64_t)v18);
            } while ((int64_t)v17 > 0);
            if ((uint64_t)v18 != (uint64_t)v16 + (uint64_t)v15 * 24 && v18->f0x0_32 == a2) {
                v23 = v18->f0xc_32;
                v22 = (void *)v18->f0x10_64;
                if (v23 == 0) {
                    v24 = v22;
                } else {
                    v24 = v22;
                    v25 = (uint64_t)v23 << 2;
                    while (*(uint32_u *)v24 != a3) {
                        if (v25 == 4) goto L_b22;
                        v24 = v24 + 4;
                        v25 = v25 - 4;
                    }
                }
                if ((uint64_t)v24 != (uint64_t)v22 + ((uint64_t)v23 << 2)) {
                    return (v17 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b22:
        v26 = v2->f0x4_32;
        if (v26 == 0) {
            return 0;
        }
        v2 = (struct s_143e47c30_32 *)sub_140065fb0(0, v26);
    } while (v2 != NULL);
    return 0;
}

int32_t sub_143e47dc0(uint8_t a1, uint32_t a2, struct s_143e47dc0_2 *a3)
{
    uint32_t v1, v10, v12, v14, v16, v18, v19, v22, v24, v27, v31;
    uint64_t v2, v6, v8, v15, v17, v25, v26, v29;
    struct s_143e47dc0_32 *v3;
    uint16_t v4;
    struct s_143e47dc0_33 *v5, *v7;
    void *v9, *v13, *v20, *v21, *v23, *v28, *v30;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(0xa3d7e4e);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e47dc0_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x50_16;
        if (v4 != 0) {
            v5 = (struct s_143e47dc0_33 *)v3->f0x48_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 > 0xa3d7e4d ? v8 : ~v8 + v6;
                v7 = (struct s_143e47dc0_33 *)(v10 < 0xa3d7e4e ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == 0xa3d7e4e) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a3->f0x0_32;
                            if (a3->f0x4_32 < v14) {
                                v15 = (uint64_t)v12 << 2;
                                v16 = v14;
                                v17 = 0;
                                do {
                                    v18 = a3->f0x4_32;
                                    if (v18 < v16) {
                                        v19 = *(uint32_u *)(v13 + v17);
                                        v20 = (void *)a3->f0x8_64;
                                        a3->f0x4_32 = v18 + 1;
                                        *(uint32_u *)(v20 + ((uint64_t)v18 << 2)) = v19;
                                        v16 = a3->f0x0_32;
                                    }
                                    v17 = v17 + 4;
                                } while (v15 != v17);
                            }
                        } else if (v1 == 3) {
                            v21 = v13 + ((uint64_t)v12 << 2);
                            do {
                                v22 = *(uint32_u *)v13;
                                v23 = (void *)a3->f0x8_64;
                                v24 = a3->f0x4_32;
                                if (v24 != 0) {
                                    v25 = (uint64_t)v24 << 2;
                                    v26 = 0;
                                    do {
                                        if (*(uint32_u *)(v23 + v26) == v22) goto continue_143e47ed4;
                                        v26 = v26 + 4;
                                    } while (v25 != v26);
                                }
                                if (v24 < a3->f0x0_32) {
                                    a3->f0x4_32 = v24 + 1;
                                    *(uint32_u *)(v23 + ((uint64_t)v24 << 2)) = v22;
                                }
                            continue_143e47ed4:
                                v13 = v13 + 4;
                            } while (v13 != v21);
                        }
                    }
                } else if (v1 == 1) {
                    a3->f0x4_32 = 0;
                    v27 = v7->f0xc_32;
                    if (v27 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v28 = (void *)v7->f0x10_64;
                    v29 = (uint64_t)v27 << 2;
                    if (__builtin_expect(!!(a3->f0x0_32 >= v27), 0)) {
                        v30 = (void *)a3->f0x8_64;
                    } else {
                        a3->f0x8_64 = 0;
                        a3->f0x0_32 = v27;
                        v30 = NULL;
                    }
                    memcpy(v30, v28, v29);
                    a3->f0x4_32 = v27;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v31 = v3->f0x4_32;
        if (v31 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e47dc0_32 *)sub_140065fb0(a1, v31);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_143e47f90(uint8_t a1, uint32_t a2, struct s_143e47f90_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v19, v24, v26, v31, v32, v34, v38, v39, v46,
        v47, v49;
    struct s_143e47f90_32 *v11;
    uint64_t v12, v13, v14, v18, v20, v22, v28, v29, v41, v42, v43, v44;
    uint16_t v16;
    struct s_143e47f90_33 *v17, *v21;
    void *v23, *v25, *v27, *v30, *v33, *v35, *v36, *v37, *v40, *v45, *v48;
    uint8_t local_78[56];

    *(uint8_t *)&local_78[55] = a1;
    v1 = a3->f0x4_32;
    if (v1 != 5) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    __chkstk();
    v2 = (uint32_t)sub_14006a9c0(*(uint32_u *)g_149097298);
    if (v2 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v3 = *(uint32_u *)&g_14909729c;
    *(uint32_u *)local_78 = v2;
    v4 = (uint32_t)sub_14006a9c0(v3);
    if (v4 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v5 = *(uint32_u *)&g_1490972a0;
    *(uint32_u *)&local_78[4] = v4;
    v6 = (uint32_t)sub_14006a9c0(v5);
    if (v6 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v7 = *(uint32_u *)&g_1490972a4;
    *(uint32_u *)&local_78[8] = v6;
    v8 = (uint32_t)sub_14006a9c0(v7);
    if (v8 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    v9 = *(uint32_u *)&g_1490972a8;
    *(uint32_u *)&local_78[12] = v8;
    v10 = (uint32_t)sub_14006a9c0(v9);
    if (v10 == 2) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    *(uint32_u *)&local_78[16] = v10;
    v11 = (struct s_143e47f90_32 *)sub_140065fb0(*(uint8_t *)&local_78[55], a2);
    if (v11 == NULL) {
        *(uint64_u *)&local_78[40] = 0;
        return (uint8_t)*(uint64_u *)&local_78[40] & 1;
    }
    *(uint64_u *)&local_78[40] = 0;
    do {
        v12 = 0;
        for (;;) {
            v13 = v12 << 2;
            v14 = (uint64_t)local_78 + v13;
            v15 = *(uint32_u *)v14;
            if (v15 == 4) goto continue_b36;
            v16 = v11->f0x38_16;
            if (v16 == 0) goto continue_b36;
            v17 = (struct s_143e47f90_33 *)v11->f0x30_64;
            v18 = (v12 << 4) + a3->f0x8_64;
            v19 = *(uint32_u *)(g_149097298 + v13);
            v20 = v16;
            v21 = v17;
            do {
                v22 = v20 >> 1;
                v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                v24 = *(uint32_u *)v23;
                v20 = v24 >= v19 ? v22 : ~v22 + v20;
                v21 = (struct s_143e47f90_33 *)(v24 < v19 ? (uint64_t)v23 + 24 : (uint64_t)v21);
            } while ((int64_t)v20 > 0);
            v25 = (void *)v17 + (uint64_t)v16 * 24;
            if (v21 == v25 || v21->f0x0_32 != v19) goto continue_b36;
            *(uint64_u *)&local_78[40] = ((uint64_t)v25 & 0xffffffffffffff00) | 1;
            if (v15 != 0 && v15 != 3) {
                if (v15 != 1) goto continue_b36;
                v26 = v21->f0xc_32;
                if (v26 != 0) {
                    v27 = (void *)v21->f0x10_64;
                    v28 = (uint64_t)v26 << 2;
                    v29 = 0;
                    do {
                        v30 = (void *)(v18 + 4);
                        v31 = *(uint32_u *)v30;
                        if (v31 == *(uint32_u *)v18) break;
                        v32 = *(uint32_u *)(v27 + v29);
                        v33 = *(ptr_u *)(v18 + 8);
                        v29 = v29 + 4;
                        *(uint32_u *)v30 = v31 + 1;
                        *(uint32_u *)(v33 + ((uint64_t)v31 << 2)) = v32;
                    } while (v28 != v29);
                }
                *(uint32_u *)v14 = 4;
                *(uint64_u *)&local_78[40] = (v12 & 0xffffffffffffff00) | 1;
                break;
            }
            v34 = v21->f0xc_32;
            if (v34 == 0) goto continue_b36;
            v35 = (void *)v21->f0x10_64;
            if (v15 == 3) {
                v36 = v35 + ((uint64_t)v34 << 2);
                for (;;) {
                    v37 = (void *)(v18 + 4);
                    v38 = *(uint32_u *)v37;
                    if (v38 == *(uint32_u *)v18) break;
                    v39 = *(uint32_u *)v35;
                    v40 = *(ptr_u *)(v18 + 8);
                    if (__builtin_expect(!!(v38 != 0), 1)) {
                        v41 = (uint64_t)v38 << 2;
                        v42 = 0;
                        do {
                            if (*(uint32_u *)(v40 + v42) == v39) goto continue_143e481b9;
                            v42 = v42 + 4;
                        } while (v41 != v42);
                    }
                    *(uint32_u *)v37 = v38 + 1;
                    *(uint32_u *)(v40 + ((uint64_t)v38 << 2)) = v39;
                continue_143e481b9:
                    v35 = v35 + 4;
                    if (v35 == v36) goto continue_b36;
                }
            } else if (v15 != 0) {
                if (*(uint32_u *)(v18 + 4) != *(uint32_u *)v18) goto continue_b36;
            } else {
                v43 = (uint64_t)v34 << 2;
                v44 = 0;
                for (;;) {
                    v45 = (void *)(v18 + 4);
                    v46 = *(uint32_u *)v45;
                    if (v46 == *(uint32_u *)v18) break;
                    v47 = *(uint32_u *)(v35 + v44);
                    v48 = *(ptr_u *)(v18 + 8);
                    v44 = v44 + 4;
                    *(uint32_u *)v45 = v46 + 1;
                    *(uint32_u *)(v48 + ((uint64_t)v46 << 2)) = v47;
                    if (v43 == v44) goto continue_b36;
                }
            }
            *(uint32_u *)v14 = 4;
        continue_b36:
            if (v12 == 4) break;
            v12 = v12 + 1;
        }
        v49 = v11->f0x4_32;
        if (v49 == 0) {
            return (uint8_t)*(uint64_u *)&local_78[40] & 1;
        }
        v11 = (struct s_143e47f90_32 *)sub_140065fb0(*(uint8_t *)&local_78[55], v49);
    } while (v11 != NULL);
    return (uint8_t)*(uint64_u *)&local_78[40] & 1;
}

int32_t sub_143e48270(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e48270_3 *a4)
{
    uint32_t v1, v10, v12, v14, v16, v18, v19, v22, v24, v27, v31;
    uint64_t v2, v6, v8, v15, v17, v25, v26, v29;
    struct s_143e48270_32 *v3;
    uint16_t v4;
    struct s_143e48270_33 *v5, *v7;
    void *v9, *v13, *v20, *v21, *v23, *v28, *v30;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(a3);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e48270_32 *)sub_143e479a0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x18_16;
        if (v4 != 0) {
            v5 = (struct s_143e48270_33 *)v3->f0x10_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a3 ? v8 : ~v8 + v6;
                v7 = (struct s_143e48270_33 *)(v10 < a3 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a3) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a4->f0x0_32;
                            if (a4->f0x4_32 < v14) {
                                v15 = (uint64_t)v12 << 2;
                                v16 = v14;
                                v17 = 0;
                                do {
                                    v18 = a4->f0x4_32;
                                    if (v18 < v16) {
                                        v19 = *(uint32_u *)(v13 + v17);
                                        v20 = (void *)a4->f0x8_64;
                                        a4->f0x4_32 = v18 + 1;
                                        *(uint32_u *)(v20 + ((uint64_t)v18 << 2)) = v19;
                                        v16 = a4->f0x0_32;
                                    }
                                    v17 = v17 + 4;
                                } while (v15 != v17);
                            }
                        } else if (v1 == 3) {
                            v21 = v13 + ((uint64_t)v12 << 2);
                            do {
                                v22 = *(uint32_u *)v13;
                                v23 = (void *)a4->f0x8_64;
                                v24 = a4->f0x4_32;
                                if (v24 != 0) {
                                    v25 = (uint64_t)v24 << 2;
                                    v26 = 0;
                                    do {
                                        if (*(uint32_u *)(v23 + v26) == v22) goto continue_143e48385;
                                        v26 = v26 + 4;
                                    } while (v25 != v26);
                                }
                                if (v24 < a4->f0x0_32) {
                                    a4->f0x4_32 = v24 + 1;
                                    *(uint32_u *)(v23 + ((uint64_t)v24 << 2)) = v22;
                                }
                            continue_143e48385:
                                v13 = v13 + 4;
                            } while (v13 != v21);
                        }
                    }
                } else if (v1 == 1) {
                    a4->f0x4_32 = 0;
                    v27 = v7->f0xc_32;
                    if (v27 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v28 = (void *)v7->f0x10_64;
                    v29 = (uint64_t)v27 << 2;
                    if (__builtin_expect(!!(a4->f0x0_32 >= v27), 0)) {
                        v30 = (void *)a4->f0x8_64;
                    } else {
                        a4->f0x8_64 = 0;
                        a4->f0x0_32 = v27;
                        v30 = NULL;
                    }
                    memcpy(v30, v28, v29);
                    a4->f0x4_32 = v27;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v31 = v3->f0x4_32;
        if (v31 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e48270_32 *)sub_143e479a0(a1, v31);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143e48440(uint8_t a1, uint32_t a2, struct s_143e48440_2 *a3)
{
    uint32_t v1, v10, v12, v14, v16, v18, v19, v22, v24, v27, v31;
    uint64_t v2, v6, v8, v15, v17, v25, v26, v29;
    struct s_143e48440_32 *v3;
    uint16_t v4;
    struct s_143e48440_33 *v5, *v7;
    void *v9, *v13, *v20, *v21, *v23, *v28, *v30;
    bool v11;

    v1 = (uint32_t)sub_14006a9c0(0xa08f1b32);
    if (v1 == 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143e48440_32 *)sub_143e479a0(a1, a2);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    do {
        v4 = v3->f0x30_16;
        if (v4 != 0) {
            v5 = (struct s_143e48440_33 *)v3->f0x28_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 > 0xa08f1b31 ? v8 : ~v8 + v6;
                v7 = (struct s_143e48440_33 *)(v10 < 0xa08f1b32 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == 0xa08f1b32) {
                v2 = (v2 & 0xffffffffffffff00) | 1;
                v11 = v1 == 0;
                if (v11 || v1 == 3) {
                    v12 = v7->f0xc_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x10_64;
                        if (v11) {
                            v14 = a3->f0x0_32;
                            if (a3->f0x4_32 < v14) {
                                v15 = (uint64_t)v12 << 2;
                                v16 = v14;
                                v17 = 0;
                                do {
                                    v18 = a3->f0x4_32;
                                    if (v18 < v16) {
                                        v19 = *(uint32_u *)(v13 + v17);
                                        v20 = (void *)a3->f0x8_64;
                                        a3->f0x4_32 = v18 + 1;
                                        *(uint32_u *)(v20 + ((uint64_t)v18 << 2)) = v19;
                                        v16 = a3->f0x0_32;
                                    }
                                    v17 = v17 + 4;
                                } while (v15 != v17);
                            }
                        } else if (v1 == 3) {
                            v21 = v13 + ((uint64_t)v12 << 2);
                            do {
                                v22 = *(uint32_u *)v13;
                                v23 = (void *)a3->f0x8_64;
                                v24 = a3->f0x4_32;
                                if (v24 != 0) {
                                    v25 = (uint64_t)v24 << 2;
                                    v26 = 0;
                                    do {
                                        if (*(uint32_u *)(v23 + v26) == v22) goto continue_143e48554;
                                        v26 = v26 + 4;
                                    } while (v25 != v26);
                                }
                                if (v24 < a3->f0x0_32) {
                                    a3->f0x4_32 = v24 + 1;
                                    *(uint32_u *)(v23 + ((uint64_t)v24 << 2)) = v22;
                                }
                            continue_143e48554:
                                v13 = v13 + 4;
                            } while (v13 != v21);
                        }
                    }
                } else if (v1 == 1) {
                    a3->f0x4_32 = 0;
                    v27 = v7->f0xc_32;
                    if (v27 == 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v28 = (void *)v7->f0x10_64;
                    v29 = (uint64_t)v27 << 2;
                    if (__builtin_expect(!!(a3->f0x0_32 >= v27), 0)) {
                        v30 = (void *)a3->f0x8_64;
                    } else {
                        a3->f0x8_64 = 0;
                        a3->f0x0_32 = v27;
                        v30 = NULL;
                    }
                    memcpy(v30, v28, v29);
                    a3->f0x4_32 = v27;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v31 = v3->f0x4_32;
        if (v31 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = (struct s_143e48440_32 *)sub_143e479a0(a1, v31);
    } while (v3 != NULL);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143e48610(uint8_t a1, uint32_t a2, struct s_143e48610_2 *a3)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v17, v21, v26, v27, v32, v33, v36, v40, v41, v48,
        v49, v51;
    uint64_t v11, v12, v14, v15, v16, v20, v22, v24, v29, v30, v35, v43, v44, v45, v46;
    struct s_143e48610_32 *v13;
    uint16_t v18;
    struct s_143e48610_33 *v19, *v23;
    void *v25, *v28, *v31, *v34, *v37, *v38, *v39, *v42, *v47, *v50;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[32] = rax;
    *(uint8_t *)&local_68[39] = a1;
    v1 = a3->f0x4_32;
    if (v1 != 5) {
        return;
    }
    __chkstk();
    v2 = (uint32_t)sub_14006a9c0(*(uint32_u *)g_149097298);
    if (v2 == 2) {
        return;
    }
    v3 = *(uint32_u *)&g_14909729c;
    *(uint32_u *)local_68 = v2;
    v4 = (uint32_t)sub_14006a9c0(v3);
    if (v4 == 2) {
        return;
    }
    v5 = *(uint32_u *)&g_1490972a0;
    *(uint32_u *)&local_68[4] = v4;
    v6 = (uint32_t)sub_14006a9c0(v5);
    if (v6 == 2) {
        return;
    }
    v7 = *(uint32_u *)&g_1490972a4;
    *(uint32_u *)&local_68[8] = v6;
    v8 = (uint32_t)sub_14006a9c0(v7);
    if (v8 == 2) {
        return;
    }
    v9 = *(uint32_u *)&g_1490972a8;
    *(uint32_u *)&local_68[12] = v8;
    v10 = (uint32_t)sub_14006a9c0(v9);
    if (v10 == 2) {
        return;
    }
    *(uint32_u *)&local_68[16] = v10;
    v11 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)&local_68[39];
    v12 = a2;
    for (;;) {
        v13 = (struct s_143e48610_32 *)sub_143e479a0(v11, v12);
        if (v13 == NULL) break;
        v14 = 0;
        for (;;) {
            v15 = v14 << 2;
            v16 = (uint64_t)local_68 + v15;
            v17 = *(uint32_u *)v16;
            if (v17 == 4) goto continue_b36;
            v18 = v13->f0x18_16;
            if (v18 == 0) goto continue_b36;
            v19 = (struct s_143e48610_33 *)v13->f0x10_64;
            v20 = (v14 << 4) + a3->f0x8_64;
            v21 = *(uint32_u *)(g_149097298 + v15);
            v22 = v18;
            v23 = v19;
            do {
                v24 = v22 >> 1;
                v25 = (void *)v23 + ((v24 + (v22 & 0xfffffffffffffffe)) << 3);
                v26 = *(uint32_u *)v25;
                v22 = v26 >= v21 ? v24 : ~v24 + v22;
                v23 = (struct s_143e48610_33 *)(v26 < v21 ? (uint64_t)v25 + 24 : (uint64_t)v23);
            } while ((int64_t)v22 > 0);
            if ((uint64_t)v23 == (uint64_t)v19 + (uint64_t)v18 * 24 || v23->f0x0_32 != v21) goto continue_b36;
            if (v17 != 0 && v17 != 3) {
                if (v17 != 1) goto continue_b36;
                v27 = v23->f0xc_32;
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = (void *)v23->f0x10_64;
                    v29 = (uint64_t)v27 << 2;
                    v30 = 0;
                    do {
                        v31 = (void *)(v20 + 4);
                        v32 = *(uint32_u *)v31;
                        if (v32 == *(uint32_u *)v20) break;
                        v33 = *(uint32_u *)(v28 + v30);
                        v34 = *(ptr_u *)(v20 + 8);
                        v30 = v30 + 4;
                        *(uint32_u *)v31 = v32 + 1;
                        *(uint32_u *)(v34 + ((uint64_t)v32 << 2)) = v33;
                    } while (v29 != v30);
                }
                *(uint32_u *)v16 = 4;
                v35 = v14;
                break;
            }
            v36 = v23->f0xc_32;
            if (v36 == 0) goto continue_b36;
            v37 = (void *)v23->f0x10_64;
            if (v17 == 3) {
                v38 = v37 + ((uint64_t)v36 << 2);
                for (;;) {
                    v39 = (void *)(v20 + 4);
                    v40 = *(uint32_u *)v39;
                    if (v40 == *(uint32_u *)v20) break;
                    v41 = *(uint32_u *)v37;
                    v42 = *(ptr_u *)(v20 + 8);
                    if (__builtin_expect(!!(v40 != 0), 1)) {
                        v43 = (uint64_t)v40 << 2;
                        v44 = 0;
                        do {
                            if (*(uint32_u *)(v42 + v44) == v41) goto continue_143e48828;
                            v44 = v44 + 4;
                        } while (v43 != v44);
                    }
                    *(uint32_u *)v39 = v40 + 1;
                    *(uint32_u *)(v42 + ((uint64_t)v40 << 2)) = v41;
                continue_143e48828:
                    v37 = v37 + 4;
                    if (v37 == v38) goto continue_b36;
                }
            } else if (v17 != 0) {
                if (*(uint32_u *)(v20 + 4) != *(uint32_u *)v20) goto continue_b36;
            } else {
                v45 = (uint64_t)v36 << 2;
                v46 = 0;
                for (;;) {
                    v47 = (void *)(v20 + 4);
                    v48 = *(uint32_u *)v47;
                    if (v48 == *(uint32_u *)v20) break;
                    v49 = *(uint32_u *)(v37 + v46);
                    v50 = *(ptr_u *)(v20 + 8);
                    v46 = v46 + 4;
                    *(uint32_u *)v47 = v48 + 1;
                    *(uint32_u *)(v50 + ((uint64_t)v48 << 2)) = v49;
                    if (v45 == v46) goto continue_b36;
                }
            }
            *(uint32_u *)v16 = 4;
        continue_b36:
            v35 = v14 + 1;
            if (v14 == 4) break;
            v14 = v35;
        }
        v51 = v13->f0x4_32;
        if (v51 == 0) break;
        v11 = (v35 & 0xffffffffffffff00) | *(uint8_t *)&local_68[39];
        v12 = v51;
    }
    return;
}

void sub_143e488c0(uint8_t a1, uint32_t a2, struct s_143e488c0_2 *a3)
{
    void *rdi;
    uint32_t v1, v9, v10, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32,
        v41, v42, v45, v46, v47, v49, v51, v52, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64;
    struct s_143e488c0_32 *v2;
    uint16_t v3, v35;
    struct s_143e488c0_33 *v4, *v6;
    uint64_t v5, v7, v34, v37, v39;
    void *v8, *v11, *v12, *v20, *v28, *v40, *v43, *v44, *v50, *v60;
    uint8_t v16, v48, v65;
    uint128_t v21, v53;
    struct s_143e488c0_35 *v33;
    struct s_143e488c0_34 *v36, *v38;

    v1 = (uint32_t)sub_14006a9c0(0x4f120603);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return;
    }
    v2 = (struct s_143e488c0_32 *)sub_140065fb0(a1, a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    do {
        v3 = v2->f0x38_16;
        if (v3 == 0) {
            rdi = NULL;
        } else {
            v4 = (struct s_143e488c0_33 *)v2->f0x30_64;
            v5 = v3;
            v6 = v4;
            do {
                v7 = v5 >> 1;
                v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)v8;
                v5 = v9 > 0x4f120602 ? v7 : ~v7 + v5;
                v6 = (struct s_143e488c0_33 *)(v9 < 0x4f120603 ? (uint64_t)v8 + 24 : (uint64_t)v6);
            } while ((int64_t)v5 > 0);
            if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 24 || v6->f0x0_32 != 0x4f120603) {
                rdi = NULL;
            } else {
                v10 = v6->f0xc_32;
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                if (v10 != 0) {
                    v11 = (void *)v6->f0x10_64;
                    v12 = v11 + ((uint64_t)v10 << 2);
                    do {
                        v13 = a3->f0x0_32;
                        v14 = v13 * 1392 / 100;
                        if (a3->f0x4_32 >= v14) goto continue_b26;
                        v15 = *(uint32_u *)v11;
                        v16 = (uint8_t)v15 & 0x7f;
                        v17 = v15 >> 7;
                        if (v13 == 0) {
                            __trap("bp");
                        }
                        rdi = (void *)a3->f0x8_64;
                        v18 = v13 - 1;
                        v19 = v18 & v17;
                        for (;;) {
                            v20 = rdi + (uint64_t)v19 * 80;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v22 != 0), 1)) {
                                v23 = (uint16_t)v22;
                                do {
                                    if (*(uint32_u *)(v20 + ((uint64_t)ctz32(v23) << 2) + 16) == v15) goto continue_b26;
                                    v24 = (v23 - 1) & v23;
                                    v23 = v24;
                                } while (v23 != 0);
                            }
                            v25 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                            if (v25 == 0) goto continue_143e48a2c;
                            if (a3->f0x4_32 == v14) break;
                            v26 = ctz32(v25);
                            *(uint8_t *)(v20 + v26) = v16;
                            a3->f0x4_32 = a3->f0x4_32 + 1;
                            v27 = (v19 << 4) | v26;
                            v28 = (void *)a3->f0x8_64;
                            v29 = a3->f0x0_32 << 4;
                            if (v27 == v29) {
                                v30 = v27;
                            } else {
                                v30 = v27;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v29 == v31) {
                                        v30 = v29;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            *(uint32_u *)(v28 + (uint64_t)(v30 >> 4) * 80 + ((uint64_t)(v30 & 0xf) << 2) + 16) = v15;
                            goto continue_b26;
                        continue_143e48a2c:
                            v19 = (v19 + 1) & v18;
                        }
                        __trap("bp");
                    continue_b26:
                        v11 = v11 + 4;
                    } while (v11 != v12);
                    rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                }
            }
        }
        v32 = v2->f0xc_32;
        if (v32 != 0) {
            v33 = (struct s_143e488c0_35 *)v2->f0x10_64;
            v34 = (uint64_t)v32 * 184 + (uint64_t)v33;
            do {
                v35 = v33->f0xb0_16;
                if (v35 == 0) goto continue_b58;
                v36 = (struct s_143e488c0_34 *)v33->f0xa8_64;
                v37 = v35;
                v38 = v36;
                do {
                    v39 = v37 >> 1;
                    v40 = (void *)v38 + ((v39 + (v37 & 0xfffffffffffffffe)) << 3);
                    v41 = *(uint32_u *)v40;
                    v37 = v41 > 0x4f120602 ? v39 : ~v39 + v37;
                    v38 = (struct s_143e488c0_34 *)(v41 < 0x4f120603 ? (uint64_t)v40 + 24 : (uint64_t)v38);
                } while ((int64_t)v37 > 0);
                if ((uint64_t)v38 == (uint64_t)v36 + (uint64_t)v35 * 24 || v38->f0x0_32 != 0x4f120603) goto continue_b58;
                v42 = v38->f0xc_32;
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
                if (v42 == 0) goto continue_b58;
                v43 = (void *)v38->f0x10_64;
                v44 = v43 + ((uint64_t)v42 << 2);
                do {
                    v45 = a3->f0x0_32;
                    v46 = v45 * 1392 / 100;
                    if (a3->f0x4_32 >= v46) goto continue_b56;
                    v47 = *(uint32_u *)v43;
                    v48 = (uint8_t)v47 & 0x7f;
                    v49 = v47 >> 7;
                    if (v45 == 0) {
                        __trap("bp");
                    }
                    v50 = (void *)a3->f0x8_64;
                    v51 = v45 - 1;
                    v52 = v51 & v49;
                    for (;;) {
                        rdi = v50 + (uint64_t)v52 * 80;
                        v53 = *(uint128_t *)rdi;
                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v54 != 0), 0)) {
                            v55 = (uint16_t)v54;
                            do {
                                if (*(uint32_u *)(rdi + ((uint64_t)ctz32(v55) << 2) + 16) == v47) goto continue_b56;
                                v56 = (v55 - 1) & v55;
                                v55 = v56;
                            } while (v55 != 0);
                        }
                        v57 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v57 == 0) goto continue_143e48d32;
                        if (a3->f0x4_32 == v46) break;
                        v58 = ctz32(v57);
                        *(uint8_t *)(rdi + v58) = v48;
                        a3->f0x4_32 = a3->f0x4_32 + 1;
                        v59 = (v52 << 4) | v58;
                        v60 = (void *)a3->f0x8_64;
                        v61 = a3->f0x0_32 << 4;
                        if (v59 == v61) {
                            v62 = v59;
                        } else {
                            v62 = v59;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v60 + (uint64_t)(v62 >> 4) * 80 + (v62 & 0xf)))) break;
                                v63 = v62 + 1;
                                if (v61 == v63) {
                                    v62 = v61;
                                    break;
                                }
                                v62 = v63;
                            }
                        }
                        *(uint32_u *)(v60 + (uint64_t)(v62 >> 4) * 80 + ((uint64_t)(v62 & 0xf) << 2) + 16) = v47;
                        goto continue_b56;
                    continue_143e48d32:
                        v52 = (v52 + 1) & v51;
                    }
                    __trap("bp");
                continue_b56:
                    v43 = v43 + 4;
                } while (v43 != v44);
                rdi = (void *)(((uint64_t)rdi & 0xffffffffffffff00) | 1);
            continue_b58:
                v33 = (void *)v33 + 184;
            } while ((uint64_t)v33 != v34);
        }
        v64 = v2->f0x4_32;
        v65 = v1 == 1;
        if (v64 == 0) break;
        if ((v65 & (uint8_t)(uint64_t)rdi) != 0) break;
        v2 = (struct s_143e488c0_32 *)sub_140065fb0(a1, v64);
    } while (v2 != NULL);
    return;
}

int32_t sub_143e48f50(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_143e48f50_35 *v1;
    struct s_143e48f50_32 *v2;
    uint64_t v3, v6, v9, v11, v17, v19;
    int32_t v4;
    struct s_143e48f50_33 *v5;
    uint16_t v7;
    struct s_143e48f50_34 *v8, *v10;
    void *v12, *v16, *v22;
    uint32_t v13, v14, v15, v18, v20, v21, v23;

    v1 = (struct s_143e48f50_35 *)a5;
    v2 = (struct s_143e48f50_32 *)sub_140065fb0(a1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v2->f0xc_32;
            if (v4 >= 1) {
                v5 = (struct s_143e48f50_33 *)v2->f0x10_64;
                v6 = v4;
                while (v5->f0x0_32 != a3) {
                    if (v6 == 1) goto L_b18;
                    v5 = (void *)v5 + 184;
                    v6 = v6 - 1;
                }
                v7 = v5->f0xb0_16;
                if (v7 != 0) {
                    v8 = (struct s_143e48f50_34 *)v5->f0xa8_64;
                    v9 = v7;
                    v10 = v8;
                    do {
                        v11 = v9 >> 1;
                        v12 = (void *)v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 3);
                        v13 = *(uint32_u *)v12;
                        v9 = v13 >= a4 ? v11 : ~v11 + v9;
                        v10 = (struct s_143e48f50_34 *)(v13 < a4 ? (uint64_t)v12 + 24 : (uint64_t)v10);
                    } while ((int64_t)v9 > 0);
                    if ((uint64_t)v10 != (uint64_t)v8 + (uint64_t)v7 * 24 && v10->f0x0_32 == a4) {
                        v14 = v10->f0xc_32;
                        v3 = (v3 & 0xffffffffffffff00) | 1;
                        if (v14 != 0) {
                            v15 = v1->f0x0_32;
                            if (v1->f0x4_32 < v15) {
                                v16 = (void *)v10->f0x10_64;
                                v17 = (uint64_t)v14 << 2;
                                v18 = v15;
                                v19 = 0;
                                do {
                                    v20 = v1->f0x4_32;
                                    if (v20 < v18) {
                                        v21 = *(uint32_u *)(v16 + v19);
                                        v22 = (void *)v1->f0x8_64;
                                        v1->f0x4_32 = v20 + 1;
                                        *(uint32_u *)(v22 + ((uint64_t)v20 << 2)) = v21;
                                        v18 = v1->f0x0_32;
                                    }
                                    v19 = v19 + 4;
                                } while (v17 != v19);
                            }
                        }
                    }
                }
            }
        L_b18:
            v23 = v2->f0x4_32;
            if (v23 == 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = (struct s_143e48f50_32 *)sub_140065fb0(a1, v23);
        } while (v2 != NULL);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_143e49080(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v6, v8, v9, v10, v15, v18, v19, v21, v22, v23;
    struct s_143e49080_32 *v2;
    uint16_t v3, v16;
    void *v4, *v7, *v11, *v17, *v20, *v24;
    uint32_t v12, v25, v26;
    int32_t v13;
    struct s_143e49080_33 *v14;

    if (__builtin_expect(!!((uint32_t)sub_14006a9c0(a4) == 2), 0)) {
        return 0;
    }
    v1 = a2;
    for (;;) {
        v2 = (struct s_143e49080_32 *)sub_140065fb0(a1, v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x38_16;
        if (v2->f0x28_8 == 0) {
            if (v3 != 0) {
                v4 = (void *)v2->f0x30_64;
                v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
                v6 = 0;
                do {
                    if (*(uint32_u *)(v4 + v6) == a4) {
                        return 1;
                    }
                    v6 = v6 + 24;
                } while (v5 != v6);
            }
        } else if (v3 != 0) {
            v7 = (void *)v2->f0x30_64;
            v8 = v3;
            v9 = (uint64_t)v7;
            do {
                v10 = v8 >> 1;
                v11 = (void *)(v9 + ((v10 + (v8 & 0xfffffffffffffffe)) << 3));
                v12 = *(uint32_u *)v11;
                v8 = v12 >= a4 ? v10 : ~v10 + v8;
                v9 = v12 < a4 ? (uint64_t)v11 + 24 : v9;
            } while ((int64_t)v8 > 0);
            if (v9 != (uint64_t)v7 + (uint64_t)v3 * 24 && *(uint32_u *)v9 == a4) break;
        }
        v13 = v2->f0xc_32;
        if (v13 >= 1) {
            v14 = (struct s_143e49080_33 *)v2->f0x10_64;
            v15 = v13;
            do {
                if (v14->f0x0_32 != a3) goto continue_143e49149;
                v16 = v14->f0xb0_16;
                if (v14->f0xa0_8 == 0) {
                    if (v16 == 0) break;
                    v17 = (void *)v14->f0xa8_64;
                    v18 = (uint64_t)((uint32_t)v16 << 3) * 3;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(v17 + v19) == a4) {
                            return 1;
                        }
                        v19 = v19 + 24;
                    } while (v18 != v19);
                    break;
                }
                if (v16 == 0) break;
                v20 = (void *)v14->f0xa8_64;
                v21 = v16;
                v22 = (uint64_t)v20;
                do {
                    v23 = v21 >> 1;
                    v24 = (void *)(v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 3));
                    v25 = *(uint32_u *)v24;
                    v21 = v25 >= a4 ? v23 : ~v23 + v21;
                    v22 = v25 < a4 ? (uint64_t)v24 + 24 : v22;
                } while ((int64_t)v21 > 0);
                if (v22 == (uint64_t)v20 + (uint64_t)v16 * 24 || *(uint32_u *)v22 != a4) break;
                return 1;
            continue_143e49149:
                v14 = (void *)v14 + 184;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v26 = v2->f0x4_32;
        if (v26 == 0) {
            return 0;
        }
        v1 = v26;
    }
    return 1;
}

int8_t sub_143e49210(uint8_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v10, v12, v24, v25, v27;
    struct s_143e49210_32 *v3;
    uint16_t v4, v18;
    struct s_143e49210_33 *v5, *v7;
    uint64_t v6, v8, v13, v17, v20, v22, v26;
    void *v9, *v11, *v14, *v23;
    int32_t v15;
    struct s_143e49210_34 *v16;
    struct s_143e49210_35 *v19, *v21;

    v1 = a5;
    v2 = (uint32_t)sub_14006a9c0(a4);
    if (v2 == 2) {
        return 0;
    }
    v3 = (struct s_143e49210_32 *)sub_140065fb0(a1, a2);
    if (v3 == NULL) {
        return 0;
    }
    for (;;) {
        v4 = v3->f0x38_16;
        if (v4 != 0) {
            v5 = (struct s_143e49210_33 *)v3->f0x30_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a4 ? v8 : ~v8 + v6;
                v7 = (struct s_143e49210_33 *)(v10 < a4 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a4) {
                v12 = v7->f0xc_32;
                v11 = (void *)v7->f0x10_64;
                v13 = (uint64_t)v12 << 2;
                v14 = v11 + v13;
                if (v12 != 0) {
                    while (*(uint32_u *)v11 != v1) {
                        if (v13 == 4) {
                            v11 = v14;
                            break;
                        }
                        v11 = v11 + 4;
                        v13 = v13 - 4;
                    }
                }
                if (v2 == 1 || v11 != v14) break;
            }
        }
        v15 = v3->f0xc_32;
        if (v15 >= 1) {
            v16 = (struct s_143e49210_34 *)v3->f0x10_64;
            v17 = v15;
            while (v16->f0x0_32 != a3) {
                if (v17 == 1) goto L_b32;
                v16 = (void *)v16 + 184;
                v17 = v17 - 1;
            }
            v18 = v16->f0xb0_16;
            if (v18 != 0) {
                v19 = (struct s_143e49210_35 *)v16->f0xa8_64;
                v20 = v18;
                v21 = v19;
                do {
                    v22 = v20 >> 1;
                    v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                    v24 = *(uint32_u *)v23;
                    v20 = v24 >= a4 ? v22 : ~v22 + v20;
                    v21 = (struct s_143e49210_35 *)(v24 < a4 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                } while ((int64_t)v20 > 0);
                if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 24 && v21->f0x0_32 == a4) {
                    v25 = v21->f0xc_32;
                    v11 = (void *)v21->f0x10_64;
                    v26 = (uint64_t)v25 << 2;
                    v14 = v11 + v26;
                    if (v25 != 0) {
                        while (*(uint32_u *)v11 != v1) {
                            if (v26 == 4) {
                                v11 = v14;
                                break;
                            }
                            v11 = v11 + 4;
                            v26 = v26 - 4;
                        }
                    }
                    if (v2 == 1 || v11 != v14) break;
                }
            }
        }
    L_b32:
        v27 = v3->f0x4_32;
        if (v27 == 0) {
            return 0;
        }
        v3 = (struct s_143e49210_32 *)sub_140065fb0(a1, v27);
        if (v3 == NULL) {
            return 0;
        }
    }
    return (v2 != 1) | (v11 != v14);
}

void sub_143e493d0(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6;
    struct s_143e493d0_32 *v2;
    uint32_t v3, v7, v8;
    int32_t v4;
    void *v5;

    v1 = a3;
    for (;;) {
        v2 = (struct s_143e493d0_32 *)sub_140065fb0(a2, v1);
        if (v2 == NULL) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v4 = v2->f0xc_32;
        if (v4 >= 1) {
            v5 = (void *)v2->f0x10_64;
            v6 = v4;
            do {
                if (*(uint32_u *)v5 == a4) {
                    v7 = *(uint32_u *)(v5 + 64);
                    if (v7 == 0) break;
                    v3 = v7;
                    *(uint32_u *)a1 = v3;
                    return;
                }
                v5 = v5 + 184;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v8 = v2->f0x4_32;
        if (v8 != 0) goto continue_143e4941d;
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return;
    continue_143e4941d:
        v1 = v8;
    }
}

void *sub_143e49430(uint8_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143e49430_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_143e49430_32 *)sub_140065fb0(a1, a2);
    for (;;) {
        if (v1 == NULL) {
            return NULL;
        }
        v2 = v1->f0xc_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x10_64;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 != a3) goto continue_143e49459;
                if (*(uint32_u *)(v3 + 76) == 0) break;
                return v3 + 72;
            continue_143e49459:
                v3 = v3 + 184;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        v5 = v1->f0x4_32;
        if (v5 != 0) goto continue_143e49474;
        return NULL;
    continue_143e49474:
        v1 = (struct s_143e49430_32 *)sub_140065fb0(a1, v5);
    }
}

void sub_143e49490(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    sub_140874720(a1, a2, a3, a4, 0xd4a5bd74);
    return;
}

int8_t sub_143e494b0(uint32_t a1)
{
    uint16_t v1;
    struct s_143e494b0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab56800;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab567f8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143e494b0_32 *)(v7 < a1 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 40 && v4->f0x0_32 == a1) {
        return v4->f0x21_8;
    }
    return 0;
}

void *sub_143e49510(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    void *v3, *v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_14ab56800;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v3 = *(ptr_u *)&g_14ab567f8;
    v4 = v1;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v1 * 40 && *(uint32_u *)v5 == a1) {
        v2 = v5 + 8;
        return (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    v2 = 0;
    return (void *)(v2 == 0 ? v2 : v2 + 8);
}

int8_t sub_143e49580(uint32_t a1, void *a2)
{
    uint16_t v1;
    struct s_143e49580_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = *(uint16_u *)&g_14ab56818;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab56810;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_143e49580_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a1) {
        v8 = v4->f0x4_32;
        *(uint32_u *)a2 = v8;
        return 1;
    }
    return 0;
}

uint64_t sub_143e495e0(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_143e495e0_32 *v1;
    int32_t v2;
    struct s_143e495e0_33 *v3;
    uint64_t v4, v7, v8, v9, v11;
    uint16_t v5;
    struct s_143e495e0_34 *v6, *v10;
    void *v12;
    uint32_t v13;

    for (;;) {
        v1 = (struct s_143e495e0_32 *)sub_140065fb0(a4, a2);
        if (v1 == NULL) break;
        v2 = v1->f0xc_32;
        if (v2 < 1) goto continue_b6;
        v3 = (struct s_143e495e0_33 *)v1->f0x10_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a1) goto continue_143e49613;
            v5 = v3->f0x38_16;
            if (v3->f0x28_8 == 0) {
                if (v5 == 0) break;
                v6 = (struct s_143e495e0_34 *)v3->f0x30_64;
                v7 = (uint32_t)v5 << 4;
                v8 = 0;
                do {
                    if (*(uint32_u *)((void *)v6 + v8) == a3) {
                        return sub_143e496d0(v6, v5, a3);
                    }
                    v8 = v8 + 16;
                } while (v7 != v8);
                break;
            }
            if (v5 == 0) break;
            v6 = (struct s_143e495e0_34 *)v3->f0x30_64;
            v9 = v5;
            v10 = v6;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 >= a3 ? v11 : ~v11 + v9;
                v10 = (struct s_143e495e0_34 *)(v13 < a3 ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v10->f0x0_32 != a3) break;
            return sub_143e496d0(v6, v5, a3);
        continue_143e49613:
            v3 = (void *)v3 + 184;
            v4 = v4 - 1;
        } while (v4 != 0);
    continue_b6:
        a2 = v1->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e496d0(struct s_1400ff260_0 *a1, uint16_t a2, uint32_t a3)
{
    return sub_140651de0(sub_1400ff260(a1, a2, a3));
}

uint64_t sub_143e496f0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    struct s_143e496f0_32 *v1;
    int32_t v2;
    struct s_143e496f0_33 *v3;
    uint64_t v4, v7, v8, v9, v11;
    uint16_t v5;
    struct s_143e496f0_34 *v6, *v10;
    void *v12;
    uint32_t v13;

    for (;;) {
        v1 = (struct s_143e496f0_32 *)sub_140065fb0(a3, a2);
        if (v1 == NULL) break;
        v2 = v1->f0xc_32;
        if (v2 < 1) goto continue_b6;
        v3 = (struct s_143e496f0_33 *)v1->f0x10_64;
        v4 = v2;
        do {
            if (v3->f0x0_32 != a1) goto continue_143e4971e;
            v5 = v3->f0x38_16;
            if (v3->f0x28_8 == 0) {
                if (v5 == 0) break;
                v6 = (struct s_143e496f0_34 *)v3->f0x30_64;
                v7 = (uint32_t)v5 << 4;
                v8 = 0;
                do {
                    if (*(uint32_u *)((void *)v6 + v8) == 0xcd6c420a) {
                        return sub_143e497e0(v6, v5);
                    }
                    v8 = v8 + 16;
                } while (v7 != v8);
                break;
            }
            if (v5 == 0) break;
            v6 = (struct s_143e496f0_34 *)v3->f0x30_64;
            v9 = v5;
            v10 = v6;
            do {
                v11 = v9 >> 1;
                v12 = (void *)v10 + (v11 << 4);
                v13 = *(uint32_u *)v12;
                v9 = v13 > 0xcd6c4209 ? v11 : ~v11 + v9;
                v10 = (struct s_143e496f0_34 *)(v13 < 0xcd6c420a ? (uint64_t)v12 + 16 : (uint64_t)v10);
            } while ((int64_t)v9 > 0);
            if ((uint64_t)v10 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v10->f0x0_32 != 0xcd6c420a) break;
            return sub_143e497e0(v6, v5);
        continue_143e4971e:
            v3 = (void *)v3 + 184;
            v4 = v4 - 1;
        } while (v4 != 0);
    continue_b6:
        a2 = v1->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e497e0(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_143e49800(sub_1400ff260(a1, a2, 0xcd6c420a));
}

uint64_t sub_143e49800(void *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (((v2 == (uint64_t)&g_146c57560) | (v2 == 0)) == 0) {
            do {
                v2 = *(uint64_u *)v2;
            } while (v2 != 0 && v2 != (uint64_t)&g_146c57560);
        }
        v1 = v2 == (uint64_t)&g_146c57560 ? (uint64_t)a1 : 0;
    }
    return v1;
}

uint64_t sub_143e49850(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v9, v10, v12;
    struct s_143e49850_32 *v2;
    int32_t v3;
    struct s_143e49850_33 *v4;
    uint16_t v6;
    struct s_143e49850_34 *v7, *v11;
    void *v13;
    uint32_t v14;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e49850_32 *)sub_140065fb0(a3, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) goto continue_b6;
        v4 = (struct s_143e49850_33 *)v2->f0x10_64;
        v5 = v3;
        do {
            if (v4->f0x0_32 != a2) goto continue_143e49880;
            v6 = v4->f0x38_16;
            if (v4->f0x28_8 == 0) {
                if (v6 == 0) break;
                v7 = (struct s_143e49850_34 *)v4->f0x30_64;
                v8 = (uint32_t)v6 << 4;
                v9 = 0;
                do {
                    if (*(uint32_u *)((void *)v7 + v9) == 0x7cb5e8d) {
                        return sub_143e49940(v7, v6);
                    }
                    v9 = v9 + 16;
                } while (v8 != v9);
                break;
            }
            if (v6 == 0) break;
            v7 = (struct s_143e49850_34 *)v4->f0x30_64;
            v10 = v6;
            v11 = v7;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v10 = v14 > 0x7cb5e8c ? v12 : ~v12 + v10;
                v11 = (struct s_143e49850_34 *)(v14 < 0x7cb5e8d ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v11->f0x0_32 != 0x7cb5e8d) break;
            return sub_143e49940(v7, v6);
        continue_143e49880:
            v4 = (void *)v4 + 184;
            v5 = v5 - 1;
        } while (v5 != 0);
    continue_b6:
        v1 = v2->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e49940(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_14034c6e0(sub_1400ff260(a1, a2, 0x7cb5e8d));
}

uint64_t sub_143e49960(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v8, v9, v10, v12;
    struct s_143e49960_32 *v2;
    int32_t v3;
    struct s_143e49960_33 *v4;
    uint16_t v6;
    struct s_143e49960_34 *v7, *v11;
    void *v13;
    uint32_t v14;

    v1 = a1;
    for (;;) {
        v2 = (struct s_143e49960_32 *)sub_140065fb0(a3, v1);
        if (v2 == NULL) break;
        v3 = v2->f0xc_32;
        if (v3 < 1) goto continue_b6;
        v4 = (struct s_143e49960_33 *)v2->f0x10_64;
        v5 = v3;
        do {
            if (v4->f0x0_32 != a2) goto continue_143e49990;
            v6 = v4->f0x38_16;
            if (v4->f0x28_8 == 0) {
                if (v6 == 0) break;
                v7 = (struct s_143e49960_34 *)v4->f0x30_64;
                v8 = (uint32_t)v6 << 4;
                v9 = 0;
                do {
                    if (*(uint32_u *)((void *)v7 + v9) == 0x92f4b557) {
                        return sub_143e49a50(v7, v6);
                    }
                    v9 = v9 + 16;
                } while (v8 != v9);
                break;
            }
            if (v6 == 0) break;
            v7 = (struct s_143e49960_34 *)v4->f0x30_64;
            v10 = v6;
            v11 = v7;
            do {
                v12 = v10 >> 1;
                v13 = (void *)v11 + (v12 << 4);
                v14 = *(uint32_u *)v13;
                v10 = v14 > 0x92f4b556 ? v12 : ~v12 + v10;
                v11 = (struct s_143e49960_34 *)(v14 < 0x92f4b557 ? (uint64_t)v13 + 16 : (uint64_t)v11);
            } while ((int64_t)v10 > 0);
            if ((uint64_t)v11 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v11->f0x0_32 != 0x92f4b557) break;
            return sub_143e49a50(v7, v6);
        continue_143e49990:
            v4 = (void *)v4 + 184;
            v5 = v5 - 1;
        } while (v5 != 0);
    continue_b6:
        v1 = v2->f0x4_32;
    }
    return 0;
}

uint64_t sub_143e49a50(struct s_1400ff260_0 *a1, uint16_t a2)
{
    return sub_140a03e40(sub_1400ff260(a1, a2, 0x92f4b557));
}

uint64_t sub_143e49a70(struct s_143e49a70_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_143e49a70_32 *v1;
    struct s_143e49a70_33 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v33, v34,
        v35, v36, v39, v45, v46, v50, v51, v52, v53, v54, v83;
    void *v4, *v11, *v14, *v22, *v23, *v31, *v43, *v48, *v49, *v57, *v59, *v60, *v61, *v62, *v64, *v67,
        *v68, *v70, *v71, *v72, *v74, *v77, *v78, *v80, *v81, *v82, *v84, *v85, *v88, *v91, *v92, *v95,
        *v98, *v99;
    uint128_t v8, v12, v32, v44;
    uint64_t v21, v29, v30, v38, v40, v41, v42, v47, v55, v56, v58, v65, v66, v69, v75, v76, v79, v86,
        v89, v90, v93, v96, v97, v100;
    uint16_t v24, v63, v73, v87, v94;
    struct s_143e49a70_34 *v37;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_140004b40(&g_1498d4618);
    v1 = (struct s_143e49a70_32 *)(a1->f0x80_64 + ((uint32_t)((uint64_t)a2 * 3) << 4));
    v2 = (void *)v1 + 24;
    v3 = v2->f0x0_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = (void *)v1->f0x20_64;
        v5 = v3 << 4;
        v6 = v5;
    } else {
        v4 = (void *)v1->f0x20_64;
        v7 = v3 - 1;
        v8 = (uint8_t)a3 & 0x7f;
        v9 = a3 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v4 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 12) != a3) goto continue_143e49b0d;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v5 = v3 << 4;
                        v6 = v5;
                        goto L_b11;
                    }
                    v18 = v3 << 4;
                    if (__builtin_expect(!!(v17 == v18), 0)) {
                        v6 = v17;
                        v5 = v17;
                        goto L_b11;
                    }
                    v6 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
                            v5 = v18;
                            goto L_b11;
                        }
                        v19 = v6 + 1;
                        if (v18 == v19) {
                            v5 = v18;
                            v6 = v5;
                            goto L_b11;
                        }
                        v6 = v19;
                    }
                continue_143e49b0d:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v5 = v3 << 4;
        v6 = v5;
    }
L_b11:
    v21 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
    if (v21 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return sub_144d9dab0(&g_1498d4618);
    }
    v22 = v4 + (v21 + 16);
    v23 = v22 + 8;
    v24 = *(uint16_u *)v23;
    *(uint16_u *)v23 = v24 - 1;
    if (v24 != 1) {
        return sub_144d9dab0(&g_1498d4618);
    }
    *(uint64_u *)local_80 = *(uint32_u *)(v22 + 4);
    while (v5 != v6) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) {
            v5 = v6;
            goto L_b26;
        }
        v25 = v6 + 1;
        v6 = v25;
    }
L_b26:
    local_70 = (uint64_t)v1;
    v26 = v5 >> 4;
    local_78 = (uint64_t)v2;
    v27 = v26;
    v28 = v5 & 0xf;
    for (;;) {
        v29 = v26;
        v30 = v29 * 208;
        v31 = v4 + v30;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
        v34 = v33 == 0 ? 16 : ctz32(v33);
        if (v26 != v27) {
            if (v34 == 0) break;
            v35 = v2->f0x0_32;
            local_68 = (uint64_t)v4;
            v36 = v35 + 0x1ffffff;
            v37 = v31 + 16;
            v38 = 0;
            while ((v39 = (v37->f0x0_32 >> 7) & v36, (v27 < v39 ? v35 : 0) + (v27 - v39) > v26 - v39 + (v26 < v39 ? v35 : 0))) {
                v38 = v38 + 1;
                if (v34 == v38) {
                    v40 = v34;
                    v2 = (struct s_143e49a70_33 *)local_78;
                    v4 = (void *)local_68;
                    v1 = (struct s_143e49a70_32 *)local_70;
                    goto L_b38;
                }
                v37 = (void *)v37 + 12;
            }
            v41 = v28;
            v1 = (struct s_143e49a70_32 *)local_70;
            v42 = local_68 + (uint64_t)v27 * 208;
            *(uint8_t *)(v41 + v42) = *(uint8_t *)(v31 + v38);
            v43 = (void *)(v42 + v41 * 12);
            *(uint32_u *)(v43 + 24) = v37->f0x8_32;
            *(uint64_u *)(v43 + 16) = v37->f0x0_64;
            v4 = (void *)v1->f0x20_64;
            v31 = v4 + v30;
            v44 = *(uint128_t *)v31;
            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
            v40 = v45 == 0 ? 16 : ctz32(v45);
            v2 = (struct s_143e49a70_33 *)local_78;
        } else {
            v40 = v34;
            v38 = v28;
        }
        v46 = v40 - 1;
        if (v46 != (uint32_t)v38) {
            v47 = (uint32_t)v38;
            *(uint8_t *)(v31 + v47) = *(uint8_t *)(v31 + v46);
            v48 = v31 + (uint64_t)v46 * 12;
            v49 = v31 + v47 * 12;
            *(uint32_u *)(v49 + 24) = *(uint32_u *)(v48 + 24);
            *(uint64_u *)(v49 + 16) = *(uint64_u *)(v48 + 16);
            v4 = (void *)v1->f0x20_64;
            v27 = v29;
            v28 = v46;
        } else {
            v27 = v29;
            v28 = v38;
        }
    L_b38:
        if ((uint32_t)v40 != 16) break;
        v26 = (v26 + 1) & (v2->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v27 * 208 + v28) = 128;
    v1->f0x1c_32 = v1->f0x1c_32 - 1;
    v50 = v1->f0xc_32;
    v51 = v50 - 1;
    if (*(uint32_u *)local_80 == v51) {
        v52 = v50;
    } else {
        v53 = *(uint32_u *)(v1->f0x10_64 + (uint64_t)v51 * 80);
        local_5c = v53;
        sub_14076b010(v2, local_58, &local_5c);
        v54 = *(uint32_u *)&local_58[12];
        if (*(uint8_t *)&local_58[16] == 0) {
            v56 = v54 & 0xf;
            v55 = v54 >> 4;
            v57 = *(ptr_u *)local_58;
        } else {
            v57 = *(ptr_u *)local_58;
            v55 = v54 >> 4;
            v56 = v54 & 0xf;
            *(uint32_u *)(v57 + v55 * 208 + v56 * 12 + 16) = v53;
        }
        v58 = *(uint64_u *)local_80;
        *(uint32_u *)(v57 + v55 * 208 + v56 * 12 + 20) = v58;
        v59 = (void *)v1->f0x10_64;
        v60 = v59 + v58 * 80;
        v61 = v59 + (uint64_t)(v1->f0xc_32 - 1) * 80;
        *(uint64_u *)v60 = *(uint64_u *)v61;
        v62 = v61 + 8;
        *(uint8_t *)(v60 + 8) = *(uint8_t *)v62;
        v63 = *(uint16_u *)(v60 + 26);
        if (v63 != 0) {
            v64 = *(ptr_u *)(v60 + 16);
            v65 = (uint64_t)((uint32_t)v63 << 3) * 3;
            v66 = 0;
            do {
                v67 = v64 + v66;
                *(uint32_u *)(v67 + 12) = 0;
                v68 = v67 + 16;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
                *(uint32_u *)(v67 + 8) = 0;
                *(uint64_u *)v68 = 0;
                v66 = v66 + 24;
            } while (v65 != v66);
            if (v64 != NULL) {
                sub_144d9c130(v64);
            }
        }
        v70 = v61 + 16;
        *(uint64_u *)(v60 + 16) = *(uint64_u *)v70;
        v71 = v61 + 24;
        *(uint32_u *)(v60 + 24) = *(uint32_u *)v71;
        *(uint64_u *)v70 = 0;
        *(uint32_u *)v71 = 0;
        *(uint8_t *)v62 = 1;
        v72 = v61 + 32;
        *(uint8_t *)(v60 + 32) = *(uint8_t *)v72;
        v73 = *(uint16_u *)(v60 + 50);
        if (v73 != 0) {
            v74 = *(ptr_u *)(v60 + 40);
            v75 = (uint64_t)((uint32_t)v73 << 3) * 3;
            v76 = 0;
            do {
                v77 = v74 + v76;
                *(uint32_u *)(v77 + 12) = 0;
                v78 = v77 + 16;
                v79 = *(uint64_u *)v78;
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                *(uint32_u *)(v77 + 8) = 0;
                *(uint64_u *)v78 = 0;
                v76 = v76 + 24;
            } while (v75 != v76);
            if (v74 != NULL) {
                sub_144d9c130(v74);
            }
        }
        v80 = v61 + 40;
        *(uint64_u *)(v60 + 40) = *(uint64_u *)v80;
        v81 = v61 + 48;
        *(uint32_u *)(v60 + 48) = *(uint32_u *)v81;
        *(uint64_u *)v80 = 0;
        *(uint32_u *)v81 = 0;
        *(uint8_t *)v72 = 1;
        sub_14209f6f0(v60 + 56, v61 + 56);
        *(uint64_u *)(v60 + 72) = *(uint64_u *)(v61 + 72);
        v52 = v1->f0xc_32;
    }
    v82 = (void *)v1->f0x10_64;
    v83 = v52 - 1;
    v1->f0xc_32 = v83;
    v84 = v82 + (uint64_t)v83 * 80;
    *(uint32_u *)(v84 + 60) = 0;
    v85 = v84 + 64;
    v86 = *(uint64_u *)v85;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    *(uint32_u *)(v84 + 56) = 0;
    *(uint64_u *)v85 = 0;
    v87 = *(uint16_u *)(v84 + 50);
    if (__builtin_expect(!!(v87 != 0), 0)) {
        v88 = *(ptr_u *)(v84 + 40);
        v89 = (uint64_t)((uint32_t)v87 << 3) * 3;
        v90 = 0;
        do {
            v91 = v88 + v90;
            *(uint32_u *)(v91 + 12) = 0;
            v92 = v91 + 16;
            v93 = *(uint64_u *)v92;
            if (__builtin_expect(!!(v93 != 0), 0)) {
                sub_144d9c130(v93);
            }
            *(uint32_u *)(v91 + 8) = 0;
            *(uint64_u *)v92 = 0;
            v90 = v90 + 24;
        } while (v89 != v90);
        if (v88 != NULL) {
            sub_144d9c130(v88);
        }
    }
    v94 = *(uint16_u *)(v84 + 26);
    if (__builtin_expect(!!(v94 == 0), 1)) {
        return sub_144d9dab0(&g_1498d4618);
    }
    v95 = *(ptr_u *)(v84 + 16);
    v96 = (uint64_t)((uint32_t)v94 << 3) * 3;
    v97 = 0;
    do {
        v98 = v95 + v97;
        *(uint32_u *)(v98 + 12) = 0;
        v99 = v98 + 16;
        v100 = *(uint64_u *)v99;
        if (v100 != 0) {
            sub_144d9c130(v100);
        }
        *(uint32_u *)(v98 + 8) = 0;
        *(uint64_u *)v99 = 0;
        v97 = v97 + 24;
    } while (v96 != v97);
    if (v95 != NULL) {
        sub_144d9c130(v95);
    }
    return sub_144d9dab0(&g_1498d4618);
}

void sub_143e4a090(uint8_t a1, struct s_143e4a090_1 *a2)
{
    uint32_t v1, v4, v5, v8, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28, v30, v31,
        v32, v34, v35, v36, v38, v40, v57, v58, v62;
    uint64_t v2, v24, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v59, v63;
    void *v3, *v7, *v9, *v10, *v15, *v18, *v29, *v33, *v39, *v51, *v52, *v54, *v55, *v56, *v60, *v64;
    uint8_t v6;
    bool v11;
    uint128_t v16, v61;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    sub_140004b40(&g_1498d4618);
    v1 = a2->f0x0_32;
    v2 = *(uint64_u *)&g_14ab566c0 + ((uint32_t)((uint64_t)a1 * 3) << 4);
    v3 = (void *)(v2 + 12);
    v4 = *(uint32_u *)v3;
    v5 = v1 >> 7;
    local_78 = v4;
    local_70 = (uint64_t)a2;
    local_74 = v5;
    v6 = (uint8_t)v1 & 0x7f;
    local_7c = ((uint64_t)v1 & 0xffffffffffffff00) | v6;
    for (;;) {
        v7 = (void *)(v2 + 24);
        v8 = *(uint32_u *)v7;
        v9 = (void *)(v2 + 32);
        v10 = *(ptr_u *)v9;
        v11 = v8 == 0;
        if (__builtin_expect(!!(v11), 0)) {
            v12 = 0;
        } else {
            v13 = v8 - 1;
            v14 = v13 & v5;
            for (;;) {
                v15 = v10 + (uint64_t)v14 * 208;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 1)) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (uint64_t)v20 * 12) != v1) goto continue_143e4a15f;
                        v21 = v8 << 4;
                        v22 = v20 | (v14 << 4);
                        if (v22 == v21) {
                            v23 = v21;
                            v24 = (uint64_t)v10 + (uint64_t)(v23 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 24;
                            *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                            sub_144d9dab0(&g_1498d4618); return;
                        }
                        v25 = v22;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))), 1)) {
                                v23 = v25;
                                v24 = (uint64_t)v10 + (uint64_t)(v23 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 24;
                                *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                                sub_144d9dab0(&g_1498d4618); return;
                            }
                            v26 = v25 + 1;
                            v25 = v26;
                        } while (v21 != v25);
                        v23 = v21;
                        v24 = (uint64_t)v10 + (uint64_t)(v23 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 24;
                        *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                        sub_144d9dab0(&g_1498d4618); return;
                    continue_143e4a15f:
                        v27 = (v19 - 1) & v19;
                        v19 = v27;
                    } while (v19 != 0);
                }
                v28 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v28 != 0) break;
                v14 = (v14 + 1) & v13;
            }
            v29 = (void *)(v2 + 28);
            v30 = *(uint32_u *)v29;
            if (v30 != v8 * 1392 / 100) {
                v31 = ctz32(v28);
                v32 = (v14 << 4) | v31;
                *(uint8_t *)(v15 + v31) = v6;
                *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                v33 = *(ptr_u *)v9;
                v34 = *(uint32_u *)v7 << 4;
                if (v32 == v34) {
                    v35 = v32;
                } else {
                    v35 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 208 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                v37 = (uint64_t)v33 + (uint64_t)(v35 >> 4) * 208 + (uint64_t)(v35 & 0xf) * 12;
                *(uint32_u *)(v37 + 16) = v1;
                *(uint32_u *)(v37 + 20) = v4;
                *(uint16_u *)(v37 + 24) = 1;
                v38 = *(uint32_u *)v3;
                v39 = *(ptr_u *)(v2 + 16);
                *(uint32_u *)v3 = v38 + 1;
                if (v39 == NULL) break;
                sub_145449de0(v39 + (uint64_t)v38 * 88, a2);
                break;
            }
            v12 = v30;
        }
        v40 = v12 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 208;
        v48 = sub_144d9c140(16, v47);
        *(uint64_u *)v9 = v48;
        *(uint32_u *)v7 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 208;
        } while (v47 != v49);
        if (!v11) {
            v50 = (uint64_t)v8 * 208 + (uint64_t)v10;
            v51 = v10;
            do {
                v52 = v51 + 16;
                v53 = 0;
                do {
                    v54 = v51 + v53;
                    if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b20;
                    v55 = *(ptr_u *)v9;
                    v56 = v52 + v53 * 12;
                    v57 = *(uint32_u *)v56;
                    v58 = *(uint32_u *)v7 - 1;
                    v59 = (v57 >> 7) & v58;
                    for (;;) {
                        v60 = v55 + v59 * 208;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v58;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(v60 + v63) = (uint8_t)v57 & 0x7f;
                    v64 = v60 + v63 * 12;
                    *(uint32_u *)(v64 + 24) = *(uint32_u *)(v56 + 8);
                    *(uint64_u *)(v64 + 16) = *(uint64_u *)v56;
                    *(uint8_t *)v54 = 128;
                continue_b20:
                    v53 = v53 + 1;
                } while (v53 != 16);
                v51 = v51 + 208;
            } while ((uint64_t)v51 != v50);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
    }
    sub_144d9dab0(&g_1498d4618); return;
}

uint64_t sub_143e4a410(struct s_143e4a410_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v21, v30, v31, v39, v41, v42, v48, v76, v77, v93, v94, v97, v103, v104, v107, v115, v116,
        v119, v122, v123, v126;
    void *v2, *v4, *v9, *v12, *v22, *v23, *v32, *v43, *v44, *v49, *v50, *v51, *v52, *v56, *v61, *v62,
        *v65, *v68, *v87, *v88, *v89, *v90, *v92, *v95, *v96, *v98, *v99, *v100, *v102, *v105, *v106,
        *v108, *v109, *v111, *v112, *v114, *v117, *v118, *v121, *v124, *v125;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v34,
        v35, v36, v37, v40, v46, v47, v53, v54, v55, v57, v59, v60, v63, v64, v67, v69, v70, v71, v72,
        v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v110;
    uint128_t v6, v10, v33, v45, v66;
    uint16_t v24, v91, v101, v113, v120;
    struct s_143e4a410_32 *v38;
    uint8_t v58;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    sub_140004b40(&g_1498d4618);
    v1 = a1->f0x10_64 + ((uint32_t)((uint64_t)a2 * 3) << 4);
    v2 = (void *)(v1 + 24);
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        v4 = *(ptr_u *)(v1 + 32);
    } else {
        v4 = *(ptr_u *)(v1 + 32);
        v5 = v3 - 1;
        v6 = (uint8_t)a3 & 0x7f;
        v7 = a3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v4 + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (uint64_t)v14 * 12) != a3) goto continue_143e4a4af;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) goto break_b9;
                    v16 = v3 << 4;
                    if (v15 == v16) {
                        v17 = v15;
                        v18 = v15;
                        goto L_b11;
                    }
                    v17 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
                            v18 = v16;
                            goto L_b11;
                        }
                        v19 = v17 + 1;
                        if (v16 == v19) {
                            v18 = v16;
                            goto L_b10;
                        }
                        v17 = v19;
                    }
                continue_143e4a4af:
                    v20 = (v13 - 1) & v13;
                    v13 = v20;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v18 = v3 << 4;
L_b10:
    v17 = v18;
L_b11:
    v21 = (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf) * 12;
    if (v21 == (uint64_t)(v3 & 0xfffffff) * 208) {
        return sub_144d9dab0(&g_1498d4618);
    }
    v22 = v4 + (v21 + 16);
    v23 = v22 + 8;
    v24 = *(uint16_u *)v23;
    *(uint16_u *)v23 = v24 - 1;
    if (v24 != 1) {
        return sub_144d9dab0(&g_1498d4618);
    }
    v25 = *(uint32_u *)(v22 + 4);
    local_70 = v25;
    while (v18 != v17) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v17 >> 4) * 208 + (v17 & 0xf)))) {
            v18 = v17;
            goto L_b26;
        }
        v26 = v17 + 1;
        v17 = v26;
    }
L_b26:
    local_60 = v1;
    v27 = v18 >> 4;
    local_68 = (uint64_t)v2;
    v28 = v27;
    v29 = v18 & 0xf;
    for (;;) {
        v30 = v27;
        v31 = v30 * 208;
        v32 = v4 + v31;
        v33 = *(uint128_t *)v32;
        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
        v35 = v34 == 0 ? 16 : ctz32(v34);
        if (__builtin_expect(!!(v27 != v28), 1)) {
            if (v35 == 0) break;
            v36 = *(uint32_u *)v2;
            v37 = v36 + 0x1ffffff;
            v38 = v32 + 16;
            v39 = 0;
            while ((v40 = (v38->f0x0_32 >> 7) & v37, v28 - v40 + (v28 < v40 ? v36 : 0) > v27 - v40 + (v27 < v40 ? v36 : 0))) {
                v39 = v39 + 1;
                if (v35 == v39) {
                    v41 = v35;
                    goto L_b38;
                }
                v38 = (void *)v38 + 12;
            }
            v42 = v29;
            v43 = v4 + (uint64_t)v28 * 208;
            *(uint8_t *)(v43 + v42) = *(uint8_t *)(v32 + v39);
            v44 = v43 + v42 * 12;
            *(uint32_u *)(v44 + 24) = v38->f0x8_32;
            *(uint64_u *)(v44 + 16) = v38->f0x0_64;
            v32 = (void *)(*(uint64_u *)(v1 + 32) + v31);
            v45 = *(uint128_t *)v32;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v41 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v41 = v35;
            v39 = v29;
        }
        v47 = v41 - 1;
        if (v47 != (uint32_t)v39) {
            v48 = (uint32_t)v39;
            *(uint8_t *)(v32 + v48) = *(uint8_t *)(v32 + v47);
            v49 = v32 + (uint64_t)v47 * 12;
            v50 = v32 + v48 * 12;
            *(uint32_u *)(v50 + 24) = *(uint32_u *)(v49 + 24);
            *(uint64_u *)(v50 + 16) = *(uint64_u *)(v49 + 16);
            v28 = v30;
            v29 = v47;
        } else {
            v28 = v30;
            v29 = v39;
        }
    L_b38:
        v4 = *(ptr_u *)(v1 + 32);
        if ((uint32_t)v41 != 16) break;
        v27 = (v27 + 1) & (*(uint32_u *)v2 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v28 * 208 + v29) = 128;
    v51 = (void *)(v1 + 28);
    *(uint32_u *)v51 = *(uint32_u *)v51 - 1;
    v52 = (void *)(v1 + 12);
    v53 = *(uint32_u *)v52;
    v54 = v53 - 1;
    if (v25 == v54) {
        v55 = v53;
    } else {
        v56 = (void *)(v1 + 16);
        v57 = *(uint32_u *)(*(uint64_u *)v56 + (uint64_t)v54 * 88);
        v58 = (uint8_t)v57 & 0x7f;
        v59 = v57 >> 7;
        for (;;) {
            v60 = *(uint32_u *)v2;
            if (__builtin_expect(!!(v60 != 0), 1)) {
                v61 = (void *)(v1 + 32);
                v62 = *(ptr_u *)v61;
                v63 = v60 - 1;
                v64 = v59 & v63;
                for (;;) {
                    v65 = v62 + (uint64_t)v64 * 208;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v58, (uint128_t)v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v67 != 0) {
                        v68 = v65 + 16;
                        v69 = (uint16_t)v67;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(v68 + (uint64_t)v70 * 12) != v57) goto continue_143e4a7bc;
                            v71 = v60 << 4;
                            v72 = v70 | (v64 << 4);
                            if (v72 == v71) {
                                v73 = v71;
                            } else {
                                v74 = v72;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v74 >> 4) * 208 + (v74 & 0xf)))) {
                                        v73 = v74;
                                        goto L_b60;
                                    }
                                    v75 = v74 + 1;
                                    v74 = v75;
                                } while (v71 != v74);
                                v73 = v71;
                            }
                        L_b60:
                            v76 = v73 >> 4;
                            v77 = v73 & 0xf;
                            goto break_b61;
                        continue_143e4a7bc:
                            v78 = (v69 - 1) & v69;
                            v69 = v78;
                        } while (v69 != 0);
                    }
                    v79 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                    if (v79 != 0) break;
                    v64 = (v64 + 1) & v63;
                }
                v80 = *(uint32_u *)v51;
                if (__builtin_expect(!!(v80 == v60 * 1392 / 100), 0)) {
                    v81 = v80;
                    goto continue_b53;
                }
                v82 = ctz32(v79);
                *(uint8_t *)(v65 + v82) = v58;
                *(uint32_u *)v51 = *(uint32_u *)v51 + 1;
                v83 = (v64 << 4) | v82;
                v62 = *(ptr_u *)v61;
                v84 = *(uint32_u *)v2 << 4;
                if (v83 == v84) {
                    v85 = v83;
                } else {
                    v85 = v83;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v85 >> 4) * 208 + (v85 & 0xf)))) break;
                        v86 = v85 + 1;
                        if (v84 == v86) {
                            v85 = v84;
                            break;
                        }
                        v85 = v86;
                    }
                }
                v76 = v85 >> 4;
                v77 = v85 & 0xf;
                *(uint32_u *)(v62 + v76 * 208 + v77 * 12 + 16) = v57;
                break;
            }
            v81 = 0;
        continue_b53:
            sub_1427958e0(v2, v81 << 1);
        }
    break_b61:
        *(uint32_u *)(v62 + v76 * 208 + v77 * 12 + 20) = v25;
        v87 = *(ptr_u *)v56;
        v88 = v87 + (uint64_t)v25 * 88;
        v89 = v87 + (uint64_t)(*(uint32_u *)v52 - 1) * 88;
        *(uint64_u *)v88 = *(uint64_u *)v89;
        sub_1455682b0(v88 + 8, v89 + 8);
        *(uint128_u *)(v88 + 24) = *(uint128_u *)(v89 + 24);
        v90 = v89 + 40;
        *(uint8_t *)(v88 + 40) = *(uint8_t *)v90;
        v91 = *(uint16_u *)(v88 + 58);
        if (v91 != 0) {
            v92 = *(ptr_u *)(v88 + 48);
            v93 = (uint64_t)((uint32_t)v91 << 3) * 3;
            v94 = 0;
            do {
                v95 = v92 + v94;
                *(uint32_u *)(v95 + 12) = 0;
                v96 = v95 + 16;
                v97 = *(uint64_u *)v96;
                if (v97 != 0) {
                    sub_144d9c130(v97);
                }
                *(uint32_u *)(v95 + 8) = 0;
                *(uint64_u *)v96 = 0;
                v94 = v94 + 24;
            } while (v93 != v94);
            if (v92 != NULL) {
                sub_144d9c130(v92);
            }
        }
        v98 = v89 + 48;
        *(uint64_u *)(v88 + 48) = *(uint64_u *)v98;
        v99 = v89 + 56;
        *(uint32_u *)(v88 + 56) = *(uint32_u *)v99;
        *(uint64_u *)v98 = 0;
        *(uint32_u *)v99 = 0;
        *(uint8_t *)v90 = 1;
        v100 = v89 + 64;
        *(uint8_t *)(v88 + 64) = *(uint8_t *)v100;
        v101 = *(uint16_u *)(v88 + 82);
        if (v101 != 0) {
            v102 = *(ptr_u *)(v88 + 72);
            v103 = (uint64_t)((uint32_t)v101 << 3) * 3;
            v104 = 0;
            do {
                v105 = v102 + v104;
                *(uint32_u *)(v105 + 12) = 0;
                v106 = v105 + 16;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                *(uint32_u *)(v105 + 8) = 0;
                *(uint64_u *)v106 = 0;
                v104 = v104 + 24;
            } while (v103 != v104);
            if (v102 != NULL) {
                sub_144d9c130(v102);
            }
        }
        v108 = v89 + 72;
        *(uint64_u *)(v88 + 72) = *(uint64_u *)v108;
        v109 = v89 + 80;
        *(uint32_u *)(v88 + 80) = *(uint32_u *)v109;
        *(uint64_u *)v108 = 0;
        *(uint32_u *)v109 = 0;
        *(uint8_t *)v100 = 1;
        v55 = *(uint32_u *)v52;
    }
    v110 = v55 - 1;
    v111 = *(ptr_u *)(v1 + 16);
    *(uint32_u *)v52 = v110;
    v112 = v111 + (uint64_t)v110 * 88;
    v113 = *(uint16_u *)(v112 + 82);
    if (__builtin_expect(!!(v113 != 0), 0)) {
        v114 = *(ptr_u *)(v112 + 72);
        v115 = (uint64_t)((uint32_t)v113 << 3) * 3;
        v116 = 0;
        do {
            v117 = v114 + v116;
            *(uint32_u *)(v117 + 12) = 0;
            v118 = v117 + 16;
            v119 = *(uint64_u *)v118;
            if (v119 != 0) {
                sub_144d9c130(v119);
            }
            *(uint32_u *)(v117 + 8) = 0;
            *(uint64_u *)v118 = 0;
            v116 = v116 + 24;
        } while (v115 != v116);
        if (v114 != NULL) {
            sub_144d9c130(v114);
        }
    }
    v120 = *(uint16_u *)(v112 + 58);
    if (__builtin_expect(!!(v120 == 0), 1)) {
        sub_14512ab80(v112 + 8);
        return sub_144d9dab0(&g_1498d4618);
    }
    v121 = *(ptr_u *)(v112 + 48);
    v122 = (uint64_t)((uint32_t)v120 << 3) * 3;
    v123 = 0;
    do {
        v124 = v121 + v123;
        *(uint32_u *)(v124 + 12) = 0;
        v125 = v124 + 16;
        v126 = *(uint64_u *)v125;
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
        *(uint32_u *)(v124 + 8) = 0;
        *(uint64_u *)v125 = 0;
        v123 = v123 + 24;
    } while (v122 != v123);
    if (v121 != NULL) {
        sub_144d9c130(v121);
    }
    sub_14512ab80(v112 + 8);
    return sub_144d9dab0(&g_1498d4618);
}

void sub_143e4ab30(uint8_t a1, uint32_t a2, uint32_t a3, struct s_143e4ab30_3 *a4)
{
    uint64_t r13;
    struct s_143e4ab30_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v14, v15, v16, v22, v31, v35;
    uint8_t v6, v17, v24, v25, v33, v34;
    uint64_t v10, v11, v12, v13, v20, v21, v27, v28, v29;
    int32_t v18;
    struct s_143e4ab30_33 *v19;
    uint16_t v23;
    void *v26, *v30, *v32;
    uint8_t local_6d;

    a4->f0x50_32 = a2;
    a4->f0x3c_32 = a3;
    v1 = (struct s_143e4ab30_32 *)sub_140065fb0(a1, a2);
    if (v1 == NULL) {
        v2 = a4->f0x5c_32;
    } else {
        v2 = a4->f0x5c_32;
        v3 = a4->f0x54_32;
        v4 = a4->f0x58_32;
        v5 = v2;
        v6 = a4->f0x63_8;
        v7 = (r13 & 0xffffffffffffff00) | a4->f0x48_8;
        v9 = a4->f0x40_32;
        v8 = a4->f0x0_32;
        v10 = a4->f0x28_64;
        v11 = a4->f0x20_64;
        v12 = a4->f0x18_64;
        v13 = a4->f0x10_64;
        for (;;) {
            if (v3 == 0) {
                v14 = v1->f0x18_32;
                if (v14 == 0) {
                    v3 = 0;
                } else {
                    a4->f0x54_32 = v14;
                    v3 = v14;
                }
            }
            if (v4 == 0) {
                v15 = v1->f0x24_32;
                if (v15 == 0) {
                    v4 = 0;
                } else {
                    a4->f0x58_32 = v15;
                    v4 = v15;
                }
            }
            if (v5 == 0) {
                v16 = v1->f0x1c_32;
                if (v16 == 0) {
                    v5 = 0;
                } else {
                    a4->f0x5c_32 = v16;
                    a4->f0x60_8 = v1->f0x20_8;
                    a4->f0x61_8 = v1->f0x21_8;
                    a4->f0x62_8 = v1->f0x22_8;
                    v5 = v16;
                    v2 = v16;
                }
            }
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v17 = v1->f0x23_8;
                a4->f0x63_8 = v17;
                v6 = v17;
            }
            v18 = v1->f0xc_32;
            if (v18 >= 1) {
                v19 = (struct s_143e4ab30_33 *)v1->f0x10_64;
                v20 = 0;
                while (v19->f0x0_32 != a3) {
                    v20 = v20 + 1;
                    if ((uint64_t)v18 == v20) goto L_b44;
                    v19 = (void *)v19 + 184;
                }
                if (__builtin_expect(!!(v13 == 0), 1)) {
                    v13 = v19->f0x8_64;
                    a4->f0x10_64 = v13;
                }
                if (v12 == 0) {
                    v12 = v19->f0x10_64;
                    a4->f0x18_64 = v12;
                }
                if (v11 == 0) {
                    v11 = v19->f0x18_64;
                    a4->f0x20_64 = v11;
                }
                if (v10 == 0) {
                    v10 = v19->f0x20_64;
                    a4->f0x28_64 = v10;
                }
                if (v8 == 0) {
                    if (v19->f0x38_16 == 0) {
                        v8 = 0;
                    } else {
                        v8 = v1->f0x0_32;
                        a4->f0x0_32 = v8;
                        a4->f0x4_32 = v20;
                        a4->f0x8_8 = a1;
                    }
                }
                local_6d = v6;
                if (v9 == 0) {
                    v9 = v19->f0x40_32;
                    a4->f0x40_32 = v9;
                }
                v21 = v7;
                a4->f0x30_32 = v1->f0x0_32;
                a4->f0x34_32 = v20;
                a4->f0x38_8 = a1;
                v22 = v19->f0x4_32;
                if (v22 != 0) {
                    a4->f0x44_32 = v22;
                }
                v23 = v19->f0xb0_16;
                if (v23 == 0) {
                    v24 = 0;
                    v25 = (uint8_t)v7 | v24;
                    a4->f0x48_8 = v25;
                    v6 = v6;
                    v7 = (v21 & 0xffffffffffffff00) | v25;
                } else {
                    v26 = (void *)v19->f0xa8_64;
                    v27 = v23;
                    v28 = (uint64_t)v26;
                    do {
                        v29 = v27 >> 1;
                        v30 = (void *)(v28 + ((v29 + (v27 & 0xfffffffffffffffe)) << 3));
                        v31 = *(uint32_u *)v30;
                        v27 = v31 > 0x1292f228 ? v29 : ~v29 + v27;
                        v28 = v31 < 0x1292f229 ? (uint64_t)v30 + 24 : v28;
                    } while ((int64_t)v27 > 0);
                    v32 = v26 + (uint64_t)v23 * 24;
                    if (__builtin_expect(!!(v28 == (uint64_t)v32), 0)) {
                        v33 = 0;
                    } else if (*(uint32_u *)v28 == 0x1292f229) {
                        v33 = 1;
                    } else {
                        v33 = 0;
                    }
                    v34 = (uint8_t)v7 | v33;
                    a4->f0x48_8 = v34;
                    v6 = v6;
                    v7 = (v21 & 0xffffffffffffff00) | v34;
                }
            }
        L_b44:
            v35 = v1->f0x4_32;
            if (v35 == 0) break;
            v1 = (struct s_143e4ab30_32 *)sub_140065fb0(a1, v35);
            if (v1 == NULL) break;
        }
    }
    if (v2 == 0xfcef23e3) {
        a4->f0x5c_32 = 0;
    }
    return;
}

void sub_143e4ada0(void *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143e4ada0_32 *v2;
    uint32_t v3, v4, v5;

    v1 = a3;
    for (;;) {
        v2 = (struct s_143e4ada0_32 *)sub_140065fb0(a2, v1);
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (v3 != 0) {
                v4 = v3;
                break;
            }
            v5 = v2->f0x4_32;
            if (v5 != 0) goto continue_143e4adca;
        }
        v4 = 0;
        *(uint32_u *)a1 = v4;
        return;
    continue_143e4adca:
        v1 = v5;
    }
    *(uint32_u *)a1 = v4;
    return;
}

void *sub_143e4ade0(uint8_t a1)
{
    return (void *)(((uint32_t)((uint64_t)a1 * 3) << 4) + *(uint64_u *)&g_14ab56730);
}

int8_t sub_143e4ae00(struct s_143e4ae00_0 *a1)
{
    uint32_t v1, v8, v9, v17, v18;
    uint16_t v2, v11;
    void *v3, *v7, *v12, *v16;
    uint64_t v4, v5, v6, v13, v14, v15;
    struct s_143e4ae00_32 *v10;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1 != 0;
    }
    v2 = a1->f0x38_16;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)a1->f0x30_64;
        v4 = v2;
        v5 = (uint64_t)v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0xa752f341 ? v6 : ~v6 + v4;
            v5 = v8 < 0xa752f342 ? (uint64_t)v7 + 24 : v5;
        } while ((int64_t)v4 > 0);
        if (__builtin_expect(!!(v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == 0xa752f342), 0)) {
            return v1 != 0;
        }
    }
    sub_14026a9e0(0, 1);
    sub_143e4a090(0, a1);
    v9 = a1->f0x4_32;
    if (v9 == 0) {
        return v1 != 0;
    }
    v10 = (struct s_143e4ae00_32 *)sub_140065fb0(0, v9);
    if (v10 == NULL) {
        return v1 != 0;
    }
    do {
        v11 = v10->f0x38_16;
        if (v11 != 0) {
            v12 = (void *)v10->f0x30_64;
            v13 = v11;
            v14 = (uint64_t)v12;
            do {
                v15 = v13 >> 1;
                v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                v17 = *(uint32_u *)v16;
                v13 = v17 > 0xa752f341 ? v15 : ~v15 + v13;
                v14 = v17 < 0xa752f342 ? (uint64_t)v16 + 24 : v14;
            } while ((int64_t)v13 > 0);
            if (v14 != (uint64_t)v12 + (uint64_t)v11 * 24 && *(uint32_u *)v14 == 0xa752f342) goto L_b15;
        }
        sub_14026a9e0(0, 1);
        sub_143e4a090(0, v10);
    L_b15:
        v18 = v10->f0x4_32;
        if (v18 == 0) break;
        v10 = (struct s_143e4ae00_32 *)sub_140065fb0(0, v18);
    } while (v10 != NULL);
    return v1 != 0;
}

void sub_143e4af40(struct s_143e4af40_0 *a1)
{
    uint32_t v1, v8, v9, v17, v18;
    uint16_t v2, v11, v19, v26;
    void *v3, *v7, *v12, *v16, *v20, *v23, *v24, *v27, *v30, *v31;
    uint64_t v4, v5, v6, v13, v14, v15, v21, v22, v25, v28, v29, v32;
    struct s_143e4af40_32 *v10;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = a1->f0x38_16;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (void *)a1->f0x30_64;
            v4 = v2;
            v5 = (uint64_t)v3;
            do {
                v6 = v4 >> 1;
                v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
                v8 = *(uint32_u *)v7;
                v4 = v8 > 0xa752f341 ? v6 : ~v6 + v4;
                v5 = v8 < 0xa752f342 ? (uint64_t)v7 + 24 : v5;
            } while ((int64_t)v4 > 0);
            if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == 0xa752f342) goto L_b17;
        }
        sub_143e4a410(&g_14ab566b0, 0, v1);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            v10 = (struct s_143e4af40_32 *)sub_140065fb0(0, v9);
            while (v10 != NULL) {
                v11 = v10->f0x38_16;
                if (v11 == 0) {
                    sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                } else {
                    v12 = (void *)v10->f0x30_64;
                    v13 = v11;
                    v14 = (uint64_t)v12;
                    do {
                        v15 = v13 >> 1;
                        v16 = (void *)(v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3));
                        v17 = *(uint32_u *)v16;
                        v13 = v17 > 0xa752f341 ? v15 : ~v15 + v13;
                        v14 = v17 < 0xa752f342 ? (uint64_t)v16 + 24 : v14;
                    } while ((int64_t)v13 > 0);
                    if (v14 == (uint64_t)v12 + (uint64_t)v11 * 24) {
                        sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                    } else if (*(uint32_u *)v14 != 0xa752f342) {
                        sub_143e4a410(&g_14ab566b0, 0, v10->f0x0_32);
                    }
                }
                v18 = v10->f0x4_32;
                if (v18 == 0) break;
                v10 = (struct s_143e4af40_32 *)sub_140065fb0(0, v18);
            }
        }
    }
L_b17:
    v19 = a1->f0x52_16;
    if (v19 != 0) {
        v20 = (void *)a1->f0x48_64;
        v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
        v22 = 0;
        do {
            v23 = v20 + v22;
            *(uint32_u *)(v23 + 12) = 0;
            v24 = v23 + 16;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(v23 + 8) = 0;
            *(uint64_u *)v24 = 0;
            v22 = v22 + 24;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
    }
    v26 = a1->f0x3a_16;
    if (v26 == 0) {
        sub_14512ab80((void *)a1 + 8); return;
    }
    v27 = (void *)a1->f0x30_64;
    v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
    v29 = 0;
    do {
        v30 = v27 + v29;
        *(uint32_u *)(v30 + 12) = 0;
        v31 = v30 + 16;
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(uint32_u *)(v30 + 8) = 0;
        *(uint64_u *)v31 = 0;
        v29 = v29 + 24;
    } while (v28 != v29);
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    sub_14512ab80((void *)a1 + 8); return;
}

int32_t sub_143e4b130(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        if (sub_140065fb0(0, a1) == 0) {
            return 0;
        }
        *(uint128_t *)local_28 = 0;
        sub_143e4b1a0(a1, local_28);
        v2 = *(ptr_u *)&local_28[8];
        if (*(uint32_u *)&local_28[4] == 0) {
            if (v2 == NULL) {
                return 0;
            }
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
            *(uint32_u *)&local_28[4] = 0;
        }
        sub_144d9c130(v2);
    }
    return v1;
}

void sub_143e4b1a0(uint32_t a1, struct s_143e4b1a0_1 *a2)
{
    struct s_143e4b1a0_32 *v1;
    uint32_t v2, v4, v10, v11, v14, v15, v24, v25, v28, v29, v38, v39, v42, v43, v52, v53, v56, v57, v66,
        v67, v70, v71, v80, v81, v84, v85, v94, v95, v98, v99, v103, v104, v105, v106, v109, v110, v111,
        v114, v115, v116, v119, v120, v121, v124, v125, v126, v129, v130, v131, v134, v138, v141, v142,
        v145, v149, v152, v153, v156, v160, v163, v164, v167, v171, v174, v175;
    uint16_t v3, v18, v32, v46, v60, v74, v88;
    struct s_143e4b1a0_33 *v5, *v7;
    uint64_t v6, v8, v12, v17, v20, v22, v26, v31, v34, v36, v40, v45, v48, v50, v54, v59, v62, v64, v68,
        v73, v76, v78, v82, v87, v90, v92, v96, v101, v108, v113, v118, v123, v128, v133, v136, v137,
        v139, v144, v147, v148, v150, v155, v158, v159, v161, v166, v169, v170, v172, v177;
    void *v9, *v13, *v16, *v23, *v27, *v30, *v37, *v41, *v44, *v51, *v55, *v58, *v65, *v69, *v72, *v79,
        *v83, *v86, *v93, *v97, *v100, *v102, *v107, *v112, *v117, *v122, *v127, *v132, *v135, *v140,
        *v143, *v146, *v151, *v154, *v157, *v162, *v165, *v168, *v173, *v176;
    struct s_143e4b1a0_34 *v19, *v21;
    struct s_143e4b1a0_35 *v33, *v35;
    struct s_143e4b1a0_36 *v47, *v49;
    struct s_143e4b1a0_37 *v61, *v63;
    struct s_143e4b1a0_38 *v75, *v77;
    struct s_143e4b1a0_39 *v89, *v91;

    v1 = (struct s_143e4b1a0_32 *)sub_140065fb0(0, a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_143e4c0d0(&g_14ab56918, v1) == 0) {
        if ((uint8_t)sub_143e4c0d0(&g_14ab56930, v1) == 0) {
            if ((uint8_t)sub_143e4c0d0(&g_14ab56948, v1) == 0) {
                if ((uint8_t)sub_143e4c0d0(&g_14ab56960, v1) == 0) {
                    if ((uint8_t)sub_143e4c0d0(&g_14ab56978, v1) == 0) {
                        if ((uint8_t)sub_143e4c0d0(&g_14ab56990, v1) == 0) {
                            if ((uint8_t)sub_143e4c0d0(&g_14ab569a8, v1) == 0) {
                                v2 = v1->f0x18_32;
                                v3 = *(uint16_u *)&g_14ab56928;
                                if (v3 == 0) {
                                    v4 = v2;
                                } else {
                                    v5 = *(ptr_u *)&g_14ab56920;
                                    v6 = v3;
                                    v7 = v5;
                                    do {
                                        v8 = v6 >> 1;
                                        v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                                        v10 = *(uint32_u *)v9;
                                        v6 = v10 >= v2 ? v8 : ~v8 + v6;
                                        v7 = (struct s_143e4b1a0_33 *)(v10 < v2 ? (uint64_t)v9 + 24 : (uint64_t)v7);
                                    } while ((int64_t)v6 > 0);
                                    if ((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v3 * 24 || v7->f0x0_32 != v2) {
                                        v4 = v2;
                                    } else if (v7->f0xc_32 != 0) {
                                        v4 = v2;
                                    } else {
                                        v11 = a2->f0x4_32;
                                        if (v11 != a2->f0x0_32) {
                                            v12 = v11;
                                            v13 = (void *)a2->f0x8_64;
                                        } else {
                                            v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
                                            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                                            v15 = a2->f0x4_32;
                                            if (v15 != 0) {
                                                v16 = (void *)a2->f0x8_64;
                                                if (v15 != 1) {
                                                    if (__builtin_expect(!!(v15 != 2), 0)) {
                                                        memcpy(v13, v16, (uint64_t)v15 << 2);
                                                    } else {
                                                        *(uint64_u *)v13 = *(uint64_u *)v16;
                                                    }
                                                } else {
                                                    *(uint32_u *)v13 = *(uint32_u *)v16;
                                                }
                                            }
                                            v17 = a2->f0x8_64;
                                            if (v17 != 0) {
                                                sub_144d9c130(v17);
                                            }
                                            a2->f0x8_64 = (uint64_t)v13;
                                            a2->f0x0_32 = v14;
                                            v12 = a2->f0x4_32;
                                        }
                                        a2->f0x4_32 = v12 + 1;
                                        *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = 9;
                                        v4 = v1->f0x18_32;
                                    }
                                }
                                v18 = *(uint16_u *)&g_14ab56940;
                                if (v18 != 0) {
                                    v19 = *(ptr_u *)&g_14ab56938;
                                    v20 = v18;
                                    v21 = v19;
                                    do {
                                        v22 = v20 >> 1;
                                        v23 = (void *)v21 + ((v22 + (v20 & 0xfffffffffffffffe)) << 3);
                                        v24 = *(uint32_u *)v23;
                                        v20 = v24 >= v4 ? v22 : ~v22 + v20;
                                        v21 = (struct s_143e4b1a0_34 *)(v24 < v4 ? (uint64_t)v23 + 24 : (uint64_t)v21);
                                    } while ((int64_t)v20 > 0);
                                    if ((uint64_t)v21 != (uint64_t)v19 + (uint64_t)v18 * 24 && v21->f0x0_32 == v4) {
                                        if (v21->f0xc_32 == 0) {
                                            v25 = a2->f0x4_32;
                                            if (v25 != a2->f0x0_32) {
                                                v26 = v25;
                                                v27 = (void *)a2->f0x8_64;
                                            } else {
                                                v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                                                v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                                                v29 = a2->f0x4_32;
                                                if (v29 != 0) {
                                                    v30 = (void *)a2->f0x8_64;
                                                    if (__builtin_expect(!!(v29 != 1), 0)) {
                                                        if (v29 != 2) {
                                                            memcpy(v27, v30, (uint64_t)v29 << 2);
                                                        } else {
                                                            *(uint64_u *)v27 = *(uint64_u *)v30;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v27 = *(uint32_u *)v30;
                                                    }
                                                }
                                                v31 = a2->f0x8_64;
                                                if (v31 != 0) {
                                                    sub_144d9c130(v31);
                                                }
                                                a2->f0x8_64 = (uint64_t)v27;
                                                a2->f0x0_32 = v28;
                                                v26 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v26 + 1;
                                            *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = 5;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v32 = *(uint16_u *)&g_14ab56958;
                                if (v32 != 0) {
                                    v33 = *(ptr_u *)&g_14ab56950;
                                    v34 = v32;
                                    v35 = v33;
                                    do {
                                        v36 = v34 >> 1;
                                        v37 = (void *)v35 + ((v36 + (v34 & 0xfffffffffffffffe)) << 3);
                                        v38 = *(uint32_u *)v37;
                                        v34 = v38 >= v4 ? v36 : ~v36 + v34;
                                        v35 = (struct s_143e4b1a0_35 *)(v38 < v4 ? (uint64_t)v37 + 24 : (uint64_t)v35);
                                    } while ((int64_t)v34 > 0);
                                    if ((uint64_t)v35 != (uint64_t)v33 + (uint64_t)v32 * 24 && v35->f0x0_32 == v4) {
                                        if (v35->f0xc_32 == 0) {
                                            v39 = a2->f0x4_32;
                                            if (v39 != a2->f0x0_32) {
                                                v40 = v39;
                                                v41 = (void *)a2->f0x8_64;
                                            } else {
                                                v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
                                                v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
                                                v43 = a2->f0x4_32;
                                                if (v43 != 0) {
                                                    v44 = (void *)a2->f0x8_64;
                                                    if (__builtin_expect(!!(v43 != 1), 0)) {
                                                        if (v43 != 2) {
                                                            memcpy(v41, v44, (uint64_t)v43 << 2);
                                                        } else {
                                                            *(uint64_u *)v41 = *(uint64_u *)v44;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v41 = *(uint32_u *)v44;
                                                    }
                                                }
                                                v45 = a2->f0x8_64;
                                                if (v45 != 0) {
                                                    sub_144d9c130(v45);
                                                }
                                                a2->f0x8_64 = (uint64_t)v41;
                                                a2->f0x0_32 = v42;
                                                v40 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v40 + 1;
                                            *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v40 << 2)) = 6;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v46 = *(uint16_u *)&g_14ab56970;
                                if (v46 != 0) {
                                    v47 = *(ptr_u *)&g_14ab56968;
                                    v48 = v46;
                                    v49 = v47;
                                    do {
                                        v50 = v48 >> 1;
                                        v51 = (void *)v49 + ((v50 + (v48 & 0xfffffffffffffffe)) << 3);
                                        v52 = *(uint32_u *)v51;
                                        v48 = v52 >= v4 ? v50 : ~v50 + v48;
                                        v49 = (struct s_143e4b1a0_36 *)(v52 < v4 ? (uint64_t)v51 + 24 : (uint64_t)v49);
                                    } while ((int64_t)v48 > 0);
                                    if ((uint64_t)v49 != (uint64_t)v47 + (uint64_t)v46 * 24 && v49->f0x0_32 == v4) {
                                        if (v49->f0xc_32 == 0) {
                                            v53 = a2->f0x4_32;
                                            if (v53 != a2->f0x0_32) {
                                                v54 = v53;
                                                v55 = (void *)a2->f0x8_64;
                                            } else {
                                                v56 = (v53 > 1 ? v53 >> 1 : 1) + v53;
                                                v55 = (void *)sub_144d9c140(4, (uint64_t)v56 << 2);
                                                v57 = a2->f0x4_32;
                                                if (v57 != 0) {
                                                    v58 = (void *)a2->f0x8_64;
                                                    if (__builtin_expect(!!(v57 != 1), 0)) {
                                                        if (v57 != 2) {
                                                            memcpy(v55, v58, (uint64_t)v57 << 2);
                                                        } else {
                                                            *(uint64_u *)v55 = *(uint64_u *)v58;
                                                        }
                                                    } else {
                                                        *(uint32_u *)v55 = *(uint32_u *)v58;
                                                    }
                                                }
                                                v59 = a2->f0x8_64;
                                                if (v59 != 0) {
                                                    sub_144d9c130(v59);
                                                }
                                                a2->f0x8_64 = (uint64_t)v55;
                                                a2->f0x0_32 = v56;
                                                v54 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v54 + 1;
                                            *(uint32_u *)(v55 + ((uint64_t)(uint32_t)v54 << 2)) = 7;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v60 = *(uint16_u *)&g_14ab56988;
                                if (v60 != 0) {
                                    v61 = *(ptr_u *)&g_14ab56980;
                                    v62 = v60;
                                    v63 = v61;
                                    do {
                                        v64 = v62 >> 1;
                                        v65 = (void *)v63 + ((v64 + (v62 & 0xfffffffffffffffe)) << 3);
                                        v66 = *(uint32_u *)v65;
                                        v62 = v66 >= v4 ? v64 : ~v64 + v62;
                                        v63 = (struct s_143e4b1a0_37 *)(v66 < v4 ? (uint64_t)v65 + 24 : (uint64_t)v63);
                                    } while ((int64_t)v62 > 0);
                                    if ((uint64_t)v63 != (uint64_t)v61 + (uint64_t)v60 * 24 && v63->f0x0_32 == v4) {
                                        if (v63->f0xc_32 == 0) {
                                            v67 = a2->f0x4_32;
                                            if (__builtin_expect(!!(v67 != a2->f0x0_32), 0)) {
                                                v68 = v67;
                                                v69 = (void *)a2->f0x8_64;
                                            } else {
                                                v70 = (v67 > 1 ? v67 >> 1 : 1) + v67;
                                                v69 = (void *)sub_144d9c140(4, (uint64_t)v70 << 2);
                                                v71 = a2->f0x4_32;
                                                if (v71 != 0) {
                                                    v72 = (void *)a2->f0x8_64;
                                                    if (!(v71 != 1)) {
                                                        *(uint32_u *)v69 = *(uint32_u *)v72;
                                                    } else {
                                                        if (v71 != 2) {
                                                            memcpy(v69, v72, (uint64_t)v71 << 2);
                                                        } else {
                                                            *(uint64_u *)v69 = *(uint64_u *)v72;
                                                        }
                                                    }
                                                }
                                                v73 = a2->f0x8_64;
                                                if (v73 != 0) {
                                                    sub_144d9c130(v73);
                                                }
                                                a2->f0x8_64 = (uint64_t)v69;
                                                a2->f0x0_32 = v70;
                                                v68 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v68 + 1;
                                            *(uint32_u *)(v69 + ((uint64_t)(uint32_t)v68 << 2)) = 8;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v74 = *(uint16_u *)&g_14ab569a0;
                                if (v74 != 0) {
                                    v75 = *(ptr_u *)&g_14ab56998;
                                    v76 = v74;
                                    v77 = v75;
                                    do {
                                        v78 = v76 >> 1;
                                        v79 = (void *)v77 + ((v78 + (v76 & 0xfffffffffffffffe)) << 3);
                                        v80 = *(uint32_u *)v79;
                                        v76 = v80 >= v4 ? v78 : ~v78 + v76;
                                        v77 = (struct s_143e4b1a0_38 *)(v80 < v4 ? (uint64_t)v79 + 24 : (uint64_t)v77);
                                    } while ((int64_t)v76 > 0);
                                    if ((uint64_t)v77 != (uint64_t)v75 + (uint64_t)v74 * 24 && v77->f0x0_32 == v4) {
                                        if (v77->f0xc_32 == 0) {
                                            v81 = a2->f0x4_32;
                                            if (v81 != a2->f0x0_32) {
                                                v82 = v81;
                                                v83 = (void *)a2->f0x8_64;
                                            } else {
                                                v84 = (v81 > 1 ? v81 >> 1 : 1) + v81;
                                                v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
                                                v85 = a2->f0x4_32;
                                                if (v85 != 0) {
                                                    v86 = (void *)a2->f0x8_64;
                                                    if (!(v85 != 1)) {
                                                        *(uint32_u *)v83 = *(uint32_u *)v86;
                                                    } else {
                                                        if (v85 != 2) {
                                                            memcpy(v83, v86, (uint64_t)v85 << 2);
                                                        } else {
                                                            *(uint64_u *)v83 = *(uint64_u *)v86;
                                                        }
                                                    }
                                                }
                                                v87 = a2->f0x8_64;
                                                if (v87 != 0) {
                                                    sub_144d9c130(v87);
                                                }
                                                a2->f0x8_64 = (uint64_t)v83;
                                                a2->f0x0_32 = v84;
                                                v82 = a2->f0x4_32;
                                            }
                                            a2->f0x4_32 = v82 + 1;
                                            *(uint32_u *)(v83 + ((uint64_t)(uint32_t)v82 << 2)) = 10;
                                            v4 = v1->f0x18_32;
                                        }
                                    }
                                }
                                v88 = *(uint16_u *)&g_14ab569b8;
                                if (v88 == 0) goto L_b85;
                                v89 = *(ptr_u *)&g_14ab569b0;
                                v90 = v88;
                                v91 = v89;
                                do {
                                    v92 = v90 >> 1;
                                    v93 = (void *)v91 + ((v92 + (v90 & 0xfffffffffffffffe)) << 3);
                                    v94 = *(uint32_u *)v93;
                                    v90 = v94 >= v4 ? v92 : ~v92 + v90;
                                    v91 = (struct s_143e4b1a0_39 *)(v94 < v4 ? (uint64_t)v93 + 24 : (uint64_t)v91);
                                } while ((int64_t)v90 > 0);
                                if ((uint64_t)v91 == (uint64_t)v89 + (uint64_t)v88 * 24 || v91->f0x0_32 != v4 || v91->f0xc_32 != 0) goto L_b85;
                            }
                            v95 = a2->f0x4_32;
                            if (v95 != a2->f0x0_32) {
                                v96 = v95;
                                v97 = (void *)a2->f0x8_64;
                            } else {
                                v98 = (v95 > 1 ? v95 >> 1 : 1) + v95;
                                v97 = (void *)sub_144d9c140(4, (uint64_t)v98 << 2);
                                v99 = a2->f0x4_32;
                                if (v99 != 0) {
                                    v100 = (void *)a2->f0x8_64;
                                    if (v99 != 1) {
                                        if (__builtin_expect(!!(v99 != 2), 0)) {
                                            memcpy(v97, v100, (uint64_t)v99 << 2);
                                        } else {
                                            *(uint64_u *)v97 = *(uint64_u *)v100;
                                        }
                                    } else {
                                        *(uint32_u *)v97 = *(uint32_u *)v100;
                                    }
                                }
                                v101 = a2->f0x8_64;
                                if (v101 != 0) {
                                    sub_144d9c130(v101);
                                }
                                a2->f0x8_64 = (uint64_t)v97;
                                a2->f0x0_32 = v98;
                                v96 = a2->f0x4_32;
                            }
                            v102 = (void *)a2 + 4;
                            v103 = 11;
                        } else {
                            v104 = a2->f0x4_32;
                            if (v104 != a2->f0x0_32) {
                                v96 = v104;
                                v102 = (void *)a2 + 4;
                                v103 = 10;
                                v97 = (void *)a2->f0x8_64;
                            } else {
                                v105 = (v104 > 1 ? v104 >> 1 : 1) + v104;
                                v97 = (void *)sub_144d9c140(4, (uint64_t)v105 << 2);
                                v106 = a2->f0x4_32;
                                if (v106 != 0) {
                                    v107 = (void *)a2->f0x8_64;
                                    if (v106 != 1) {
                                        if (__builtin_expect(!!(v106 != 2), 0)) {
                                            memcpy(v97, v107, (uint64_t)v106 << 2);
                                        } else {
                                            *(uint64_u *)v97 = *(uint64_u *)v107;
                                        }
                                    } else {
                                        *(uint32_u *)v97 = *(uint32_u *)v107;
                                    }
                                }
                                v108 = a2->f0x8_64;
                                if (v108 != 0) {
                                    sub_144d9c130(v108);
                                }
                                a2->f0x8_64 = (uint64_t)v97;
                                a2->f0x0_32 = v105;
                                v102 = (void *)a2 + 4;
                                v103 = 10;
                                v96 = a2->f0x4_32;
                            }
                        }
                    } else {
                        v109 = a2->f0x4_32;
                        if (v109 != a2->f0x0_32) {
                            v96 = v109;
                            v102 = (void *)a2 + 4;
                            v103 = 8;
                            v97 = (void *)a2->f0x8_64;
                        } else {
                            v110 = (v109 > 1 ? v109 >> 1 : 1) + v109;
                            v97 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
                            v111 = a2->f0x4_32;
                            if (v111 != 0) {
                                v112 = (void *)a2->f0x8_64;
                                if (v111 != 1) {
                                    if (__builtin_expect(!!(v111 != 2), 0)) {
                                        memcpy(v97, v112, (uint64_t)v111 << 2);
                                    } else {
                                        *(uint64_u *)v97 = *(uint64_u *)v112;
                                    }
                                } else {
                                    *(uint32_u *)v97 = *(uint32_u *)v112;
                                }
                            }
                            v113 = a2->f0x8_64;
                            if (v113 != 0) {
                                sub_144d9c130(v113);
                            }
                            a2->f0x8_64 = (uint64_t)v97;
                            a2->f0x0_32 = v110;
                            v102 = (void *)a2 + 4;
                            v103 = 8;
                            v96 = a2->f0x4_32;
                        }
                    }
                } else {
                    v114 = a2->f0x4_32;
                    if (v114 != a2->f0x0_32) {
                        v96 = v114;
                        v102 = (void *)a2 + 4;
                        v103 = 7;
                        v97 = (void *)a2->f0x8_64;
                    } else {
                        v115 = (v114 > 1 ? v114 >> 1 : 1) + v114;
                        v97 = (void *)sub_144d9c140(4, (uint64_t)v115 << 2);
                        v116 = a2->f0x4_32;
                        if (v116 != 0) {
                            v117 = (void *)a2->f0x8_64;
                            if (__builtin_expect(!!(v116 != 1), 1)) {
                                if (v116 != 2) {
                                    memcpy(v97, v117, (uint64_t)v116 << 2);
                                } else {
                                    *(uint64_u *)v97 = *(uint64_u *)v117;
                                }
                            } else {
                                *(uint32_u *)v97 = *(uint32_u *)v117;
                            }
                        }
                        v118 = a2->f0x8_64;
                        if (v118 != 0) {
                            sub_144d9c130(v118);
                        }
                        a2->f0x8_64 = (uint64_t)v97;
                        a2->f0x0_32 = v115;
                        v102 = (void *)a2 + 4;
                        v103 = 7;
                        v96 = a2->f0x4_32;
                    }
                }
            } else {
                v119 = a2->f0x4_32;
                if (v119 != a2->f0x0_32) {
                    v96 = v119;
                    v102 = (void *)a2 + 4;
                    v103 = 6;
                    v97 = (void *)a2->f0x8_64;
                } else {
                    v120 = (v119 > 1 ? v119 >> 1 : 1) + v119;
                    v97 = (void *)sub_144d9c140(4, (uint64_t)v120 << 2);
                    v121 = a2->f0x4_32;
                    if (v121 != 0) {
                        v122 = (void *)a2->f0x8_64;
                        if (!(v121 != 1)) {
                            *(uint32_u *)v97 = *(uint32_u *)v122;
                        } else {
                            if (v121 != 2) {
                                memcpy(v97, v122, (uint64_t)v121 << 2);
                            } else {
                                *(uint64_u *)v97 = *(uint64_u *)v122;
                            }
                        }
                    }
                    v123 = a2->f0x8_64;
                    if (v123 != 0) {
                        sub_144d9c130(v123);
                    }
                    a2->f0x8_64 = (uint64_t)v97;
                    a2->f0x0_32 = v120;
                    v102 = (void *)a2 + 4;
                    v103 = 6;
                    v96 = a2->f0x4_32;
                }
            }
        } else {
            v124 = a2->f0x4_32;
            if (v124 != a2->f0x0_32) {
                v96 = v124;
                v102 = (void *)a2 + 4;
                v103 = 5;
                v97 = (void *)a2->f0x8_64;
            } else {
                v125 = (v124 > 1 ? v124 >> 1 : 1) + v124;
                v97 = (void *)sub_144d9c140(4, (uint64_t)v125 << 2);
                v126 = a2->f0x4_32;
                if (v126 != 0) {
                    v127 = (void *)a2->f0x8_64;
                    if (__builtin_expect(!!(v126 != 1), 0)) {
                        if (__builtin_expect(!!(v126 != 2), 0)) {
                            memcpy(v97, v127, (uint64_t)v126 << 2);
                        } else {
                            *(uint64_u *)v97 = *(uint64_u *)v127;
                        }
                    } else {
                        *(uint32_u *)v97 = *(uint32_u *)v127;
                    }
                }
                v128 = a2->f0x8_64;
                if (__builtin_expect(!!(v128 != 0), 0)) {
                    sub_144d9c130(v128);
                }
                a2->f0x8_64 = (uint64_t)v97;
                a2->f0x0_32 = v125;
                v102 = (void *)a2 + 4;
                v103 = 5;
                v96 = a2->f0x4_32;
            }
        }
    } else {
        v129 = a2->f0x4_32;
        if (v129 != a2->f0x0_32) {
            v96 = v129;
            v102 = (void *)a2 + 4;
            v103 = 9;
            v97 = (void *)a2->f0x8_64;
        } else {
            v130 = (v129 > 1 ? v129 >> 1 : 1) + v129;
            v97 = (void *)sub_144d9c140(4, (uint64_t)v130 << 2);
            v131 = a2->f0x4_32;
            if (v131 != 0) {
                v132 = (void *)a2->f0x8_64;
                if (__builtin_expect(!!(v131 != 1), 0)) {
                    if (__builtin_expect(!!(v131 != 2), 0)) {
                        memcpy(v97, v132, (uint64_t)v131 << 2);
                    } else {
                        *(uint64_u *)v97 = *(uint64_u *)v132;
                    }
                } else {
                    *(uint32_u *)v97 = *(uint32_u *)v132;
                }
            }
            v133 = a2->f0x8_64;
            if (v133 != 0) {
                sub_144d9c130(v133);
            }
            a2->f0x8_64 = (uint64_t)v97;
            a2->f0x0_32 = v130;
            v102 = (void *)a2 + 4;
            v103 = 9;
            v96 = a2->f0x4_32;
        }
    }
    *(uint32_u *)v102 = v96 + 1;
    *(uint32_u *)(v97 + ((uint64_t)(uint32_t)v96 << 2)) = v103;
    v4 = v1->f0x18_32;
L_b85:
    v134 = *(uint32_u *)&g_14ab568bc;
    if (v134 != 0) {
        v135 = *(ptr_u *)&g_14ab568c0;
        v136 = (uint64_t)v134 << 2;
        v137 = 0;
        while (*(uint32_u *)(v135 + v137) != v4) {
            v137 = v137 + 4;
            if (v136 == v137) goto L_b101;
        }
        v138 = a2->f0x4_32;
        if (v138 != a2->f0x0_32) {
            v139 = v138;
            v140 = (void *)a2->f0x8_64;
        } else {
            v141 = (v138 > 1 ? v138 >> 1 : 1) + v138;
            v140 = (void *)sub_144d9c140(4, (uint64_t)v141 << 2);
            v142 = a2->f0x4_32;
            if (v142 != 0) {
                v143 = (void *)a2->f0x8_64;
                if (!(v142 != 1)) {
                    *(uint32_u *)v140 = *(uint32_u *)v143;
                } else {
                    if (v142 != 2) {
                        memcpy(v140, v143, (uint64_t)v142 << 2);
                    } else {
                        *(uint64_u *)v140 = *(uint64_u *)v143;
                    }
                }
            }
            v144 = a2->f0x8_64;
            if (v144 != 0) {
                sub_144d9c130(v144);
            }
            a2->f0x8_64 = (uint64_t)v140;
            a2->f0x0_32 = v141;
            v139 = a2->f0x4_32;
        }
        a2->f0x4_32 = v139 + 1;
        *(uint32_u *)(v140 + ((uint64_t)(uint32_t)v139 << 2)) = 3;
        v4 = v1->f0x18_32;
    }
L_b101:
    v145 = *(uint32_u *)&g_14ab568ac;
    if (v145 != 0) {
        v146 = *(ptr_u *)&g_14ab568b0;
        v147 = (uint64_t)v145 << 2;
        v148 = 0;
        while (*(uint32_u *)(v146 + v148) != v4) {
            v148 = v148 + 4;
            if (v147 == v148) goto L_b117;
        }
        v149 = a2->f0x4_32;
        if (v149 != a2->f0x0_32) {
            v150 = v149;
            v151 = (void *)a2->f0x8_64;
        } else {
            v152 = (v149 > 1 ? v149 >> 1 : 1) + v149;
            v151 = (void *)sub_144d9c140(4, (uint64_t)v152 << 2);
            v153 = a2->f0x4_32;
            if (v153 != 0) {
                v154 = (void *)a2->f0x8_64;
                if (!(v153 != 1)) {
                    *(uint32_u *)v151 = *(uint32_u *)v154;
                } else {
                    if (v153 != 2) {
                        memcpy(v151, v154, (uint64_t)v153 << 2);
                    } else {
                        *(uint64_u *)v151 = *(uint64_u *)v154;
                    }
                }
            }
            v155 = a2->f0x8_64;
            if (v155 != 0) {
                sub_144d9c130(v155);
            }
            a2->f0x8_64 = (uint64_t)v151;
            a2->f0x0_32 = v152;
            v150 = a2->f0x4_32;
        }
        a2->f0x4_32 = v150 + 1;
        *(uint32_u *)(v151 + ((uint64_t)(uint32_t)v150 << 2)) = 1;
        v4 = v1->f0x18_32;
    }
L_b117:
    v156 = *(uint32_u *)&g_14ab568cc;
    if (v156 != 0) {
        v157 = *(ptr_u *)&g_14ab568d0;
        v158 = (uint64_t)v156 << 2;
        v159 = 0;
        while (*(uint32_u *)(v157 + v159) != v4) {
            v159 = v159 + 4;
            if (v158 == v159) goto L_b133;
        }
        v160 = a2->f0x4_32;
        if (v160 != a2->f0x0_32) {
            v161 = v160;
            v162 = (void *)a2->f0x8_64;
        } else {
            v163 = (v160 > 1 ? v160 >> 1 : 1) + v160;
            v162 = (void *)sub_144d9c140(4, (uint64_t)v163 << 2);
            v164 = a2->f0x4_32;
            if (v164 != 0) {
                v165 = (void *)a2->f0x8_64;
                if (!(v164 != 1)) {
                    *(uint32_u *)v162 = *(uint32_u *)v165;
                } else {
                    if (v164 != 2) {
                        memcpy(v162, v165, (uint64_t)v164 << 2);
                    } else {
                        *(uint64_u *)v162 = *(uint64_u *)v165;
                    }
                }
            }
            v166 = a2->f0x8_64;
            if (v166 != 0) {
                sub_144d9c130(v166);
            }
            a2->f0x8_64 = (uint64_t)v162;
            a2->f0x0_32 = v163;
            v161 = a2->f0x4_32;
        }
        a2->f0x4_32 = v161 + 1;
        *(uint32_u *)(v162 + ((uint64_t)(uint32_t)v161 << 2)) = 2;
        v4 = v1->f0x18_32;
    }
L_b133:
    v167 = *(uint32_u *)&g_14ab568dc;
    if (v167 == 0) {
        return;
    }
    v168 = *(ptr_u *)&g_14ab568e0;
    v169 = (uint64_t)v167 << 2;
    v170 = 0;
    while (*(uint32_u *)(v168 + v170) != v4) {
        v170 = v170 + 4;
        if (v169 == v170) {
            return;
        }
    }
    v171 = a2->f0x4_32;
    if (v171 != a2->f0x0_32) {
        v172 = v171;
        v173 = (void *)a2->f0x8_64;
    } else {
        v174 = (v171 > 1 ? v171 >> 1 : 1) + v171;
        v173 = (void *)sub_144d9c140(4, (uint64_t)v174 << 2);
        v175 = a2->f0x4_32;
        if (v175 != 0) {
            v176 = (void *)a2->f0x8_64;
            if (!(v175 != 1)) {
                *(uint32_u *)v173 = *(uint32_u *)v176;
            } else {
                if (v175 != 2) {
                    memcpy(v173, v176, (uint64_t)v175 << 2);
                } else {
                    *(uint64_u *)v173 = *(uint64_u *)v176;
                }
            }
        }
        v177 = a2->f0x8_64;
        if (v177 != 0) {
            sub_144d9c130(v177);
        }
        a2->f0x8_64 = (uint64_t)v173;
        a2->f0x0_32 = v174;
        v172 = a2->f0x4_32;
    }
    a2->f0x4_32 = v172 + 1;
    *(uint32_u *)(v173 + ((uint64_t)(uint32_t)v172 << 2)) = 4;
    return;
}

int8_t sub_143e4c0d0(struct s_143e4c0d0_0 *a1, struct s_143e4c0d0_1 *a2)
{
    int16_t v1;
    struct s_143e4c0d0_32 *v2, *v5;
    uint32_t v3, v8, v9, v11;
    uint64_t v4, v6, v12;
    void *v7, *v10, *v13;
    uint32_t local_14;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return 0;
    }
    v3 = a2->f0x18_32;
    v2 = (struct s_143e4c0d0_32 *)a1->f0x8_64;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_143e4c0d0_32 *)(v8 < v3 ? (uint64_t)v7 + 24 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + (uint64_t)v1 * 24 || v5->f0x0_32 != v3) {
        return 0;
    }
    if (v5->f0xc_32 == 0) {
        return 0;
    }
    sub_140874560(&local_14, 0, a2->f0x0_32, 0xa9473ab4);
    v9 = local_14;
    if (v9 == 0) {
        return 0;
    }
    v10 = (void *)v5->f0x10_64;
    v11 = v5->f0xc_32;
    v12 = (uint64_t)v11 << 2;
    v13 = v10 + v12;
    if (v11 == 0) {
        return v10 != v13;
    }
    do {
        if (*(uint32_u *)v10 == v9) {
            return v10 != v13;
        }
        v10 = v10 + 4;
        v12 = v12 - 4;
    } while (v12 != 0);
    v10 = v13;
    return v10 != v13;
}

void sub_143e4c1a0(struct s_143e4c1a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(int32_u *)&g_1498d468c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1498d468c);
        if (*(uint32_u *)&g_1498d468c == -1) {
            *(uint64_u *)&g_1498d467c = 0x200000002;
            *(uint64_u *)&g_1498d4684 = 0xb2e7c4a52a7a13a4;
            atexit(sub_143e4c240);
            sub_1455db934(&g_1498d468c);
        }
    }
    v1 = *(uint32_u *)&g_1498d4680;
    a1->f0x0_64 = (uint64_t)&g_1498d4684;
    a1->f0x8_32 = v1;
    return;
}

void sub_143e4c240(void)
{
    *(uint64_u *)&g_1498d467c = 2;
    return;
}

int32_t sub_143e4c250(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) != a1) goto continue_143e4c2ca;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 62);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c2ca:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c330(uint32_t a1)
{
    int32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) != a1) goto continue_143e4c3a8;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                if (__builtin_expect(!!((uint8_t)sub_143e4c250(a1) == 0), 0)) {
                    *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 62) = 1;
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = 0;
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c3a8:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c420(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) != a1) goto continue_143e4c49a;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v3 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 56) != 0);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c49a:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c500(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) == a1) {
                    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((v13 | (v7 << 4)) != -1);
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

int32_t sub_143e4c5c0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(&g_1498d45f8);
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56d58;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + v13 * 48) != a1) goto continue_143e4c63a;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0;
                    sub_144d9dab0(&g_1498d45f8);
                    return v2;
                }
                v2 = ((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v3 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 61);
                sub_144d9dab0(&g_1498d45f8);
                return v2;
            continue_143e4c63a:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0;
    sub_144d9dab0(&g_1498d45f8);
    return v2;
}

uint64_t sub_143e4c6a0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1498d45f8);
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 48) != a1) goto continue_143e4c71a;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return sub_144d9dab0(&g_1498d45f8);
                }
                *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 61) = 1;
                return sub_144d9dab0(&g_1498d45f8);
            continue_143e4c71a:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return sub_144d9dab0(&g_1498d45f8);
}

void sub_143e4c770(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + v12 * 48) != a1) goto continue_143e4c7ea;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v14 = (v12 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 784) + 56;
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                sub_144d9dab0(&g_1498d45f8); return;
            continue_143e4c7ea:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}

uint64_t sub_143e4c840(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v8, v11, v13, v14, v15, v16, v19, v23, v24, v25, v26, v29, v31, v32, v33,
        v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v67, v68, v72, v73, v77,
        v79, v87, v89, v95;
    uint8_t v2;
    uint128_t v4, v10, v28, v71;
    void *v5, *v9, *v12, *v21, *v27, *v30, *v61, *v62, *v64, *v65, *v66, *v70, *v74, *v75, *v76, *v78,
        *v80, *v81, *v83, *v84, *v85, *v86, *v88, *v90, *v91, *v93, *v94;
    uint64_t v17, v18, v20, v36, v37, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v69,
        v82, v92, v96, v97;
    bool v22;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    v2 = (uint8_t)a1 & 0x7f;
    v3 = a1 >> 7;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_14ab56d58;
        v6 = v1 - 1;
        v4 = v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & v6;
            v9 = v5 + (uint64_t)v8 * 784;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v4));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + v14 * 48) != a1) goto continue_143e4c8db;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) goto break_b9;
                    v16 = (uint64_t)(v14 & 0xf) * 3;
                    v17 = (uint64_t)v5 + (uint64_t)(v15 >> 4) * 784;
                    v18 = (v16 << 4) + v17 + 56;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    return sub_144d9dab0(&g_1498d45f8);
                continue_143e4c8db:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v20 = v1;
    for (;;) {
        v21 = *(ptr_u *)&g_14ab56d58;
        v22 = (uint32_t)v20 == 0;
        if (v22) {
            v23 = 0;
        } else {
            v24 = v20 - 1;
            v25 = v3;
            for (;;) {
                v26 = v25 & v24;
                v27 = v21 + (uint64_t)v26 * 784;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v4));
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    v30 = v27 + 16;
                    v31 = (uint16_t)v29;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v30 + v32 * 48) != a1) goto continue_143e4c978;
                        v33 = (uint32_t)v20 << 4;
                        v34 = v32 | (v26 << 4);
                        if (v34 == v33) {
                            v35 = v33;
                            v36 = v35 >> 4;
                            v37 = v35 & 0xf;
                            v16 = v37 * 3;
                            v17 = v36 * 784 + (uint64_t)v21;
                            v18 = (v16 << 4) + v17 + 56;
                            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                            return sub_144d9dab0(&g_1498d45f8);
                        }
                        v38 = v34;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v38 >> 4) * 784 + (v38 & 0xf)))), 1)) {
                                v35 = v38;
                                v36 = v35 >> 4;
                                v37 = v35 & 0xf;
                                v16 = v37 * 3;
                                v17 = v36 * 784 + (uint64_t)v21;
                                v18 = (v16 << 4) + v17 + 56;
                                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                                return sub_144d9dab0(&g_1498d45f8);
                            }
                            v39 = v38 + 1;
                            v38 = v39;
                        } while (v33 != v38);
                        v35 = v33;
                        v36 = v35 >> 4;
                        v37 = v35 & 0xf;
                        v16 = v37 * 3;
                        v17 = v36 * 784 + (uint64_t)v21;
                        v18 = (v16 << 4) + v17 + 56;
                        *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                        return sub_144d9dab0(&g_1498d45f8);
                    continue_143e4c978:
                        v40 = (v31 - 1) & v31;
                        v31 = v40;
                    } while (v31 != 0);
                }
                v41 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v41 != 0) break;
                v25 = v26 + 1;
            }
            v42 = *(uint32_u *)&g_14ab56d54;
            if (__builtin_expect(!!(v42 != (uint32_t)v20 * 1392 / 100), 0)) {
                v43 = ctz32(v41);
                v44 = (v26 << 4) | v43;
                *(uint8_t *)(v27 + v43) = v2;
                *(uint32_u *)&g_14ab56d54 = *(uint32_u *)&g_14ab56d54 + 1;
                v21 = *(ptr_u *)&g_14ab56d58;
                v45 = *(uint32_u *)&g_14ab56d50 << 4;
                if (v44 == v45) {
                    v46 = v44;
                } else {
                    v46 = v44;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v46 >> 4) * 784 + (v46 & 0xf)))) break;
                        v47 = v46 + 1;
                        if (v45 == v47) {
                            v46 = v45;
                            break;
                        }
                        v46 = v47;
                    }
                }
                v48 = v46 & 0xf;
                v36 = v46 >> 4;
                v49 = v48 * 48 + (v36 * 784 + (uint64_t)v21);
                *(uint32_u *)(v49 + 16) = a1;
                *(v256_u *)(v49 + 24) = v256(0, 0, 0, 0);
                *(uint64_u *)(v49 + 55) = 0;
                v37 = v48;
                break;
            }
            v23 = v42;
        }
        v50 = v23 << 1;
        v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
        v52 = (v51 >> 1) | v51;
        v53 = (v52 >> 2) | v52;
        v54 = (v53 >> 4) | v53;
        v55 = (v54 >> 8) | v54;
        v56 = ((v55 >> 16) | v55) + 1;
        v57 = (v56 >> 4) * 784;
        v58 = sub_144d9c140(16, v57);
        *(uint64_u *)&g_14ab56d58 = v58;
        *(uint32_u *)&g_14ab56d50 = (uint32_t)(v56 >> 4);
        v59 = 0;
        do {
            *(uint64_u *)(v58 + v59) = 0x8080808080808080;
            *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
            v59 = v59 + 784;
        } while (v57 != v59);
        if (!v22) {
            v60 = (uint64_t)(uint32_t)v20 * 784 + (uint64_t)v21;
            v61 = v21;
            do {
                v62 = v61 + 16;
                v63 = 0;
                do {
                    v64 = v61 + v63;
                    if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b43;
                    v65 = *(ptr_u *)&g_14ab56d58;
                    v66 = v62 + v63 * 48;
                    v67 = *(uint32_u *)v66;
                    v68 = *(uint32_u *)&g_14ab56d50 - 1;
                    v69 = (v67 >> 7) & v68;
                    for (;;) {
                        v70 = v65 + v69 * 784;
                        v71 = *(uint128_t *)v70;
                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                        if (v72 != 0) break;
                        v69 = ((uint32_t)v69 + 1) & v68;
                    }
                    v73 = ctz32(v72);
                    *(uint8_t *)(v70 + v73) = (uint8_t)v67 & 0x7f;
                    v74 = v70 + v73 * 48;
                    *(uint32_u *)(v74 + 16) = *(uint32_u *)v66;
                    v75 = v74 + 24;
                    *(uint128_u *)v75 = 0;
                    v76 = v66 + 12;
                    v77 = *(uint32_u *)v76;
                    v78 = v66 + 8;
                    v79 = *(uint32_u *)v78;
                    if (((v79 != 0) | (v77 == 0)) != 1) {
                        v80 = (void *)sub_144d9c140(4, (uint64_t)v77 << 2);
                        v81 = v74 + 32;
                        *(ptr_u *)v81 = v80;
                        if (__builtin_expect(!!(v80 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v75 = v77;
                        memcpy(v80, *(uint64_u *)(v66 + 16), (uint64_t)*(uint32_u *)v76 << 2);
                        v82 = *(uint64_u *)v81;
                        *(uint64_u *)v75 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = 0;
                        if (v82 != 0) {
                            sub_144d9c130(v82);
                        }
                    } else {
                        *(uint32_u *)v75 = v79;
                        *(uint32_u *)(v74 + 28) = v77;
                        *(uint32_u *)v76 = 0;
                    }
                    v83 = v74 + 32;
                    *(uint64_u *)v83 = 0;
                    v84 = v66 + 16;
                    *(uint64_u *)v84 = 0;
                    *(uint64_u *)v83 = *(uint64_u *)v84;
                    *(uint32_u *)v78 = 0;
                    v85 = v74 + 40;
                    *(uint128_u *)v85 = 0;
                    v86 = v66 + 28;
                    v87 = *(uint32_u *)v86;
                    v88 = v66 + 24;
                    v89 = *(uint32_u *)v88;
                    if (((v89 != 0) | (v87 == 0)) != 1) {
                        v90 = (void *)sub_144d9c140(4, (uint64_t)v87 << 2);
                        v91 = v74 + 48;
                        *(ptr_u *)v91 = v90;
                        if (v90 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v85 = v87;
                        memcpy(v90, *(uint64_u *)(v66 + 32), (uint64_t)*(uint32_u *)v86 << 2);
                        v92 = *(uint64_u *)v91;
                        *(uint64_u *)v85 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = 0;
                        if (v92 != 0) {
                            sub_144d9c130(v92);
                        }
                    } else {
                        *(uint32_u *)v85 = v89;
                        *(uint32_u *)(v74 + 44) = v87;
                    }
                    v93 = v74 + 48;
                    *(uint64_u *)v93 = 0;
                    v94 = v66 + 32;
                    *(uint64_u *)v94 = 0;
                    *(uint64_u *)v93 = *(uint64_u *)v94;
                    *(uint32_u *)v88 = 0;
                    v95 = *(uint32_u *)(v66 + 40);
                    *(uint32_u *)(v74 + 59) = *(uint32_u *)(v66 + 43);
                    *(uint32_u *)(v74 + 56) = v95;
                    *(uint8_t *)v64 = 128;
                    *(uint32_u *)v86 = 0;
                    v96 = *(uint64_u *)v94;
                    if (v96 != 0) {
                        sub_144d9c130(v96);
                    }
                    *(uint32_u *)v88 = 0;
                    *(uint64_u *)v94 = 0;
                    *(uint32_u *)v76 = 0;
                    v97 = *(uint64_u *)v84;
                    if (v97 != 0) {
                        sub_144d9c130(v97);
                    }
                    *(uint32_u *)v78 = 0;
                    *(uint64_u *)v84 = 0;
                continue_b43:
                    v63 = v63 + 1;
                } while (v63 != 16);
                v61 = v61 + 784;
            } while ((uint64_t)v61 != v60);
        }
        if (v21 != NULL) {
            sub_144d9c130(v21);
        }
        v20 = *(uint32_u *)&g_14ab56d50;
    }
    v16 = v37 * 3;
    v17 = v36 * 784 + (uint64_t)v21;
    v18 = (v16 << 4) + v17 + 56;
    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
    return sub_144d9dab0(&g_1498d45f8);
}

void sub_143e4cdf0(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v32, v33,
        v34, v37, v47, v48, v55, v56, v59, v61, v62, v72, v73, v81, v82;
    void *v2, *v9, *v12, *v17, *v20, *v30, *v40, *v42, *v43, *v44, *v46, *v49, *v51, *v52, *v54, *v57,
        *v64, *v65, *v66, *v68, *v69, *v71, *v77, *v79;
    uint128_t v5, v6, v10, v18, v31, v60;
    uint64_t v27, v28, v29, v36, v38, v39, v41, v45, v50, v53, v58, v63, v67, v70, v74, v75, v76, v78,
        v80;
    struct s_143e4cdf0_32 *v35;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + v14 * 48) != a1) goto continue_143e4ce79;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                if (__builtin_expect(!!(*(uint32_u *)(v2 + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 56) != 0), 0)) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                for (;;) {
                    v16 = v4 & v3;
                    v17 = v2 + (uint64_t)v16 * 784;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v6));
                    if (v19 != 0) {
                        v20 = v17 + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v20 + v22 * 48) != a1) goto continue_143e4cf0d;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) {
                                sub_144d9dab0(&g_1498d45f8); return;
                            }
                            v24 = v23 >> 4;
                            v25 = v24;
                            v26 = v22 & 0xf;
                            v27 = v1;
                            for (;;) {
                                v28 = v24;
                                v29 = v28 * 784;
                                v30 = v2 + v29;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v33 = v32 == 0 ? 16 : ctz32(v32);
                                if (__builtin_expect(!!(v24 != v25), 1)) {
                                    if (v33 == 0) break;
                                    v34 = v27 + 0x1ffffff;
                                    v35 = v30 + 16;
                                    v36 = 0;
                                    while ((v37 = (v35->f0x0_32 >> 7) & v34, v25 - v37 + (v25 < v37 ? (uint32_t)v27 : 0) > (v24 < v37 ? (uint32_t)v27 : 0) + (v24 - v37))) {
                                        v36 = v36 + 1;
                                        if (v33 == v36) {
                                            v38 = v33;
                                            goto L_b50;
                                        }
                                        v35 = (void *)v35 + 48;
                                    }
                                    v40 = v2 + (uint64_t)v25 * 784;
                                    v39 = v26;
                                    *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v36);
                                    v41 = v39 * 48 + (uint64_t)v40;
                                    v42 = (void *)(v41 + 16);
                                    *(uint32_u *)v42 = v35->f0x0_32;
                                    if (v35 != v42) {
                                        v43 = (void *)(v41 + 28);
                                        *(uint32_u *)v43 = 0;
                                        v44 = (void *)(v41 + 32);
                                        v45 = *(uint64_u *)v44;
                                        if (v45 != 0) {
                                            sub_144d9c130(v45);
                                        }
                                        v46 = (void *)(v41 + 24);
                                        *(uint32_u *)v46 = 0;
                                        v47 = v35->f0xc_32;
                                        v48 = v35->f0x8_32;
                                        if (((v48 != 0) | (v47 == 0)) != 1) {
                                            *(uint32_u *)v46 = 0;
                                            *(uint64_u *)v44 = 0;
                                            v49 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                                            *(ptr_u *)v44 = v49;
                                            if (v49 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v46 = v47;
                                            memcpy(v49, v35->f0x10_64, (uint64_t)v35->f0xc_32 << 2);
                                            v50 = *(uint64_u *)v44;
                                            *(uint64_u *)v46 = v35->f0x8_64;
                                            v35->f0x8_64 = 0;
                                            if (v50 != 0) {
                                                sub_144d9c130(v50);
                                            }
                                        } else {
                                            *(uint32_u *)v46 = v48;
                                            *(uint32_u *)v43 = v47;
                                            v35->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v44 = 0;
                                        *(uint64_u *)v44 = v35->f0x10_64;
                                        v35->f0x10_64 = 0;
                                        v35->f0x8_32 = 0;
                                        v51 = (void *)(v41 + 44);
                                        *(uint32_u *)v51 = 0;
                                        v52 = (void *)(v41 + 48);
                                        v53 = *(uint64_u *)v52;
                                        if (v53 != 0) {
                                            sub_144d9c130(v53);
                                        }
                                        v54 = (void *)(v41 + 40);
                                        *(uint32_u *)v54 = 0;
                                        v55 = v35->f0x1c_32;
                                        v56 = v35->f0x18_32;
                                        if (((v56 != 0) | (v55 == 0)) != 1) {
                                            *(uint64_u *)v52 = 0;
                                            *(uint32_u *)v54 = 0;
                                            v57 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
                                            *(ptr_u *)v52 = v57;
                                            if (v57 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v54 = v55;
                                            memcpy(v57, v35->f0x20_64, (uint64_t)v35->f0x1c_32 << 2);
                                            v58 = *(uint64_u *)v52;
                                            *(uint64_u *)v54 = v35->f0x18_64;
                                            v35->f0x18_64 = 0;
                                            if (v58 != 0) {
                                                sub_144d9c130(v58);
                                            }
                                        } else {
                                            *(uint32_u *)v54 = v56;
                                            *(uint32_u *)v51 = v55;
                                            v35->f0x1c_32 = 0;
                                        }
                                        *(uint64_u *)v52 = 0;
                                        *(uint64_u *)v52 = v35->f0x20_64;
                                        v35->f0x20_64 = 0;
                                        v35->f0x18_32 = 0;
                                    }
                                    v59 = v35->f0x28_32;
                                    *(uint32_u *)(v41 + 59) = v35->f0x2b_32;
                                    *(uint32_u *)(v41 + 56) = v59;
                                    v2 = *(ptr_u *)&g_14ab56d58;
                                    v30 = v2 + v29;
                                    v60 = *(uint128_t *)v30;
                                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    v38 = v61 == 0 ? 16 : ctz32(v61);
                                } else {
                                    v38 = v33;
                                    v36 = v26;
                                }
                                v62 = v38 - 1;
                                if (v62 != (uint32_t)v36) {
                                    v63 = (uint32_t)v36;
                                    *(uint8_t *)(v30 + v63) = *(uint8_t *)(v30 + v62);
                                    v65 = v30 + v63 * 48;
                                    v64 = v30 + (uint64_t)v62 * 48;
                                    *(uint32_u *)(v65 + 16) = *(uint32_u *)(v64 + 16);
                                    *(uint32_u *)(v65 + 28) = 0;
                                    v66 = v65 + 32;
                                    v67 = *(uint64_u *)v66;
                                    if (v67 != 0) {
                                        sub_144d9c130(v67);
                                    }
                                    v68 = v65 + 24;
                                    *(uint64_u *)v66 = 0;
                                    *(uint32_u *)v68 = 0;
                                    sub_140c4eb90(v68, v64 + 24);
                                    *(uint32_u *)(v65 + 44) = 0;
                                    v69 = v65 + 48;
                                    v70 = *(uint64_u *)v69;
                                    if (v70 != 0) {
                                        sub_144d9c130(v70);
                                    }
                                    v71 = v65 + 40;
                                    *(uint64_u *)v69 = 0;
                                    *(uint32_u *)v71 = 0;
                                    sub_140c4eb90(v71, v64 + 40);
                                    v72 = *(uint32_u *)(v64 + 56);
                                    *(uint32_u *)(v65 + 59) = *(uint32_u *)(v64 + 59);
                                    *(uint32_u *)(v65 + 56) = v72;
                                    v2 = *(ptr_u *)&g_14ab56d58;
                                    v25 = v28;
                                    v26 = v62;
                                } else {
                                    v25 = v28;
                                    v26 = v36;
                                }
                            L_b50:
                                if ((uint32_t)v38 != 16) break;
                                v73 = *(uint32_u *)&g_14ab56d50;
                                v24 = (v24 + 1) & (v73 - 1);
                                v27 = v73;
                            }
                            v74 = (uint64_t)v25 * 784 + (uint64_t)v2;
                            v75 = v26;
                            *(uint8_t *)(v75 + v74) = 128;
                            v76 = v75 * 48 + v74;
                            *(uint32_u *)(v76 + 44) = 0;
                            v77 = (void *)(v76 + 48);
                            v78 = *(uint64_u *)v77;
                            if (v78 != 0) {
                                sub_144d9c130(v78);
                            }
                            *(uint32_u *)(v76 + 40) = 0;
                            *(uint64_u *)v77 = 0;
                            *(uint32_u *)(v76 + 28) = 0;
                            v79 = (void *)(v76 + 32);
                            v80 = *(uint64_u *)v79;
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                            *(uint32_u *)(v76 + 24) = 0;
                            *(uint64_u *)v79 = 0;
                            *(uint32_u *)&g_14ab56d54 = *(uint32_u *)&g_14ab56d54 - 1;
                            sub_144d9dab0(&g_1498d45f8); return;
                        continue_143e4cf0d:
                            v81 = (v21 - 1) & v21;
                            v21 = v81;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        sub_144d9dab0(&g_1498d45f8); return;
                    }
                    v4 = v16 + 1;
                }
            continue_143e4ce79:
                v82 = (v13 - 1) & v13;
                v13 = v82;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}
