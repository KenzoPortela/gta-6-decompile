#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144555980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/audio/audio_14241d260.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144555980(struct s_144555980_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144555980_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_144555a90_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144555a90_0 *)sub_144dd9c70(v13, 0x2dff622f);
    } else {
        v14 = (struct s_144555a90_0 *)sub_1452cd000(v13, 0x2dff622f);
    }
    if (v14 == NULL) {
        return;
    }
    if (a1->f0x0_8 != 0) {
        sub_144555b70(v14); return;
    }
    if (a1->f0x1_8 == 1) {
        sub_144555a90(v14);
    }
    sub_144555b00(v14); return;
}

void sub_144555a90(struct s_144555a90_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 68);
    local_28 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[12] = (uint32_t)(v1 >> 32);
    *(uint64_u *)local_38 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[8] = (uint32_t)sub_144e66270((uint32_t)v1);
    sub_145213fe0((uint8_t)v1, (uint32_t)(v1 >> 32), &local_28);
    sub_14241d260(a1, local_38);
    return;
}

void sub_144555b00(struct s_144555b00_0 *a1)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 60);
    local_28 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[12] = (uint32_t)(v1 >> 32);
    *(uint64_u *)local_38 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[8] = (uint32_t)sub_144e66270((uint32_t)v1);
    sub_145213fe0((uint8_t)v1, (uint32_t)(v1 >> 32), &local_28);
    sub_14241d260(a1, local_38);
    return;
}

uint64_t sub_144555b70(struct s_144555b70_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_38[16];
    uint64_t local_28;

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 52);
    local_28 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[12] = (uint32_t)(v1 >> 32);
    *(uint64_u *)local_38 = 0xffffffffffffffff;
    *(uint32_u *)&local_38[8] = (uint32_t)sub_144e66270((uint32_t)v1);
    sub_145213fe0((uint8_t)v1, (uint32_t)(v1 >> 32), &local_28);
    sub_14241d260(a1, local_38);
    v2 = (void *)a1->f0x40_64;
    return VCALL(v2, 51)(v2);
}
