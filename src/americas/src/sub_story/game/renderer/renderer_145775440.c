#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145775440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"

int8_t sub_145775440(struct s_145775440_0 *a1, struct s_145775440_1 *a2)
{
    struct s_140d61400_0 *v1;
    float v2, v3, v8;
    uint128_t v4, v5, v6;
    uint64_t v7;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_140d61400_0 *)a1->f0x10_64;
    sub_145775570(v1, &local_bc, &local_c0);
    v2 = as_f32(local_c0);
    v3 = f32_max_x86(v2, *(float_u *)(a1->f0x950_64 + 416));
    local_b8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_b8, local_88);
    v4 = *(uint32_u *)&local_88[8];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a2;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0xffffffff00000000;
    *(uint16_u *)&local_88[40] = 0xffff;
    a2->f0x44_f32 = v3;
    local_98 = v_shuffle32x4(v_shuffle32x4(v6, insert128(v5, as_u32(as_f32((uint32_t)v5) + v3), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    local_a8 = v_shuffle32x4(v5, v6, 4, 5, 2, 3);
    v7 = sub_145774dc0(a1, &local_a8, &local_98, local_bc, local_88);
    if ((uint8_t)v7 != 0) {
        v8 = *(float_u *)&local_88[8] - a2->f0x8_f32;
        a2->f0x44_f32 = v8;
        if (v2 > v8) {
            return 0;
        }
    }
    return 1;
}
