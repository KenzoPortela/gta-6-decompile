#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5a2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

uint64_t sub_140a5a2f0(uint64_t a1)
{
    uint64_t v1, v8, v11;
    struct s_140a5a2f0_33 *v2, *v3, *v10;
    struct s_140a5a2f0_34 *v4;
    struct s_140a5a2f0_35 *v5;
    uint8_t v6, v7;
    bool v9;
    uint128_t v12, v13;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (void *)v2 + v1;
    if (*(uint16_u *)((void *)v3 + 8) != (uint16_t)(a1 >> 16)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140a5a2f0_33 *)v4->f0x8_64;
    v5 = (struct s_140a5a2f0_35 *)v2->f0x20_64;
    if (v5 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v6 = v5->f0x10_8;
    v7 = v6;
    v8 = a1 >> 32;
    v9 = (uint16_t)(a1 >> 32) == 0xfffe;
    if (!v9 && v6 == 6) {
        v2 = (struct s_140a5a2f0_33 *)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a1 >> 32));
        if ((uint16_t)(uint64_t)v2 == 0xffff || (uint16_t)(uint64_t)v2 >= v5->f0x9a_16) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v2 = (struct s_140a5a2f0_33 *)(uint64_t)(uint16_t)(uint64_t)v2;
        if (*(uint64_u *)(v5->f0x70_64 + ((uint64_t)v2 << 3)) == 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1);
        v10 = (struct s_140a5a2f0_33 *)v4->f0x8_64;
        v5 = (struct s_140a5a2f0_35 *)v10->f0x20_64;
        v7 = v5->f0x10_8;
    }
    if (!v9 && v7 == 6) {
        v11 = sub_1403dc2f0(v4, v8);
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)(uint16_t)v11 << 3));
    }
    v12 = v_fsub32x4(*(uint128_t *)((void *)v5 + 32), *(uint128_u *)((void *)v5 + 48));
    v13 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    return VCALL(v4, 88)(v4, insert128(v13, as_u32(as_f32((uint32_t)v13) * as_f32((uint32_t)v12) * as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2))), 0, 32));
}
