#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144487310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b25a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e6310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_144487310(struct s_144487380_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_18 = *(uint128_t *)a4;
    local_28 = 0;
    local_38 = *(uint128_u *)a2;
    sub_144487380(a1, &local_38, ((struct s_140007b80_0 *)(&local_28)), a3, ((uint64_t)(&local_18)), v1, v2, v3);
    return;
}

void sub_144487380(struct s_144487380_0 *a1, void *a2, struct s_144487380_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t v1, v3;
    struct s_144487380_32 *v2;
    uint8_t v4;
    void *v5, *v13;
    uint64_t v6, v7, v10, v12, v16, v19, v20;
    struct s_140069300_1 *v8;
    uint32_t v9, v11, v14, v15;
    struct s_144487380_33 *v17;
    float v18;
    uint8_t local_14c[4];
    uint8_t local_148[80];
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[56];

    v1 = *(uint128_t *)a2;
    if ((uint16_t)sub_1404a56a0(a4) == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    if (v1 != 0) {
        v2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        if (sub_14074a300(v2->f0x0_32, ((void *)(v2->f0x8_64)), (uint64_t)v1) != 0) {
            *(uint128_u *)a1 = 0;
            return;
        }
    }
    v3 = a6;
    v4 = a8;
    v5 = (void *)a5;
    v6 = a3->f0x0_64;
    v7 = a3->f0x8_64;
    *(uint64_u *)local_148 = v6;
    *(uint64_u *)&local_148[8] = v7;
    if (v6 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_140069300_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_148)));
    }
    local_c8 = v_shuffle32x4(*(uint128_t *)v5, v3, 0, 1, 2, 4);
    local_e8 = v1;
    sub_145335670(&local_e8, &local_f0);
    sub_141b259e0(((struct s_1400f8e20_33 *)(local_148)), local_f0, a4, &local_c8);
    v9 = *(uint32_u *)&local_148[16];
    *(uint32_u *)&local_148[16] = (v9 & 0xa000000) ^ 0xa000000 ^ ((v9 & 0xfeffffff) | ((uint32_t)v4 << 24));
    *(uint8_t *)&local_148[25] = *(uint8_t *)&local_148[25] | 0x40;
    local_d8 = *(uint128_t *)v5;
    v10 = ((uint64_t (*)(FD_ANYARGS))sub_141b25920)(&local_d8, (uint8_t)v9);
    if (v10 != 0) {
        v11 = *(uint32_u *)&local_148[68];
        if (v11 != *(uint32_u *)&local_148[64]) {
            v12 = v11;
            v13 = *(ptr_u *)&local_148[72];
        } else {
            v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            v13 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = *(uint32_u *)&local_148[68];
            if (v15 != 0) {
                memcpy(v13, ((void *)(*(uint64_u *)&local_148[72])), (uint64_t)v15 << 3);
            }
            v16 = *(uint64_u *)&local_148[72];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(ptr_u *)&local_148[72] = v13;
            *(uint32_u *)&local_148[64] = v14;
            v12 = *(uint32_u *)&local_148[68];
        }
        *(uint32_u *)&local_148[68] = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 3)) = v10;
    }
    v17 = (struct s_144487380_33 *)sub_141b25a60(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_140036d30_16 *)(local_148)), v8, (__clobbered_r9 & 0xffffffffffffff00) | 5, ((uint64_t)(local_14c)));
    if (v17 != NULL) {
        v18 = as_f32(a7);
        if (v18 > 0.0f) {
            sub_1433e6310(((struct s_14001cf20_0 *)(v17)), v18);
        }
        sub_141b258c0(v17->f0x10_64, ((struct s_140070be0_0 *)(local_a0)));
        ((struct class_146309990 *)((struct class_146309990 *)local_90))->ctor(local_a0);
        sub_141b258e0(sub_140a54d90(), ((struct s_140007b80_0 *)(local_b0)), ((struct class_146309480 *)(local_90)));
        v19 = *(uint64_u *)local_b0;
        v20 = *(uint64_u *)&local_b0[8];
        a1->f0x0_32 = v19;
        a1->f0x4_32 = (uint32_t)(v19 >> 32);
        a1->f0x8_32 = v20;
        a1->f0xc_32 = (uint32_t)(v20 >> 32);
        sub_1416a9910(((struct s_1416a9910_0 *)(local_148)));
        return;
    }
    sub_1416a9910(((struct s_1416a9910_0 *)(local_148)));
    *(uint128_u *)a1 = 0;
    return;
}

void sub_144487630(struct s_144487380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    local_18 = *(uint128_t *)a5;
    local_28 = *(uint128_u *)a2;
    local_38 = *(uint128_u *)a3;
    sub_144487380(a1, &local_38, ((struct s_140007b80_0 *)(&local_28)), a4, ((uint64_t)(&local_18)), v1, v2, v3);
    return;
}
