#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e22e50.h"
#include "americas/src/sub_story/game/control/control_14001b0b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1420cbcd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a2e0.h"

void sub_144e22e50(void *a1, void *a2, void *a3)
{
    uint128_t local_28;

    sub_144df4930(a2, *(uint64_u *)a1);
    sub_144e22e90(a1, &local_28);
    *(uint128_t *)a3 = local_28;
    return;
}

void sub_144e22e90(void *a1, void *a2)
{
    uint128_t local_28;

    sub_144e22ed0(*(uint64_u *)a1, &local_28);
    *(uint128_t *)a2 = v_fmul32x4(*(uint128_t *)(a1 + 16), local_28);
    return;
}

void sub_144e22ed0(struct s_144e22ed0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v1 != (uint64_t)class_1465e67d0__vf11) {
        ((fn_t)v1)(a1, a2, class_1465e67d0__vf11); return;
    }
    ((void * (*)(FD_ANYARGS))class_1465e67d0__vf11)((struct class_1465e67d0 *)a1, a2, 240); return;
}

void *class_1465e67d0__vf11(struct class_1465e67d0 *self, void *a2)
{
    struct s_144e22ef0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144e22ef0_32 *)self->f0x28_64;
    v2 = *(uint32_u *)sub_144e46d50((void *)self + 48);
    v3 = *(uint64_u *)(v1->f0x0_64 + 152);
    if (__builtin_expect(!!(v3 == (uint64_t)class_1465ea650__vf19), 0)) {
        v1 = (struct s_144e22ef0_32 *)v1->f0x40_64;
        v3 = *(uint64_u *)(v1->f0x0_64 + 152);
        if (v3 == (uint64_t)class_1465e6e10__vf19) {
            *(uint64_u *)a2 = 0x3f8000003f800000;
            *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
            return a2;
        }
        if (v3 == (uint64_t)sub_144e47ed0) {
            sub_144e47ed0(v1, a2, v2);
            return a2;
        }
        if (v3 == (uint64_t)sub_144e48520) {
            sub_144e48520(v1, a2);
            return a2;
        }
    }
    ((fn_t)v3)(v1, a2, v2);
    return a2;
}
