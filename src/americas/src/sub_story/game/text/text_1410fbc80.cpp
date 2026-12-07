#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/text/text_1410fbda0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1454f7120.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1410fbc80(void *a1, struct s_1410fbc80_1 *a2, struct s_1410fbc80_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    struct s_1410fbc80_34 *v2;
    uint16_t v3, v11;
    uint64_t v4, v5, v7, v8, v9;
    int64_t v6;
    void *v10;
    uint8_t local_a8[24];
    uint8_t local_80[24];
    uint8_t local_58[16];
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2->f0xc_32;
    v2 = ((struct s_140040120_33 *)(*(ptr_u *)(((char *)(sub_144f70230(((void *)(a3->f0x108_64)), ((void *)(*(uint64_u *)(a3->f0x2f8_64 + 8))), v1))) + 24)));
    v3 = a2->f0x8_16;
    if (v3 == 0) {
        v4 = (uint64_t)local_a8;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (uint32_t)v3 << 4;
        __chkstk();
        v4 = (uint64_t)local_a8 - v7;
        v5 = v4;
        v6 = v3;
    }
    v8 = v4 - 32;
    sub_1410fbda0(((void *)(v2->f0x0_64)), v2->f0x8_16, ((void *)(v5)), v6);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_a8))->ctor_8(a3, v1, 0x7fffffff);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_80))->ctor_10(a3, a2->f0xc_32);
    v9 = *(uint64_u *)&local_80[16];
    v10 = *(ptr_u *)&local_a8[16];
    v11 = a2->f0x8_16;
    *(ptr_u *)(v4 - 24) = a1;
    *(uint64_u *)v8 = v9;
    *(ptr_u *)(v4 - 16) = local_58;
    *(ptr_u *)(v4 - 8) = &local_48;
    sub_1454f7120(v11, ((void *)(v5)), v10, 1.0f, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    *(uint128_t *)(((char *)(a1)) + 48) = local_48;
    return;
}
