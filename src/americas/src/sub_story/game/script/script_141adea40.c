#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141adea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_1409825e0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140fed470.h"
#include "americas/src/sub_story/game/network/network_141513d90.h"
#include "americas/src/sub_story/game/renderer/renderer_141717190.h"
#include "americas/src/sub_story/game/stats/stats_141cb2520.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"

void sub_141adea40(struct s_140fed470_0 *a1)
{
    struct s_141adea40_32 *v1;

    v1 = (struct s_141adea40_32 *)sub_140fed470(a1);
    if (v1 == NULL) {
        return;
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_141514020(a1) != 0) {
            sub_141adea90(v1); return;
        }
    }
    v1->f0x136_8 = 0;
    return;
}

void sub_141adea90(struct s_141adea90_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint32_t v1, v4, v5, v6, v7;
    struct s_1430b9620_0 *v2;
    struct s_141adea90_32 *v3;
    struct s_141adeb10_0 *v8;
    uint64_t v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v3->f0x30_32;
        if (v6 != 0) {
            rdx = v5;
            r8 = v6;
            v2 = NULL;
        } else {
            v7 = v5 & 0x7fe0000;
            if (v7 != (v1 & 0xfffe0000)) {
                rdx = v7;
                r8 = v6;
                v2 = NULL;
            } else {
                rdx = v7;
                r8 = v6;
                v2 = (struct s_1430b9620_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
            }
        }
    }
    v8 = (struct s_141adeb10_0 *)a1->f0x8_64;
    if ((uint8_t)sub_141adeb10(v8, rdx, r8)   != 0) {
        v9 = sub_1430b9620(v2, v8);
    } else {
        v9 = 0;
    }
    a1->f0x136_8 = v9;
    return;
}

int32_t sub_141adeb10(struct s_141adeb10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_141adeb10_32 *v3;
    struct s_141adeb10_33 *v4;
    struct s_141adeb10_34 *v5;
    uint128_t v6, v7, v8, v13, v14, v15;
    float v9, v16;
    struct s_141adeb10_35 *v10;
    struct s_141adeb10_36 *v11;
    struct s_141adeb10_37 *v12;
    struct s_140047dc0_0 *v17;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint128_t local_48;
    uint8_t local_38[12];

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141717200(a1->f0x1c_32) != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    VCALL(a1, 18)(a1, local_38, 1);
    v2 = *(uint32_u *)local_38;
    local_48 = *(uint64_u *)&local_38[4];
    if ((uint8_t)sub_144e3bf50(v2, &local_48, 0.25f) == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1)   != 0) {
        return v1;
    }
    v3 = (struct s_141adeb10_32 *)VCALL(a1, 1)(a1);
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_141adeb10_33 *)sub_144fbbe70(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141adeb10_34 *)v4->f0x40_64;
    if (v4->f0x80_8 != 0) {
        v6 = v5->f0xe6_16;
        __unknown("unlifted vcvtph2ps",   v5->f0xea_16,   &v7);
        __unknown("unlifted vcvtph2ps",   v6,   &v8);
        v9 = as_f32((uint32_t)v7) - as_f32((uint32_t)v8);
        if (f32_max_x86(as_f32((uint32_t)(insert128(v7, as_u32(v9), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v9) > 0.002f) {
            return 0;
        }
    }
    v10 = (struct s_141adeb10_35 *)sub_140c82270(v5->f0x18_64);
    if (v10 != NULL) {
        v11 = (struct s_141adeb10_36 *)sub_144fbbe70(v10->f0x9c_32);
        if (v11 != NULL && v11->f0x80_8 != 0) {
            v12 = (struct s_141adeb10_37 *)v11->f0x40_64;
            v13 = v12->f0xe6_16;
            __unknown("unlifted vcvtph2ps",   v12->f0xea_16,   &v14);
            __unknown("unlifted vcvtph2ps",   v13,   &v15);
            v16 = as_f32((uint32_t)v14) - as_f32((uint32_t)v15);
            if (f32_max_x86(as_f32((uint32_t)(insert128(v14, as_u32(v16), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v16) > 0.002f) {
                return 0;
            }
        }
    }
    if ((v5->f0x34_32 & 0x280000) != 0x80000) {
        if ((uint8_t)sub_141cb2520(*(uint8_t *)(v4->f0x50_64 + 13)) == 0) {
            v17 = (struct s_140047dc0_0 *)class_1462e6510__vf82((struct class_1462e6510 *)v3);
            if (v17 == NULL) {
                return v1;
            }
            if ((uint8_t)sub_1409825e0(v17, local_4c, local_50) != 0) {
                return v1;
            }
        }
    }
    return 0;
}
