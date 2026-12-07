#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402ba3f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

void sub_1402ba3f0(void *a1, struct s_145183cc0_1 *a2, struct s_1402ba3f0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (void *)a5;
    local_78 = 0;
    sub_145183cc0(local_68, a2, a4);
    sub_144562320(local_68, &local_78, v1);
    if (((uint8_t)~a3->f0x28_32 & 0x10) != 0 || a6 == 0) {
        v2 = 16;
        v3 = 20;
    } else {
        v2 = 20;
        v3 = 16;
    }
    v4 = (uint64_t)v_sitof32x4(insert128((uint128_t)*(uint32_u *)((void *)a3 + v2), *(uint32_u *)((void *)a3 + v3), 32, 32));
    v5 = local_78;
    v6 = v_shuffle32x4(v_fadd32x4(v5, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5), 0, 5, 2, 7);
    *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v_shuffle64x2(v4, v4, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v6, v6, 0, 3, 6, 5));
    return;
}
