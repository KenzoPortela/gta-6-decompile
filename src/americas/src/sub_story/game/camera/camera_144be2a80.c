#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144be2a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/script/script_143c2b040.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_144be2a80(void *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v4, v14, v15, v16;
    struct s_144be2a80_32 *v2;
    struct s_140315fb0_0 *v3;
    uint32_t v5, v8;
    struct s_140316b40_1 *v6;
    void *v7, *v10;
    uint64_t v9;
    int32_t v11;
    struct s_1400746e0_0 *v12;
    bool v13;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[207];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_128 = v1;
    *(uint64_u *)&local_128[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144be2a80_32 *)sub_14526e340(local_128);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140315fb0_0 *)sub_14531ddb0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = *(uint128_u *)a3;
    v5 = a6;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        *(uint64_u *)local_128 = v4;
        *(uint64_u *)&local_128[8] = (uint64_t)(v4 >> 64);
        if ((uint64_t)v4 == 0) {
            v6 = NULL;
        } else {
            v6 = (struct s_140316b40_1 *)sub_140350170(local_128);
        }
    }
    v7 = (void *)a5;
    v8 = ~(a4 >> 31) & a4;
    v9 = sub_144be2d50(a2, v5);
    if (__builtin_expect(!!(a2 - 3 > 1), 0)) {
        if (a2 != 1) {
            return;
        }
        local_138 = *(uint128_t *)v7;
        sub_140316b40(local_128, v6, v8, &local_138, (uint32_t)v9, 3, 500, 0);
        *(uint16_u *)&local_128[102] = 515;
        sub_1451621d0(local_128, 1);
        sub_1451621c0(local_128, 1);
    } else {
        v10 = (void *)sub_143c2b3e0(v6);
        local_14c = 0xffffffff;
        if (a4 < 1 || v10 == NULL) {
            v11 = 0xffffffff;
        } else {
            v12 = (struct s_1400746e0_0 *)VCALL(v10, 21)(v10);
            if (v12 == NULL) {
                v11 = 0xffffffff;
            } else {
                sub_1400746e0(v12, v8, &local_14c);
                v11 = local_14c;
            }
        }
        v13 = v10 != NULL;
        sub_140a19030(local_128);
        *(uint8_t *)&local_128[206] = a2 != 3;
        *(ptr_u *)&local_128[144] = v10;
        if (((v11 != -1) & v13) == 1) {
            *(uint32_u *)&local_128[152] = *(uint32_u *)(*(uint64_u *)(VCALL(v10, 22)(v10)   + 40) + (int64_t)v11 * 80 + 28);
        }
        local_148 = *(uint128_t *)v7;
        sub_1406becb0(local_128, &local_148);
        v14 = a7;
        *(uint32_u *)&local_128[196] = (uint32_t)v9 | 0x200;
        *(uint16_u *)&local_128[204] = 0;
        v15 = insert128(v14, a8, 32, 32);
        v16 = v_select32x4(v15, 0x3eaaa64c3f000000, v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v15) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        *(uint64_u *)&local_128[164] = v_select32x4(v_fcmp_oeq32x4(v16, 0), u128(0x447a0000447a0000, 0x447a0000447a0000), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16));
    }
    sub_1451d3090(v3, local_128);
    return;
}

uint64_t sub_144be2d50(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint32_t)(a1 - 3) > 1), 0)) {
        if ((uint32_t)a1 == 1) {
            return ((a2 >> 3) & 1) | 0x20;
        }
        v1 = 0;
    } else {
        v1 = (a2 & 7) + ((uint64_t)(a2 & 0x30) << 1) + ((uint64_t)(a2 & 0x40) << 2);
    }
    return v1;
}
