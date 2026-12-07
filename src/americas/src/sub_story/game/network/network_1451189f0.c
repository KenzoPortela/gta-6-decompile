#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451189f0.h"
#include "americas/src/sub_story/game/network/network_14025d693.h"
#include "americas/src/sub_story/game/network/network_14025d6a0.h"
#include "americas/src/sub_story/game/network/network_14025d6cc.h"
#include "americas/src/sub_story/game/network/network_142157654.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2530.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451189f0(struct s_1451189f0_0 *a1, struct s_142157654_3 *a2)
{
    sub_145118a30(a1, a2, sub_145118a20(a1->f0x2_8)); return;
}

int32_t sub_145118a20(uint8_t a1)
{
    return a1 != 13 ? (uint64_t)0 : 0x2d30;
}

void sub_145118a30(struct s_145118a30_0 *a1, struct s_142157654_3 *a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2, v3, v5, v7;
    struct s_14025d693_0 *v4;
    void *v6;
    uint8_t local_38[8];
    uint64_t local_30;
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
    v1 = a1->f0x2_8;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a3 = sub_145118a20(v1);
    }
    v2 = (a3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_38 - v2;
    if (__builtin_expect(!!(v1 != 13), 0)) {
        if (v1 == 3) {
            memcpy(a2, (void *)a1 + 12, a1->f0x8_32); return;
        }
    } else {
        local_30 = 0;
        v4 = (struct s_14025d693_0 *)sub_145118b00(v3);
        v5 = a1->f0x8_32;
        v6 = (void *)a1 + 12;
        v7 = (uint64_t)a1->f0x4_32 - 12;
        *(ptr_u *)(v3 - 8) = &local_30;
        *(uint64_u *)(v3 - 16) = v5;
        sub_14025d6a0(v4, v6, v7, a2, __unset(stack_28), __unset(stack_30));
        sub_14025d693(v4);
    }
    return;
}

void *sub_145118b00(uint64_t a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_20[24];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2048;
    *(uint64_u *)v1 = a1;
    *(uint64_u *)local_20 = 24;
    *(ptr_u *)&local_20[8] = (void *)sub_1455b2530;
    *(ptr_u *)&local_20[16] = (void *)sub_144e89130;
    v2 = (void *)sub_14025d6cc(local_20);
    *(uint64_u *)v1 = 0;
    return v2;
}
