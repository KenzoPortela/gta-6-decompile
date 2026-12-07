#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"

int8_t sub_145907150(uint8_t a1, struct s_145907150_1 *a2)
{
    uint64_t rax;
    struct s_145907150_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_145907150_32 *)((rax & 0xffffffffffffff00) | 1);
    if ((a1 & 2) == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        local_28 = *(uint128_t *)((void *)a2 + 48);
        v4 = v_fsub32x4(u128(0x3f99999a41e5ae14, 0x45778266c53d42e1), local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3fb851ec3fb851ec, 0x3fb851ec3fb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    v1 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v1 == NULL) {
        local_28 = *(uint128_t *)((void *)a2 + 48);
        v4 = v_fsub32x4(u128(0x3f99999a41e5ae14, 0x45778266c53d42e1), local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3fb851ec3fb851ec, 0x3fb851ec3fb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    v7 = *(uint32_u *)(v1->f0x28_64 + (v3 << 2));
    if (((v7 >> 17) & 0x3ff) == v2 >> 22 && (v8 = v1->f0x30_32, (v7 & v8) == v8) && v1->f0x0_64 != 0) {
        local_18 = *(uint128_t *)((void *)a2 + 96);
        ((void (*)(FD_ANYARGS))sub_1417b1710)(v2, a2->f0x330_64, &local_28, &local_18,   &v1);
        v4 = v_fsub32x4(u128(0x3f99999a41e5ae14, 0x45778266c53d42e1), local_28);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3fb851ec3fb851ec, 0x3fb851ec3fb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    local_28 = *(uint128_t *)((void *)a2 + 48);
    v4 = v_fsub32x4(u128(0x3f99999a41e5ae14, 0x45778266c53d42e1), local_28);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x3fb851ec3fb851ec, 0x3fb851ec3fb851ec)) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
}
