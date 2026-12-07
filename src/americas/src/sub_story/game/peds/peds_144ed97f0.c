#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed97f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/control/control_14006dfe0.h"
#include "americas/src/sub_story/game/peds/peds_140234570.h"
#include "americas/src/sub_story/game/audio/audio_140323250.h"
#include "americas/src/sub_story/game/task/ai_1407d3370.h"
#include "americas/src/sub_story/game/peds/peds_144ed9ac0.h"
#include "americas/src/sub_story/game/peds/peds_144ed9c70.h"
#include "americas/src/sub_story/game/peds/peds_144ed9e90.h"
#include "americas/src/sub_story/game/peds/peds_144ed9f20.h"

void sub_144ed97f0(struct s_144ed97f0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;

    v1 = a1->f0x7c_32;
    if (v1 < a1->f0x80_32) {
        v2 = (void *)a1->f0x70_64;
        a1->f0x7c_32 = v1 + 1;
        v3 = *(uint32_u *)(v2 + ((uint64_t)v1 << 2));
        if (v3 != 0) {
            sub_144ed9820(a1, v3); return;
        }
        a1->f0x7c_32 = v1;
    }
    return;
}

void sub_144ed9820(struct s_144ed98a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_144ed9820_33 *v2;
    struct s_144ed98a0_1 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a2 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (struct s_144ed98a0_1 *)sub_144ed9880(v2->f0x40_64);
            if (v3 != NULL) {
                sub_144ed98a0(a1, v3); return;
            }
        }
    }
    return;
}

void *sub_144ed9880(struct s_144ed9880_0 *a1)
{
    if (a1 == NULL || a1->f0x94_8 == 0) {
        a1 = NULL;
    }
    return (void *)a1;
}

void sub_144ed98a0(struct s_144ed98a0_0 *a1, struct s_144ed98a0_1 *a2)
{
    struct s_144ed98a0_32 *v1;
    struct s_144ed9a80_0 *v2;
    uint128_t v3, v4, v9;
    uint16_t v5;
    uint64_t v6;
    void *v7;
    struct s_144ed9f20_0 *v8;
    uint128_t local_78;
    uint8_t local_68[32];

    v1 = (struct s_144ed98a0_32 *)a2->f0x88_64;
    v2 = (struct s_144ed9a80_0 *)sub_140234570(a1, v1);
    v3 = *(uint128_t *)((void *)a2 + 176);
    v4 = *(uint128_t *)((void *)a2 + 192);
    v5 = v1->f0x10_16;
    v6 = a1->f0x68_64 + ((uint32_t)((uint64_t)v5 * 5) << 4);
    *(uint128_t *)local_68 = v3;
    *(uint128_t *)&local_68[16] = v4;
    v7 = (void *)(v6 + 8);
    v8 = *(ptr_u *)v7;
    if (__builtin_expect(!!((void *)v2 != v8), 0)) {
        sub_144ed9f20(v8, *(uint64_u *)v6);
        *(uint64_u *)v6 = sub_144ed9e90(v2, local_68, v5);
        *(ptr_u *)v7 = v2;
    } else {
        v9 = *(uint128_t *)(v6 + 16);
        local_78 = (v_fsub32x4(v3, v9) & u128(0x8000000080000000, 0x8000000080000000)) | (v_fmul32x4(v_fsub32x4(*(uint128_t *)(v6 + 32), v9), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        sub_144ed99d0(v2, *(uint64_u *)v6, local_68, &local_78);
    }
    *(uint128_t *)(v6 + 16) = v3;
    *(uint128_t *)(v6 + 32) = v4;
    *(uint128_t *)(v6 + 48) = *(uint128_t *)((void *)a2 + 208);
    *(uint128_t *)(v6 + 64) = *(uint128_t *)((void *)a2 + 224);
    return;
}

void sub_144ed99d0(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3, void *a4)
{
    uint128_t local_18;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)a3)) & 7) == 0), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(a3 + 16), *(uint128_u *)((void *)a2 + 16))) & 7) == 0) {
            return;
        }
    }
    local_18 = *(uint128_t *)a4;
    sub_144ed9a20(a1, a2, a3, &local_18);
    return;
}

void sub_144ed9a20(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4;
    void *v2;

    v1 = v_fadd32x4(u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd), *(uint128_u *)a3);
    *(uint128_t *)a3 = v1;
    v2 = a3 + 16;
    v3 = v_fadd32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)v2);
    *(uint128_t *)v2 = v3;
    v4 = *(uint128_t *)a4;
    *(uint128_t *)v2 = v_fadd32x4(v_fmax_x86_32x4(v4, 0), v3);
    *(uint128_t *)a3 = v_fadd32x4(v_fmin_x86_32x4(v4, 0), v1);
    sub_144ed9a80(a1, a2, a3); return;
}

void sub_144ed9a80(struct s_144ed9a80_0 *a1, struct s_144ed9ac0_1 *a2, void *a3)
{
    sub_144ed9ac0(a1, a2);
    *(v256_u *)a2 = *(v256_u *)a3;
    sub_144ed9c70(a1, a1->f0x0_64, a2); return;
}
