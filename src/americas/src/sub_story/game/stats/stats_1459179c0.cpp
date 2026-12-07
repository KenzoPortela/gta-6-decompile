#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1459179c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/system/system_1416f6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abc0.h"

int8_t class_1465d6470::vf4(struct s_140a7ba40_1 *a2)
{
    uint64_t v1;
    struct s_1459179c0_32 *v2;
    struct s_1459179c0_33 *v3;
    bool v4;
    struct s_1459179c0_34 *v5;
    struct s_141c2abc0_0 *v6;
    struct s_1459179c0_35 *v7;
    uint32_t v8, v9, v10, v11;
    uint32_t local_1c;

    v1 = this->f0x10_64;
    v2 = (struct s_1459179c0_32 *)sub_145917a70(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1459179c0_33 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x18_64 == v1;
    } else {
        v5 = (struct s_1459179c0_34 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_141c2abc0_0 *)v5->f0x28_64;
        v7 = (struct s_1459179c0_35 *)v5->f0x30_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
            v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 1)(v7);
                v10 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v7, 2)(v7);
                }
            }
        }
        if (v6 == NULL) {
            return 0;
        }
        sub_141c2abc0(v6, &local_1c, 3);
        v11 = local_1c;
        v4 = v11 == v2->f0x8_32;
        v3 = (struct s_1459179c0_33 *)(uint64_t)v11;
    }
    return v4;
}

void *sub_145917a70(uint64_t a1)
{
    void *v1;
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_145917aa0(a1, &local_10) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)local_10;
    }
    return v1;
}

int8_t sub_145917aa0(uint64_t a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149aa3a0c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149aa3a10;
    v3 = (uint64_t)v1 << 5;
    while (*(uint64_u *)(((char *)(v2)) + 16) != a1) {
        if (v3 == 32) {
            return 0;
        }
        v2 = ((char *)(v2)) + 32;
        v3 = v3 - 32;
    }
    *(ptr_u *)a2 = v2;
    return 1;
}
