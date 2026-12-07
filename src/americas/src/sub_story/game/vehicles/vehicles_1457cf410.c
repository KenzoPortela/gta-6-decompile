#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

int32_t sub_1457cf410(struct class_1466c0cb0 *a1, struct s_1457cf410_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a3 == 64 || a3 == 2 || a3 == 16) {
        return 0;
    }
    if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        return 0;
    }
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) == 0) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_1457cf610(sub_144eb3750(v1), v1) != 0) {
            v2 = sub_1449ae980(a1, a2);
            if ((uint8_t)v2 == 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = sub_1449af200(a1, a2, local_28, local_38, local_48);
            return v3;
        }
    }
    return 0;
}

int8_t sub_1457cf4c0(struct class_1466c0cb0 *a1, void *a2)
{
    uint128_t v1, v2;
    uint128_t local_28;

    VCALL(a2, 142)(a2, &local_28, 0);
    v1 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)((void *)a1 + 896)), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)), u128(0xbf441893bf441893, 0xbf441893bf441893)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_1457cf520(struct class_1466c0cb0 *a1)
{
    struct s_1457cf520_32 *v1;
    struct s_1457cf520_33 *v2;
    uint32_t v3, v5, v6, v7, v10;
    struct s_1457cf520_34 *v4;
    void *v8, *v9;
    struct s_1457493d0_0 *v11;
    struct s_1457493d0_2 *v12;
    uint8_t v13;
    uint32_t local_34;

    a1->f0x252_8 = 0;
    v1 = (struct s_1457cf520_32 *)a1->f0x10_64;
    v2 = (struct s_1457cf520_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x118_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14a1e8388;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((v3 ^ v6) > 0x1ffff) {
        return;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v4->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = v8 + v5 * v4->f0x8_32;
    v10 = *(uint32_u *)(v9 + 24);
    if (__builtin_expect(!!((uint16_t)v10 == 0xffff), 1)) {
        return;
    }
    v11 = (struct s_1457493d0_0 *)sub_14094fd30(v10);
    v12 = (struct s_1457493d0_2 *)sub_14120ab50(v10);
    if (__builtin_expect(!!(v11 == NULL || v12 == NULL), 0)) {
        return;
    }
    local_34 = *(uint32_u *)(v9 + 12);
    v13 = (uint8_t)sub_1457493d0(v11, v1, v12, &local_34);
    if (v13 != *(uint8_t *)(v9 + 20)) {
        if (v13 != a1->f0x3c0_8) {
            a1->f0x3c0_8 = v13;
        }
        sub_14546c910(a1, 0); return;
    }
    return;
}

int8_t sub_1457cf610(struct s_140885620_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;

    v1 = sub_140885620(a1, a2);
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8470, *(uint32_u *)&g_14a1e8474,   &v2);
    return as_f32((uint32_t)v1) > as_f32((uint32_t)v2);
}
