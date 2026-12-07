#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2970.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf7f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465e29a0::vf14(struct s_1407b2970_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v2 = (int32_t)(int16_t)v1 - 1;
    if ((uint16_t)v1 != 1) {
        v3 = 0;
        do {
            v1 = sub_1407b29c0(this, v3, a3, a4);
            v4 = v3 + 1;
            v3 = v4;
        } while (v2 != v3);
    }
    return v1;
}

uint64_t sub_1407b29c0(struct class_1465e29a0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v6, v7;
    uint32_t v5, v9;
    uint128_t v8;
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
    v1 = a3;
    *(ptr_u *)&local_58[8] = a1;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    __chkstk();
    v4 = v3 - v2;
    if (a3 == 0) {
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_44, 0);
        v5 = local_44;
        v6 = *(uint64_u *)&local_58[8];
        *(uint64_u *)(v4 - 8) = v3;
        *(uint32_u *)(v4 - 16) = v5;
        v1 = 0;
    } else {
        v7 = 0;
        do {
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)sub_1407b2ae0(((void *)(*(uint64_u *)(((char *)(a4)) + (v7 << 3)))), a2),   &v8);
            *(uint32_u *)(v4 + (v7 << 2)) = v8;
            v7 = v7 + 1;
        } while (v1 != v7);
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_44, a3);
        v9 = local_44;
        v6 = *(uint64_u *)&local_58[8];
        *(uint64_u *)(v4 - 8) = v3;
        *(uint32_u *)(v4 - 16) = v9;
    }
    return sub_1453cf7f0(v6, a2, v1, a4, __unset(stack_28), __unset(stack_30));
}
