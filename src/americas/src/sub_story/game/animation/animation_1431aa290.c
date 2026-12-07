#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431aa290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/physics/physics_140c12c70.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void sub_1431aa290(struct s_144d9e2f0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t v3;
    uint32_t local_1c;
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0xad1e37e4));
    v1 = (struct s_140092760_0 *)local_18;
    local_1c = 0;
    if ((uint8_t)sub_140092760(v1, &local_1c) == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = local_1c;
    if (v3 > -1285899646) {
        if (__builtin_expect(!!(v3 == -1285899645 || v3 == 1053014839), 1)) {
            v2 = v3;
            *(uint32_u *)a2 = v2;
            return;
        }
    } else if (v3 == -1533297341 || v3 == -1345440909) {
        v2 = v3;
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1431aa300(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x11064da0));
    sub_144debd30(local_10);
    return;
}

void sub_1431aa340(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x730e46fc));
    sub_144debd30(local_10);
    return;
}

void sub_1431aa380(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x216460dd));
    sub_144debd30(local_10);
    return;
}

void sub_1431aa3c0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0xc3ae5f59));
    sub_144debd30(local_10);
    return;
}

void sub_1431aa400(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x537af9ad));
    sub_144debd30(local_10);
    return;
}

int8_t sub_1431aa440(void)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1431aa440_32 *v3;

    v1 = *(uint32_u *)&g_148008610;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if (__builtin_expect(!!((v4 & v5) != v5 || v3->f0x0_64 == 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        v6 = sub_144f7b6a0();
        if ((uint8_t)v6 == 0) {
            return *(uint8_t *)&g_14abbe2e1 ^ 1;
        }
    }
    return 0;
}

void sub_1431aa4d0(void)
{
    struct s_1431aa4d0_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14, v15;
    uint64_t v4;
    struct s_1431aa4d0_33 *v5;
    uint8_t v8;
    struct s_1431aa4d0_34 *v9;
    struct s_1431aa4d0_35 *v13;
    void *v16;
    struct s_144d9e2f0_0 *v17, *v18;
    uint128_t v19, v20, v21, v22, v23, v24;
    bool v25;
    float v26, v27, v28, v29;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = *(uint32_u *)&g_148008610;
    if (v1 == NULL) {
        v3 = v2;
    } else {
        v4 = (uint64_t)v2 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v7 = v5->f0x30_32;
                if ((uint64_t)v1 == ((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0)) {
                    v3 = v2;
                    goto L_b5;
                }
            }
        }
        *(uint32_u *)&g_1480085c0 = 0;
        v8 = v1->f0x30_8;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v11 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&g_148008610 = v11;
        v3 = v11;
    }
L_b5:
    v12 = v3 & 0x1ffff;
    if (v12 == 0x1ffff) {
        sub_14316bf00(); return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        sub_14316bf00(); return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v3 >> 22) {
        sub_14316bf00(); return;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        sub_14316bf00(); return;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        sub_14316bf00(); return;
    }
    v17 = (struct s_144d9e2f0_0 *)sub_145146ef0(sub_144d9fa40(*(uint32_u *)(v16 + v12 * v13->f0x8_32 + 156)), 0xfdbaead5, 1, 1);
    v18 = *(ptr_u *)&g_148008608;
    if (v17 == v18) {
        if (v18 == NULL) goto L_1431aa705;
        v17 = v18;
    } else {
        if (v17 == NULL) {
            *(uint64_u *)&g_148008608 = 0;
            goto L_1431aa705;
        }
        if (v18 != NULL) {
            *(uint32_u *)&g_1480085c0 = 0;
            *(uint128_t *)&g_1480085f0 = 0;
        }
        *(ptr_u *)&g_148008608 = v17;
        ((void (*)(FD_ANYARGS))sub_1403bdf80)(v17,   &v19);
        *(uint32_u *)&g_1480085c4 = v19;
        ((void (*)(FD_ANYARGS))sub_1431aa340)(v17,   &v20);
        *(uint32_u *)&g_1480085c8 = v20;
        sub_1431aa290(v17, &local_14);
        *(uint32_u *)&g_1480085d8 = local_14;
        ((void (*)(FD_ANYARGS))sub_1431aa380)(v17,   &v21);
        *(uint32_u *)&g_1480085cc = v21;
        ((void (*)(FD_ANYARGS))sub_1431aa3c0)(v17,   &v22);
        *(uint32_u *)&g_1480085d0 = v22;
        ((void (*)(FD_ANYARGS))sub_1431aa400)(v17,   &v23);
        *(uint32_u *)&g_1480085d4 = v23;
    }
    ((void (*)(FD_ANYARGS))sub_1431aa300)(v17,   &v24);
    v25 = f32_unordered(as_f32((uint32_t)v24), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v24), 0.0f) || v25) {
        v26 = *(float_u *)&g_14abbef4c / as_f32((uint32_t)v24) + *(float_u *)&g_1480085c0;
        *(uint32_u *)&g_1480085c0 = ~(uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v26)), 0, 32);
        return;
    }
    *(uint32_u *)&g_1480085c0 = 0x3f800000;
    return;
L_1431aa705:
    v27 = *(float_u *)&g_1480085c4;
    if (v27 == 0.0f) {
        *(uint32_u *)&g_1480085c0 = 0;
        sub_14316bf00(); return;
    }
    v28 = *(float_u *)&g_1480085c0 - *(float_u *)&g_14abbef4c / v27;
    if (!(0.0f > v28)) {
        v29 = f32_min_x86(1.0f, v28);
        *(float_u *)&g_1480085c0 = v29;
        if (f32_lessgreater(v29, 0.0f)) {
            return;
        }
        if (!f32_unordered(v29, 0.0f)) {
            sub_14316bf00(); return;
        }
        return;
    }
    *(uint32_u *)&g_1480085c0 = 0;
    sub_14316bf00(); return;
}
