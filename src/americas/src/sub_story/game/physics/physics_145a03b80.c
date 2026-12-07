#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a03b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

struct s_145a03b80_16 *sub_145a03b80(struct s_145a03b80_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_145a03b80_32 *v5;
    struct s_145a03b80_16 *v8;
    struct s_145a03b80_33 *v9;
    struct s_1452cda60_1 *v10;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_145a03b80_16 *)sub_145a03c50(v4, v2);
    if (v8 != NULL) {
        v8->f0x68_32 = 1;
        v9 = (struct s_145a03b80_33 *)v8->f0x48_64;
        if ((*(uint8_t *)(v9->f0x8_64 + 4) & 1) == 0) {
            v10 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
            return sub_1452cda60(v9, v10, 1, 1);
        }
    }
    return v8;
}

uint64_t sub_145a03c50(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(((uint8_t)a2 & 6) != 0), 0)) {
        v2 = VTCALL(v1, 44)(a1);
    } else {
        v2 = VTCALL(v1, 45)(a1, 1);
    }
    if (v2 != 0) {
        return sub_145a03ca0(v2, ((uint8_t)a2 & 2) == 0);
    }
    return 0;
}

uint64_t sub_145a03ca0(void *a1, uint8_t a2)
{
    struct s_1404cc440_0 *v1;

    v1 = (struct s_1404cc440_0 *)VCALL(a1, 44)(a1);
    if (a2 == 0) {
        return sub_144dd9c70(v1, 0x1768e45c);
    }
    return sub_1452cd000(v1, 0x1768e45c);
}
