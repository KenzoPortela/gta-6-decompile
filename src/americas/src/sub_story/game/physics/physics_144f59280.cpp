#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f59280.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/physics/physics_144f593a0.h"
#include "americas/src/sub_story/game/physics/physics_144f59490.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144f59280(struct s_144f59280_0 *a1, struct s_144f59280_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v9, v10;
    void *v8, *v11, *v12;
    uint128_t v13;
    uint8_t local_78[8];
    uint8_t local_70[56];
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
    if (a2->f0x134_32 != 0) {
        v1 = a2->f0x8_16;
        v2 = a5;
        v3 = (uint32_t)v1 << 4;
        v4 = (v3 + 127) & 0xffffff80;
        __chkstk();
        v5 = (uint64_t)local_78 - v4;
        __chkstk();
        v6 = v5 - v4;
        __chkstk();
        v7 = v6 - v4;
        *(uint64_u *)(v7 - 8) = v7;
        *(uint64_u *)(v7 - 16) = v6;
        *(uint64_u *)(v7 - 24) = v5;
        *(uint32_u *)(v7 - 32) = v2;
        sub_144f59490(a1, a2, ((uint64_t)(a3)), a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        ((struct class_14667c190 *)((struct class_14667c190 *)local_70))->ctor(((struct s_1400ebd90_0 *)(a1->f0x0_64)), a1->f0xd0_32);
        *(uint32_u *)&local_70[40] = *(uint32_u *)&local_70[40] + 1;
        if (v1 != 0) {
            v8 = *(ptr_u *)&local_70[48];
            v9 = 0;
            do {
                v10 = v5 + v9;
                v11 = ((char *)(v8)) + (v9 << 2);
                *(uint128_t *)v11 = v_shuffle32x4(*(uint128_t *)v10, *(uint128_u *)v11, 0, 1, 2, 7);
                v12 = ((char *)(v11)) + 16;
                *(uint128_t *)v12 = v_shuffle32x4(*(uint128_t *)(v6 + v9), *(uint128_u *)v12, 0, 1, 2, 7);
                v13 = *(uint128_t *)(v7 + v9);
                *(uint32_u *)(((char *)(v11)) + 40) = (uint32_t)(v13 >> 64);
                *(uint64_u *)(((char *)(v11)) + 32) = v13;
                *(uint128_t *)(a1->f0x68_64 + v9) = *(uint128_t *)v10;
                v9 = v9 + 16;
            } while (v3 != v9);
        }
    }
    return;
}
