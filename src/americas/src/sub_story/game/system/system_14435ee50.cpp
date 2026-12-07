#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14435ee50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e2860::vf14(struct s_14435ee50_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v2 = (int32_t)(int16_t)v1 - 1;
    if ((uint16_t)v1 != 1) {
        v3 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_14435eeb0)(this, v3, a3, a4,   &v1);
            v4 = v3 + 1;
            v3 = v4;
        } while (v2 != v3);
    }
    return v1;
}

uint64_t class_1465e2860__vf17(void)
{
    return (uint64_t)&g_149aae988;
}

void sub_14435eeb0(struct class_1465e2860 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    float v5, v10;
    void *v11;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    *(uint64_u *)local_38 = rax;
    v1 = a3;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_38 - v2;
    __chkstk();
    v4 = v3 - v2;
    if (a3 == 0) {
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_38[4], 0);
        v5 = 0.0f;
        v6 = a2;
    } else {
        v6 = a2;
        v7 = 0;
        do {
            v8 = v6 << 3;
            *(uint32_u *)(v4 + (v7 << 2)) = *(uint32_u *)(*(uint64_u *)(((char *)(a4)) + (v7 << 3)) + v8 + 60);
            v7 = v7 + 1;
        } while (v1 != v7);
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_38[4], a3);
        v9 = 0;
        v10 = 0.0f;
        do {
            v5 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(a4)) + (v9 << 3)) + v8 + 56), *(float_u *)(v3 + (v9 << 2)), v10);
            v9 = v9 + 1;
            v10 = v5;
        } while (v1 != v9);
    }
    v11 = ((char *)((void *)a1)) + (v6 << 3);
    *(float_u *)(((char *)(v11)) + 56) = v5;
    *(uint32_u *)(((char *)(v11)) + 60) = *(uint32_u *)&local_38[4];
    return;
}
