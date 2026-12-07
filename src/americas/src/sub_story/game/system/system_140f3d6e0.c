#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3d6e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_143d321b0.h"
#include "americas/src/sub_story/game/scene/scene_143d32550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_140f3d6e0(struct s_140f3d6e0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    void *v1, *v2, *v6, *v7, *v15;
    uint32_t v3, v10, v11;
    float v4, v5, v13, v18;
    struct s_140f3d6e0_32 *v8;
    bool v9;
    uint128_t v12, v16, v17, v21, v23, v24, v25;
    uint8_t v14;
    uint64_t v19, v20, v27;
    struct s_140f3d6e0_34 *v22;
    struct s_140f3d6e0_35 *v26;
    uint128_t local_978;
    uint128_t local_968;
    uint8_t local_958[64];
    uint8_t local_918[32];
    uint8_t local_8f8[1584];
    uint8_t local_2c8[572];

    if (a3 == -1) {
        return;
    }
    if (a1->f0x14_32 <= a2) {
        return;
    }
    v1 = (void *)(a1->f0x18_64 + (uint64_t)a2 * 40);
    v2 = v1 + 32;
    v3 = *(uint32_u *)v2;
    if (v3 == 3) {
        return;
    }
    v4 = as_f32(a6);
    v5 = as_f32(a5);
    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v7 = v6 + 156;
    v8 = (struct s_140f3d6e0_32 *)sub_1450572a0(*(uint32_u *)v7);
    v9 = v8 == NULL;
    if (v9) {
        v10 = v3;
        v11 = as_u32(v5);
    } else {
        *(ptr_u *)local_8f8 = local_958;
        *(ptr_u *)&local_8f8[8] = (void *)sub_141f703c0;
        *(ptr_u *)&local_8f8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_8f8[24] = (void *)sub_140004380;
        v12 = sub_14506ccf0(v8, local_8f8);
        v13 = v4 * 0.5f;
        v10 = *(uint32_u *)v2;
        v4 = f32_fma(as_f32((uint32_t)v12), v13, v13);
        v11 = as_u32(v5 * f32_fma(as_f32((uint32_t)v12), 0.4f, 0.6f));
        a4 = insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)a4)), 0, 32);
    }
    v14 = a7;
    if (v10 == 4) {
        v15 = v1 + 30;
        if (*(uint16_u *)v15 != 0) {
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)v7) + 8),   &v16);
            v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * v4), 0, 32);
            sub_143d321b0(a1->f0x8_64, local_8f8, a3, v17);
            if (*(uint16_u *)v15 != 0) {
                v18 = as_f32(v11) + as_f32((uint32_t)a4);
                v19 = 0;
                v20 = 0;
                do {
                    local_978 = *(uint128_t *)local_8f8;
                    sub_143d32550(a1, *(uint64_u *)v1 + v19, a3, v17, v18, &local_978);
                    v20 = v20 + 1;
                    v19 = v19 + 64;
                } while (v20 < *(uint16_u *)v15);
            }
        }
        sub_144e710b0(v1);
    }
    if (((v14 ^ 1) | v9) != 0 || (v8->f0x10_8 & 4) == 0) {
        return;
    }
    if (*(uint32_u *)v2 != 0) {
        return;
    }
    VCALL(v6, 29)(v6, a3, local_958);
    v21 = *(uint128_t *)&local_958[16];
    *(uint32_u *)&local_8f8[1552] = 0;
    *(uint128_u *)&local_8f8[1560] = 0;
    *(ptr_u *)&local_8f8[1576] = local_2c8;
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_1415c8a40(local_8f8);
    sub_144f65410(local_8f8, v1);
    *(uint64_u *)&local_8f8[1136] = 0x20020034c0;
    v22 = (struct s_140f3d6e0_34 *)sub_144febb80(local_8f8);
    v22->f0x60_8 = 1;
    v23 = (uint32_t)a4;
    v24 = v11;
    v25 = *(uint128_t *)&local_958[48];
    local_968 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    *(uint128_t *)local_918 = v25;
    *(uint128_t *)&local_918[16] = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v23, v23, 0, 0, 0, 0), v25);
    sub_1453159b0(v22, local_918, &local_968);
    *(uint32_u *)&local_2c8[568] = 384;
    v26 = *(ptr_u *)local_8f8;
    v26->f0x1f_8 = (v26->f0x1f_8 & 0xf8) | 6;
    v26->f0x8_64 = sub_1452b3730(384);
    sub_1400d0320(local_8f8, v6, 0);
    sub_1400d0610(local_8f8, 1);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_8f8[1572] = 0;
    v27 = *(uint64_u *)&local_8f8[1576];
    if ((uint64_t)local_2c8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_8f8[1568] = 6;
    *(uint64_u *)&local_8f8[1576] = 0;
    sub_144f67c80(local_8f8);
    return;
}
