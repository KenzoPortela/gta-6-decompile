#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14535bad0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"

int32_t sub_14535bad0(struct s_14535bad0_0 *a1)
{
    uint64_t rdx;
    uint64_t rax;
    uint16_t v1, v2, v3, v6, v7;
    int32_t v4;
    void *v5;

    v1 = atomic_add16((uint64_t)&a1->f0x3952_16, 1);
    if ((uint16_t)((uint32_t)((rdx & 0xffffffffffff0000) | v1) + 1) <= 100) {
        v2 = atomic_add16((uint64_t)&a1->f0x3950_16, 1);
        v3 = (uint32_t)((rax & 0xffffffffffff0000) | v2) + 1;
        if (v3 <= 460) {
            v4 = (uint32_t)v3 - 1;
            v5 = (void *)a1 + (int64_t)v4 * 24;
            *(uint8_t *)(v5 + 1088) = 4;
            *(uint32_u *)(v5 + 1092) = 0x1ffff;
            *(uint64_u *)(v5 + 1096) = 0;
            *(uint16_u *)(v5 + 1104) = 0;
            return v4;
        }
        v6 = atomic_add16((uint64_t)&a1->f0x3950_16, 0xffff);
    }
    v7 = atomic_add16((uint64_t)&a1->f0x3952_16, 0xffff);
    return 0xffffffff;
}
