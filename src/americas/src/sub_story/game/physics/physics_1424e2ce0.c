#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

int8_t sub_1424e2ce0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v8;
    struct s_1424e2ce0_33 *v3;
    struct s_1424e2ce0_34 *v4, *v11;
    struct s_1424e2ce0_35 *v5;
    uint8_t v6, v7;
    bool v9;
    uint16_t v10;
    uint128_t v12, v13;

    if ((uint32_t)a1 == 0) {
        return 0;
    }
    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1424e2ce0_34 *)v3->f0x8_64;
    v5 = (struct s_1424e2ce0_35 *)v4->f0x20_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x10_8;
    v7 = v6;
    v8 = a1 >> 32;
    v9 = (uint16_t)(a1 >> 32) == 0xfffe;
    if (!v9 && v6 == 6) {
        v10 = (uint16_t)sub_1403dc2f0(v3, v8);
        if (v10 == 0xffff || v10 >= v5->f0x9a_16 || *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v10 << 3)) == 0) {
            return 0;
        }
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1);
        v11 = (struct s_1424e2ce0_34 *)v3->f0x8_64;
        v5 = (struct s_1424e2ce0_35 *)v11->f0x20_64;
        v7 = v5->f0x10_8;
    }
    if (!v9 && v7 == 6) {
        v3 = (struct s_1424e2ce0_33 *)(uint64_t)(uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a1 >> 32));
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v3 << 3));
    }
    v12 = *(uint128_t *)((void *)v5 + 32);
    v13 = v_fmul32x4(v_fadd32x4(v12, *(uint128_u *)((void *)v5 + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint128_t *)a2 = v13;
    *(uint128_t *)a3 = v_fsub32x4(v12, v13);
    return 1;
}
