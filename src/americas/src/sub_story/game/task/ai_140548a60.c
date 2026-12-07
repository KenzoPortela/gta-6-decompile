#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140548a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_140548a60(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    struct s_140548a60_32 *v3;
    uint8_t v4;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14ab56f20;
    if (v1 == 0) {
        sub_140548b00(a1); return;
    }
    if (v1 != 1) {
        if (v1 != 2) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v2 = *(uint128_t *)&g_14ab56f40;
    } else {
        v3 = (struct s_140548a60_32 *)sub_144f8c620();
        if (v3 == NULL || v3->f0x38_64 == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v4 = v3->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, v3->f0x9c_32, &local_14) == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v2 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_14 << 4));
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_140548b00(void *a1)
{
    struct s_140548b00_32 *v1;
    uint8_t v2, v6;
    struct s_140548b00_34 *v3;
    uint64_t v4;
    struct s_140548b00_33 *v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_140548b00_32 *)sub_145110770();
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v2, v1->f0x9c_32, &local_18) == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v3 = *(ptr_u *)(g_14a951468 + ((uint64_t)v2 << 3));
        v4 = local_18;
    } else {
        v5 = (struct s_140548b00_33 *)sub_144f8c6a0();
        if (v5 == NULL) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v6 = v5->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v6, v5->f0x9c_32, &local_14) == 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v3 = *(ptr_u *)(g_14a951468 + ((uint64_t)v6 << 3));
        v4 = local_14;
    }
    *(uint128_t *)a1 = *(uint128_t *)(v3->f0x8_64 + (v4 << 4));
    return;
}
