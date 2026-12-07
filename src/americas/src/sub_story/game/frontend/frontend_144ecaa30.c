#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ecaa30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_144ecaa30(struct s_144ecaa30_0 *a1)
{
    uint64_t v1;
    uint128_t v2;
    bool v3;
    uint8_t local_48[32];
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e68f0__vf71), 0)) {
        if (v1 != (uint64_t)class_1463f99d0__vf71) {
            ((fn_t)v1)(a1, local_48);
        } else {
            class_1463f99d0__vf71((struct class_1463f99d0 *)a1, local_48);
        }
    } else {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a1, local_48);
    }
    v2 = *(uint128_t *)local_48;
    local_28 = *(uint128_t *)&local_48[16];
    local_18 = v2;
    v3 = (int32_t)sub_144ecaab0(&local_18, &local_28) > -1;
    return v3;
}

int32_t sub_144ecaab0(void *a1, void *a2)
{
    uint16_t v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = *(uint16_u *)&g_1488ce0e8;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    v4 = (void *)(*(uint64_u *)&g_1488ce0e0 + 16);
    v5 = 0;
    while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, *(uint128_u *)v4) & v_fcmp_ole32x4(*(uint128_t *)(v4 - 16), v2)) & 7) != 0) {
        v5 = v5 + 1;
        if (v1 == v5) {
            return 0xffffffff;
        }
        v4 = v4 + 32;
    }
    return v5;
}

void *class_1463f99d0__vf71(struct class_1463f99d0 *self, void *a2)
{
    struct s_144ecab60_0 *v1;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a2 + 16) = 0xff7fffffff7fffff;
    *(uint64_u *)(a2 + 24) = 0xff7fffffff7fffff;
    v1 = (struct s_144ecab60_0 *)sub_144e40400(self->f0xe0_32);
    if (v1 != NULL) {
        sub_144ecab60(v1, a2);
    }
    return a2;
}

void sub_144ecab60(struct s_144ecab60_0 *a1, void *a2)
{
    sub_144ecab70(a1->f0x0_64, a1, a2); return;
}

void sub_144ecab70(struct s_144ecab70_0 *a1, struct s_144ecac00_0 *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_28;

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a3 + 8) = 0x7f7fffff7f7fffff;
    v1 = a3 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    if (__builtin_expect(!!(a1->f0x58_8 != 0), 0)) {
        *(uint128_t *)a3 = *(uint128_t *)((void *)a2 + 2768);
        *(uint128_t *)v1 = *(uint128_t *)((void *)a2 + 2784);
    } else {
        sub_144ecac00(a2, &local_28);
        v2 = local_28 & u128(0x7fffffffffffffff, 0xffffffffffffffff);
        v3 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        *(uint128_t *)a3 = v_fsub32x4(v2, v3);
        *(uint128_t *)v1 = v_fadd32x4(v3, v2);
    }
    return;
}

void sub_144ecac00(struct s_144ecac00_0 *a1, void *a2)
{
    struct s_144ecac00_32 *v1;
    uint128_t v2, v3, v4;

    v1 = (struct s_144ecac00_32 *)a1->f0x0_64;
    v2 = a1->f0x2b4_32;
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)((void *)v1 + 144), (uint128_t)v1->f0xa0_32, 0, 1, 2, 4));
    v4 = (uint32_t)v3;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 560), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 544), v_fmuladd32x4(*(uint128_t *)((void *)a1 + 528), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 576)))), v_fmax_x86_32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), 0, 1, 2, 7);
    return;
}
