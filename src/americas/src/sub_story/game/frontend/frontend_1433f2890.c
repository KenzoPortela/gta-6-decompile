#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/scene/scene_14132c240.h"
#include "americas/src/sub_story/game/task/ai_14439b040.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"
#include "americas/src/sub_story/game/frontend/frontend_14588bf50.h"

int32_t sub_1433f2890(struct s_1433f2890_0 *a1, uint64_t a2, struct s_1433f2890_2 *a3)
{
    uint64_t v1, v4, v10;
    uint32_t v2, v9, v12, v13;
    struct s_144fcae50_0 *v3;
    struct s_1433f2890_33 *v5;
    int32_t v6;
    int64_t v7;
    struct s_1433f2890_34 *v8;
    struct s_1433f2890_35 *v11;

    v1 = (uint32_t)sub_1433f2ad0(a1, a2, *(uint64_u *)(a3->f0xb0_64 + 72));
    v2 = a3->f0x44_32;
    if (v2 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_144fcae50_0 *)a3->f0x48_64;
    v4 = (uint64_t)v2 * 288 + (uint64_t)v3;
    do {
        v5 = (struct s_1433f2890_33 *)sub_144fcae50(v3);
        if (v5 == NULL) goto continue_b16;
        if (v5->f0x30_8 != 4) goto continue_b16;
        v6 = a1->f0x34_32 - 1;
        if (v6 < 0) goto continue_b16;
        v7 = (uint32_t)v6;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0x38_64 + (v7 << 3));
            if (v8->f0x0_64 != a2) goto continue_b13;
            v9 = v8->f0x10_32;
            if (v9 == 0x1ffff) {
                v10 = 0;
            } else {
                v12 = v9 & 0x1ffff;
                v11 = *(ptr_u *)&g_14abbe2e8;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                    v10 = 0;
                } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
                }
            }
            if (v10 == (uint64_t)v5) {
                sub_14588bf50(a1, (uint32_t)v7);
                v1 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
        continue_b13:
            if (v7 > 0) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    continue_b16:
        v3 = (void *)v3 + 288;
    } while ((uint64_t)v3 != v4);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1433f29a0(uint32_t a1, void *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1433f29a0_32 *v4;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = a1;
        v3 = 1;
        v1 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + (v3 << 3) - 8);
            if (__builtin_expect(!!(v4->f0x0_64 == (uint64_t)a3 && v4->f0x19_8 != 0), 1)) {
                return v1 & 1;
            }
            v1 = v3 >= v2;
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

int8_t sub_1433f29f0(void *a1)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    float v8;
    uint8_t v9;
    uint64_t v10;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    sub_144f92060(a1, local_58);
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&local_58[4];
        v3 = *(uint32_u *)local_58;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_18);
        v4 = *(uint128_t *)local_58;
        v5 = v_fsub32x4(local_18, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = 400.0f > v8;
        if (__builtin_expect(!!(((v8 > 1600.0f) | v9) != 0), 0)) {
            return v9;
        }
        v2 = (uint64_t)(v4 >> 32);
        v3 = (uint32_t)v4;
    }
    local_48 = v2;
    if ((uint8_t)sub_144e3bf50(v3, &local_48, 2.0f) != 0) {
        local_28 = *(uint128_t *)local_58;
        v10 = sub_14439b040(&local_28);
        if ((uint8_t)v10 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1433f2ad0(struct s_1433f2ad0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    uint32_t v1, v7, v8, v9;
    uint64_t v2, v5;
    void *v3;
    struct s_1433f2ad0_32 *v4;
    struct s_1433f2ad0_33 *v6;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x38_64;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            v6 = *(ptr_u *)(v3 + (v5 << 3));
            if (v6->f0x0_64 != a2) goto continue_1433f2b3d;
            v7 = v6->f0x10_32;
            if (v7 == 0x1ffff) goto continue_1433f2b3d;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v4->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8 * v4->f0x8_32 + v4->f0x0_64 == a3) {
                sub_14588bf50(a1, (uint32_t)v5);
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_1433f2b3d:
            v5 = v5 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
        } while (v5 != v1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
