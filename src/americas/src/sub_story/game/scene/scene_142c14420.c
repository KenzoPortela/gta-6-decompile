#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c14420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/scene/scene_142c14620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/scene/scene_1450072b0.h"

uint128_t sub_142c14420(struct s_142c14420_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3, v4, v5;
    struct s_142c14420_32 *v2;
    void *v6, *v7, *v8, *v11;
    uint64_t v9;
    struct s_142c14420_33 *v10;
    uint8_t v12;

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return xmm0;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return xmm0;
    }
    v5 = v4 & 0x7fe0000;
    if (v5 != (v1 & 0xfffe0000)) {
        return xmm0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return xmm0;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v6 + v3 * v2->f0x8_32;
    v9 = ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v8,   &xmm0);
    if ((uint8_t)v9 != 0) {
        return xmm0;
    }
    v10 = (struct s_142c14420_33 *)sub_144fbbe70(*(uint32_u *)(v8 + 156));
    if (v10 != NULL) {
        if (a1->f0x18_8 == 1) {
            v11 = (void *)a1 + 12;
            sub_142c14550(v7, v8, v10, v5, a1->f0x10_32);
            return sub_1450072b0(v10->f0x40_64, *(uint32_u *)v11);
        }
        v12 = *(uint8_t *)(v10->f0x40_64 + 60);
        ((void (*)(FD_ANYARGS))sub_140b38ca0)(v8, v12 != 255 ? (uint32_t)v12 : 0xffffffff, a1->f0xc_32, a1->f0x14_32, 1,   &xmm0);
    }
    return xmm0;
}

void sub_142c14520(struct s_142c14520_0 *a1, struct s_142c14520_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        v1 = a2->f0x11_64;
        a1->f0xc_64 = a2->f0xc_64;
        a1->f0x11_64 = v1;
    }
    return;
}

void sub_142c14550(void *a1, void *a2, struct s_142c14550_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    struct s_142c14550_33 *v3;
    uint8_t local_50[8];
    uint8_t local_48[32];

    if (*(uint8_t *)(a3->f0x40_64 + 61) == 255) {
        VCALL(a1, 6)(a1);
        return;
    }
    v1 = a5;
    if (a2 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abbe2e8;
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_50 = v2;
    *(ptr_u *)local_48 = local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_142c14620;
    *(ptr_u *)&local_48[16] = (void *)sub_142536280;
    *(uint32_u *)&local_50[4] = v1;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_48);
    VCALL(a1, 6)(a1);
    return;
}
