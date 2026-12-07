#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422de4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/control/control_142396110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"

int32_t sub_1422de4a0(struct s_1422de4a0_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2, *v4;
    struct s_1422de4a0_32 *v3;
    struct s_1422de4a0_33 *v5;
    struct s_141b18260_0 *v6;
    uint32_t v7;
    uint128_t local_48;

    v1 = a1->f0x1bc_8;
    if (v1 != 0) {
        return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
    }
    v2 = (void *)a1 + 8;
    sub_142396b50(v2);
    v3 = (struct s_1422de4a0_32 *)a1->f0x1a8_64;
    sub_1414f55e0(&local_48);
    v4 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(&v3->f0x18_64, 2))((void *)v3 + 24, &local_48)   != 0 ? (uint64_t)v3 - 8 : 0);
    if (*(uint64_u *)(v4 + 1208) == 0 || *(uint64_u *)(v4 + 1216) == 0) {
        sub_141b18240(v4, v2, *(uint64_u *)&g_146877d10, 0);
        v5 = (struct s_1422de4a0_33 *)a1->f0x1b0_64;
        v6 = *(ptr_u *)&g_149e24da8;
        local_48 = *(uint128_u *)&a1->f0x1a8_64;
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
        }
        sub_141b18260(v6, &local_48);
    }
    a1->f0x1b8_32 = a2;
    a1->f0x1bc_8 = 1;
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_1422de580(struct s_1422de580_0 *a1, uint32_t a2)
{
    struct s_1422de580_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1422de580_33 *v4;
    uint32_t v5;
    uint128_t local_38;

    if (a1->f0x1bc_8 != 1) {
        return;
    }
    if (a1->f0x1b8_32 != a2) {
        return;
    }
    v1 = (struct s_1422de580_32 *)a1->f0x1a8_64;
    sub_1414f55e0(&local_38);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))((void *)v1 + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = *(ptr_u *)&g_149e24da8;
        if (v3 != NULL) {
            v4 = (struct s_1422de580_33 *)a1->f0x1b0_64;
            local_38 = *(uint128_u *)&a1->f0x1a8_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            }
            sub_1422f3700(v3, &local_38);
        }
    }
    a1->f0x1b8_32 = 0xffffffff;
    a1->f0x1bc_8 = 0;
    return;
}

void sub_1422de640(struct s_1422de640_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396110((void *)a1 + 8, a3); return;
}

void sub_1422de660(struct s_1422de660_0 *a1, uint32_t a2, uint128_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396150((void *)a1 + 8, a3); return;
}

void sub_1422de680(struct s_1422de680_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423961d0((void *)a1 + 8, a2); return;
}

void sub_1422de6a0(struct s_1422de6a0_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396210((void *)a1 + 8, a3); return;
}

void sub_1422de6c0(struct s_1422de6c0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396250((void *)a1 + 8, a2); return;
}

void sub_1422de6e0(struct s_1422de6e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396290((void *)a1 + 8, a2); return;
}

void sub_1422de700(struct s_1422de700_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396300((void *)a1 + 8, a3); return;
}

int32_t sub_1422de720(struct s_1422de720_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x192_8;
    }
    return v1;
}

void sub_1422de740(struct s_1422de740_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396340((void *)a1 + 8, a3); return;
}

void sub_1422de760(struct s_1422de760_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396380((void *)a1 + 8, a3); return;
}

void sub_1422de780(struct s_1422de780_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423963c0((void *)a1 + 8, a2); return;
}

void sub_1422de7a0(struct s_1422de7a0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396400((void *)a1 + 8, a2); return;
}

void sub_1422de7c0(struct s_1422de7c0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396440((void *)a1 + 8, a2); return;
}

void sub_1422de7e0(struct s_1422de7e0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396480((void *)a1 + 8, a2); return;
}

void sub_1422de800(struct s_1422de800_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_1423964c0((void *)a1 + 8, a3); return;
}

void sub_1422de820(struct s_1422de820_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != a2) {
        return;
    }
    sub_142396500((void *)a1 + 8, a3); return;
}

void sub_1422de840(struct s_1422de840_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396540((void *)a1 + 8, a2); return;
}

void sub_1422de860(struct s_1422de860_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396580((void *)a1 + 8, a2); return;
}

void sub_1422de880(struct s_1422de880_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423965c0((void *)a1 + 8, a2); return;
}

int32_t sub_1422de8a0(struct s_1422de8a0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x197_8;
    }
    return v1;
}

void sub_1422de8c0(struct s_1422de8c0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396600((void *)a1 + 8, a2); return;
}

void sub_1422de8e0(struct s_1422de8e0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396640((void *)a1 + 8, a2); return;
}

void sub_1422de900(struct s_1422de900_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396680((void *)a1 + 8, a2); return;
}

void sub_1422de920(struct s_1422de920_0 *a1, void *a2)
{
    void *v1;
    uint64_t local_18;

    if (a1->f0x1bc_8 == 1 && a1->f0x1b8_32 == 0) {
        v1 = (void *)a1 + 8;
        local_18 = sub_144fb5bf0(*(uint64_u *)a2, 0xffffffff);
        sub_1423966c0(v1, &local_18);
    }
    sub_144fb0750(*(uint64_u *)a2); return;
}

void sub_1422de990(struct s_1422de990_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396780((void *)a1 + 8, a2); return;
}

void sub_1422de9b0(struct s_1422de9b0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423967c0((void *)a1 + 8, a2); return;
}

void sub_1422de9d0(struct s_1422de9d0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396800((void *)a1 + 8, a2); return;
}

void sub_1422de9f0(struct s_1422de9f0_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396890((void *)a1 + 8, a2); return;
}

void sub_1422dea10(struct s_1422dea10_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423968d0((void *)a1 + 8, a2); return;
}

void sub_1422dea30(struct s_1422dea30_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396910((void *)a1 + 8, a2); return;
}

void sub_1422dea50(struct s_1422dea50_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396950((void *)a1 + 8, a2); return;
}

void sub_1422dea70(struct s_1422dea70_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396990((void *)a1 + 8, a2); return;
}

void sub_1422dea90(struct s_1422dea90_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_1423969d0((void *)a1 + 8, a2); return;
}

void sub_1422deab0(struct s_1422deab0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396a10((void *)a1 + 8, a2); return;
}

void sub_1422dead0(struct s_1422dead0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396a50((void *)a1 + 8, a2); return;
}

void sub_1422deaf0(struct s_1422deaf0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396a90((void *)a1 + 8, a2); return;
}

void sub_1422deb10(struct s_1422deb10_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396ad0((void *)a1 + 8, a2); return;
}

void sub_1422deb30(struct s_1422deb30_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x1bc_8 != 1 || a1->f0x1b8_32 != 0), 0)) {
        return;
    }
    sub_142396b10((void *)a1 + 8, a2); return;
}

int8_t sub_1422deb50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) == a3) {
                    v14 = v7 << 4;
                    return (v13 | v14) != -1;
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int32_t sub_1422dec00(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    void *v8, *v11;
    uint64_t v15;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a3) goto continue_1422dec7e;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0xffffffff;
                }
                v15 = (uint64_t)a2 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40;
                return sub_1422decd0(*(uint32_u *)(v15 + 36), *(uint64_u *)(v15 + 40));
            continue_1422dec7e:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0xffffffff;
}

int32_t sub_1422decd0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + 1;
        v4 = v2 + *(uint8_t *)(a2 + v1);
        v1 = v3;
        v2 = v4;
    } while (a1 != v1);
    return v4;
}

int32_t sub_1422decf0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a3) goto continue_1422ded6e;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 48);
            continue_1422ded6e:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1422dedc0(void *a1)
{
    struct s_1422dedc0_32 *v1;
    struct s_1422fd830_0 *v2;

    sub_144ec8b40();
    v1 = (struct s_1422dedc0_32 *)sub_141c02680();
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, a1, v1->f0xb88_32); return;
}

void sub_1422dee00(void *a1)
{
    struct s_1422dee00_32 *v1;
    struct s_1422fd830_0 *v2;

    sub_144ec8b40();
    v1 = (struct s_1422dee00_32 *)sub_141c02680();
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, a1, v1->f0xb8c_32); return;
}

int32_t sub_1422dee40(void)
{
    uint32_t v1;

    sub_144ec8b40();
    v1 = *(uint32_u *)(sub_141c02680() + 2904);
    return v1;
}

void sub_1422dee60(void *a1, uint32_t a2)
{
    sub_144ec8b40();
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)(sub_141c02680() + 2936) + ((uint64_t)a2 << 2));
    return;
}

void sub_1422dee90(struct s_1422dee90_0 *a1, uint32_t a2)
{
    uint64_t v1, v31, v36, v54, v58, v69, v70, v76, v77, v78, v79, v80, v81, v82, v83, v84, v87, v95,
        v99, v103, v106, v107, v110, v111;
    struct s_140c1bb10_0 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v12, v13, v16, v18, v19, v20, v21, v23, v24, v27, v29, v30, v32,
        v33, v37, v38, v39, v41, v43, v44, v45, v46, v47, v50, v52, v53, v55, v56, v57, v59, v60, v61,
        v62, v63, v65, v66, v67, v68, v75, v90, v91, v92, v93, v94, v98, v113, v114, v115, v116, v118,
        v119, v122, v124, v125, v126;
    void *v7, *v14, *v17, *v22, *v25, *v28, *v35, *v42, *v48, *v51, *v64, *v71, *v72, *v73, *v74, *v85,
        *v86, *v88, *v89, *v96, *v100, *v101, *v102, *v104, *v105, *v108, *v109, *v112, *v120, *v123;
    uint128_t v10, v11, v15, v26, v49, v97, v117, v121;
    int32_t v34;
    uint8_t v40;
    uint8_t local_e0[88];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a2;
    sub_144ec8b40();
    v2 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), v1);
    v3 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        *(uint64_u *)&local_e0[16] = v1;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v8 = (v6 >> 16) ^ v6;
            v7 = (void *)a1->f0x8_64;
            v9 = v8 >> 7;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9;
            for (;;) {
                v13 = v12 & v4;
                v14 = v7 + (uint64_t)v13 * 656;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v11));
                if (v16 != 0) {
                    v17 = v14 + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(v17 + (uint64_t)v19 * 40) != a2) goto continue_1422def67;
                        if ((v19 | (v13 << 4)) == -1) goto break_b26;
                        sub_1422df7a0(&local_80);
                        sub_1417f70e0(v2, local_80);
                        sub_1422df7d0(&local_84);
                        sub_1417f70e0(v2, local_84);
                        sub_1422df7c0(&local_88);
                        v20 = *(uint64_u *)&local_e0[16];
                        sub_1417f70e0(v2, local_88);
                        v21 = a1->f0x0_32;
                        if (v21 == 0) {
                            return;
                        }
                        v22 = (void *)a1->f0x8_64;
                        v23 = v21 - 1;
                        for (;;) {
                            v24 = v9 & v23;
                            v25 = v22 + (uint64_t)v24 * 656;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v11));
                            if (v27 != 0) {
                                v28 = v25 + 16;
                                v29 = (uint16_t)v27;
                                do {
                                    v30 = ctz32(v29);
                                    if (*(uint32_u *)(v28 + (uint64_t)v30 * 40) == v20) {
                                        v31 = v30 | (v24 << 4);
                                        if (__builtin_expect(!!((uint32_t)v31 == -1), 0)) {
                                            return;
                                        }
                                        sub_1422df7e0(a1, v31); return;
                                    }
                                    v32 = (v29 - 1) & v29;
                                    v29 = v32;
                                } while (v29 != 0);
                            }
                            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                                return;
                            }
                            v9 = v24 + 1;
                        }
                    continue_1422def67:
                        v33 = (v18 - 1) & v18;
                        v18 = v33;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b26:
        sub_1422df7a0(&local_7c);
        sub_140c1bb10(v2, local_7c);
        v34 = (uint32_t)sub_1422dee40();
        *(uint32_u *)&local_e0[32] = v34;
        if (v34 == 0) {
            *(uint64_u *)&local_e0[8] = 0;
        } else {
            sub_144fc9930(local_e0, 0);
            v35 = (void *)sub_144d9c140(1, (uint32_t)v34);
            sub_144fd9d80(*(uint64_u *)local_e0);
            sub_144fc9930(local_e0, 0);
            sub_144fd9d80(*(uint64_u *)local_e0);
            *(ptr_u *)&local_e0[8] = v35;
            if (v34 >= 1) {
                memset(v35, 0, (uint32_t)v34);
            }
        }
        v36 = *(uint64_u *)&local_e0[16];
        *(uint64_u *)&local_e0[48] = v36 << 32;
        v37 = (((uint32_t)v36 >> 16) ^ (uint32_t)v36) * 0x85ebca6b;
        v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
        v39 = (v38 >> 16) ^ v38;
        *(uint32_u *)&local_e0[36] = v39 >> 7;
        v40 = (uint8_t)v39 & 0x7f;
        *(uint32_u *)&local_e0[28] = ((uint64_t)v39 & 0xffffffffffffff00) | v40;
        *(ptr_u *)&local_e0[72] = a1;
        for (;;) {
            v41 = a1->f0x0_32;
            v42 = (void *)a1->f0x8_64;
            if (v41 == 0) {
                v43 = 0;
                v44 = 0;
            } else {
                v45 = v41 - 1;
                v46 = *(uint32_u *)&local_e0[36];
                for (;;) {
                    v47 = v46 & v45;
                    v48 = v42 + (uint64_t)v47 * 656;
                    v49 = *(uint128_t *)v48;
                    v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v50 != 0), 0)) {
                        v51 = v48 + 16;
                        v52 = (uint16_t)v50;
                        do {
                            v53 = ctz32(v52);
                            if (*(uint32_u *)(v51 + (uint64_t)v53 * 40) != (uint32_t)v36) goto continue_1422df21f;
                            v54 = *(uint64_u *)&local_e0[8];
                            v55 = v41 << 4;
                            v56 = v53 | (v47 << 4);
                            if (v56 == v55) goto break_b82;
                            v57 = v55 - 1;
                            v58 = v56;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v42 + (uint64_t)((uint32_t)v58 >> 4) * 656 + ((uint32_t)v58 & 0xf)))) goto break_b82;
                                if (v57 == (uint32_t)v58) goto break_b82;
                                v58 = (uint32_t)(v58 + 1);
                            }
                        continue_1422df21f:
                            v59 = (v52 - 1) & v52;
                            v52 = v59;
                        } while (v52 != 0);
                    }
                    v60 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                    if (v60 != 0) break;
                    v46 = v47 + 1;
                }
                v61 = a1->f0x4_32;
                if (v61 != v41 * 1392 / 100) {
                    v62 = ctz32(v60);
                    v63 = (v47 << 4) | v62;
                    *(uint8_t *)(v48 + v62) = *(uint32_u *)&local_e0[28];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v64 = (void *)a1->f0x8_64;
                    v65 = a1->f0x0_32 << 4;
                    if (v63 == v65) {
                        v66 = v63;
                    } else {
                        v66 = v63;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v66 >> 4) * 656 + (v66 & 0xf)))) break;
                            v67 = v66 + 1;
                            if (v65 == v67) {
                                v66 = v65;
                                break;
                            }
                            v66 = v67;
                        }
                    }
                    v68 = *(uint32_u *)&local_e0[32];
                    v69 = (uint64_t)v64 + (uint64_t)(v66 >> 4) * 656 + (uint64_t)(v66 & 0xf) * 40;
                    v70 = *(uint64_u *)&local_e0[48];
                    *(uint32_u *)(v69 + 16) = v36;
                    *(uint64_u *)(v69 + 24) = v70;
                    v71 = (void *)(v69 + 32);
                    *(uint128_u *)v71 = 0;
                    if (v68 != 0) {
                        sub_144fc9930(local_e0, 0);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        v72 = (void *)(v69 + 40);
                        *(uint64_u *)v72 = 0;
                        *(uint32_u *)v71 = 0;
                        sub_144fc9930(local_e0, 0);
                        v73 = (void *)sub_144d9c140(1, v68);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        *(ptr_u *)v72 = v73;
                        if (v73 == NULL) {
                            __trap("bp");
                        }
                        v74 = *(ptr_u *)&local_e0[8];
                        *(uint32_u *)v71 = v68;
                        memcpy(v73, v74, v68);
                        *(uint32_u *)(v69 + 36) = v68;
                    }
                    v54 = *(uint64_u *)&local_e0[8];
                    *(uint8_t *)(v69 + 48) = 0;
                    break;
                }
                v43 = v61;
                v44 = v41;
            }
            v75 = v43 << 1;
            *(ptr_u *)&local_e0[40] = v42;
            v76 = mulhi_u64((uint64_t)(v75 < 17 ? 16 : v75) * 100 + 86, 0x2f149902f149903) - 1;
            v77 = (v76 >> 1) | v76;
            v78 = (v77 >> 2) | v77;
            v79 = (v78 >> 4) | v78;
            v80 = (v79 >> 8) | v79;
            v81 = ((v80 >> 16) | v80) + 1;
            v82 = (v81 >> 4) * 656;
            sub_144fc9930(local_e0, 0);
            v83 = sub_144d9c140(16, v82);
            sub_144fd9d80(*(uint64_u *)local_e0);
            a1->f0x8_64 = v83;
            a1->f0x0_32 = (uint32_t)(v81 >> 4);
            v84 = 0;
            do {
                *(uint64_u *)(v83 + v84) = 0x8080808080808080;
                *(uint64_u *)((void *)(v83 + v84) + 8) = 0x8080808080808080;
                v84 = v84 + 656;
            } while (v82 != v84);
            if (v44 != 0) {
                v85 = *(ptr_u *)&local_e0[40];
                *(ptr_u *)&local_e0[56] = v85 + (uint64_t)v44 * 656;
                do {
                    v86 = v85 + 16;
                    *(ptr_u *)&local_e0[64] = v85;
                    *(ptr_u *)&local_e0[80] = v86;
                    v87 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v85 + v87))) goto continue_b60;
                        v88 = (void *)a1->f0x8_64;
                        v89 = v86 + v87 * 40;
                        v90 = *(uint32_u *)v89;
                        v91 = a1->f0x0_32 - 1;
                        v92 = ((v90 >> 16) ^ v90) * 0x85ebca6b;
                        v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
                        v94 = (v93 >> 16) ^ v93;
                        v95 = (v94 >> 7) & v91;
                        for (;;) {
                            v96 = v88 + v95 * 656;
                            v97 = *(uint128_t *)v96;
                            v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                            if (v98 != 0) break;
                            v95 = ((uint32_t)v95 + 1) & v91;
                        }
                        v99 = ctz32(v98);
                        *(uint8_t *)(v96 + v99) = (uint8_t)v94 & 0x7f;
                        v100 = v96 + v99 * 40;
                        *(uint32_u *)(v100 + 16) = *(uint32_u *)v89;
                        *(uint64_u *)(v100 + 24) = *(uint64_u *)(v89 + 8);
                        v101 = v100 + 32;
                        *(uint128_u *)v101 = 0;
                        v102 = v89 + 16;
                        v103 = *(uint64_u *)v102;
                        if ((((uint32_t)v103 != 0) | ((uint32_t)(v103 >> 32) == 0)) == 0) {
                            sub_144fc9930(local_e0, 0);
                            sub_144fd9d80(*(uint64_u *)local_e0);
                            v104 = v100 + 40;
                            *(uint64_u *)v104 = 0;
                            *(uint32_u *)v101 = 0;
                            sub_144fc9930(local_e0, 0);
                            v105 = (void *)sub_144d9c140(1, (uint32_t)(v103 >> 32));
                            sub_144fd9d80(*(uint64_u *)local_e0);
                            *(ptr_u *)v104 = v105;
                            if (__builtin_expect(!!(v105 == NULL), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v101 = (uint32_t)(v103 >> 32);
                            memcpy(v105, *(uint64_u *)(v89 + 24), *(uint32_u *)(v89 + 20));
                            v106 = *(uint64_u *)v102;
                            v107 = *(uint64_u *)v104;
                            v85 = *(ptr_u *)&local_e0[64];
                        } else {
                            v106 = v103;
                            v107 = 0;
                        }
                        *(uint64_u *)v101 = v106;
                        *(uint64_u *)v102 = 0;
                        sub_144fc9930(local_e0, 0);
                        if (v107 != 0) {
                            sub_144d9c130(v107);
                        }
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        v108 = v100 + 40;
                        *(uint64_u *)v108 = 0;
                        v109 = v89 + 24;
                        *(uint64_u *)v109 = 0;
                        *(uint64_u *)v108 = *(uint64_u *)v109;
                        *(uint32_u *)v102 = 0;
                        *(uint8_t *)(v100 + 48) = *(uint8_t *)(v89 + 32);
                        *(uint8_t *)(v85 + v87) = 128;
                        *(uint32_u *)(v89 + 20) = 0;
                        v110 = *(uint64_u *)v109;
                        sub_144fc9930(local_e0, 0);
                        a1 = *(ptr_u *)&local_e0[72];
                        if (v110 != 0) {
                            sub_144d9c130(v110);
                        }
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        *(uint64_u *)v109 = 0;
                        *(uint32_u *)v102 = 0;
                        sub_144fc9930(local_e0, 0);
                        sub_144fd9d80(*(uint64_u *)local_e0);
                        *(uint64_u *)v109 = 0;
                        v86 = *(ptr_u *)&local_e0[80];
                    continue_b60:
                        v87 = v87 + 1;
                    } while (v87 != 16);
                    v85 = v85 + 656;
                } while ((uint64_t)v85 != *(uint64_u *)&local_e0[56]);
            }
            sub_144fc9930(local_e0, 0);
            v111 = *(uint64_u *)&local_e0[40];
            if (v111 != 0) {
                sub_144d9c130(v111);
            }
            sub_144fd9d80(*(uint64_u *)local_e0);
            v36 = *(uint64_u *)&local_e0[16];
        }
    break_b82:
        sub_144fc9930(local_e0, 0);
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
        sub_144fd9d80(*(uint64_u *)local_e0);
        sub_144fc9930(local_e0, 0);
        sub_144fd9d80(*(uint64_u *)local_e0);
        return;
    }
    if (v3 == 0) {
        return;
    }
    v112 = (void *)a1->f0x8_64;
    v113 = v3 - 1;
    v114 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v115 = ((v114 >> 13) ^ v114) * 0xc2b2ae35;
    v116 = (v115 >> 16) ^ v115;
    v117 = (uint8_t)v116 & 0x7f;
    v118 = v116 >> 7;
    for (;;) {
        v119 = v118 & v113;
        v120 = v112 + (uint64_t)v119 * 656;
        v121 = *(uint128_t *)v120;
        v122 = movemask8x16(v_eq8x16(v121, v_shuffle8x16(v117, v117, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v122 != 0) {
            v123 = v120 + 16;
            v124 = (uint16_t)v122;
            do {
                v125 = ctz32(v124);
                if (*(uint32_u *)(v123 + (uint64_t)v125 * 40) == a2) {
                    v31 = v125 | (v119 << 4);
                    if ((uint32_t)v31 == -1) {
                        return;
                    }
                    sub_1422df7e0(a1, v31); return;
                }
                v126 = (v124 - 1) & v124;
                v124 = v126;
            } while (v124 != 0);
        }
        if (movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0)) != 0) {
            return;
        }
        v118 = v119 + 1;
    }
}

void sub_1422df7a0(void *a1)
{
    sub_144ec8b40();
    *(uint32_u *)a1 = *(uint32_u *)(sub_141c02680() + 2908);
    return;
}

void sub_1422df7c0(void *a1)
{
    *(uint32_u *)a1 = 0x171bde6b;
    return;
}

void sub_1422df7d0(void *a1)
{
    *(uint32_u *)a1 = 0xf362eefd;
    return;
}

void sub_1422df7e0(struct s_1422df7e0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v32, v33;
    uint64_t v4, v6, v14, v19, v20, v25, v27, v29, v30, v34, v38, v41, v43, v44, v46, v47, v50;
    void *v5, *v7, *v21, *v22, *v23, *v24, *v26, *v28, *v35, *v36, *v37, *v39, *v40, *v42, *v45, *v48,
        *v49;
    uint128_t v8, v31;
    struct s_1422df7e0_32 *v13;
    struct s_1422df7e0_33 *v51;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 656;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = v7 + 16;
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    a1 = *(ptr_u *)&local_50[8];
                    goto L_b30;
                }
                v13 = (void *)v13 + 40;
            }
            v20 = v3;
            a1 = *(ptr_u *)&local_50[8];
            v21 = v5 + (uint64_t)v2 * 656;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v21 + v20 * 40;
            v23 = v22 + 16;
            *(uint32_u *)v23 = v13->f0x0_32;
            *(uint64_u *)(v22 + 24) = v13->f0x8_64;
            if (v13 != v23) {
                *(uint32_u *)(v22 + 36) = 0;
                v24 = v22 + 40;
                v25 = *(uint64_u *)v24;
                sub_144fc9930(local_50, 0);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v24 = 0;
                v26 = v22 + 32;
                *(uint32_u *)v26 = 0;
                v27 = v13->f0x10_64;
                if ((((uint32_t)v27 != 0) | ((uint32_t)(v27 >> 32) == 0)) == 0) {
                    sub_144fc9930(local_50, 0);
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)v26 = 0;
                    sub_144fc9930(local_50, 0);
                    v28 = (void *)sub_144d9c140(1, (uint32_t)(v27 >> 32));
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(ptr_u *)v24 = v28;
                    if (v28 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v26 = (uint32_t)(v27 >> 32);
                    memcpy(v28, v13->f0x18_64, v13->f0x14_32);
                    v29 = v13->f0x10_64;
                    v30 = *(uint64_u *)v24;
                } else {
                    v29 = v27;
                    v30 = 0;
                }
                *(uint64_u *)v26 = v29;
                v13->f0x10_64 = 0;
                sub_144fc9930(local_50, 0);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = v13->f0x18_64;
                v13->f0x18_64 = 0;
                v13->f0x10_32 = 0;
            }
            *(uint8_t *)(v22 + 48) = v13->f0x20_8;
            v7 = (void *)(a1->f0x8_64 + v6);
            v31 = *(uint128_t *)v7;
            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
            v19 = v32 == 0 ? 16 : ctz32(v32);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v33 = v19 - 1;
        if (v33 != (uint32_t)v14) {
            v34 = (uint32_t)v14;
            *(uint8_t *)(v7 + v34) = *(uint8_t *)(v7 + v33);
            v35 = v7 + (uint64_t)v33 * 40;
            v36 = v7 + v34 * 40;
            *(uint32_u *)(v36 + 16) = *(uint32_u *)(v35 + 16);
            *(uint64_u *)(v36 + 24) = *(uint64_u *)(v35 + 24);
            *(uint32_u *)(v36 + 36) = 0;
            v37 = v36 + 40;
            v38 = *(uint64_u *)v37;
            sub_144fc9930(local_50, 0);
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
            *(uint64_u *)v37 = 0;
            v39 = v36 + 32;
            *(uint32_u *)v39 = 0;
            v40 = v35 + 32;
            v41 = *(uint64_u *)v40;
            if ((((uint32_t)v41 != 0) | ((uint32_t)(v41 >> 32) == 0)) == 0) {
                sub_144fc9930(local_50, 0);
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v37 = 0;
                *(uint32_u *)v39 = 0;
                sub_144fc9930(local_50, 0);
                v42 = (void *)sub_144d9c140(1, (uint32_t)(v41 >> 32));
                sub_144fd9d80(*(uint64_u *)local_50);
                *(ptr_u *)v37 = v42;
                if (v42 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = (uint32_t)(v41 >> 32);
                memcpy(v42, *(uint64_u *)(v35 + 40), *(uint32_u *)(v35 + 36));
                v43 = *(uint64_u *)v40;
                v44 = *(uint64_u *)v37;
            } else {
                v43 = v41;
                v44 = 0;
            }
            *(uint64_u *)v39 = v43;
            *(uint64_u *)v40 = 0;
            sub_144fc9930(local_50, 0);
            if (v44 != 0) {
                sub_144d9c130(v44);
            }
            sub_144fd9d80(*(uint64_u *)local_50);
            *(uint64_u *)v37 = 0;
            v45 = v35 + 40;
            *(uint64_u *)v37 = *(uint64_u *)v45;
            *(uint64_u *)v45 = 0;
            *(uint32_u *)v40 = 0;
            *(uint8_t *)(v36 + 48) = *(uint8_t *)(v35 + 48);
            v2 = v4;
            v3 = v33;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b30:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v46 = (uint64_t)v2 * 656 + (uint64_t)v5;
    v47 = v3;
    *(uint8_t *)(v47 + v46) = 128;
    v48 = (void *)(v46 + v47 * 40);
    *(uint32_u *)(v48 + 36) = 0;
    v49 = v48 + 40;
    v50 = *(uint64_u *)v49;
    sub_144fc9930(local_50, 0);
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    *(uint64_u *)v49 = 0;
    *(uint32_u *)(v48 + 32) = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    v51 = *(ptr_u *)&local_50[8];
    *(uint64_u *)v49 = 0;
    v51->f0x4_32 = v51->f0x4_32 - 1;
    return;
}

void sub_1422dfc80(struct s_1422dfc80_0 *a1, uint32_t a2)
{
    struct s_140c1bb10_0 *v1;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v20, v22, v23, v24, v25, v27, v28, v31,
        v33, v34, v35, v36;
    void *v3, *v11, *v14, *v21, *v29, *v32;
    uint128_t v8, v12, v26, v30;
    uint64_t v18, v19;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144ec8b40();
    v1 = (struct s_140c1bb10_0 *)sub_140c1a850(sub_140c1a840(), a2);
    v2 = a1->f0x0_32;
    if (v1 != NULL) {
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x8_64;
        v7 = v2 - 1;
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 656;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 40) != a2) goto continue_1422dfd2d;
                    v17 = (v10 << 4) | v16;
                    if (v17 == -1) goto break_b12;
                    v18 = v16 & 0xf;
                    v19 = v17 >> 4;
                    sub_1422df7a0(&local_2c);
                    sub_140c1bb10(v1, local_2c);
                    sub_1422dee40();
                    if (*(uint8_t *)(v3 + v19 * 656 + v18 * 40 + 48) != 1) {
                        return;
                    }
                    sub_1422df7c0(&local_30);
                    sub_140c1bb10(v1, local_30); return;
                continue_1422dfd2d:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b12:
    if (v2 == 0) {
        return;
    }
    v21 = (void *)a1->f0x8_64;
    v22 = v2 - 1;
    v23 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    v25 = (v24 >> 16) ^ v24;
    v26 = (uint8_t)v25 & 0x7f;
    v27 = v25 >> 7;
    for (;;) {
        v28 = v27 & v22;
        v29 = v21 + (uint64_t)v28 * 656;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = v29 + 16;
            v33 = (uint16_t)v31;
            do {
                v34 = ctz32(v33);
                if (*(uint32_u *)(v32 + (uint64_t)v34 * 40) != a2) goto continue_1422dfe2b;
                v35 = v34 | (v28 << 4);
                if (v35 == -1) {
                    return;
                }
                sub_1422df7e0(a1, v35); return;
            continue_1422dfe2b:
                v36 = (v33 - 1) & v33;
                v33 = v36;
            } while (v33 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
            return;
        }
        v27 = v28 + 1;
    }
}

int8_t sub_1422dfe70(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v16;
    uint128_t v5, v9;
    void *v8, *v11, *v15;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 40) != a3) goto continue_1422dfeef;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = *(ptr_u *)(a2 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40 + 40);
                return *(uint8_t *)(v15 + a4);
            continue_1422dfeef:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_1422dff40(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140f89a20() + 444);
    return v1;
}

void sub_1422dff60(void)
{
    sub_1422de4a0(sub_140f89a20(), 1); return;
}

void sub_1422dff80(void)
{
    sub_1422de580(sub_140f89a20(), 1); return;
}

void sub_1422dffa0(uint8_t a1)
{
    sub_1422de640(sub_140f89a20(), 1, a1); return;
}

void sub_1422dffd0(uint128_t a1)
{
    sub_1422de660(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0000(uint8_t a1)
{
    sub_1422de800(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0030(void)
{
    sub_1422de6a0(sub_140f89a20(), 1, 1); return;
}

void sub_1422e0050(uint32_t a1)
{
    sub_1422de820(sub_140f89a20(), 1, a1); return;
}

void sub_1422e0080(void)
{
    sub_1422de700(sub_140f89a20(), 1, 0xf94a947f); return;
}

void sub_1422e00a0(uint8_t a1)
{
    sub_1422de740(sub_140f89a20(), 1, a1); return;
}

void sub_1422e00d0(uint32_t a1)
{
    sub_1422de760(sub_140f89a20(), 1, a1); return;
}
