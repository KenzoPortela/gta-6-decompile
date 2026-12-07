#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b440.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_143d3b440(struct s_143d3b440_0 *a1, struct s_143d3b440_1 *a2, float a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;
    struct s_143d3b440_32 *v3;
    uint32_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if ((uint8_t)(*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) - 7) < 2) {
        return;
    }
    sub_140967b90(a1, 1.0f, 2, 0, 0, 0);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 40);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143d3b440_32 *)sub_144f56f90(v2);
    if (v3 == NULL) {
        return;
    }
    if (a4 == 0) {
        v4 = a2->f0x8_32;
        v3->f0x164_64 = a2->f0x0_64;
    } else {
        v5 = *(uint128_t *)(v1 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(v1 + 64)), 0, 0, 1, 2, 7);
        v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(v1 + 96)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v3->f0x164_32 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v3->f0x168_32 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    }
    v3->f0x16c_32 = v4;
    sub_1450b6bd0(v3);
    sub_144e405a0(v3, 0.0f);
    a1->f0x38_32 = as_u32(a3);
    return;
}
