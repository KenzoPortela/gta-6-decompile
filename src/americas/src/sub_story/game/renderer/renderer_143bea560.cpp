#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143bea560.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_141a5cae0.h"

int8_t sub_143bea560(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140006170(a2) | (a1 != 0);
    return v1;
}

struct class_146535840 *class_146535840::vf0(uint32_t a2)
{
    struct s_143bea580_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 64)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_140161950(((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 16)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab020));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143bea670(void *a1)
{
    uint128_t local_18;

    local_18 = 0;
    *(uint128_u *)a1 = 0;
    sub_140161950(((struct s_14007c4d0_32 *)(&local_18)));
    return;
}

void sub_143bea6a0(void *a1, void *a2)
{
    *(uint128_u *)(((char *)(a1)) + 16) = *(uint128_u *)a2;
    return;
}

int8_t sub_143bea6b0(struct s_143bea6b0_0 *a1)
{
    int8_t v1, v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t v5;

    v1 = a1->f0x4f_8;
    if (((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x48_16) | a1->f0x3c_32) == 0) {
        v2 = a1->f0x37_8;
        if ((v2 < 0 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a1->f0x30_16) != 0 || a1->f0x20_32 != 0 || a1->f0x38_32 != 0) {
            v3 = 0;
        } else {
            v4 = a1->f0x10_32;
            v5 = sub_143bea560(v4, a1->f0x14_32);
            v3 = (uint8_t)v5 ^ 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
