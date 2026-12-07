#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423dc560.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/stats/stats_1419a4f60.h"
#include "americas/src/sub_story/game/audio/audio_1419a5410.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t class_1466d3c90::vf23(struct s_140005a50_0 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint64_t v13;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (this->f0x20_8 != 1) {
        return 0;
    }
    local_68 = *(uint128_t *)a2;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this, &local_68)   != 0) {
        local_78 = *(uint128_t *)a3;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf22)(this, &local_78)   != 0), 0)) {
            return 0;
        }
    }
    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = a2->f0x0_32;
    v4 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v5 = a2->f0x4_32;
    v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v7 = a2->f0x8_32;
    v8 = a3->f0x0_32;
    v9 = a3->f0x8_32;
    v10 = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v2)));
    v11 = a3->f0x4_32;
    local_98 = v10;
    v12 = v_fsub32x4(v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v2))), v10);
    local_88 = v12;
    local_158 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_148 = u128(0x4000000040000000, 0x4000000040000000);
    v13 = sub_1419a5410(((struct s_140014c20_0 *)(&local_98)), ((struct s_140014c20_0 *)(&local_88)), &local_148, &local_158, ((uint64_t)(&local_168)), ((uint64_t)(&local_178)), ((uint64_t)(&local_188)), ((uint64_t)(&local_198)));
    if ((uint32_t)v13 != 0) {
        v14 = local_188;
        if ((v_fcmp_ole32x4(0, v14) & v_fcmp_ole32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v15 = v_fmuladd32x4(v12, local_168, v10);
            goto L_b11;
        }
        v16 = local_198;
        if ((v_fcmp_ole32x4(0, v16) & v_fcmp_ole32x4(v16, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v15 = v_fmuladd32x4(v12, local_178, v10);
            goto L_b11;
        }
    }
    local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_f8 = v12;
    local_108 = v_fadd32x4(v10, u128(0x3f800000, 0x0));
    v13 = sub_1419a5390(((struct s_140014c20_0 *)(&local_108)), &local_f8, &local_e8, &local_1a8);
    if ((uint8_t)v13 == 0) {
        local_118 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_128 = v12;
        local_138 = v_fadd32x4(v10, u128(0x80000000bf800000, 0x8000000080000000));
        v13 = sub_1419a5390(((struct s_140014c20_0 *)(&local_138)), &local_128, &local_118, &local_1a8);
        if ((uint8_t)v13 == 0) {
            return 0;
        }
    }
    v15 = v_fmuladd32x4(v12, local_1a8, v10);
L_b11:
    sub_144ea79f0(this, local_d8);
    v17 = (uint32_t)v15;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_d8[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(*(uint128_t *)local_d8, v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_d8[48])));
    return 1;
}
