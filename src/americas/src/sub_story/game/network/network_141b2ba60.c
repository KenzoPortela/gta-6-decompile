#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_1404550b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int32_t sub_141b2ba60(struct s_141b2bb00_0 *a1, struct s_141b2bb00_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint8_t local_98[64];
    uint8_t local_58[64];

    *(uint64_u *)local_58 = 0x3f800000;
    *(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)&local_58[16] = 0x3f80000000000000;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[40] = 0x3f800000;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_58[48] = 0;
    *(uint128_t *)&local_98[48] = 0;
    v1 = sub_141b2bb00(a1, a2, a3, local_58, local_98);
    if ((uint8_t)v1 != 0) {
        sub_1404550b0(local_98, local_58, (void *)a2 + 64, a4, 0);
    }
    return v1;
}

int32_t sub_141b2bb00(struct s_141b2bb00_0 *a1, struct s_141b2bb00_1 *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1413b2ec0_2 *v1;
    struct s_141b2bb00_32 *v2;
    struct s_141b2bb00_33 *v3;
    uint64_t v4, v5, v8, v17;
    struct s_141b2bb00_34 *v6;
    uint32_t v7, v9;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_1413b2ec0_2 *)VCALL(a1, 18)(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (a1->f0x20_64 == 0) {
        return 0;
    }
    v2 = (struct s_141b2bb00_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x121_8 & 0x10) == 0) {
        return 0;
    }
    v3 = (struct s_141b2bb00_33 *)v2->f0xb0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a2->f0x20_64;
    v5 = VCALL(a2, 81)(a2);
    if (v4 == 0 || (uint8_t)v5 == 0) {
        return 0;
    }
    v6 = (struct s_141b2bb00_34 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = *(uint32_u *)sub_1413b2eb0(v3);
        sub_1418927b0(v6->f0x18_32, v6->f0x20_64, &local_3c, v7, 0);
        v8 = sub_141892950(v6, a4, local_3c, 0);
        v9 = v8;
        if ((uint8_t)v8 == 0) {
            return v9;
        }
        sub_1413b2ec0(v3, a3, v1, a5);
        if (v3->f0xaa1_8 != 1) {
            return v9;
        }
        sub_1404532b0(*(uint32_u *)(a2->f0x20_64 + 92), &local_40, &local_44);
        v10 = a4 + 48;
        v11 = *(uint128_t *)v10;
        v12 = (uint128_t)as_u32(f32_max_x86(as_f32(local_40), as_f32(local_44)));
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v11));
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fround_rtz32x4(v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15)));
        v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
        *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
        return v9;
    }
    return 0;
}
