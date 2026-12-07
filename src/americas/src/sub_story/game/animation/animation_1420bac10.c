#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"

void sub_1420bac10(struct class_1465bf0d0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6;

    v1 = a2 + a3;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v1 * *(float_u *)(v2 + 652)), 0, 32);
    } else {
        v3 = 0;
        v2 = (void *)a1->f0x48_64;
    }
    v4 = v_shuffle32x4(v3, (uint128_t)a1->f0x208_32, 0, 4, 2, 3);
    v5 = v_fmax_x86_32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4);
    ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 520, v3, *(uint32_u *)(v2 + ((uint64_t)!(as_f32((uint32_t)v5) > as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3))) << 2) + 656), 1.0f, 0,   &v6);
    a1->f0x148_32 = v6;
    return;
}
