#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148de20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/peds/peds_140a5d040.h"
#include "americas/src/sub_story/game/peds/peds_140a5d510.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/audio/audio_1431a34b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145763340.h"
#include "americas/src/sub_story/game/stats/stats_145763370.h"

void sub_14148de20(struct s_14148de20_0 *a1, uint64_t a2, struct s_14148de20_2 *a3)
{
    int16_t v1, v6, v26;
    uint64_t v2, v8, v10, v12, v16, v21, v23, v27, v28;
    void *v3, *v5, *v13, *v24;
    uint32_t v4, v9, v14, v20, v25;
    struct s_14148e460_0 *v7;
    struct s_14148de20_34 *v11;
    struct s_1453588a0_0 *v15;
    struct s_14148e180_0 *v17;
    struct s_14148e340_0 *v18;
    struct s_14148de20_38 *v19, *v22;
    uint32_t local_84;
    uint8_t local_80[9];
    uint8_t local_70[12];
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    if (*(int32_u *)&g_14aaf3fac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14aaf3fac);
        if (*(uint32_u *)&g_14aaf3fac == -1) {
            *(uint32_u *)&g_14aaf3fa8 = 0xff387e65;
            sub_1455db934(&g_14aaf3fac);
        }
    }
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        return;
    }
    sub_145763370(local_80);
    sub_140438820(local_60);
    *(uint8_t *)&local_80[8] = 0;
    v1 = *(uint16_u *)&local_70[8];
    if (v1 != *(uint16_u *)&local_70[10]) {
        v2 = v1;
    } else {
        sub_14148e250(local_70, (uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&local_70[8];
    }
    v3 = *(ptr_u *)local_70;
    *(uint16_u *)&local_70[8] = v2 + 1;
    v4 = *(uint32_u *)&g_14aaf3fa8;
    v5 = v3 + (uint64_t)(uint16_t)v2 * 24;
    *(uint32_u *)v5 = v4;
    *(uint128_u *)(v5 + 8) = *(uint128_u *)local_60;
    sub_14148e130(local_60);
    if (*(uint8_t *)&local_80[8] == 0) {
        v6 = *(uint16_u *)&local_70[8];
        if (v6 != 0) {
            v7 = *(ptr_u *)local_70;
            sub_14148e460(v7, (void *)v7 + (uint64_t)v6 * 24, v6);
        }
        *(uint8_t *)&local_80[8] = 1;
    }
    v8 = VCALL(a1, 18)(a1);
    v10 = *(uint16_u *)&local_70[8];
    v9 = *(uint32_u *)&g_14aaf3fa8;
    v11 = *(ptr_u *)local_70;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v11 + ((v12 + (v10 & 0xfffffffffffffffe)) << 3);
        v14 = *(uint32_u *)v13;
        v10 = v14 >= v9 ? v12 : ~v12 + v10;
        v11 = (struct s_14148de20_34 *)(v14 < v9 ? (uint64_t)v13 + 24 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    v11->f0x8_64 = v8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_84 = 1;
    v15 = (struct s_1453588a0_0 *)a3->f0x48_64;
    sub_1453588a0(v15, &local_40);
    v16 = sub_145763340(local_40);
    v17 = (struct s_14148e180_0 *)sub_144f97130(56);
    if (v17 != NULL) {
        sub_1453588a0(v15, local_60);
        sub_1454f86a0(&local_48, *(uint32_u *)(*(uint64_u *)local_60 + 96), 0);
        sub_14148e180(v17, 0xfad22410, local_80, a2, &local_84, (uint8_t)v16, local_48);
    }
    v18 = (struct s_14148e340_0 *)sub_144f97130(80);
    if (v18 != NULL) {
        sub_1453588a0(a3->f0x48_64, local_60);
        sub_1454f86a0(&local_50, *(uint32_u *)(*(uint64_u *)local_60 + 96), 0);
        sub_14148e340(v18, 0xfad22410, v17, a2, (uint8_t)v16, local_50);
    }
    a1->f0x8_64 = (uint64_t)v18;
    v19 = *(ptr_u *)local_70;
    v20 = *(uint32_u *)&g_14aaf3fa8;
    v21 = *(uint16_u *)&local_70[8];
    v22 = v19;
    do {
        v23 = v21 >> 1;
        v24 = (void *)v22 + ((v23 + (v21 & 0xfffffffffffffffe)) << 3);
        v25 = *(uint32_u *)v24;
        v21 = v25 >= v20 ? v23 : ~v23 + v21;
        v22 = (struct s_14148de20_38 *)(v25 < v20 ? (uint64_t)v24 + 24 : (uint64_t)v22);
    } while ((int64_t)v21 > 0);
    v22->f0x8_64 = 0;
    v26 = *(uint16_u *)&local_70[10];
    if (__builtin_expect(!!(v26 == 0), 0)) {
        return;
    }
    v27 = (uint64_t)((uint32_t)v26 << 3) * 0xfffffffffffffffd;
    v28 = 8;
    for (;;) {
        sub_14148e130((void *)v19 + v28);
        if (v27 + v28 != -16) {
            v28 = v28 + 24;
        } else {
            break;
        }
    }
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    return;
}

void sub_14148e130(struct s_14148e130_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 4); return;
    }
    return;
}

struct s_14148e180_0 *sub_14148e180(struct s_14148e180_0 *a1, uint64_t a2, struct s_1431a34b0_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_14148e180_32 *v5;

    v1 = a6;
    v2 = (void *)a5;
    v3 = a7;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = 0x1ffff;
    if (a4 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        a2 = (uint32_t)a2;
    }
    a1->f0x1c_32 = v4;
    a1->f0x20_32 = 0;
    a1->f0x2c_8 = v1;
    a1->f0x28_32 = *(uint32_u *)v2;
    a1->f0x2d_8 = 0;
    a1->f0x30_64 = v3;
    sub_1431a34b0(a1, a2, a3, 2);
    a1->f0x24_32 = 2;
    sub_1431a39e0(a1, a3);
    return a1;
}

void sub_14148e250(struct s_14148e250_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v10, v12, v15;
    void *v2, *v8, *v9, *v11;
    uint16_t v13;
    struct s_14148e130_0 *v14;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint64_u *)(v8 + 16) = *(uint64_u *)(v9 + 16);
                *(uint128_u *)v8 = *(uint128_u *)v9;
            }
            v7 = v7 + 24;
        } while (v6 != v7);
    }
    if (a3 != a2) {
        v10 = (v5 << 3) + (v5 << 4);
        v11 = (void *)(v4 + v10);
        v12 = v3 - v10;
        do {
            if (v11 != NULL) {
                *(uint32_u *)v11 = 0;
                sub_140438820(v11 + 8);
            }
            v11 = v11 + 24;
            v12 = v12 - 24;
        } while (v12 != 0);
    }
    v13 = a1->f0xa_16;
    if (v13 != 0) {
        v14 = v2 + 8;
        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
        do {
            sub_14148e130(v14);
            v14 = (void *)v14 + 24;
            v15 = v15 - 24;
        } while (v15 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}

struct s_14148e340_0 *sub_14148e340(struct s_14148e340_0 *a1, uint32_t a2, struct s_14148e340_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v8;
    uint8_t v2;
    void *v3, *v10;
    int32_t v4, v6, v7, v9, v11;
    struct s_14148e340_32 *v5;
    uint8_t local_38[17];

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a3;
    v3 = (void *)a1 + 8;
    *(uint128_u *)v3 = 0;
    a1->f0x18_32 = a2;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0x1ffff00000000;
    if (a4 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = (uint32_t)((a4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x3c_32 = v4;
    a1->f0x40_32 = 2;
    a1->f0x44_8 = v2;
    a1->f0x48_64 = v1;
    a1->f0x20_32 = a3->f0x18_32;
    sub_140a5d510(v3, local_38, (void *)a1 + 32);
    v7 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v8 = v7 >> 4;
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_38;
    } else {
        v10 = *(ptr_u *)local_38;
        v11 = v7 & 0xf;
        v8 = v7 >> 4;
        *(uint32_u *)(v10 + v8 * 272 + (v11 << 4) + 16) = a1->f0x20_32;
        v9 = v11;
    }
    *(ptr_u *)(v10 + v8 * 272 + (v9 << 4) + 24) = a3;
    sub_141601bd0(a1);
    return a1;
}

void sub_14148e460(struct s_14148e460_0 *a1, struct s_14148e460_0 *a2, int64_t a3)
{
    uint64_t v1, v4, v5, v6, v10, v11, v16, v20, v27, v61, v62, v63, v72, v83, v88, v95, v102;
    struct s_14148e460_0 *v2, *v42, *v43, *v44, *v45, *v48, *v51, *v54, *v58, *v100, *v101, *v104, *v105;
    void *v3, *v9, *v12, *v15, *v17, *v18, *v21, *v23, *v24, *v25, *v26, *v28, *v29, *v32, *v33, *v34,
        *v35, *v36, *v39, *v40, *v41, *v52, *v53, *v55, *v56, *v57, *v59, *v60, *v65, *v66, *v69, *v74,
        *v75, *v78, *v79, *v80, *v81, *v90, *v91, *v92, *v93, *v97, *v98, *v99;
    uint32_t v7, v8, v13, v14, v19, v22, v30, v31, v37, v38, v46, v47, v49, v50, v76, v94, v103;
    int64_t v64, v67, v68, v70, v71, v73, v77, v82, v84, v85, v86, v87, v89, v96;
    uint8_t local_78[56];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        if (__builtin_expect(!!(a3 >= 1), 1)) {
            v2 = a2;
            do {
                *(ptr_u *)&local_78[48] = a2;
                v3 = (void *)v2 - 24;
                *(uint64_u *)&local_78[24] = a3;
                v4 = (uint64_t)v3 - (uint64_t)a1;
                v5 = (((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205) >> 1;
                v6 = v5 * 3;
                a2 = (void *)a1 + v5 * 24;
                if (__builtin_expect(!!((int64_t)v4 < 961), 0)) {
                    v7 = a2->f0x0_32;
                    if (v7 >= a1->f0x0_32) {
                        v8 = v7;
                    } else {
                        *(uint64_u *)&local_78[16] = a2->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)a2;
                        a2->f0x10_64 = a1->f0x10_64;
                        *(uint128_u *)a2 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v8 = a2->f0x0_32;
                    }
                    if (*(uint32_u *)v3 < v8) {
                        v9 = (void *)v2 - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v9;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        *(uint64_u *)v9 = a2->f0x10_64;
                        *(uint128_u *)v3 = *(uint128_u *)a2;
                        a2->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a2 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        if (a2->f0x0_32 < a1->f0x0_32) {
                            *(uint64_u *)&local_78[16] = a2->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)a2;
                            a2->f0x10_64 = a1->f0x10_64;
                            *(uint128_u *)a2 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                    }
                } else {
                    v10 = ((v4 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                    v11 = v10 * 24;
                    v12 = (void *)a1 + v11;
                    v13 = *(uint32_u *)v12;
                    if (v13 >= a1->f0x0_32) {
                        v14 = v13;
                    } else {
                        v15 = v12 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v15;
                        *(uint128_t *)local_78 = *(uint128_u *)v12;
                        *(uint64_u *)v15 = a1->f0x10_64;
                        *(uint128_u *)v12 = *(uint128_u *)a1;
                        a1->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v14 = *(uint32_u *)v12;
                    }
                    *(uint64_u *)&local_78[40] = v6;
                    v16 = v10 * 48 + (uint64_t)a1;
                    if (*(uint32_u *)v16 < v14) {
                        v17 = (void *)(v16 + 16);
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v17;
                        *(uint128_t *)local_78 = *(uint128_u *)v16;
                        v18 = v12 + 16;
                        *(uint64_u *)v17 = *(uint64_u *)v18;
                        *(uint128_u *)v16 = *(uint128_u *)v12;
                        *(uint64_u *)v18 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v12 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        if (*(uint32_u *)v12 < a1->f0x0_32) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v18;
                            *(uint128_t *)local_78 = *(uint128_u *)v12;
                            *(uint64_u *)v18 = a1->f0x10_64;
                            *(uint128_u *)v12 = *(uint128_u *)a1;
                            a1->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)a1 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                    }
                    v19 = a2->f0x0_32;
                    v20 = (-v10 << 1) - v10;
                    v21 = (void *)a2 + (v20 << 3);
                    *(uint64_u *)&local_78[32] = v20;
                    if (__builtin_expect(!!(v19 >= *(uint32_u *)v21), 1)) {
                        v22 = v19;
                    } else {
                        *(uint64_u *)&local_78[16] = a2->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)a2;
                        v23 = v21 + 16;
                        a2->f0x10_64 = *(uint64_u *)v23;
                        *(uint128_u *)a2 = *(uint128_u *)v21;
                        *(uint64_u *)v23 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v21 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v22 = a2->f0x0_32;
                    }
                    v24 = (void *)a2 + v11;
                    if (*(uint32_u *)v24 < v22) {
                        v25 = v24 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v25;
                        *(uint128_t *)local_78 = *(uint128_u *)v24;
                        *(uint64_u *)v25 = a2->f0x10_64;
                        *(uint128_u *)v24 = *(uint128_u *)a2;
                        a2->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a2 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        if (__builtin_expect(!!(a2->f0x0_32 < *(uint32_u *)v21), 0)) {
                            *(uint64_u *)&local_78[16] = a2->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)a2;
                            v26 = v21 + 16;
                            a2->f0x10_64 = *(uint64_u *)v26;
                            *(uint128_u *)a2 = *(uint128_u *)v21;
                            *(uint64_u *)v26 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v21 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                    }
                    v27 = v10 << 1;
                    v28 = v3 + (*(uint64_u *)&local_78[32] << 3);
                    v29 = v3 + (((-v27 << 1) - v27) << 3);
                    v30 = *(uint32_u *)v28;
                    if (v30 >= *(uint32_u *)v29) {
                        v31 = v30;
                    } else {
                        v32 = v28 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v32;
                        *(uint128_t *)local_78 = *(uint128_u *)v28;
                        v33 = v29 + 16;
                        *(uint64_u *)v32 = *(uint64_u *)v33;
                        *(uint128_u *)v28 = *(uint128_u *)v29;
                        *(uint64_u *)v33 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v29 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v31 = *(uint32_u *)v28;
                    }
                    v6 = *(uint64_u *)&local_78[40];
                    if (*(uint32_u *)v3 < v31) {
                        v34 = (void *)v2 - 8;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v34;
                        *(uint128_t *)local_78 = *(uint128_u *)v3;
                        v35 = v28 + 16;
                        *(uint64_u *)v34 = *(uint64_u *)v35;
                        *(uint128_u *)v3 = *(uint128_u *)v28;
                        *(uint64_u *)v35 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v28 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        if (*(uint32_u *)v28 < *(uint32_u *)v29) {
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v35;
                            *(uint128_t *)local_78 = *(uint128_u *)v28;
                            v36 = v29 + 16;
                            *(uint64_u *)v35 = *(uint64_u *)v36;
                            *(uint128_u *)v28 = *(uint128_u *)v29;
                            *(uint64_u *)v36 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v29 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                    }
                    v37 = a2->f0x0_32;
                    if (v37 >= *(uint32_u *)v12) {
                        v38 = v37;
                    } else {
                        *(uint64_u *)&local_78[16] = a2->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)a2;
                        v39 = v12 + 16;
                        a2->f0x10_64 = *(uint64_u *)v39;
                        *(uint128_u *)a2 = *(uint128_u *)v12;
                        *(uint64_u *)v39 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v12 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v38 = a2->f0x0_32;
                    }
                    if (*(uint32_u *)v28 < v38) {
                        v40 = v28 + 16;
                        *(uint64_u *)&local_78[16] = *(uint64_u *)v40;
                        *(uint128_t *)local_78 = *(uint128_u *)v28;
                        *(uint64_u *)v40 = a2->f0x10_64;
                        *(uint128_u *)v28 = *(uint128_u *)a2;
                        a2->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)a2 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        if (a2->f0x0_32 < *(uint32_u *)v12) {
                            *(uint64_u *)&local_78[16] = a2->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)a2;
                            v41 = v12 + 16;
                            a2->f0x10_64 = *(uint64_u *)v41;
                            *(uint128_u *)a2 = *(uint128_u *)v12;
                            *(uint64_u *)v41 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v12 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                    }
                }
                while ((uint64_t)a2 > (uint64_t)a1) {
                    v42 = (void *)a2 - 24;
                    if (a2->f0x0_32 != v42->f0x0_32) break;
                    a2 = v42;
                }
                v43 = (void *)a1 + (v6 << 3) + 24;
                while ((uint64_t)v43 < (uint64_t)v2) {
                    if (a2->f0x0_32 != v43->f0x0_32) break;
                    v43 = (void *)v43 + 24;
                }
                v44 = v43;
                v45 = a2;
                for (;;) {
                    for (; (uint64_t)v43 < (uint64_t)v2; v43 = (uint64_t)v43 + 24) {
                        v46 = a2->f0x0_32;
                        v47 = v43->f0x0_32;
                        if (v46 < v47) continue;
                        if (v46 > v47) break;
                        if (v43 != v44) {
                            *(uint64_u *)&local_78[16] = v44->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v44;
                            v44->f0x10_64 = v43->f0x10_64;
                            *(uint128_u *)v44 = *(uint128_u *)v43;
                            v43->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v43 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                        v44 = (void *)v44 + 24;
                    }
                    if ((uint64_t)v45 <= (uint64_t)a1) {
                        v48 = v45;
                    } else {
                        do {
                            v49 = a2->f0x0_32;
                            v48 = (void *)v45 - 24;
                            v50 = v48->f0x0_32;
                            if (v50 >= v49) {
                                if (v50 > v49) {
                                    v48 = v45;
                                    goto L_b64;
                                }
                                v51 = (void *)a2 - 24;
                                if (v45 == a2) {
                                    a2 = v51;
                                } else {
                                    v52 = (void *)a2 - 8;
                                    *(uint64_u *)&local_78[16] = *(uint64_u *)v52;
                                    *(uint128_t *)local_78 = *(uint128_u *)v51;
                                    v53 = (void *)v45 - 8;
                                    *(uint64_u *)v52 = *(uint64_u *)v53;
                                    *(uint128_u *)v51 = *(uint128_u *)v48;
                                    *(uint64_u *)v53 = *(uint64_u *)&local_78[16];
                                    *(uint128_u *)v48 = *(uint128_t *)local_78;
                                    sub_14148e130(&local_78[8]);
                                    a2 = v51;
                                }
                            }
                            v45 = v48;
                        } while ((uint64_t)v45 > (uint64_t)a1);
                    }
                L_b64:
                    if (v43 == v2 && v48 == a1) break;
                    if (v48 == a1) {
                        if (v44 != v43) {
                            *(uint64_u *)&local_78[16] = a2->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)a2;
                            a2->f0x10_64 = v44->f0x10_64;
                            *(uint128_u *)a2 = *(uint128_u *)v44;
                            v44->f0x10_64 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v44 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                        }
                        v44 = (void *)v44 + 24;
                        *(uint64_u *)&local_78[16] = a2->f0x10_64;
                        *(uint128_t *)local_78 = *(uint128_u *)a2;
                        a2->f0x10_64 = v43->f0x10_64;
                        *(uint128_u *)a2 = *(uint128_u *)v43;
                        v43->f0x10_64 = *(uint64_u *)&local_78[16];
                        *(uint128_u *)v43 = *(uint128_t *)local_78;
                        sub_14148e130(&local_78[8]);
                        v43 = (void *)v43 + 24;
                        a2 = (void *)a2 + 24;
                        v45 = a1;
                    } else {
                        v45 = (void *)v48 - 24;
                        if (v43 == v2) {
                            v54 = (void *)a2 - 24;
                            if (v48 != a2) {
                                v55 = (void *)v48 - 8;
                                *(uint64_u *)&local_78[16] = *(uint64_u *)v55;
                                *(uint128_t *)local_78 = *(uint128_u *)v45;
                                v56 = (void *)a2 - 8;
                                *(uint64_u *)v55 = *(uint64_u *)v56;
                                *(uint128_u *)v45 = *(uint128_u *)v54;
                                *(uint64_u *)v56 = *(uint64_u *)&local_78[16];
                                *(uint128_u *)v54 = *(uint128_t *)local_78;
                                sub_14148e130(&local_78[8]);
                            }
                            v57 = (void *)a2 - 8;
                            v58 = (void *)v44 - 24;
                            *(uint64_u *)&local_78[16] = *(uint64_u *)v57;
                            *(uint128_t *)local_78 = *(uint128_u *)v54;
                            v59 = (void *)v44 - 8;
                            *(uint64_u *)v57 = *(uint64_u *)v59;
                            *(uint128_u *)v54 = *(uint128_u *)v58;
                            *(uint64_u *)v59 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v58 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                            a2 = v54;
                            v44 = v58;
                        } else {
                            *(uint64_u *)&local_78[16] = v43->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v43;
                            v60 = (void *)v48 - 8;
                            v43->f0x10_64 = *(uint64_u *)v60;
                            *(uint128_u *)v43 = *(uint128_u *)v45;
                            *(uint64_u *)v60 = *(uint64_u *)&local_78[16];
                            *(uint128_u *)v45 = *(uint128_t *)local_78;
                            sub_14148e130(&local_78[8]);
                            v43 = (void *)v43 + 24;
                        }
                    }
                }
                v61 = *(uint64_u *)&local_78[24];
                a3 = (v61 >> 2) + (v61 >> 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_78[48] - (uint64_t)v44)) {
                    sub_14148e460(v44, v2, a3);
                    v2 = a2;
                } else {
                    sub_14148e460(a1, a2, a3);
                    a2 = v2;
                    a1 = v44;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 792) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v62 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v63 = v62 - 1;
        *(uint64_u *)&local_78[24] = v63;
        v64 = v63 >> 1;
        v65 = (void *)a1 + v63 * 24;
        v66 = (void *)a1 + ((v64 + (v63 & 0xfffffffffffffffe)) << 3);
        v67 = v62 >> 1;
        for (;;) {
            v68 = v67 - 1;
            v69 = (void *)a1 + v68 * 24;
            *(uint64_u *)&local_78[16] = *(uint64_u *)(v69 + 16);
            *(uint128_t *)local_78 = *(uint128_u *)v69;
            if (v67 > v64) {
                v70 = v68;
            } else {
                v71 = v68;
                do {
                    v72 = v71 << 1;
                    v73 = v72 + 2;
                    v70 = v72 + 1;
                    if (*(uint32_u *)((void *)a1 + v73 * 24) >= *(uint32_u *)((void *)a1 + v70 * 24)) {
                        v70 = v73;
                    }
                    v74 = (void *)a1 + v70 * 24;
                    v75 = (void *)a1 + v71 * 24;
                    *(uint64_u *)(v75 + 16) = *(uint64_u *)(v74 + 16);
                    *(uint128_u *)v75 = *(uint128_u *)v74;
                    v71 = v70;
                } while (v71 < v64);
            }
            if (__builtin_expect(!!(((uint8_t)v62 & 1) == 0 && v70 == v64), 1)) {
                *(uint64_u *)(v66 + 16) = *(uint64_u *)(v65 + 16);
                v70 = *(uint64_u *)&local_78[24];
                *(uint128_u *)v66 = *(uint128_u *)v65;
            }
            if (v70 >= v67) {
                v76 = *(uint32_u *)local_78;
                for (;;) {
                    v77 = (v70 - 1) >> 1;
                    v78 = (void *)a1 + v77 * 24;
                    if (*(uint32_u *)v78 >= v76) break;
                    v79 = (void *)a1 + v70 * 24;
                    *(uint64_u *)(v79 + 16) = *(uint64_u *)(v78 + 16);
                    *(uint128_u *)v79 = *(uint128_u *)v78;
                    if (v77 < v67) {
                        v70 = v77;
                        break;
                    }
                    v70 = v77;
                }
            }
            v80 = (void *)a1 + v70 * 24;
            *(uint64_u *)(v80 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v80 = *(uint128_t *)local_78;
            sub_14148e130(&local_78[8]);
            if (v67 > 1) {
                v67 = v68;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 25) {
            return;
        }
        for (;;) {
            v81 = (void *)a2 - 8;
            *(uint64_u *)&local_78[16] = *(uint64_u *)v81;
            a2 = (void *)a2 - 24;
            *(uint128_t *)local_78 = *(uint128_u *)a2;
            *(uint128_u *)a2 = *(uint128_u *)a1;
            *(uint64_u *)v81 = a1->f0x10_64;
            v82 = (uint64_t)a2 - (uint64_t)a1;
            v83 = (v82 >> 3) * -6148914691236517205;
            v84 = v83 - 1;
            v85 = v84 >> 1;
            if (v85 < 1) {
                v86 = 0;
            } else {
                v87 = 0;
                do {
                    v88 = v87 << 1;
                    v89 = v88 + 2;
                    v86 = v88 + 1;
                    if (*(uint32_u *)((void *)a1 + v89 * 24) >= *(uint32_u *)((void *)a1 + v86 * 24)) {
                        v86 = v89;
                    }
                    v90 = (void *)a1 + v86 * 24;
                    v91 = (void *)a1 + v87 * 24;
                    *(uint64_u *)(v91 + 16) = *(uint64_u *)(v90 + 16);
                    *(uint128_u *)v91 = *(uint128_u *)v90;
                    v87 = v86;
                } while (v87 < v85);
            }
            if (((uint8_t)v83 & 1) == 0 && v86 == v85) {
                v92 = (void *)a1 + v84 * 24;
                v93 = (void *)a1 + v85 * 24;
                *(uint64_u *)(v93 + 16) = *(uint64_u *)(v92 + 16);
                *(uint128_u *)v93 = *(uint128_u *)v92;
                v86 = v84;
            }
            if (v86 < 1) goto continue_b112;
            v94 = *(uint32_u *)local_78;
            for (;;) {
                v95 = v86 - 1;
                v96 = v95 >> 1;
                v97 = (void *)a1 + ((v96 + (v95 & 0xfffffffffffffffe)) << 3);
                if (*(uint32_u *)v97 >= v94) break;
                v98 = (void *)a1 + v86 * 24;
                *(uint64_u *)(v98 + 16) = *(uint64_u *)(v97 + 16);
                *(uint128_u *)v98 = *(uint128_u *)v97;
                if (v95 <= 1) {
                    v86 = 0;
                    break;
                }
                v86 = v96;
            }
        continue_b112:
            v99 = (void *)a1 + v86 * 24;
            *(uint64_u *)(v99 + 16) = *(uint64_u *)&local_78[16];
            *(uint128_u *)v99 = *(uint128_t *)local_78;
            sub_14148e130(&local_78[8]);
            if (v82 <= 24) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v100 = (void *)a1 + 24;
    if (v100 == a2) {
        return;
    }
    v101 = v100;
    v102 = 0;
    do {
        *(uint128_t *)local_78 = *(uint128_u *)v101;
        *(uint64_u *)&local_78[16] = v101->f0x10_64;
        v103 = *(uint32_u *)local_78;
        if (v103 >= a1->f0x0_32) {
            if (v103 >= *(uint32_u *)((void *)v101 - 24)) {
                v104 = v101;
            } else {
                v105 = v101;
                for (;;) {
                    v104 = (void *)v105 - 24;
                    v105->f0x10_64 = *(uint64_u *)((void *)v105 - 8);
                    *(uint128_u *)v105 = *(uint128_u *)v104;
                    if (v103 < *(uint32_u *)((void *)v105 - 48)) {
                        v105 = v104;
                    } else {
                        break;
                    }
                }
            }
        } else {
            memmove(v100, a1, v102 * 24 + 24);
            v104 = a1;
        }
        v104->f0x10_64 = *(uint64_u *)&local_78[16];
        *(uint128_u *)v104 = *(uint128_t *)local_78;
        sub_14148e130(&local_78[8]);
        v101 = (void *)v101 + 24;
        v102 = v102 + 1;
    } while (v101 != a2);
    return;
}
