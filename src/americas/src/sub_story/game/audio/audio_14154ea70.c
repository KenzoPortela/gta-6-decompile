#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154ea70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6a0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/audio/audio_14154edc0.h"
#include "americas/src/sub_story/game/scene/scene_142e7ac60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14544ee10.h"

int32_t sub_14154ea70(struct s_14154ea70_0 *a1, struct s_14154ea70_1 *a2)
{
    uint64_t v1, v2, v4, v5, v11, v19, v20;
    struct s_140350210_0 *v3;
    struct s_140350210_0 *v6;
    struct s_14154ea70_32 *v7;
    struct s_14154ea70_33 *v8;
    struct s_14154ea70_34 *v9;
    struct s_14154ea70_35 *v10;
    v256_t v12, v17, v18;
    uint128_t v13, v14, v15;
    struct s_14154ea70_36 *v16;
    uint8_t local_e08[48];
    uint8_t local_dd8[1584];
    uint8_t local_7a8[572];
    uint64_t local_568;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_dd8 = v1;
    *(uint64_u *)&local_dd8[8] = v2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140350210_0 *)sub_1407ba630(local_dd8);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_dd8 = v4;
    *(uint64_u *)&local_dd8[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = (struct s_140350210_0 *)sub_1407ba630(local_dd8);
    if (__builtin_expect(!!(v3 == NULL || v6 == NULL), 0)) {
        return 0;
    }
    v7 = (struct s_14154ea70_32 *)sub_140a9d6a0(v3);
    v8 = (struct s_14154ea70_33 *)sub_140a9d6a0(v6);
    v9 = (struct s_14154ea70_34 *)v7->f0x38_64;
    if (v9 == NULL) {
        return 0;
    }
    if (v9->f0x10_32 == 0) {
        return 0;
    }
    v10 = (struct s_14154ea70_35 *)v8->f0x38_64;
    if (v10 == NULL || v10->f0x10_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14154ecf0(v7, v8) != 0) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14154ecf0(v8, v7) != 0), 1)) {
        return 1;
    }
    sub_144ee9d60(&local_568, v7);
    v11 = local_568;
    if (v11 != 0) {
        sub_14154edc0(v11, local_dd8, v8);
        return ((uint64_t)local_dd8 & 0xffffffffffffff00) | ((*(uint32_u *)&local_dd8[276] != 0) & (*(uint32_u *)&local_dd8[272] != 0));
    }
    *(uint32_u *)&local_dd8[1552] = 0;
    *(uint128_u *)&local_dd8[1560] = 0;
    *(ptr_u *)&local_dd8[1576] = local_7a8;
    *(uint32_u *)&local_dd8[1568] = 6;
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_7a8[568] = 0;
    sub_14544ee10(local_dd8);
    v12 = *(v256_u *)((void *)v7 + 64);
    *(v256_u *)&local_e08[16] = *(v256_u *)((void *)v7 + 80);
    *(v256_u *)local_e08 = v12;
    v13 = *(uint128_t *)((void *)v7 + 112);
    *(uint32_u *)&local_dd8[1552] = 1;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    sub_142e7adc0(local_dd8, v7);
    sub_140ea2430(local_dd8, v8, 0);
    v16 = (struct s_14154ea70_36 *)sub_144febb80(local_dd8);
    v17 = *(v256_u *)&local_e08[16];
    *(v256_u *)((void *)v16 + 112) = *(v256_u *)local_e08;
    *(v256_u *)((void *)v16 + 128) = v17;
    *(uint128_t *)((void *)v16 + 160) = v15;
    v18 = *(v256_u *)&local_e08[16];
    *(v256_u *)((void *)v16 + 48) = *(v256_u *)local_e08;
    *(v256_u *)((void *)v16 + 64) = v18;
    *(uint128_t *)((void *)v16 + 96) = v15;
    v16->f0x15c_32 = 0;
    v19 = sub_1400d0610(local_dd8, 0);
    *(uint64_u *)&local_7a8[48] = 128;
    *(uint32_u *)&local_dd8[1572] = 0;
    v20 = *(uint64_u *)&local_dd8[1576];
    if (__builtin_expect(!!((uint64_t)local_7a8 != v20 && v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&local_dd8[1568] = 6;
    *(uint64_u *)&local_dd8[1576] = 0;
    sub_144f67c80(local_dd8);
    return v19;
}

int8_t sub_14154ecf0(struct s_14154ecf0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_14154ecf0_33 *v2;
    int32_t v3, v5;
    int64_t v4;
    struct s_14154ecf0_34 *v6;
    uint64_t v7;
    struct s_14154ecf0_32 *v8;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 2) {
            return 0;
        }
        v2 = (struct s_14154ecf0_33 *)sub_14515d910(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x94_32;
        if (v3 < 1) {
            return 0;
        }
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)(v2->f0x98_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b16;
            if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v6->f0xa0_32, v6->f0x110_64, 0) == 0), 1)) {
                v7 = 0;
            } else {
                v7 = v6->f0x110_64;
            }
            if (v7 == (uint64_t)a2) {
                return 1;
            }
            v5 = v2->f0x94_32;
        continue_b16:
            v4 = v4 + 1;
            if (v4 >= v5) {
                return 0;
            }
        }
    }
    v8 = (struct s_14154ecf0_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v8->f0xb79_8 & 8) != 0), 0)) {
        v7 = sub_1450021b0(v8->f0x688_64);
    } else {
        v7 = 0;
    }
    if (v7 != (uint64_t)a2) {
        return 0;
    }
    return 1;
}
