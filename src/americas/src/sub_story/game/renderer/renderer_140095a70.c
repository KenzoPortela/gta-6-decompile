#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void sub_140095a70(struct s_140095a70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t local_c;

    if (a3 == 0) {
        sub_144deca10(&local_c, a1->f0x5c_32);
        sub_140095aa0(local_c);
    }
    return;
}

__regs_t sub_140095aa0(uint32_t a1)
{
    struct s_140095aa0_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_140095aa0_32 *)((void * (*)(FD_ANYARGS))sub_145248630)(a1,   &v2);
    if (v1 != NULL) {
        sub_140095b10(v1);
        if (v1->f0x24_8 != 0) {
            sub_140095b30(v1);
            v3 = v1->f0x8c_32;
            if (v3 != -1) {
                return __tailcall(sub_140095b00((uint64_t)v3 * 56 + *(uint64_u *)&g_1476765e8));
            }
            v1 = (struct s_140095aa0_32 *)(uint64_t)v3;
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_140095b00(struct s_140095b00_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x30_32, 1);
    return;
}

void sub_140095b10(struct s_140095b10_0 *a1)
{
    if (a1->f0xcf_8 == 1) {
        a1->f0xcf_8 = 2;
    }
    return;
}

void sub_140095b30(struct s_140095b30_0 *a1)
{
    uint8_t v1;

    v1 = atomic_add8((uint64_t)&a1->f0xcd_8, 1);
    return;
}
