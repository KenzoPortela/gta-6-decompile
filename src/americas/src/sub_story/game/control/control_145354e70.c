#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145354e70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/physics/physics_140653e30.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"

void sub_145354e70(struct s_145354e70_0 *a1, struct s_145354e70_1 *a2)
{
    uint64_t r13;
    uint8_t v1, v2, v12, v14, v15;
    uint16_t v3;
    struct s_145354e70_32 *v4;
    uint128_t v5;
    uint64_t v6, v8, v25;
    struct s_145354e70_33 *v7;
    uint32_t v9, v10, v16, v20, v26, v27;
    void *v11, *v17, *v18, *v21, *v24, *v28;
    struct s_145354e70_36 *v13;
    struct s_145354e70_34 *v19;
    struct s_145354e70_35 *v22;
    struct s_1453550a0_1 *v23;

    v1 = __undef8();
    v2 = __undef8();
    sub_1400fd6e0(&g_149fe5f10);
    sub_140653e30(a1);
    v3 = a1->f0x58_16;
    if (v3 == 0) {
        sub_140522430(&g_149fe5f10); return;
    }
    v4 = *(ptr_u *)&g_14abbf348;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
    v6 = 0;
    do {
        v7 = *(ptr_u *)(a1->f0x10_64 + ((uint32_t)*(uint16_u *)(a1->f0x20_64 + (v6 << 1)) << 4));
        if (__builtin_expect(!!((v7->f0x14_8 & 0x1f) == 17), 0)) {
            v8 = sub_140653e50(v7, 0);
            if ((uint8_t)v8 == 0) goto continue_b15;
            v9 = a2->f0x4_32;
            v10 = v7->f0x10_32;
            v11 = (void *)a2->f0x8_64;
            v12 = v7->f0x15_8;
            a2->f0x4_32 = v9 + 1;
            v2 = (v2 & 0xf8) + 1;
            v13 = v11 + (uint64_t)v9 * 96;
            *(ptr_u *)v13 = v7;
            *(uint32_u *)((void *)v13 + 8) = v10;
            v14 = 4;
            v15 = v2;
        } else {
            v16 = v7->f0x18_32;
            v17 = (void *)v4->f0x28_64;
            v18 = v17 + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v18 + 8) != (uint16_t)(v16 >> 16)) {
                v19 = NULL;
            } else {
                v19 = *(ptr_u *)v18;
            }
            v20 = v7->f0x20_64;
            v21 = v17 + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) {
                v22 = NULL;
            } else {
                v22 = *(ptr_u *)v21;
            }
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                v23 = NULL;
            } else {
                v23 = (struct s_1453550a0_1 *)v19->f0x20_64;
            }
            if (__builtin_expect(!!(v22 != NULL), 0)) {
                v24 = (void *)v22->f0x20_64;
            } else {
                v24 = NULL;
            }
            v25 = sub_1453550a0(v7, v23, v24);
            if ((uint8_t)v25 == 0) goto continue_b15;
            v26 = a2->f0x4_32;
            if (v26 >= a2->f0x0_32) goto continue_b15;
            v27 = v7->f0x10_32;
            v28 = (void *)a2->f0x8_64;
            v12 = v7->f0x15_8;
            a2->f0x4_32 = v26 + 1;
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)r13 & 0xf8) + 1);
            v1 = v1 & 0xfc;
            v13 = v28 + (uint64_t)v26 * 96;
            *(ptr_u *)v13 = v19;
            *(ptr_u *)((void *)v13 + 8) = v22;
            *(uint32_u *)((void *)v13 + 16) = v16;
            *(uint32_u *)((void *)v13 + 20) = v20;
            *(uint8_t *)((void *)v13 + 24) = v1;
            *(ptr_u *)((void *)v13 + 32) = v7;
            *(uint32_u *)((void *)v13 + 40) = v27;
            v14 = 1;
            v15 = r13;
        }
        v13->f0x48_64 = 0;
        v13->f0x50_32 = 0;
        v13->f0x54_16 = v5;
        v13->f0x56_32 = 0xffff0000;
        v13->f0x5b_8 = (v12 >> 1) & 0x1f;
        v13->f0x5a_8 = v14;
        v13->f0x5c_8 = v15;
    continue_b15:
        v6 = v6 + 1;
    } while (v3 != v6);
    sub_140522430(&g_149fe5f10); return;
}

int8_t sub_1453550a0(struct s_1453550a0_0 *a1, struct s_1453550a0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(((a2 == NULL) | (a2 != a3)) == 0), 0)) {
        if (__builtin_expect(!!((a2->f0x26e_8 & 2) == 0), 0)) {
            v1 = 0;
        } else {
            v2 = sub_145022fb0(a2, a1->f0x18_64);
            v3 = sub_145022fb0(a2, a1->f0x20_64);
            v1 = (uint8_t)v2 != (uint8_t)v3;
        }
    } else {
        v1 = 1;
    }
    return v1;
}
