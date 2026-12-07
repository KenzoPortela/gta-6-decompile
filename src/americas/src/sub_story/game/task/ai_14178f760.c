#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14178f760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145218b70.h"
#include "americas/src/sub_story/game/physics/physics_145317fc0.h"
#include "americas/src/sub_story/game/physics/physics_145318210.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/physics/physics_145453710.h"

void sub_14178f760(struct s_14178f760_0 *a1)
{
    struct s_14178f8a0_0 *v1;
    struct s_14178f760_32 *v2;
    uint32_t v3;
    struct s_14178f760_33 *v4, *v5;
    uint64_t v6;
    uint8_t local_48[48];

    sub_1405d2e80(a1);
    v1 = (struct s_14178f8a0_0 *)sub_144db7a10(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_145318210(v1, *(uint32_u *)(a1->f0x8_64 + 48)) != 0) {
            if ((uint8_t)sub_1419ed220(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64) != 0) goto L_b4;
            sub_1405d39b0(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v2 = (struct s_14178f760_32 *)a1->f0x10_64;
            v3 = *(uint32_u *)*(uint64_u *)a1->f0xb0_64;
            *(uint128_t *)local_48 = 0;
            *(uint32_u *)&local_48[16] = 0;
            *(uint128_u *)&local_48[24] = 0;
            *(uint64_u *)&local_48[40] = 0;
            sub_1403dd990(local_48, &g_14a020cb0, v2, v3);
            sub_14178f910(a1, local_48);
            sub_14178f8a0(v1, *(uint32_u *)(a1->f0x8_64 + 48));
            goto L_b4;
        }
    }
    v4 = (struct s_14178f760_33 *)a1->f0x8_64;
    VCALL(v4, 18)(v4);
    v5 = (struct s_14178f760_33 *)a1->f0x8_64;
    VCALL(v5, 27)(v5, 0.01f);
L_b4:
    if ((uint8_t)sub_1405d5350(a1->f0x8_64, 3, (uint8_t)((a1->f0x58_32 & 0x40) >> 6)) != 0) {
        v6 = sub_145317fc0(a1, (*(uint8_t *)(a1->f0x8_64 + 24) & 2) >> 1);
        a1->f0x58_32 = ((uint32_t)(uint8_t)v6 << 17) | (a1->f0x58_32 & 0xfffdffff);
    }
    return;
}

void sub_14178f8a0(struct s_14178f8a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    if ((uint8_t)sub_145318280(a1->f0x8_64 & 0xfffffffffffffff0, a2) == 0) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(a1->f0x20_64 + v2);
        if (*(uint32_u *)(v5 + 20) == a2) {
            sub_145453710(a1->f0x8_64, v5, 0);
            v4 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v4);
    return;
}

uint64_t sub_14178f910(struct s_14178f910_0 *a1, struct s_14178f910_1 *a2)
{
    uint128_t v1, v2, v3;
    struct s_14178f910_32 *v4;
    float v5, v8, v10, v11;
    struct s_14178f910_33 *v6;
    uint64_t v7;
    bool v9, v12;

    if (a2->f0x0_64 == 0) {
        v1 = 0x3e800000;
        v2 = 0x41700000;
        v3 = 0x40200000;
    } else if (a2->f0x18_64 == 0 || a2->f0x20_64 == 0) {
        v1 = 0x3e800000;
        v2 = 0x41700000;
        v3 = 0x40200000;
    } else {
        v4 = (struct s_14178f910_32 *)sub_145105480(a2);
        if (v4 == NULL) {
            v1 = 0x3e800000;
            v2 = 0x41700000;
            v3 = 0x40200000;
        } else {
            v5 = v4->f0x10_f32;
            v6 = (struct s_14178f910_33 *)sub_145105480(a2);
            v7 = v6->f0x8_64;
            if (v7 == 0) {
                v7 = *(uint64_u *)(v6->f0x0_64 + 16) + 8;
            }
            v8 = *(float_u *)v7;
            if (!(v8 >= 1e-6f)) {
                v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 <= v5), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0x3e8000003e800000, 0x3e8000003e800000));
                v9 = v5 >= v8;
                if (v9) {
                    v3 = 0x3f800000;
                } else {
                    v3 = 0x40200000;
                }
                if (v9) {
                    v2 = 0x40a00000;
                } else {
                    v2 = 0x41700000;
                }
            } else {
                v10 = v5 / v8;
                v11 = f32_min_x86(1.0f, v10);
                v12 = 0.0f > v10;
                if (v12) {
                    v1 = 0x3e800000;
                } else {
                    v1 = insert128(0x3e800000, as_u32(f32_fma(v11, -0.2f, 0.25f)), 0, 32);
                }
                if (v12) {
                    v3 = 0x40200000;
                } else {
                    v3 = insert128(0x40200000, as_u32(f32_fma(v11, -1.5f, 2.5f)), 0, 32);
                }
                v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), u128(0x4170000041700000, 0x4170000041700000), insert128(0xc1200000, as_u32(f32_fma(v11, -10.0f, 15.0f)), 0, 32));
            }
        }
    }
    sub_1405d3f90(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48), v1);
    sub_1405d3ec0(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48), v2);
    return sub_145218b70(a1->f0x10_64, *(uint32_u *)(a1->f0x8_64 + 48), v3);
}
