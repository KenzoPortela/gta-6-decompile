#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdff00.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"

int32_t sub_141fdff00(struct s_141fdff00_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5;
    float v2;
    uint128_t v3, v4;
    uint16_t v6;
    uint128_t local_28;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_14104de60(a1, &local_28, 1);
    v2 = a1->f0x68_f32;
    v3 = v_fsub32x4(local_28, *(uint128_u *)((void *)a1 + 0x79b0));
    v4 = v_fmul32x4(v3, v3);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > v2 * v2) {
        v5 = a1->f0x79c0_32 | 0x100;
        a1->f0x79c0_32 = v5;
        v6 = v5;
    } else {
        if (a1->f0x7c4_32 <= 14 && a1->f0x1cd4_32 == 0) {
            return v1;
        }
        v6 = a1->f0x79c0_32;
    }
    if ((v6 >> 8) & 1) {
        return v1;
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)!((v6 >> 9) & 1);
}
