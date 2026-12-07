#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410a7830.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140ba36a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_1410a7830(int32_t a1, struct s_144ea8110_1 *a2, struct s_1410a78e0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v8, v11;
    void *v7;
    uint8_t v9;
    uint128_t v10;
    uint16_t v12;
    uint8_t local_3338[32];
    uint8_t local_3318[12288];
    uint8_t local_318[770];

    __chkstk();
    v1 = *(uint16_u *)&g_149271d00;
    v2 = (uint32_t)(v1 - a1);
    if (v1 > a1) {
        v3 = (uint32_t)a1;
        v4 = v2 << 4;
        *(uint16_u *)&local_318[768] = 0;
        v5 = (v3 << 4) + (uint64_t)g_14926ea00;
        v6 = 0;
        v7 = (void *)&g_149271a00 + v3;
        v8 = (uint64_t)local_318;
        do {
            v9 = *(uint8_t *)v7;
            *(uint128_t *)(local_3338 + v6 + 32) = *(uint128_t *)(v5 + v6);
            *(uint8_t *)v8 = v9;
            *(uint16_u *)&local_318[768] = *(uint16_u *)&local_318[768] + 1;
            v6 = v6 + 16;
            v7 = v7 + 1;
            v8 = v8 + 1;
        } while (v4 != v6);
        v10 = ((float (*)(FD_ANYARGS))sub_1410a78e0)(a2, local_3318, a3,   &v11);
        v12 = (v11 & 0xffffffffffffff00) | (uint8_t)!(0.0f >= as_f32((uint32_t)v10));
    } else {
        v12 = 0x3301;
    }
    return v12;
}

float sub_1410a78e0(struct s_144ea8110_1 *a1, struct s_144ea8080_2 *a2, struct s_1410a78e0_2 *a3)
{
    uint32_t v1, v3, v4;
    struct s_1410a78e0_32 *v2;
    void *v5;
    uint128_t v6;
    uint128_t local_78;
    uint8_t local_68[68];

    v1 = a3->f0x10_32;
    if ((uint16_t)v1 > 4799) {
        return 0.0f;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab7f678 + ((uint64_t)(uint16_t)v1 << 3) + 32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v1 >> 16;
        if (v4 >= v2->f0x18_16) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0x10_64;
            if (v5 == NULL) {
                v3 = 0;
            } else {
                *(uint32_u *)local_68 = 0;
                *(uint64_u *)&local_68[48] = 0;
                *(uint64_u *)&local_68[56] = 0x40000000;
                *(uint32_u *)&local_68[64] = 0x40000000;
                sub_144ea8110(local_68, a1, v5 + (uint64_t)v4 * 24);
                local_78 = *(uint128_t *)a3;
                ((void (*)(FD_ANYARGS))sub_144ea8080)(&local_78, local_68, a2,   &v6);
                v3 = as_u32(*(float_u *)&local_68[60] - (as_f32((uint32_t)v6) + a3->f0x18_f32));
            }
        }
    }
    return as_f32(v3);
}
