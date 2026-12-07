#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142970930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/streaming/streaming_141c83190.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_142970930(struct s_142970930_0 *a1, struct s_142970930_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v5, v6, v13;
    uint32_t v2, v4, v8, v9, v10, v12, v15, v16, v20;
    uint8_t v3, v18;
    struct s_142970930_32 *v7;
    struct s_142970930_1 *v11;
    struct s_142970930_34 *v14;
    void *v17;
    struct s_142970930_35 *v19;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != (uint64_t)a2) {
        if (a2 == NULL) {
            v2 = 0x1ffff;
            v3 = 1;
            a1->f0x10_32 = v2;
            return v3;
        }
        v4 = a1->f0x10_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v6 = 0;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v10 = ((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8);
                v6 = v10 == 0 ? v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64 : 0;
            }
        }
        if (v6 == (uint64_t)a2) {
            return 1;
        }
        v11 = a2;
        do {
            if (v11->f0x30_8 != 3) break;
            if (((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v11))->vf95())) == v1 || (uint64_t)v11 == v1) {
                v2 = 0x1ffff;
                v3 = 0;
                a1->f0x10_32 = v2;
                return v3;
            }
            v12 = *(uint32_u *)(sub_144fa1860(v11->f0x9c_32) + 16);
            v13 = (uint64_t)v12 & 0x1ffff;
            if (v13 == 0x1ffff) break;
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v14 == NULL) break;
            v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v15 >> 17) & 0x3ff) != v12 >> 22) break;
            v16 = v14->f0x30_32;
            if ((v15 & v16) != v16) break;
            v17 = (void *)v14->f0x0_64;
            v11 = ((struct class_1462f7170 *)(((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32));
        } while (v17 != NULL);
        v18 = a2->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        rax = v20;
        v2 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
        v3 = 1;
        a1->f0x10_32 = v2;
        return v3;
    }
    return 0;
}
