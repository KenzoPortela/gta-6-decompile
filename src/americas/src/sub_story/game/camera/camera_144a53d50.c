#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a53d50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/camera/camera_142137d70.h"
#include "americas/src/sub_story/game/camera/camera_142138d40.h"
#include "americas/src/sub_story/game/camera/camera_144a50d50.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_144a53d50(struct class_1466cbc60 *a1)
{
    uint32_t v1;
    struct s_1405bd470_0 *v2;
    float v3, v8;
    uint128_t v4, v6, v7, v9, v10, v12;
    uint64_t v5, v13;
    void *v11;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint8_t local_178[20];
    uint8_t local_158[224];

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_142137d70(a1) != 0) {
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    if ((a1->f0x409_8 & 8) != 0) {
        sub_1416d9b70(a1, local_1c8);
        v2 = (struct s_1405bd470_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = *(float_u *)&local_1c8[24];
            v4 = *(uint32_u *)&local_1c8[20];
            v5 = *(uint64_u *)atan2f;
            v6 = *(uint128_u *)&local_1c8[16] ^ u128(0x8000000080000000, 0x8000000080000000);
            v7 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
            v8 = f32_max_x86(as_f32((uint32_t)v7), v3) + -1.0f;
            v9 = ((fn_t)v5)(*(uint32_u *)&local_1c8[32], *(uint32_u *)local_1c8, v7);
            v10 = ((fn_t)v5)(v6, v4);
            v11 = (void *)a1 + 736;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), v9, v10);
            local_188 = *(uint128_t *)&local_1c8[48];
            sub_1405bd470(v2, &local_188, 0, v11);
            *(ptr_u *)local_178 = (void *)&g_1466e16e8;
            sub_14087ac50(local_158);
            *(ptr_u *)local_178 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_158[176] = 0;
            *(uint32_u *)&local_158[180] = 0x3f800000;
            *(uint8_t *)&local_158[192] = 0;
            *(uint64_u *)&local_158[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_158[216] = 0x4234000041a00000;
            *(uint32_u *)&local_178[16] = 0x471c4000;
            sub_1411f2c10(local_158);
            v13 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_158[112] = 0;
            *(uint64_u *)&local_158[136] = v13;
            *(uint64_u *)&local_158[120] = 0;
            *(uint32_u *)&local_158[160] = 0xbf800000;
            *(uint32_u *)&local_158[152] = 0;
            *(uint8_t *)&local_158[176] = 0;
            *(uint8_t *)&local_158[192] = 0;
            sub_14087ac80(local_178, 1);
            sub_1411f2b40(local_178, v12);
            sub_1405bd7f0(v2, local_178, v11);
        }
        a1->f0x409_8 = a1->f0x409_8 & 0xf7;
    }
    if ((a1->f0x15f_8 & 2) != 0) {
        if ((uint8_t)sub_144a51700(a1) != 0) {
            sub_14546c910(a1, 6);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    if ((uint8_t)sub_142138d40(a1) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_144a51470(a1);
    }
    sub_144ecf9b0();
    return v1;
}
