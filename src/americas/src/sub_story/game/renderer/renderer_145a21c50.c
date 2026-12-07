#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_14053f630.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

struct s_145a21c50_16 *sub_145a21c50(struct s_145a21c50_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_145a21c50_32 *v5;
    struct s_145a21c50_16 *v8;
    struct s_1452cda60_0 *v9;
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
    v8 = (struct s_145a21c50_16 *)sub_145a21d50(v4, v2);
    if (v8 == NULL) {
        return v8;
    }
    sub_145a21d20(v8, a1->f0x0_32);
    v9 = (struct s_1452cda60_0 *)v8->f0x48_64;
    v10 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
    return sub_1452cda60(v9, v10, 1, 1);
}

int32_t sub_145a21d20(struct s_145a21d20_0 *a1, float a2)
{
    uint32_t v1;

    a1->f0x200_32 = as_u32(a2);
    v1 = *(uint32_u *)&g_14abbef40 + f32_to_i64_trunc(*(float_u *)(g_149e2fe74 + ((uint64_t)*(uint8_t *)&g_149e2fe80 << 2))) + 60;
    a1->f0x204_32 = v1;
    return v1;
}

uint64_t sub_145a21d50(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_1404cc440_0 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    if (((uint8_t)a2 & 6) == 0) {
        v2 = VTCALL(v1, 45)(a1, 1);
    } else {
        v2 = VTCALL(v1, 44)(a1);
    }
    if (v2 != 0) {
        v3 = (struct s_1404cc440_0 *)VCALL(v2, 44)(v2);
        if (__builtin_expect(!!(((uint8_t)a2 & 2) == 0), 0)) {
            return sub_1452cd000(v3, 0x791cff45);
        }
        return sub_144dd9c70(v3, 0x791cff45);
    }
    return 0;
}
