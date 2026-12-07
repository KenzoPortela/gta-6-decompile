#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fcf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t sub_1420fcf20(struct s_1420fcf20_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    void *v2, *v8, *v9, *v10;
    struct s_1420fcf20_32 *v3;
    uint8_t v11;
    struct s_1404cc440_0 *v12;
    struct s_1452cda60_0 *v13;
    struct s_1452cda60_1 *v14;

    v1 = a1->f0x40_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return (uint64_t)v2;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return (uint64_t)v2;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return (uint64_t)v2;
    }
    v9 = v8 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x44_32;
    if ((v11 & 6) != 0) {
        v2 = (void *)VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v2 = (void *)VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v12 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
    if ((v11 & 2) != 0) {
        v2 = (void *)sub_144dd9c70(v12, 0xd0833e13);
    } else {
        v2 = (void *)sub_1452cd000(v12, 0xd0833e13);
    }
    if (v2 != NULL) {
        *(uint128_t *)(v2 + 128) = *(uint128_t *)a1;
        *(uint128_t *)(v2 + 144) = *(uint128_t *)((void *)a1 + 16);
        *(uint128_t *)(v2 + 160) = *(uint128_t *)((void *)a1 + 32);
        *(uint32_u *)(v2 + 180) = a1->f0x30_32;
        *(uint32_u *)(v2 + 116) = a1->f0x34_32;
        *(uint32_u *)(v2 + 112) = *(uint32_u *)&g_14abbef40;
        v13 = *(ptr_u *)(v2 + 72);
        v14 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v2 + 64));
        return sub_1452cda60(v13, v14, 1, 1);
    }
    return (uint64_t)v2;
}
