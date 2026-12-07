#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143daf900.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_143daf500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457dc9e0.h"

uint64_t sub_143daf900(struct s_143daf900_0 *a1)
{
    uint64_t rbp;
    uint64_t rsi;
    int32_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;
    void *v11, *v12, *v14;
    uint32_t v13, v15;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    *(uint64_u *)&local_28[8] = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455f0300)(a1->f0x20_64);
    if (v1 < 0) {
        local_38 = v1;
        local_40 = 5;
        local_48 = 0xb863811e;
        v2 = (uint64_t)&g_146c32038;
        v3 = 4;
        v4 = 114;
    } else {
        v5 = *(uint64_u *)&local_28[8];
        v6 = (v5 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v7 = (uint64_t)local_28 - v6;
        *(uint64_u *)local_28 = 0;
        local_18 = 0;
        v8 = a1->f0x20_64;
        v9 = v7 - 16;
        *(ptr_u *)v9 = local_28;
        v10 = (uint32_t)sub_1455f0320(v8, v5, v7, &local_18, __unset(stack_28));
        if (v10 >= 0) {
            v11 = (void *)local_18;
            v12 = (void *)a1->f0x488_64;
            v13 = *(uint32_u *)v11;
            if (v12 != NULL) {
                *(uint32_u *)v12 = v13;
            }
            if (v13 != 1) {
                return (uint64_t)v12;
            }
            v14 = (void *)a1->f0x478_64;
            if (v14 == NULL) {
                return (uint64_t)v12;
            }
            v15 = a1->f0x480_32;
            if (v15 == 0) {
                return (uint64_t)v12;
            }
            v12 = (void *)sub_144dac8f0(v14, ((char *)(v11)) + 8, v15);
            return (uint64_t)v12;
        }
        *(uint32_u *)v9 = v10;
        *(uint32_u *)(v7 - 24) = 5;
        *(uint32_u *)(v7 - 32) = 0x2ad3ad8c;
        v2 = (uint64_t)&g_146c32038;
        v3 = 4;
        v4 = 122;
    }
    v12 = (void *)sub_1402675a0(v2, v3, __noarg, v4, __unset(stack_28), __unset(stack_30));
    return (uint64_t)v12;
}

struct class_14654f550 *class_14654f550::deleting_dtor(uint32_t a2)
{
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14654f550__vf7(void)
{
    return 0x90c111aa;
}

uint64_t class_14654f550__vf8(void)
{
    return (uint64_t)&g_146c32038;
}
