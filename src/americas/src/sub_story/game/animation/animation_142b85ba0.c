#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/text/text_141896c30.h"
#include "americas/src/sub_story/game/animation/animation_142b85b80.h"
#include "americas/src/sub_story/game/animation/animation_142b86520.h"
#include "americas/src/sub_story/game/animation/animation_142b86540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/physics/physics_145318280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

float sub_142b85ba0(struct s_142b85ba0_0 *a1)
{
    int16_t v1;
    float v2;
    void *v3, *v5, *v8;
    uint64_t v4, v9;
    uint16_t v6, v7;

    v1 = a1->f0x34_16;
    if (v1 < 1) {
        v2 = 0.0f;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        v2 = 0.0f;
        do {
            v5 = v3 + v4 * 112;
            if ((*(uint8_t *)(v5 + 2) & 8) == 0) goto continue_b6;
            v6 = *(uint16_u *)(v5 + 26);
            v7 = *(uint16_u *)(v5 + 28);
            if (v6 >= v7) goto continue_b6;
            v8 = (void *)(a1->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 48);
            v9 = v7 - (uint64_t)v6;
            do {
                v2 = v2 + *(float_u *)(*(uint64_u *)v8 + 108);
                v8 = v8 + 80;
                v9 = v9 - 1;
            } while (v9 != 0);
        continue_b6:
            v4 = v4 + 1;
        } while (v4 != (uint64_t)v1);
    }
    return f32_max_x86(v2, 1.0f);
}

float sub_142b85c10(struct s_142b85c10_0 *a1, int16_t a2)
{
    uint64_t v1, v6;
    uint32_t v2;
    uint16_t v3, v4;
    void *v5;

    if (a2 == -1) {
        return 0.0f;
    }
    v1 = a1->f0x20_64 + (int64_t)a2 * 112;
    if ((*(uint8_t *)(v1 + 2) & 8) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint16_u *)(v1 + 26);
        v4 = *(uint16_u *)(v1 + 28);
        if (v3 >= v4) {
            v2 = 0;
        } else {
            v5 = (void *)(((uint32_t)((uint64_t)v3 * 5) << 4) + a1->f0x28_64 + 48);
            v6 = v4 - (uint64_t)v3;
            v2 = 0;
            do {
                v2 = as_u32(as_f32(v2) + *(float_u *)(*(uint64_u *)v5 + 108));
                v5 = v5 + 80;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
    }
    return as_f32(v2);
}

void sub_142b85c70(struct s_142b85c70_0 *a1, uint16_t a2, uint64_t a3)
{
    struct s_142b85c70_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v10;
    uint64_t v3, v6, v12, v14;
    struct s_142b85c70_33 *v4;
    struct s_142b85c70_35 *v11;
    void *v13;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_142b85c70_32 *)sub_144e258f0(a1);
    if (((a2 == 0xffff) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_145049640(v2);
    if (v3 == 0) {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v1->f0x10_32;
        v6 = v4->f0x0_64;
        local_50 = v5;
        local_58 = v6;
        v7 = v4->f0x8_32;
        local_48 = v7;
        v8 = (uint32_t)(((uint64_t)a1 - v6) / v7) & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = (v9 & 0xfffe0000) | v8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451e64e0)(v2, __noarg)   == 0) {
            v11 = (struct s_142b85c70_35 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 21, 0, 1, 5);
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                return;
            }
            v12 = v11->f0x70_64;
            v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
            if (v12 != 0) {
                ((fn_t)v12)(v13);
            }
            if (v13 != NULL) {
                *(uint32_u *)v13 = v10;
                *(uint16_u *)(v13 + 4) = a2;
                *(uint64_u *)(v13 + 8) = a3;
                *(uint32_u *)(v13 + 16) = v5;
                *(ptr_u *)(v13 + 24) = a1;
            }
            v11->f0x60_64 = (uint64_t)sub_142b86460;
            v11->f0x68_64 = (uint64_t)sub_142b86520;
            v11->f0x70_64 = (uint64_t)sub_140004380;
            return;
        }
        v3 = sub_145049640(v2);
        if (v10 == 0x1ffff || ((v6 == 0) | (v9 > 0x7ffffff) | ((~v9 & v4->f0x30_32) != 0)) != 0) {
            return;
        }
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v5 >> 16)) {
            return;
        }
        v1 = *(ptr_u *)v14;
        if (v1 == NULL) {
            return;
        }
        local_68 = a3;
        a1 = (struct s_142b85c70_0 *)(v6 + v7 * v8);
    } else {
        local_68 = a3;
    }
    sub_142b85e60(a1, v3, v1, a2, local_68);
    return;
}

void sub_142b85e60(struct s_142b85e60_0 *a1, uint64_t a2, struct s_142b85e60_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_142b85e60_33 *v1;
    int32_t v2;
    uint32_t v3, v15, v34;
    int16_t v4;
    int64_t v5;
    struct s_142b85ba0_0 *v6;
    uint128_t v7, v8;
    uint64_t v9, v10, v12, v18, v19, v21, v22, v24, v25, v28, v30, v35;
    struct s_1452f6e20_2 *v11;
    float v13, v17, v27, v29;
    struct s_142b85e60_34 *v14;
    struct s_142b85e60_36 *v16;
    struct s_142b85e60_37 *v20;
    struct s_1452f6e20_2 *v23;
    struct s_142b85e60_39 *v26;
    struct s_140dd7330_0 *v31;
    struct s_142b85e60_43 *v32;
    void *v33;
    uint8_t local_19a3;
    uint8_t local_19a2[10];
    uint8_t local_1998[36];
    uint8_t local_1972[42];
    uint8_t local_1948[12];
    uint8_t local_1938[32];
    uint8_t local_1918[32];
    uint8_t local_18f8[48];
    uint8_t local_18c8[48];
    uint8_t local_2c8[548];

    __chkstk();
    *(uint16_u *)local_19a2 = a4;
    *(uint64_u *)&local_1998[24] = a2;
    v1 = (struct s_142b85e60_33 *)VCALL(a1, 22)(a1);
    v2 = (uint32_t)sub_144fb1a90(a3, (uint16_t)a4);
    if (v2 < 1) {
        v3 = v2;
    } else {
        v3 = v2;
        do {
            if ((uint8_t)sub_145318280(a1, v3) != 0) break;
            v4 = *(uint16_u *)(v1->f0x28_64 + (uint64_t)v3 * 80 + 70);
            v3 = v4;
        } while (v4 > 0);
    }
    v5 = sub_144e25cf0(a3, v3);
    if ((uint16_t)v5 == 0xffff) {
        v5 = (uint32_t)a4;
    }
    *(uint16_u *)local_1972 = v5;
    v6 = (struct s_142b85ba0_0 *)a3->f0x1a8_64;
    v7 = sub_142b85ba0(v6);
    v8 = sub_142b85c10(v6, (uint16_t)a4);
    *(ptr_u *)&local_1972[34] = a1;
    *(uint32_u *)&local_18f8[16] = 0;
    *(uint128_t *)local_18f8 = 0;
    *(uint128_u *)&local_18f8[24] = 0;
    *(uint64_u *)&local_18f8[40] = 0;
    sub_1403dd990(local_18f8, &g_14a020cb0, a1, 0);
    v9 = *(uint64_u *)&local_18f8[8];
    v10 = *(uint64_u *)local_18f8;
    v11 = *(ptr_u *)&local_18f8[32];
    v12 = *(uint64_u *)&local_18f8[40];
    *(uint128_t *)local_18c8 = 0;
    *(uint32_u *)&local_18c8[16] = 0;
    *(uint128_u *)&local_18c8[24] = 0;
    *(uint64_u *)&local_18c8[40] = 0;
    *(uint64_u *)&local_1972[18] = v9;
    *(uint64_u *)&local_1972[26] = v10;
    *(ptr_u *)&local_1972[10] = v11;
    sub_1452f6e20(local_18c8, v10, v11, v12, v9);
    v13 = *(float_u *)sub_144fb42c0(&g_149e49688, local_18c8);
    v14 = *(ptr_u *)&local_1998[24];
    *(uint128_t *)local_1998 = 0;
    sub_1450467f0(v14, local_18c8);
    *(ptr_u *)local_1918 = local_1938;
    *(ptr_u *)&local_1918[8] = (void *)sub_142b86540;
    *(ptr_u *)&local_1918[16] = (void *)sub_1403a85f0;
    *(ptr_u *)local_1938 = a3;
    *(ptr_u *)&local_1938[8] = local_19a2;
    *(ptr_u *)&local_1938[16] = local_1972;
    *(ptr_u *)&local_1938[24] = local_1998;
    *(ptr_u *)&local_1918[24] = (void *)sub_140004380;
    sub_1409d7650(local_18c8, local_1918);
    if (v14->f0x14c_32 != 0) {
        v15 = a5;
        v16 = *(ptr_u *)(*(uint64_u *)&local_1998[24] + 336);
        *(uint32_u *)&local_1998[32] = v15 >> 16;
        v17 = f32_min_x86(v13, as_f32((uint32_t)v8) / as_f32((uint32_t)v7));
        v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_1972[2] = (uint32_t)(uint16_t)v15 << 4;
        *(uint64_u *)&local_1998[16] = v18 + 5192;
        do {
            if (*(uint32_u *)&local_1998[4] == 0) goto continue_b29;
            v19 = *(uint64_u *)&local_1998[8];
            for (;;) {
                v20 = (struct s_142b85e60_37 *)v16->f0x0_64;
                *(ptr_u *)local_1938 = &local_19a3;
                *(ptr_u *)local_18c8 = local_1938;
                *(ptr_u *)&local_18c8[8] = (void *)sub_142b85b80;
                *(ptr_u *)&local_18c8[16] = (void *)sub_1408d04c0;
                local_19a3 = 0;
                *(uint64_u *)&local_1938[8] = v19;
                *(ptr_u *)&local_18c8[24] = (void *)sub_140004380;
                sub_141896c30(v20->f0x8_64, v20->f0x10_64, v20->f0x1c_32, local_18c8);
                if (local_19a3 == 1) break;
                v19 = v19 + 32;
                if (v19 == ((uint64_t)*(uint32_u *)&local_1998[4] << 5) + *(uint64_u *)&local_1998[8]) goto continue_b29;
            }
            v21 = *(uint64_u *)&local_1972[18];
            v22 = *(uint64_u *)&local_1972[26];
            v23 = *(ptr_u *)&local_1972[10];
            *(uint128_t *)local_18c8 = 0;
            *(uint32_u *)&local_18c8[16] = 0;
            *(uint128_u *)&local_18c8[24] = 0;
            *(uint64_u *)&local_18c8[40] = 0;
            sub_1452f6e20(local_18c8, v22, v23, v16, v21);
            v24 = sub_144fb42c0(&g_149e49690, local_18c8);
            if ((uint32_t)a5 == 0) {
                *(uint64_u *)&local_19a2[2] = 0;
            } else {
                v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + *(uint64_u *)&local_1972[2];
                if (__builtin_expect(!!(*(uint16_u *)(v25 + 8) != (uint16_t)*(uint32_u *)&local_1998[32]), 1)) {
                    *(uint64_u *)&local_19a2[2] = 0;
                } else {
                    v26 = *(ptr_u *)v25;
                    if (v26 == NULL) {
                        *(uint64_u *)&local_19a2[2] = 0;
                    } else if ((v26->f0x154_8 & 1) == 0) {
                        *(uint64_u *)&local_19a2[2] = 0;
                    } else {
                        *(uint64_u *)&local_19a2[2] = v26->f0x48_64;
                    }
                }
            }
            v27 = *(float_u *)v24;
            v28 = v16->f0x8_64;
            if (v28 == 0) {
                v28 = *(uint64_u *)(v16->f0x0_64 + 16) + 8;
            }
            v29 = f32_fma(*(float_u *)v28, v27 * v17, -v16->f0x10_f32);
            sub_14053f620(local_18c8);
            *(uint64_u *)local_2c8 = 1000;
            *(uint64_u *)&local_2c8[8] = 123;
            *(uint32_u *)&local_2c8[508] = 0x1ffff;
            *(uint64_u *)&local_2c8[512] = 0;
            *(uint64_u *)&local_2c8[520] = 0x100000000;
            *(uint32_u *)&local_2c8[528] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_u *)&local_1998[16];
            if (v30 == 0) {
                *(uint32_u *)&local_2c8[532] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = *(uint64_u *)*(uint64_u *)&local_1998[16];
            }
            if (v30 == 0) {
                *(uint32_u *)&local_2c8[536] = 0;
            }
            *(uint8_t *)&local_2c8[540] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = *(uint64_u *)*(uint64_u *)&local_1998[16];
            }
            if (v30 == 0) {
                *(uint32_u *)&local_2c8[544] = 0;
            }
            *(uint8_t *)&local_2c8[532] = *(uint8_t *)&local_2c8[532] | 1;
            sub_140dd72b0(local_2c8, f32_max_x86(v29, 0.0f));
            sub_140dd72d0(local_2c8, *(uint64_u *)&local_19a2[2]);
            sub_14053f610(local_2c8, 1);
            sub_14053f650(local_2c8, v16->f0x0_64);
            v31 = *(ptr_u *)&local_1972[34];
            *(uint32_u *)&local_1948[8] = 0xffffffff;
            sub_140dd7330(v31, local_18c8, local_1948, 0, 0);
            *(uint64_u *)&local_2c8[8] = 123;
            sub_1404b6840(local_18c8);
        continue_b29:
            v32 = *(ptr_u *)&local_1998[24];
            v16 = (void *)v16 + 32;
        } while ((uint64_t)v16 != ((uint64_t)v32->f0x14c_32 << 5) + v32->f0x150_64);
    }
    v33 = *(ptr_u *)&local_1998[8];
    v34 = *(uint32_u *)&local_1998[4];
    if (v34 != 0) {
        v35 = (uint64_t)v34 << 5;
        do {
            VCALL(v33, 0)(v33, 0);
            v33 = v33 + 32;
            v35 = v35 - 32;
        } while (v35 != 0);
        v33 = *(ptr_u *)&local_1998[8];
    }
    *(uint32_u *)&local_1998[4] = 0;
    if (v33 != NULL) {
        sub_144d9c130(v33);
    }
    return;
}

void sub_142b86460(struct s_142b86460_0 *a1)
{
    uint64_t v1, v8;
    uint32_t v2, v4, v5, v7;
    struct s_142b86460_33 *v3;
    void *v6;
    struct s_142b85e60_2 *v9;

    v1 = sub_145049640(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = a1->f0x10_32;
        v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
        if (*(uint16_u *)(v8 + 8) == (uint16_t)(v7 >> 16)) {
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                sub_142b85e60(v6 + v4 * v3->f0x8_32, v1, v9, a1->f0x4_16, a1->f0x8_64);
            }
        }
    }
    return;
}
