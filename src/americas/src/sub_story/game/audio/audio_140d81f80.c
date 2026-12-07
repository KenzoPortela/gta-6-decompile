#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d81f80.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d82150.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_140d81f80(struct s_140d82050_0 *a1, void *a2, uint128_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_c8;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    local_c8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140d82050(a1, &local_c8) != 0), 0)) {
        sub_140d82100(local_c8, local_88);
        local_98 = 0;
        local_a8 = 0;
        sub_140d820e0(&local_98, &local_a8, &local_bc);
        v1 = local_bc;
        local_b8 = *(uint128_t *)a2;
        v2 = sub_140d82150(a1, local_88, &local_b8, a3, &local_98, &local_a8, v1);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140d82050(struct s_140d82050_0 *a1, void *a2)
{
    struct s_140d82050_33 *v1;
    struct s_140d82050_34 *v2;
    uint8_t v3;

    if (a1->f0x310_8 == 1 && (a1->f0x311_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_140d82050_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x30_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140d82050_34 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v3 = v2->f0xfa_8;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v3 & 0x1f)) & 1)) {
            return 0;
        }
    }
    if (v3 <= 11 && (v1->f0x15_8 & 0x20) != 0) {
        *(ptr_u *)a2 = v2;
        return 1;
    }
    return 0;
}

void sub_140d820e0(void *a1, void *a2, void *a3)
{
    *(uint64_u *)a1 = 0x3f490fdbbf490fdb;
    *(uint64_u *)(a1 + 8) = 0x3f490fdbbf490fdb;
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint32_u *)a3 = 0;
    return;
}

void sub_140d82100(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)(a1 + 96);
    v2 = *(uint128_t *)(a1 + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(uint128_u *)(a1 + 80) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = *(uint128_u *)(a1 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)(a2 + 16) = v4;
    *(uint128_t *)(a2 + 32) = v1;
    *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    return;
}
