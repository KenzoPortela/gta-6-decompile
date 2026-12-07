#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7bc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_142e7bc10(struct s_142e7bc20_0 *a1)
{
    return sub_142e7bc20(a1);
}

uint64_t sub_142e7bc20(struct s_142e7bc20_0 *a1)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v6, v7, v8;
    int16_t v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x0_32;
    v2 = (void *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) == (uint16_t)(v1 >> 16)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = a1->f0x4_16;
            v6 = (uint64_t)((int64_t)v5 * 5 + 111) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)&local_28 - v6;
            v8 = (int64_t)v5 << 2;
            *(v256_u *)v7 = v256(0, 0, 0, 0);
            *(uint64_u *)(v7 + 32) = 0xffffffff00000000;
            *(uint64_u *)((void *)(v7 + 32) + 8) = 0xffffffff00000000;
            *(uint64_u *)(v7 + 48) = 0;
            *(uint16_u *)(v7 + 56) = 256;
            *(uint32_u *)(v7 + 64) = 0;
            *(uint64_u *)(v7 + 80) = 0;
            *(uint16_u *)(v7 + 90) = 256;
            *(uint16_u *)(v7 + 92) = v5;
            memset(v7 + 96, 0, v8);
            memset(v7 + v8 + 96, 0, (int64_t)v5);
            *(uint16_u *)(v7 + 88) = a1->f0x10_16;
            VCALL(v4, 45)(v4, v7);
            v2 = (void *)a1->f0x8_64;
            *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfffffbff;
        }
    }
    return (uint64_t)v2;
}
