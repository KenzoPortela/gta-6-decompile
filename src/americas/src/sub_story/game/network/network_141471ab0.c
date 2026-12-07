#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141471ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/network/network_141471d30.h"
#include "americas/src/sub_story/game/animation/animation_141472120.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141471ab0(struct s_141471ab0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v12, v21, v23;
    struct s_141471ab0_32 *v3;
    void *v8, *v9, *v10, *v15;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_141471ab0_33 *v14;
    uint128_t v16, v17, v18, v19, v20, v22;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        return;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + (uint32_t)v2 * v3->f0x8_32;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x24_32;
    if ((v11 & 6) != 0) {
        v12 = VTCALL(v10, 44)(v9, v3, v7, v5);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v7, v5);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_141471ab0_33 *)sub_144dd9c70(v13, 0xe68a4a98);
    } else {
        v14 = (struct s_141471ab0_33 *)sub_1452cd000(v13, 0xe68a4a98);
    }
    if (v14 != NULL) {
        v15 = (void *)a1 + 16;
        local_38 = *(uint128_t *)v15;
        if ((uint8_t)sub_1402ba870(&local_38, 1, 1.0f) == 0) {
            v16 = *(uint32_u *)&g_14abbef40;
            v17 = v14->f0x7c_32;
            local_48 = *(uint128_t *)v15;
            sub_141472120(&local_48, v17, 0x15c7ece5, v16, 0, 0);
        }
        v18 = *(uint32_u *)&g_14abbef40;
        v19 = v14->f0x7c_32;
        local_58 = *(uint128_t *)v15;
        sub_141472120(&local_58, v19, 0x36666d70, v18, 0, 0);
        v20 = v14->f0x7c_32;
        v21 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x0_8;
        local_68 = *(uint128_t *)v15;
        sub_141471d30(&local_68, 0, v21, v20, 0x3f800000, 0);
        v22 = v14->f0x7c_32;
        v23 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x0_8;
        local_78 = *(uint128_t *)v15;
        sub_141471d30(&local_78, 1, v23, v22, 0x3f800000, 0);
        sub_141471ca0();
    }
    return;
}

void sub_141471ca0(void)
{
    uint32_t v1;
    float v2, v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > *(uint32_u *)&g_14a9f03a4) {
        sub_141472500(0x915ff2e);
        v2 = *(float_u *)(g_149e8dc88 + ((uint64_t)*(uint8_t *)&g_149e8dc94 << 2));
        v3 = *(float_u *)(g_149e8dc78 + ((uint64_t)*(uint8_t *)&g_149e8dc84 << 2));
        v4 = *(uint64_u *)&g_14ab7ef38;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v5;
        *(uint32_u *)&g_14a9f03a4 = v1 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fffff), v2 * 2.3841858e-7f, v3 - v2));
    }
    return;
}
