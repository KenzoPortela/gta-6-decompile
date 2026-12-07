#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/physics/physics_14123a890.h"

uint64_t sub_14123a7a0(struct s_14123a7a0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = (int64_t)a2 * 336;
    v2 = (void *)a1 + v1;
    if (*(uint8_t *)(v2 + 44) != 1) {
        return v1;
    }
    v3 = v2 + 16;
    if (a2 == 10) {
        if (as_f32((uint32_t)a3) > 0.0f && a1->f0x1340_64 == 0) {
            sub_14123a890(a1);
        }
    }
    return VCALL(v3, 5)(v3, a1->f0x8_64 & 0xfffffffffffffff0, ~insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a3))), 0, 32));
}
