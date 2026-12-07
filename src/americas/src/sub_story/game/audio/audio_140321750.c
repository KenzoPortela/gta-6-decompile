#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/audio/audio_140321be0.h"
#include "americas/src/sub_story/game/network/network_1405506c0.h"
#include "americas/src/sub_story/game/audio/audio_1406863b0.h"
#include "americas/src/sub_story/game/peds/peds_140a01db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"

int8_t sub_140321750(struct class_1463fc300 *a1)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v13, v16;
    struct s_140321750_33 *v4;
    float v7, v17;
    struct s_140321750_35 *v10;
    bool v14;
    struct s_140321750_37 *v15;

    v1 = (uint32_t)sub_140321a00(*(uint32_u *)(a1->f0x10_64 + 156));
    if (a1->f0x944_32 != v1) {
        sub_140321b20(a1, v1);
        a1->f0x944_32 = v1;
        if (v1 != 0) {
            v2 = *(uint64_u *)&g_146df5b88;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_146df5b88 = v3;
            a1->f0x948_f32 = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
        }
    }
    v4 = (struct s_140321750_33 *)sub_1405506e0(a1->f0x20_64, a1->f0x68_32);
    if (v4 == NULL) {
        return v4 != NULL;
    }
    if ((int8_t)a1->f0xb77_8 <= -1) {
        if ((uint8_t)sub_140321a60(a1->f0x10_64) != 0) {
            if (a1->f0x948_f32 >= 0.0f) {
                sub_140321be0(*(uint64_u *)(v4->f0x210_64 + 80), 0x43691c9c);
                sub_1405506d0(*(uint64_u *)(v4->f0x210_64 + 80), 0xfb15263a, a1->f0x948_32);
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v6;
                sub_1405506d0(*(uint64_u *)(v4->f0x210_64 + 80), 0xfd5436a8, insert128(0x36c37f37, as_u32(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 5.8262626e-6f, 0.9090909f)), 0, 32));
                v7 = a1->f0x94c_f32;
                sub_1405506d0(*(uint64_u *)(v4->f0x210_64 + 80), 0x51775579, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), u128(0x3e8000003e800000, 0x3e8000003e800000), (uint128_t)as_u32(v7)));
                a1->f0x948_64 = 0xbf800000bf800000;
            }
            v8 = sub_140a01db0(a1->f0x944_32);
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = *(uint32_u *)v8;
            }
            sub_1403219f0(*(uint64_u *)(v4->f0x210_64 + 80), 0xe3b102ab, v9);
            v10 = (struct s_140321750_35 *)sub_140a01db0(a1->f0x944_32);
            if (v10 == NULL) {
                v11 = 0xc71b93f0;
            } else {
                v12 = v10->f0x18_32;
                if (v12 != 0) {
                    v11 = v12;
                } else {
                    v11 = 0xc71b93f0;
                }
            }
            sub_1403219f0(*(uint64_u *)(v4->f0x210_64 + 80), 0x57556ce6, v11);
            v13 = a1->f0x10_64 + 156;
            v14 = (*(uint8_t *)(sub_144e59150(*(uint32_u *)v13) + 43) & 8) == 0;
            sub_140321a50(*(uint64_u *)(v4->f0x210_64 + 80), 0x6197d54d, v14);
            v15 = (struct s_140321750_37 *)sub_144e23bb0(*(uint32_u *)v13);
            v16 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            if (v15 == NULL) {
                sub_140321a30(*(uint64_u *)(v4->f0x210_64 + 80), v16);
                return v4 != NULL;
            }
            v15->f0x14_8 = v15->f0x14_8 | 4;
            sub_140321a30(*(uint64_u *)(v4->f0x210_64 + 80), v16);
            return v4 != NULL;
        }
    }
    a1->f0x944_64 = 0xbf80000000000000;
    v17 = a1->f0x94c_f32;
    sub_1405506d0(*(uint64_u *)(v4->f0x210_64 + 80), 0x51775579, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0x3f4000003f400000, 0x3f4000003f400000), (uint128_t)as_u32(v17)));
    v16 = 0;
    sub_140321a30(*(uint64_u *)(v4->f0x210_64 + 80), v16);
    return v4 != NULL;
}

void sub_1403219f0(struct s_140210950_0 *a1, uint32_t a2, uint32_t a3)
{
    if (a1 != NULL) {
        sub_140210950(a1, a2, a3); return;
    }
    return;
}

int32_t sub_140321a00(uint32_t a1)
{
    uint64_t v1;
    struct s_140321a00_32 *v2;
    uint32_t v3;

    v1 = sub_1451dbca0(a1);
    v2 = (struct s_140321a00_32 *)sub_140a01db0((uint32_t)v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32;
    }
    return v3;
}

void sub_140321a30(struct s_14025cea0_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_14025cea0(a1, 0x4e12c3cf, a2); return;
}

void sub_140321a50(struct s_140210930_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        sub_140210930(a1, a2, a3); return;
    }
    return;
}

int8_t sub_140321a60(struct s_140321a60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    void *v4;
    uint128_t v5, v6, v8, v9;
    float v7;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = sub_140321a00(v1);
    if ((uint32_t)v2 == 4) {
        v3 = 1;
    } else {
        v4 = (void *)sub_144d9fa40(v1);
        if (v4 != NULL) {
            ((int8_t (*)(FD_ANYARGS))sub_144f97b70)(v4, &local_49,   &v4);
            if (local_49 >= 2) {
                return 0;
            }
        }
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144f2b0e0(&local_38);
        v5 = v_fsub32x4(local_38, local_28);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_149dc5c94;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = (uint128_t)as_u32(v7 * v7);
        v3 = (v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v3;
}

void sub_140321b20(struct class_1463fc300 *a1, uint32_t a2)
{
    struct s_140321b20_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((a1->f0x6a0_8 & 1) == 0) {
        a1->f0xb78_8 = a1->f0xb78_8 & 0xfe;
        return;
    }
    v1 = (struct s_140321b20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1406863b0(a1) == 0) {
        a1->f0xb78_8 = a1->f0xb78_8 & 0xfe;
        return;
    }
    if (a2 != 9 && a2 != 0) {
        v2 = sub_140e692b0(v1->f0x9c_32);
        if (v2 != 0) {
            local_48 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v3 = v_fsub32x4(local_28, local_38);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (0.42249995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                a1->f0xb78_8 = a1->f0xb78_8 | 1;
                return;
            }
        }
    }
    a1->f0xb78_8 = a1->f0xb78_8 & 0xfe;
    return;
}
