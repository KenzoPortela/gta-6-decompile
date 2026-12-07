#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e8d0.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf7f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e29a0::vf15(struct s_14118e8d0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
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
            v3 = sub_14118e950(((uint64_t)(this)), v5, a3, a4, v1, v2);
            v6 = v5 + 1;
            v5 = v6;
        } while (v4 != v5);
    }
    return v3;
}

uint64_t sub_14118e950(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v12;
    void *v2;
    uint32_t v7, v13;
    uint128_t v11;
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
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
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a4;
    v2 = (void *)a6;
    v3 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    __chkstk();
    v5 = v4 - v3;
    if (a4 == 0) {
        v6 = v5 - 16;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, 0, __unset(stack_28));
        v7 = local_44;
        *(uint64_u *)(v5 - 8) = v5;
        *(uint32_u *)v6 = v7;
        v1 = 0;
    } else {
        *(uint64_u *)&local_58[8] = a1;
        v8 = 0;
        do {
            v9 = v8 << 2;
            v10 = *(uint64_u *)(a6 + (v8 << 3));
            *(uint32_u *)(v5 + v9) = *(uint32_u *)(a5 + v9);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)sub_1407b2ae0(((void *)(v10)), a2),   &v11);
            *(uint32_u *)(v4 + v9) = v11;
            v8 = v8 + 1;
        } while (v1 != v8);
        v12 = v5 - 16;
        *(uint8_t *)v12 = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_44, a4, __unset(stack_28));
        v13 = local_44;
        a1 = *(uint64_u *)&local_58[8];
        v2 = (void *)a6;
        *(uint64_u *)(v5 - 8) = v5;
        *(uint32_u *)v12 = v13;
    }
    return sub_1453cf7f0(a1, a2, v1, v2, __unset(stack_28), __unset(stack_30));
}
