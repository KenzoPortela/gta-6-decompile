#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83770.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"

void sub_141f83770(struct s_141f83770_0 *a1)
{
    struct s_141f83770_32 *v1;
    uint32_t v2;
    void *v3, *v9, *v10, *v12;
    uint64_t v4, v5;
    struct s_141f83770_33 *v6;
    uint128_t v7, v8, v11, v13, v14;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    if (a1->f0xa8_64 != 0 && (a1->f0xda_8 & 0x10) != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e44ec8;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + v5);
        if ((v6->f0x2a2_8 & 2) == 0) goto continue_b5;
        v7 = v_fadd32x4(u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f), *(uint128_u *)((void *)v6 + 240));
        v8 = v_fadd32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), *(uint128_u *)((void *)v6 + 256));
        v9 = (void *)v6->f0x250_64;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9)   == 1) goto continue_b5;
        v10 = (void *)a1 + 272;
        v11 = *(uint128_t *)v10;
        v12 = (void *)a1 + 336;
        v13 = v_fsub32x4(*(uint128_t *)v12, v11);
        local_a8 = v13;
        local_c8 = v7;
        local_b8 = v11;
        local_d8 = v8;
        if ((uint32_t)sub_14096b640(&local_b8, &local_a8, &local_c8, &local_d8, &local_dc) != 0) {
            v14 = local_dc;
            *(uint128_t *)v12 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13, *(uint128_u *)v10);
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}
