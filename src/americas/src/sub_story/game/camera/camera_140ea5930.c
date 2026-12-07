#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ea5930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/camera/camera_140376540.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/camera/camera_140c5dcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ea5b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void sub_140ea5930(struct s_140ea5930_0 *a1, struct s_140ea5930_1 *a2)
{
    struct s_140ea5a50_0 *v1;
    uint64_t v2, v3;
    uint128_t v4, v7;
    float v5, v6, v8;

    v1 = *(ptr_u *)&g_149dc5c30;
    v2 = sub_144fd53c0();
    v3 = sub_140ea5a50(v1, a1, a2);
    if (a1 == NULL) {
        v4 = 0x7f7fffff;
    } else {
        v4 = sub_1407e5250(a1->f0x9c_32);
    }
    if (!(a2 == NULL)) {
        v5 = as_f32((uint32_t)sub_1407e5250(a2->f0x9c_32));
    } else {
        v5 = 3.4028235e38f;
    }
    v6 = f32_min_x86(as_f32((uint32_t)v4), v5);
    ((void (*)(FD_ANYARGS))sub_140ea5a00)(  &v7);
    v8 = v6 * as_f32((uint32_t)v7);
    if (v8 > 0.0f) {
        if ((uint32_t)v3 != 0) {
            if ((float)(int32_t)(uint32_t)*(uint16_u *)&g_14a9519d4 / v8 + (float)(int64_t)(uint64_t)(uint32_t)v3 > (float)(int64_t)(uint64_t)(uint32_t)v2) {
                return;
            }
        }
        return;
    }
    return;
}

void sub_140ea5a00(void)
{
    struct s_140ea5a00_32 *v1;
    struct s_140ea5a00_33 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_140ea5a00_33 *)sub_140376540(v1->f0x9c_32);
        if (v2 != NULL) {
            if (!(0.0f > v2->f0x38_f32)) {
                return;
            }
        }
    }
    return;
}

int32_t sub_140ea5a50(struct s_140ea5a50_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v6;
    void *v4;
    struct s_140ea5a50_32 *v5;

    sub_140004b40(&g_147c30e20);
    v1 = sub_140ea5b00(a2, a3);
    v2 = a1->f0x5738_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 0;
        sub_144d9dab0(&g_147c30e20);
        return v3;
    }
    v4 = (void *)a1->f0x5730_64;
    v5 = *(ptr_u *)(v4 + ((uint64_t)((uint32_t)v1 % v2) << 3));
    if (v5 != NULL) {
        do {
            if ((uint32_t)v1 == v5->f0x0_32) {
                v3 = v5->f0x4_32;
                sub_144d9dab0(&g_147c30e20);
                return v3;
            }
            v5 = (struct s_140ea5a50_32 *)v5->f0x8_64;
        } while (v5 != NULL);
        if (a3 == NULL) {
            v3 = 0;
            sub_144d9dab0(&g_147c30e20);
            return v3;
        }
    } else if (a3 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_147c30e20);
        return v3;
    }
    v6 = (uint32_t)sub_140ea5b00(a3, a2);
    v5 = *(ptr_u *)(v4 + ((uint64_t)(v6 % v2) << 3));
    for (;;) {
        if (v5 == NULL) {
            v3 = 0;
            sub_144d9dab0(&g_147c30e20);
            return v3;
        }
        if (v6 == v5->f0x0_32) {
            v3 = v5->f0x4_32;
            sub_144d9dab0(&g_147c30e20);
            return v3;
        }
        v5 = (struct s_140ea5a50_32 *)v5->f0x8_64;
    }
}
