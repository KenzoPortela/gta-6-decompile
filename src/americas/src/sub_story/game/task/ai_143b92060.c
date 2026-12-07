#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b92060.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

uint64_t sub_143b92060(struct s_143b92060_0 *a1, struct s_143b92060_1 *a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    float v3;
    struct s_143b92060_32 *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1)   == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2->f0x130_16 == 0xffff) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (sub_144eae720((void *)a2 + 32) == 0 || a2->f0x130_16 == 0xffff) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = zext256_64(a1->f0xf0_64);
    if (ne1_256(and256(v_eq64x4(v_shuffle64x4(v2, v2, 0, 0, 0, 0), *(v256_u *)a3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0))) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = *(float_u *)&g_149e4462c;
    local_78 = 0;
    sub_14057b8e0(a2, &local_78);
    v4 = (struct s_143b92060_32 *)a1->f0xf0_64;
    local_88 = 0;
    sub_14057b8e0(v4, &local_88);
    v5 = *(uint32_u *)&g_149e44630;
    v6 = v_fsub32x4(local_88, local_78);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    sub_1451c7640(&local_98, (a2->f0x12c_32 >> 4) & 0xff);
    sub_1451c7640(&local_a8, (*(uint32_u *)(a1->f0xf0_64 + 300) >> 4) & 0xff);
    v9 = v_shuffle32x4(v_fmul32x4(local_a8, local_98), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v1 = (uint32_t)(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), (uint128_t)as_u32(v3 * v3)) & v_fcmp_ole32x4(v5, v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
