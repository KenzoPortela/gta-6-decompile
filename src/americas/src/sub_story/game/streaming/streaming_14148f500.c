#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f500.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14148f500(int32_t a1, struct s_14519d480_1 *a2, uint128_t a3)
{
    struct s_14148f550_0 *v1;

    if (a1 >= 1) {
        v1 = (struct s_14148f550_0 *)sub_14519d480((uint32_t)a1, a2, a3);
        if (v1 != NULL) {
            sub_14148f550(v1, a3); return;
        }
    }
    return;
}

__regs_t sub_14148f550(struct s_14148f550_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4;

    if (a1->f0x14_32 != 2) {
        v1 = 0;
    } else {
        ((float (*)(FD_ANYARGS))sub_14519d430)(a1, a2,   &rax,   &v2);
        v3 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, as_u32(as_f32((uint32_t)v2) * as_f32((uint32_t)v2)), 0, 32), v2, 0, 4, 2, 3), 0x3f800000, 0, 1, 4, 3), *(uint128_u *)((void *)a1 + 48)), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    }
    return __regs(  rax,   v1);
}
