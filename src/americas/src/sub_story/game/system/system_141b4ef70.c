#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b4ef70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/system/system_141b4f1d0.h"
#include "americas/src/sub_story/game/audio/audio_1429edf50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141b4ef70(void *a1, struct s_141b4ef70_1 *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0xc_32 == 0) {
        return;
    }
    local_48 = *(uint128_u *)a2;
    sub_141b4f050(&local_38, &local_48, a1);
    *(uint128_t *)a1 = local_38;
    if (a4 != NULL) {
        local_68 = *(uint128_u *)a2;
        sub_141b4f030(&local_58, &local_68);
        *(uint128_t *)a4 = v_fadd32x4(*(uint128_t *)a4, local_58);
    }
    if (a3 != NULL) {
        local_78 = *(uint128_u *)a2;
        v1 = sub_1429edf50(&local_78);
        *(float_u *)a3 = as_f32((uint32_t)v1) + *(float_u *)a3;
    }
    return;
}

void sub_141b4f030(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    sub_141b4f080(a1, &local_18, 0);
    return;
}

void sub_141b4f050(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_u *)a2;
    sub_141b4f130(a1, &local_28, &local_18);
    return;
}

void sub_141b4f080(void *a1, struct s_141b4f080_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_20[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_140c51680(local_20);
    }
    sub_141b4f0d0(a1, v3, a3); return;
}

void sub_141b4f0d0(void *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    uint128_t v2, v3;
    uint8_t local_48[64];

    *(uint128_t *)a1 = 0;
    if (a2 != NULL) {
        v1 = *(v256_u *)(a2 + 64);
        *(v256_u *)&local_48[16] = *(v256_u *)(a2 + 80);
        *(v256_u *)local_48 = v1;
        v2 = *(uint128_t *)(a2 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_141b4f1d0(a1, local_48, a3);
    }
    return;
}

void sub_141b4f130(void *a1, struct s_141b4f130_1 *a2, struct s_141b4f130_2 *a3)
{
    uint64_t v1, v2, v3;
    uint128_t v4, v5, v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v3 = sub_140c51680(local_48);
        *(uint128_t *)a1 = 0;
        if (v3 != 0) {
            local_38 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_38, local_48);
            v4 = a3->f0x0_32;
            v5 = a3->f0x4_32;
            v6 = a3->f0x8_32;
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_t *)(v3 + 64), *(uint128_u *)local_48)));
        }
    }
    return;
}
