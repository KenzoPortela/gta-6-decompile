#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142554700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/physics/physics_14210f750.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

int8_t sub_142554700(struct s_142554700_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v3, v5, v6;
    uint128_t v2;
    struct s_142554700_32 *v4;
    void *v7;
    struct s_142554700_33 *v8;
    struct s_142554700_34 *v9;
    float v10;
    uint64_t v11;
    uint8_t local_50[17];

    if (0.0f > as_f32((uint32_t)a3) || *(uint8_t *)&g_149aa2fa7 == 1) {
        v1 = 0;
        v2 = *(uint32_u *)&g_149aa2fa8;
    } else {
        v1 = 0xffffffff;
        v2 = insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), *(float_u *)&g_149aa2fb0)), 0, 32);
    }
    v3 = a1->f0x54_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_142554700_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                v9 = (struct s_142554700_34 *)v8->f0x18_64;
                v9->f0xe8_32 = (v1 & *(uint8_t *)&g_149aa2fa6) - 1;
                v10 = *(float_u *)&g_149aa2fc0;
                *(uint32_u *)local_50 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(a1->f0xa0_f32, as_f32((uint32_t)a2))));
                *(uint16_u *)&local_50[4] = 0;
                *(uint8_t *)&local_50[6] = 2;
                *(uint64_u *)&local_50[7] = 0;
                *(uint16_u *)&local_50[15] = 256;
                v11 = sub_142535580();
                sub_140a83ca0(v9, (uint32_t)v11, ((struct s_140a83ca0_2 *)(local_50)), v2);
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_142554840(uint32_t a1)
{
    struct s_142554840_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142554840_33 *v5;
    struct s_142554840_34 *v6;
    float v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_142554840_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v4)) + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                v6 = (struct s_142554840_34 *)v5->f0x18_64;
                v7 = v6->f0xa0_f32 - *(float_u *)&g_149aa2fc0;
                return 0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7);
            }
        }
    }
    return 0;
}

float sub_1425548e0(uint32_t a1)
{
    struct s_1425548e0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;
    struct s_1425548e0_33 *v6;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0.0f;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_1425548e0_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v5)) + v2 * v1->f0x8_32 + 156));
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = *(uint32_u *)(v6->f0x18_64 + 164);
            }
        }
    }
    return as_f32(v4);
}

void sub_142554960(struct s_142554960_0 *a1)
{
    struct s_142554960_32 *v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (struct s_142554960_32 *)sub_142535c00(a1);
    if (v1 != NULL) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        *(uint128_t *)&local_68[48] = v4;
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)v1) != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   != 0) {
                sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_80)), 0xda30d8ad);
                if (*(uint8_t *)local_80 != 0) {
                    v5 = *(uint32_u *)&local_80[4];
                    if (v5 != -1) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v5, local_68);
                        v4 = *(uint128_t *)&local_68[48];
                    }
                }
            }
        }
        local_78 = v4;
        sub_142554a40(((struct s_140500080_32 *)(a1->f0x20_64)), &local_78);
    }
    return;
}

uint128_t sub_142554a40(struct s_142525bc0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_142525bc0(a1);
    if (v1 == 0) {
        v2 = 0xbf800000;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, &local_28);
        v3 = v_fsub32x4(*(uint128_t *)a2, local_28);
        v4 = v_fmul32x4(v3, v3);
        v2 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    }
    return v2;
}

void sub_142554a90(struct s_142554a90_0 *a1, float a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v10;
    struct s_142554a90_32 *v2;
    void *v5;
    struct s_142554a90_33 *v6;
    float v7, v8, v12, v13;
    struct s_142554a90_34 *v9;
    uint128_t v11;
    uint64_t v14, v15;
    uint8_t local_50[17];

    v1 = a1->f0x54_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142554a90_33 *)sub_1453c0100(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = a2 + a1->f0xc0_f32;
    v8 = *(float_u *)&g_149aa2fc4 + a1->f0xa0_f32;
    v9 = (struct s_142554a90_34 *)v6->f0x18_64;
    if (a3 == 0) {
        v10 = 0xffffffff;
        v11 = *(uint32_u *)&g_149aa2fa8;
    } else {
        v12 = *(float_u *)&g_149aa2fac;
        v10 = -((uint32_t)*(uint8_t *)&g_149aa2fa6 ^ 1);
        v11 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)(0.1f < a2), 0, 32), (uint128_t)as_u32(f32_fma(*(float_u *)&g_149aa2fb8, a2, v12)), (uint128_t)as_u32(v12));
    }
    v9->f0xe8_32 = v10;
    v13 = f32_min_x86(v7, v8);
    if (*(uint8_t *)&g_149aa2fa4 != 1) {
        *(float_u *)local_50 = v13;
        *(uint32_u *)&local_50[4] = 0x20000;
        *(uint64_u *)&local_50[8] = 0x7f7fffff7f7fffff;
        *(uint8_t *)&local_50[16] = 2;
        v14 = (uint64_t)local_50;
    } else {
        *(float_u *)local_50 = v13;
        *(uint16_u *)&local_50[4] = 0;
        *(uint8_t *)&local_50[6] = 2;
        *(uint64_u *)&local_50[7] = 0;
        *(uint16_u *)&local_50[15] = 256;
        v14 = (uint64_t)local_50;
    }
    v15 = sub_142535580();
    sub_140a83ca0(v9, (uint32_t)v15, ((struct s_140a83ca0_2 *)(v14)), v11);
    if (0.01f > a2 && *(uint8_t *)&g_149aa2fa5 != 0) {
        sub_14210f750(v9); return;
    }
    return;
}
