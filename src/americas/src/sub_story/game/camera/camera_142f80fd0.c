#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/camera/camera_1417eaac0.h"
#include "americas/src/sub_story/game/camera/camera_142f80590.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1459400f0.h"

uint64_t sub_142f80fd0(struct s_142f80fd0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_142f80fd0_32 *v2;
    void *v3, *v7, *v8;
    struct s_142f80fd0_35 *v9;
    struct s_142f80fd0_36 *v10;
    float v11, v12;
    uint8_t local_54[9];

    v1 = a1->f0x20_32;
    v2 = (struct s_142f80fd0_32 *)sub_145940230(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142f80fd0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142f80fd0_32 *)v2->f0x50_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (void *)v2 + (uint64_t)*(uint32_u *)((void *)v2 + 16) * 48 + 24;
    v2 = (struct s_142f80fd0_32 *)sub_142f80600(a1, local_54);
    if ((*(uint8_t *)local_54 & 0x10) != 0) {
        return sub_144e4df00(v3, 0x33b86d92, 0.0);
    }
    if (v1 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_1499a9fe0;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)((void *)v2 + 40) + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff || (v6 = *(uint32_u *)((void *)v2 + 48), (v5 & v6) != v6)) {
        return (uint64_t)v2;
    }
    v7 = *(ptr_u *)v2;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    v8 = v7 + v4 * *(uint32_u *)((void *)v2 + 8);
    v9 = *(ptr_u *)(v8 + 40);
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    *(uint8_t *)&local_54[8] = 0;
    v2 = (struct s_142f80fd0_32 *)sub_14124ea50(v9->f0x9c_32, local_54);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142f80fd0_32 *)sub_1450da490(v9->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v10 = *(ptr_u *)((void *)v2 + ((uint64_t)a1->f0x2_8 << 3) + 384);
    if (v10 == NULL) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)(v8 + 8856);
    if (v2 == NULL || (uint64_t)v2 != v10->f0x40_64 || ((*(uint8_t *)&local_54[8] & 8) != 0 && v9->f0x30_8 == 3 && (*(uint8_t *)((void *)v2 + 326) & 0x40) == 0)) {
        return (uint64_t)v2;
    }
    v11 = v10->f0x50_f32;
    if (v11 >= 0.0f) {
        v2 = (struct s_142f80fd0_32 *)sub_144e4df00(v3, 0xaa8b19a2, v11);
        v12 = v10->f0x54_f32;
        if (v12 >= 0.0f) {
            v2 = (struct s_142f80fd0_32 *)sub_144e4df00(v3, 0x33b86d92, v12);
        }
        a1->f0x8_8 = a1->f0x8_8 | 0x80;
    }
    return (uint64_t)v2;
}
