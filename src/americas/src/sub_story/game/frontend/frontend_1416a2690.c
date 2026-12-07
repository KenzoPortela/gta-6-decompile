#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a2690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

void sub_1416a2690(struct s_1416a2690_0 *a1, struct s_1416a2690_1 *a2)
{
    struct s_1416a2690_32 *v1;
    void *v2, *v10;
    uint64_t v3, v4, v7, v11;
    uint32_t v5;
    uint128_t v6, v9, v14;
    float v8, v12, v13;
    uint64_t local_50;

    v1 = (struct s_1416a2690_32 *)sub_1416a2830(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144ec34b0(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    sub_144e523e0(&local_50, a1->f0xf8_16);
    v3 = local_50;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    local_50 = v4;
    v5 = v1->f0x8_32;
    if (v5 > 2) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v5 << 3;
        v8 = *(float_u *)(*(uint64_u *)(g_146630d10 + v7) + ((uint64_t)*(uint8_t *)*(uint64_u *)(g_146630cf8 + v7) << 2));
        v6 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f, *(float_u *)(*(uint64_u *)(g_146630ce0 + v7) + ((uint64_t)*(uint8_t *)*(uint64_u *)(g_146630cc8 + v7) << 2)) - v8, v8));
    }
    v9 = sub_144d9ff70(&g_149e2f1b8, v6);
    v10 = v2 + 48;
    sub_140a861c0(v10, 12, v9);
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        sub_1451245a0(v10, 27, v1->f0x0_32);
    }
    sub_144ec35f0(v2, 10, 1);
    v11 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    local_50 = v11;
    v12 = (float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f;
    v13 = v1->f0x4_f32;
    ((void (*)(FD_ANYARGS))sub_1408921e0)((uint8_t)v11,   &v14);
    sub_144ec35f0(v2, 24, as_f32((uint32_t)v14) * v13 > v12);
    return;
}

void *sub_1416a2830(uint32_t a1)
{
    struct s_1416a2830_32 *v1;
    struct s_1416a2830_33 *v2;

    v1 = (struct s_1416a2830_32 *)sub_144e59150(a1);
    if (v1 != NULL) {
        v2 = (struct s_1416a2830_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            return (void *)v2->f0x120_64;
        }
    }
    return NULL;
}
