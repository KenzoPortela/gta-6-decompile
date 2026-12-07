#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/stats/stats_140350240.h"
#include "americas/src/sub_story/game/network/network_1406893f0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/control/control_140be3920.h"
#include "americas/src/sub_story/game/task/ai_14283ef00.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_145925ae0.h"
#include "americas/src/sub_story/game/camera/camera_145b36040.h"

uint64_t sub_1440f7960(struct s_1440f7960_0 *a1, struct s_1440f7960_1 *a2, struct s_1440f7960_2 *a3)
{
    uint32_t v1, v2, v3, v7;
    uint8_t v4;
    bool v5, v6;
    struct s_1440f7960_33 *v8;
    struct s_1440f7960_34 *v9;
    uint64_t local_48;

    v1 = a3->f0x288_32;
    v2 = a3->f0x28c_32;
    v3 = a3->f0x290_32;
    v5 = a3->f0x294_32 == 1;
    v4 = a3->f0x284_8;
    v6 = a3->f0x298_32 == 0;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_1499aaa34 && v2 == *(uint32_u *)&g_1499aaa38 && v3 == *(uint32_u *)&g_146cacc80 && *(uint8_t *)&g_1499aaa30 == (uint8_t)v5 && *(uint8_t *)&g_14a923098 == (uint8_t)v6 && v4 == *(uint8_t *)&g_1499aaa31), 1)) {
        local_48 = (uint64_t)a2;
        if ((uint8_t)sub_145925ae0((void *)a2 + 352, (void *)a3 + 352) != 0) {
            v7 = a2->f0x29c_32;
            if (v7 == a3->f0x29c_32) {
                return v7;
            }
        }
    }
    *(uint32_u *)&g_1499aaa34 = v1;
    *(uint32_u *)&g_1499aaa38 = v2;
    *(uint32_u *)&g_146cacc80 = v3;
    *(uint8_t *)&g_14a923098 = v6;
    *(uint8_t *)&g_1499aaa30 = v5;
    *(uint8_t *)&g_1499aaa31 = v4;
    v8 = (struct s_1440f7960_33 *)sub_1450bd950(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v8 != NULL) {
        v9 = (struct s_1440f7960_34 *)v8->f0x2148_64;
        if (v9 != NULL) {
            v9->f0x35ae0_32 = a3->f0x29c_32;
        }
    }
    return sub_145b362b0((void *)a1 + 3288);
}

void sub_1440f7aa0(struct s_1440f7aa0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xc30_32 << 2) + 3056) = a2;
    v1 = a1->f0xc30_32;
    v2 = v1 + 1;
    a1->f0xc30_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

void sub_1440f7ae0(struct s_1440f7ae0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xcb4_32 << 2) + 3124) = a2;
    v1 = a1->f0xcb4_32;
    v2 = v1 + 1;
    a1->f0xcb4_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

void sub_1440f7b20(struct s_1440f7b20_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xcb8_32 << 2) + 3188) = a2;
    v1 = a1->f0xcb8_32;
    v2 = v1 + 1;
    a1->f0xcb8_32 = v1 + (uint64_t)-((v2 > -1 ? (uint32_t)v2 : v1 + 16) & 0xfffffff0) + 1;
    return;
}

int8_t sub_1440f7b60(struct s_1440f7b60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xc30_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3056, v4, a2, a3);
}

int8_t sub_1440f7b90(struct s_1440f7b90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xcb4_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3124, v4, a2, 0xffffffff);
}

int8_t sub_1440f7bd0(struct s_1440f7bd0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;

    v1 = a1->f0xcb8_32;
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (v3 < 0) {
        v4 = (uint32_t)(v3 + 16);
    } else {
        v4 = (uint32_t)v3;
    }
    return sub_143622420((void *)a1 + 3188, v4, a2, 0xffffffff);
}

float sub_1440f7c10(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v8, v9, v10, v12, v16, v19, v21, v23, v28, v30, v31, v33, v38, v40, v41, v43, v47,
        v49, v50;
    int32_t v2, v3, v5, v6, v7, v11, v13, v14, v15, v22, v25, v26, v27, v32, v35, v36, v37, v42, v45,
        v46;
    float v17, v18, v20, v24, v29, v34, v39, v44, v48;

    v1 = *(uint32_u *)(a1 + 3120);
    v2 = v1 - 1;
    v3 = v2 - ((v2 > -1 ? (uint32_t)v2 : v1 + 14) & 0xfffffff0);
    if (__builtin_expect(!!(v3 < 0), 0)) {
        v4 = v3 + 16;
    } else {
        v4 = v3;
    }
    v5 = v1 - 2;
    v6 = v1 + 13;
    v7 = v5 - ((uint32_t)(v5 < 0 ? v6 : v5) & 0xfffffff0);
    if (v7 < 0) {
        v8 = v7 + 16;
    } else {
        v8 = v7;
    }
    v9 = *(uint32_u *)(a1 + ((uint64_t)v8 << 2) + 3056);
    if (v9 == 0) {
        return 100000000.0f;
    }
    v10 = *(uint32_u *)(a1 + ((uint64_t)v4 << 2) + 3056) - v9;
    if (v10 >= a2) {
        return 100000000.0f;
    }
    v11 = v5 - ((uint32_t)(v5 > -1 ? v5 : v6) & 0xfffffff0);
    if (__builtin_expect(!!(v11 < 0), 0)) {
        v12 = v11 + 16;
    } else {
        v12 = v11;
    }
    v13 = v1 - 3;
    v14 = v1 + 12;
    v15 = v13 - ((uint32_t)(v13 < 0 ? v14 : v13) & 0xfffffff0);
    if (__builtin_expect(!!(v15 < 0), 0)) {
        v16 = v15 + 16;
    } else {
        v16 = v15;
    }
    v17 = (float)(int64_t)(uint64_t)v10;
    v18 = v17;
    v19 = *(uint32_u *)(a1 + ((uint64_t)v16 << 2) + 3056);
    if (v19 == 0) {
        v20 = 1.0f;
        return v18 / v20;
    }
    v21 = *(uint32_u *)(a1 + ((uint64_t)v12 << 2) + 3056) - v19;
    if (v21 >= a2) {
        v20 = 1.0f;
        return v18 / v20;
    }
    v22 = v13 - ((uint32_t)(v13 > -1 ? v13 : v14) & 0xfffffff0);
    if (__builtin_expect(!!(v22 < 0), 0)) {
        v23 = v22 + 16;
    } else {
        v23 = v22;
    }
    v24 = (float)(int64_t)(uint64_t)v21;
    v25 = v1 - 4;
    v26 = v1 + 11;
    v27 = v25 - ((uint32_t)(v25 < 0 ? v26 : v25) & 0xfffffff0);
    if (v27 < 0) {
        v28 = v27 + 16;
    } else {
        v28 = v27;
    }
    v29 = v17 + v24;
    v18 = v29;
    v30 = *(uint32_u *)(a1 + ((uint64_t)v28 << 2) + 3056);
    if (v30 == 0) {
        v20 = 2.0f;
        return v18 / v20;
    }
    v31 = *(uint32_u *)(a1 + ((uint64_t)v23 << 2) + 3056) - v30;
    if (v31 >= a2) {
        v20 = 2.0f;
        return v18 / v20;
    }
    v32 = v25 - ((uint32_t)(v25 > -1 ? v25 : v26) & 0xfffffff0);
    if (__builtin_expect(!!(v32 < 0), 0)) {
        v33 = v32 + 16;
    } else {
        v33 = v32;
    }
    v34 = (float)(int64_t)(uint64_t)v31;
    v35 = v1 - 5;
    v36 = v1 + 10;
    v37 = v35 - ((uint32_t)(v35 < 0 ? v36 : v35) & 0xfffffff0);
    if (v37 < 0) {
        v38 = v37 + 16;
    } else {
        v38 = v37;
    }
    v39 = v29 + v34;
    v18 = v39;
    v40 = *(uint32_u *)(a1 + ((uint64_t)v38 << 2) + 3056);
    if (v40 == 0) {
        v20 = 3.0f;
        return v18 / v20;
    }
    v41 = *(uint32_u *)(a1 + ((uint64_t)v33 << 2) + 3056) - v40;
    if (v41 >= a2) {
        v20 = 3.0f;
        return v18 / v20;
    }
    v42 = v35 - ((uint32_t)(v35 > -1 ? v35 : v36) & 0xfffffff0);
    if (__builtin_expect(!!(v42 < 0), 0)) {
        v43 = v42 + 16;
    } else {
        v43 = v42;
    }
    v44 = (float)(int64_t)(uint64_t)v41;
    v45 = v1 - 6;
    v46 = v45 - ((v45 > -1 ? (uint32_t)v45 : v1 + 9) & 0xfffffff0);
    if (__builtin_expect(!!(v46 < 0), 0)) {
        v47 = v46 + 16;
    } else {
        v47 = v46;
    }
    v48 = v39 + v44;
    v18 = v48;
    v49 = *(uint32_u *)(a1 + ((uint64_t)v47 << 2) + 3056);
    if (v49 == 0) {
        v20 = 4.0f;
    } else {
        v50 = *(uint32_u *)(a1 + ((uint64_t)v43 << 2) + 3056) - v49;
        if (v50 < a2) {
            return (v48 + (float)(int64_t)(uint64_t)v50) * 0.2f;
        }
        v20 = 4.0f;
    }
    return v18 / v20;
}

int8_t sub_1440f7ec0(void)
{
    return *(uint8_t *)&g_1499aaa30;
}
