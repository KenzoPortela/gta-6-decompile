#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f6820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void *sub_1440f6820(struct s_1440f6820_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8;
    struct s_1440f6820_32 *v4;

    v1 = (void *)a1->f0xf80_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return v1;
    }
    v1 = (void *)a1->f0xf70_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x2d0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (void *)a1->f0x4e0_64;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return (void *)a1->f0x4e0_64;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return (void *)a1->f0x4e0_64;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = v4->f0x0_64;
        if (v7 != 0) {
            v8 = (uint32_t)v3 * v4->f0x8_32;
            if ((uint8_t)sub_14501bbd0(v2, a1->f0x320_8) != 0) {
                return (void *)(v7 + v8);
            }
        }
    }
    return (void *)a1->f0x4e0_64;
}
