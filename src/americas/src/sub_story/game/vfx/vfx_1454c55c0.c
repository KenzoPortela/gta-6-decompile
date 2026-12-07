#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c55c0.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a50.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/task/ai_140552250.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/audio/audio_140e106a0.h"
#include "americas/src/sub_story/game/audio/audio_140e10700.h"

void sub_1454c55c0(struct s_1454c55c0_0 *a1, struct s_1454c55c0_1 *a2)
{
    uint32_t v1, v10;
    struct s_1454c55c0_32 *v2;
    uint16_t v3, v4, v7;
    void *v5, *v8;
    uint64_t v6, v9, v11;
    int32_t v12;

    if (a2->f0x13_8 <= 1) {
        return;
    }
    v1 = a1->f0xb538_32;
    if (v1 > 127) {
        return;
    }
    *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 0xb120) = a2;
    v2 = (struct s_1454c55c0_32 *)sub_140552310(a1);
    v3 = a1->f0x241a_16;
    if (v3 != 0) {
        v4 = v2->f0x112_16;
        v5 = (void *)a1 + 9522;
        v6 = 0;
        do {
            if (*(uint16_u *)v5 == v4) {
                v7 = v6;
                goto L_b10;
            }
            v6 = v6 + 1;
            v5 = v5 + 280;
        } while (v3 != v6);
    }
    a1->f0x241a_16 = v3 + 1;
    v8 = (void *)a1 + (uint64_t)v3 * 280 + 9248;
    sub_1404a5a50(v8);
    v9 = sub_140e106a0(v2);
    v10 = a1->f0xb544_32;
    v11 = v10 + a1->f0xb528_64;
    if (v10 + (uint32_t)v9 > 0x11800) {
        sub_140552250(v8, v11, 0);
    } else {
        sub_140552250(v8, v11, (uint32_t)v9);
        sub_140e10700(v8, v2, (uint32_t)v9);
        a1->f0xb544_32 = a1->f0xb544_32 + (uint32_t)v9;
    }
    v7 = v3;
L_b10:
    v12 = a1->f0xb538_32;
    a1->f0xb538_32 = v12 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)v12 << 1) + 0xb020) = v7;
    return;
}
