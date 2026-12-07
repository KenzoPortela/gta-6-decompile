#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142ab3440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/script/script_141fd6f30.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

void sub_142ab3440(struct s_142ab3440_0 *a1)
{
    a1->f0x4_f32 = *(float_u *)(g_147bd1630 + ((uint64_t)*(uint8_t *)&g_147bd163c << 2)) + a1->f0x4_f32;
    return;
}

int32_t sub_142ab3460(struct s_142ab3460_0 *a1, struct s_142ab3460_1 *a2, uint32_t a3)
{
    struct s_142ab3460_32 *v1;
    void *v2;
    uint64_t v3, v6, v11;
    struct s_142ab3460_33 *v4;
    struct s_142aa7020_0 *v5;
    struct s_1450cb0e0_0 *v7;
    uint8_t v8;
    struct s_142ab3460_34 *v9;
    uint32_t v10;
    uint32_t local_20c;
    uint8_t local_208[18];
    uint8_t local_1f0[204];
    uint8_t local_e8[20];

    local_20c = a3;
    v1 = (struct s_142ab3460_32 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1 + 64;
    v3 = 0;
    for (;;) {
        if ((uint32_t)v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = (struct s_142ab3460_33 *)sub_144db6390(v2, (uint32_t)v3);
        if (v4 == NULL) goto continue_b7;
        if (sub_144eb37f0(v2) == (uint64_t)v4) goto continue_b7;
        if ((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0) goto continue_b7;
        if ((uint8_t)sub_1450e52f0(*(uint64_u *)&g_14ab739c0, v4, 0, 0) == 0) goto continue_b7;
        v5 = *(ptr_u *)&g_14ab739c0;
        sub_142aa80f0(local_208, &local_20c, v4);
        v6 = sub_142aa7020(v5, local_208);
        v7 = *(ptr_u *)local_1f0;
        if (v7 != NULL) {
            sub_1450cb0e0(v7, local_1f0);
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v6 == 0) break;
        return v3;
    continue_b7:
        v3 = (uint32_t)v3 + 1;
    }
    sub_1407d1e30(local_208);
    *(uint32_u *)&local_e8[16] = a3;
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f0[32] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[17] = 1;
    v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_141fd6f30(a2->f0x9c_32, a1, local_208) != 0);
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_1f0[202] != 0) {
        v11 = *(uint64_u *)&local_1f0[192];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v3;
}

void sub_142ab3600(struct s_142ab3600_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v3;
    int32_t v2, v5;
    struct s_142ab3600_32 *v4;

    v1 = *(uint128_t *)a2;
    if ((v_fcmp_une32x4(v1, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v2 = *(uint32_u *)&g_14abbef40;
        if ((float)(int64_t)(uint64_t)v2 > (float)(int64_t)(uint64_t)a1->f0x14_32 + *(float_u *)(g_147bd1640 + ((uint64_t)*(uint8_t *)&g_147bd164c << 2))) {
            v3 = sub_144d9ff70(&g_147bd1588, v1);
            a1->f0x4_f32 = as_f32((uint32_t)v3) + a1->f0x4_f32;
            a1->f0x14_32 = v2;
            a4 = (uint32_t)a4;
        }
    }
    if ((uint8_t)a4 != 0) {
        a1->f0x4_f32 = *(float_u *)(g_147bd1620 + ((uint64_t)*(uint8_t *)&g_147bd162c << 2)) + a1->f0x4_f32;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    a1->f0x10_32 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    return;
}

void sub_142ab36e0(struct s_142ab36e0_0 *a1)
{
    a1->f0x4_f32 = *(float_u *)(g_147bd1610 + ((uint64_t)*(uint8_t *)&g_147bd161c << 2)) + a1->f0x4_f32;
    return;
}

void sub_142ab3700(struct s_142ab3700_0 *a1, struct s_142ab3700_1 *a2, uint32_t a3, struct s_142ab3700_3 *a4, uint64_t a5)
{
    bool v1, v4;
    uint64_t v2, v13, v19, v20;
    uint32_t v3, v5, v6, v8, v11;
    uint8_t v7, v9, v12;
    struct s_142ab3700_32 *v10;
    struct s_142aa7020_0 *v14;
    struct s_142ab3700_33 *v15;
    void *v16;
    int32_t v17, v18;
    uint32_t local_21c;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    if (__builtin_expect(!!((uint8_t)sub_1452e9060(22) == 0), 1)) {
        return;
    }
    v1 = a3 == 0;
    if (v1) {
        v2 = 23;
    } else {
        if (__builtin_expect(!!(a3 != 2), 1)) {
            return;
        }
        v2 = 24;
    }
    if ((uint8_t)sub_1452e9060(v2) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (v3 < a1->f0x1c_32) {
        return;
    }
    v4 = a4 == NULL;
    if (v4) {
        if (a5 == 0) {
            return;
        }
        v5 = 0xf9b74b6;
        v6 = 0xcecb76dd;
    } else {
        v7 = a4->f0xfa_8;
        if ((uint32_t)((uint64_t)v7 - 10) < 2) {
            v5 = 0x708f303f;
            v6 = 0x41f6c459;
        } else if (v7 == 3) {
            v5 = 0xe9b82e85;
            v6 = 0x3f704a6d;
        } else {
            if (v7 != 0) {
                return;
            }
            if (sub_144eb3750(a4->f0x9c_32) == (uint64_t)a2) {
                v5 = 0xe9b82e85;
                v6 = 0x3f704a6d;
            } else {
                v5 = 0x9303b6a0;
                v6 = 0xd27e99f0;
            }
        }
    }
    v8 = v1 ? v6 : v5;
    local_21c = v8;
    if (__builtin_expect(!!((uint8_t)sub_140ad67e0(a2) == 0), 1)) {
        sub_1407d1e30(local_218);
        v9 = a2->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_218[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_f8[16] = v8;
        *(uint8_t *)&local_218[17] = 1;
        if (v4) {
            v12 = 0;
        } else {
            v12 = (uint32_t)sub_141fd6f30(a4->f0x9c_32, a2, local_218) != 0;
        }
        sub_1403c9020(local_f8);
        if (*(uint16_u *)&local_218[226] != 0) {
            v13 = *(uint64_u *)&local_218[216];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
    } else {
        v14 = *(ptr_u *)&g_14ab739c0;
        sub_142aa7b00(local_218, &local_21c);
        v12 = (uint8_t)sub_142aa7020(v14, local_218);
    }
    if (a3 == 2 && v12 != 0) {
        v15 = (struct s_142ab3700_33 *)sub_144da6540(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = (void *)v15->f0x1070_64;
            if (v16 != NULL) {
                sub_142ab36e0(v16 + 164);
            }
        }
    }
    v17 = f32_to_i32_trunc(*(float_u *)(g_147bd16a0 + ((uint64_t)*(uint8_t *)&g_147bd16ac << 2)));
    v18 = f32_to_i32_trunc(*(float_u *)(g_147bd1690 + ((uint64_t)*(uint8_t *)&g_147bd169c << 2)));
    v19 = *(uint64_u *)&g_146df5b88;
    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    *(uint64_u *)&g_146df5b88 = v20;
    a1->f0x1c_32 = v3 + v18 + f32_to_i32_trunc((float)(v17 - v18) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff));
    return;
}
