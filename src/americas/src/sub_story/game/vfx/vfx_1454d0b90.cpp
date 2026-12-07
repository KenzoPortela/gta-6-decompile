#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0b90.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef42f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef4340.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/vfx/vfx_1452f5040.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454d0b90(struct s_1454d0b90_0 *a1, struct s_1454d0b90_1 *a2, void *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3;
    uint16_t v2;
    uint64_t v4, v5, v6, v7, v11, v12, v13;
    void *v8, *v9, *v10, *v14, *v16, *v18;
    uint128_t v15, v17;
    uint8_t local_e8[56];
    uint8_t local_b0[56];
    uint8_t local_78[56];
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
    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_32 != 0) {
        a1->f0x1c_32 = 0;
        v1 = a5;
        v2 = a2->f0x8_16;
        v3 = (uint32_t)v2 << 4;
        v4 = (v3 + 127) & 0xffffff80;
        __chkstk();
        v5 = (uint64_t)local_e8 - v4;
        __chkstk();
        v6 = v5 - v4;
        __chkstk();
        v7 = v6 - v4;
        *(uint64_u *)(v7 - 8) = v7;
        *(uint64_u *)(v7 - 16) = v6;
        *(uint64_u *)(v7 - 24) = v5;
        *(uint32_u *)(v7 - 32) = v1;
        sub_144f59490(a1, a2, ((uint64_t)(a3)), a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        sub_140ef4340(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, ((void *)(v5)), v2);
        sub_140ef42f0(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32, v2);
        ((struct class_14667c180 *)((struct class_14667c180 *)local_e8))->ctor_5(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0x8_32);
        *(uint32_u *)&local_e8[40] = *(uint32_u *)&local_e8[40] + 1;
        memset(((void *)(*(uint64_u *)&local_e8[48])), 0, v3);
        ((struct class_14667c190 *)((struct class_14667c190 *)local_b0))->ctor_2(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
        ((struct class_14667c190 *)((struct class_14667c190 *)local_78))->ctor(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
        *(uint32_u *)&local_b0[40] = *(uint32_u *)&local_b0[40] + 1;
        *(uint32_u *)&local_78[40] = *(uint32_u *)&local_78[40] + 1;
        if (v2 != 0) {
            v8 = (void *)a6;
            v9 = *(ptr_u *)&local_b0[48];
            v10 = *(ptr_u *)&local_78[48];
            v11 = 0;
            v12 = 0;
            do {
                v13 = v12 << 2;
                *(uint16_u *)(((char *)(v10)) + v13 + 46) = v11;
                v14 = ((char *)(v9)) + v13;
                *(uint16_u *)(((char *)(v14)) + 46) = v11;
                v11 = v11 + 1;
                v15 = *(uint128_t *)(v5 + v12);
                *(uint128_t *)v14 = v_shuffle32x4(v15, *(uint128_u *)v14, 0, 1, 2, 7);
                v16 = ((char *)(v14)) + 16;
                *(uint128_t *)v16 = v_shuffle32x4(*(uint128_t *)(v6 + v12), *(uint128_u *)v16, 0, 1, 2, 7);
                v17 = *(uint128_t *)(v7 + v12);
                *(uint32_u *)(((char *)(v14)) + 40) = (uint32_t)(v17 >> 64);
                *(uint64_u *)(((char *)(v14)) + 32) = v17;
                *(uint128_t *)v8 = v_fmin_x86_32x4(v15, *(uint128_u *)v8);
                v18 = ((char *)(v8)) + 16;
                *(uint128_t *)v18 = v_fmax_x86_32x4(v15, *(uint128_u *)v18);
                v12 = v12 + 16;
            } while (v2 != v11);
        }
    }
    return;
}
