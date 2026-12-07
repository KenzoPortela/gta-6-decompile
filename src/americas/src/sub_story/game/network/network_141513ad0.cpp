#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141513ad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e2860::vf15(struct s_141513ad0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v4 = (int32_t)(int16_t)v3 - 1;
    if ((uint16_t)v3 != 1) {
        v5 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_141513b50)(this, v5, (uint8_t)a3, a4, v1, v2,   &v3);
            v6 = v5 + 1;
            v5 = v6;
        } while (v4 != v5);
    }
    return v3;
}

void sub_141513b50(struct class_1465e2860 *a1, int32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6, v9, v10, v12, v13;
    float v5, v14;
    void *v7, *v8, *v11, *v15;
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
    v1 = a4;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_38 - v2;
    __chkstk();
    v4 = v3 - __clobbered_r10;
    if (a4 == 0) {
        *(uint8_t *)(v4 - 16) = a3;
        sub_140553e00(((void *)(v3)), ((void *)(v4)), &local_38[4], 0, __unset(stack_28));
        v5 = 0.0f;
        v6 = a2;
    } else {
        v7 = (void *)a6;
        v8 = (void *)a5;
        v6 = a2;
        v9 = 0;
        do {
            v10 = v9 << 2;
            v11 = *(ptr_u *)(((char *)(v7)) + (v9 << 3));
            *(uint32_u *)(v4 + v10) = *(uint32_u *)(((char *)(v8)) + v10);
            v12 = v6 << 3;
            *(uint32_u *)(v3 + v10) = *(uint32_u *)(((char *)(v11)) + v12 + 60);
            v9 = v9 + 1;
        } while (v1 != v9);
        *(uint8_t *)(v4 - 16) = a3;
        sub_140553e00(((void *)(v3)), ((void *)(v4)), &local_38[4], a4, __unset(stack_28));
        v13 = 0;
        v14 = 0.0f;
        do {
            v5 = f32_fma(*(float_u *)(*(uint64_u *)(((char *)(v7)) + (v13 << 3)) + v12 + 56), *(float_u *)(v4 + (v13 << 2)), v14);
            v13 = v13 + 1;
            v14 = v5;
        } while (v1 != v13);
    }
    v15 = ((char *)((void *)a1)) + (v6 << 3);
    *(float_u *)(((char *)(v15)) + 56) = v5;
    *(uint32_u *)(((char *)(v15)) + 60) = *(uint32_u *)&local_38[4];
    return;
}
