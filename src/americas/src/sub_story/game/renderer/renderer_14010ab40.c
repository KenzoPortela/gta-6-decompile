#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/system/system_140b02da0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/scene/scene_144fb2070.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_14010ab40(struct class_1466984a0 *a1)
{
    struct s_14010ab40_33 *v1, *v2, *v4;
    struct s_14010ab40_35 *v3;
    uint64_t v5;
    uint8_t local_38[32];

    v1 = (struct s_14010ab40_33 *)a1->f0x128_64;
    sub_144da54f0(v1, sub_14010ac60(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)), 0, &g_14abbebc8);
    v2 = (struct s_14010ab40_33 *)a1->f0x128_64;
    v3 = (struct s_14010ab40_35 *)v2->f0x8_64;
    sub_1400f9df0(v2->f0x0_64, v3->f0x0_64, v3->f0x30_32, 0x2deefadd, 0xfa019324, 0);
    v4 = (struct s_14010ab40_33 *)a1->f0x128_64;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
    *(uint128_t *)&local_38[16] = 0;
    sub_140276630(v4, 0x70977dd5, 0x70d27729, 0, local_38, 1);
    sub_144dd1b90(a1->f0x130_64 + 24);
    v5 = sub_14010ac40(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
    if (v5 == 0) {
        return;
    }
    sub_144fb2170(a1->f0x130_64 + 24, v5 + 24); return;
}

uint64_t sub_14010ac40(void *a1)
{
    return sub_14010ad20(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 8));
}

void *sub_14010ac60(void *a1)
{
    struct s_14010ac60_32 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
    v2 = (void *)sub_14010acb0(v1->f0x8_64);
    if (__builtin_expect(!!(v2 == NULL || (v1->f0x90_32 & 1) == 0), 0)) {
        return sub_1400c7c00(v1);
    }
    return v2;
}

uint64_t sub_14010acb0(void *a1)
{
    int8_t v1;
    struct s_14010acb0_32 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffb390(v2, 0, 0x655615b7) != 0) {
            if ((uint32_t)sub_144fb2690(v2, 0, 0x655615b7) != 0) {
                return sub_144fb2070(v2->f0x20_32, v2->f0x28_64, 0x655615b7, 0);
            }
        }
    }
    return 0;
}

uint64_t sub_14010ad20(void *a1)
{
    uint8_t v1;
    struct s_14010ad20_32 *v2;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffb390(v2, 1, 0x655615b7) != 0) {
            if ((uint32_t)sub_144fb2690(v2, 1, 0x655615b7) != 0) {
                return sub_14010ad90(v2->f0x30_32, v2->f0x38_64);
            }
        }
    }
    return 0;
}

uint64_t sub_14010ad90(uint32_t a1, void *a2)
{
    int32_t v1, v3, v4, v5, v8, v10, v11, v12;
    bool v2;
    void *v6, *v9;
    uint128_t v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(uint64_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
    }
    v3 = a1 - 1;
    v4 = 0x97aece;
    for (;;) {
        v5 = v4 & v3;
        v6 = a2 + (uint64_t)v5 * 528;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x4949494949494949, 0x4949494949494949)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (v11 << 5)) == 0x655615b7) {
                    v1 = v11 | (v5 << 4);
                    v2 = v1 == -1;
                    return *(uint64_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return *(uint64_u *)sub_140b02e70(v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 5) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 528) + 16) + 8);
}
