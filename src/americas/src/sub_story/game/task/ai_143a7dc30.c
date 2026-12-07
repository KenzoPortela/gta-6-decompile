#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7dc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int8_t sub_143a7dc30(struct s_143a7dc30_0 *a1, uint64_t a2, struct s_143a7dc30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143a7dc30_33 *v1;
    uint128_t v2, v3;

    v1 = (struct s_143a7dc30_33 *)a5;
    if (*(uint8_t *)(*(uint64_u *)a6 + 380) == 1) {
        if (((v1->f0x18_32 >> 20) & 0xf) - 1 <= 1) {
            v2 = v_sitof32x4(v_sext16to32x4((uint64_t)a1->f0x14_32));
            v3 = v_sitof32x4(v_sext16to32x4((uint64_t)a3->f0x14_32));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) * 0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * 0.5f) {
                return 0;
            }
        }
    }
    return 1;
}
