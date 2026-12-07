#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441e4840.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145df28c0.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"

void sub_1441e4840(struct s_1441e4840_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    int32_t v2, v14;
    uint32_t v3, v16;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18;
    struct s_1441e4840_32 *v15;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;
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
    v1 = (void *)a1 - 320;
    *(uint64_u *)&local_48[8] = 0;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de7dc)(a1->f0x20_64);
    if (v2 < 0) {
        v3 = *(uint32_u *)((void *)a1 - 48);
        v4 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        local_58 = v2;
        local_60 = v3;
        local_68 = v4;
        local_70 = 1331;
        local_78 = 0x240ac677;
        v6 = 4;
        v7 = 2493;
    } else {
        v8 = *(uint64_u *)&local_48[8];
        v9 = (v8 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)local_48 - v9;
        local_38 = 0;
        v11 = a1->f0x20_64;
        v12 = v10 - 48;
        v13 = v10 - 16;
        *(uint64_u *)v13 = 0;
        v14 = (uint32_t)sub_1455de858(v11, v8, v10, &local_38, __unset(stack_28));
        if (v14 > -1) {
            sub_145f053a0(0);
            v15 = (struct s_1441e4840_32 *)local_38;
            sub_145df2970(a1->f0x110_64, v15->f0x10_64, v15->f0x18_64);
            return;
        }
        v16 = *(uint32_u *)((void *)a1 - 48);
        v17 = v10 - 32;
        v18 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        *(uint32_u *)v13 = v14;
        *(uint32_u *)(v10 - 24) = v16;
        *(uint32_u *)v17 = v18;
        *(uint32_u *)(v10 - 40) = 1331;
        *(uint32_u *)v12 = 0xf4c655e5;
        v6 = 4;
        v7 = 2500;
    }
    sub_1402675a0(v5, v6, __noarg, v7, __unset(stack_28), __unset(stack_30));
    return;
}
