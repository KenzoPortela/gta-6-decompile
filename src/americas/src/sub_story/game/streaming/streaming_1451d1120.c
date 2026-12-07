#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d1120.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/physics/physics_1455be580.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451d1120(void)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int16_t v1;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v12;
    void *v4;
    struct s_1451d1120_32 *v7;
    uint32_t v8;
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
    v1 = *(uint16_u *)&g_14875b678;
    v2 = (uint32_t)v1 << 4;
    __chkstk();
    v3 = (uint64_t)&local_28 - v2;
    if (v1 == 0) {
        qsort(v3, 0, 16, sub_1455be580);
    } else {
        v4 = *(ptr_u *)&g_14875b670;
        v5 = 0;
        v6 = v3 + 8;
        do {
            v7 = *(ptr_u *)(v4 + (v5 << 3));
            v5 = v5 + 1;
            v8 = v7->f0x190_32;
            *(ptr_u *)(v6 - 8) = v7;
            *(uint32_u *)v6 = v8;
            v6 = v6 + 16;
        } while (v1 != v5);
        qsort(v3, (uint32_t)v5, 16, sub_1455be580);
        v9 = 0;
        v10 = v3;
        do {
            if (__builtin_expect(!!(v9 >= *(uint32_u *)(*(uint64_u *)&g_14875b648 + 12) || *(uint32_u *)(v10 + 8) > 0x7a11f), 0)) {
                v11 = (v9 << 4) + v3;
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            } else {
                v11 = v10;
                v12 = 0;
            }
            sub_1451d1210(*(uint64_u *)v11, v12);
            v9 = v9 + 1;
            v10 = v10 + 16;
        } while (v5 != v9);
    }
    return;
}

void sub_1451d1210(struct s_1451d1210_0 *a1, uint8_t a2)
{
    a1->f0x1d8_8 = (a1->f0x1d8_8 & 0xfb) | (a2 << 2);
    return;
}
