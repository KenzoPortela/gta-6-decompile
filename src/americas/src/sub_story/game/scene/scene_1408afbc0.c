#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408afbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/network/network_140d5f820.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_1408afbc0(struct s_1408afbc0_0 *a1)
{
    struct s_1408afbc0_32 *v1;

    sub_1408afc30(a1);
    sub_1408afc70(a1);
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_1492dcfe0;
    a1->f0x618_64 = 0;
    if (__builtin_expect(!!((a1->f0x12_8 & 0x20) != 0 && a1->f0x1194_32 != 0x1ffff), 0)) {
        v1 = (struct s_1408afbc0_32 *)sub_144dd7540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v1->f0x4b1_8 = v1->f0x4b1_8 | 6;
        }
    }
    return;
}

void sub_1408afc30(struct s_1408afc30_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x10_32 & 0x400000;
    v2 = a1->f0xf8a0_8;
    a1->f0xf8a0_8 = (uint8_t)(v1 >> 22);
    if (__builtin_expect(!!(v1 != 0 || v2 == 0), 1)) {
        return;
    }
    sub_140d5f820((void *)a1 + 0xf8b0); return;
}

void sub_1408afc70(void *a1)
{
    void *v1, *v5;
    uint8_t v2, v6;
    uint64_t v3, v7;
    uint32_t v4, v8;

    v1 = a1 + 0xfab0;
    v2 = *(uint8_t *)v1;
    v3 = sub_1409c7c80(0);
    v4 = ((uint32_t)1 << ((uint8_t)v3 & 0x1f)) & *(uint32_u *)(a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 16);
    *(uint8_t *)v1 = v4 != 0;
    if (__builtin_expect(!!(v2 == 1 && v4 == 0), 0)) {
        sub_1409a15b0(a1 + 0xfac0);
    }
    v5 = a1 + 0x10180;
    v6 = *(uint8_t *)v5;
    v7 = sub_1409c7c80(1);
    v8 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) & *(uint32_u *)(a1 + ((uint64_t)((uint32_t)v7 >> 5) << 2) + 16);
    *(uint8_t *)v5 = v8 != 0;
    if (__builtin_expect(!!(v6 != 1 || v8 != 0), 0)) {
        return;
    }
    sub_1409a15b0(a1 + 0x10190); return;
}
