#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0f90.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/animation/animation_1420c0ea0.h"

uint64_t class_1465cc3e0::vf7()
{
    struct class_1465cc3e0 *self = this;
    struct s_1420c0f90_32 *v1;
    struct s_1420c0f90_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1420c0f90_34 *v7;

    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0608, 0);
    v1 = (struct s_1420c0f90_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c0f90_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1420c0ea0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            v1 = (struct s_1420c0f90_32 *)VCALL(v7, 0)(v7, 0x715b8007);
            if ((uint8_t)(uint64_t)v1 == 0) goto continue_b6;
            v1 = (struct s_1420c0f90_32 *)v7->f0x78_64;
            if (v1 != NULL) {
                v1 = (struct s_1420c0f90_32 *)((fn_t)v1)(((uint64_t)v7 + 95) & 0xfffffffffffffff0);
            }
            v7->f0x78_64 = 0;
            *(uint128_u *)(((char *)((void *)v7)) + 104) = 0;
            return (uint64_t)v1;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1420c0f90_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return (uint64_t)v1;
}
