#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407bac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407bac60(struct class_1465a8b10 *a1, struct s_144ef4040_0 *a2, uint16_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4, v6, v9, v10;
    uint8_t v5;
    uint32_t v7;
    uint16_t v8;
    uint8_t local_24e[6];
    uint64_t local_248;

    v1 = (uint64_t)(uint32_t)(int16_t)a4 * 336;
    v2 = (uint64_t)(a4 >> 16) * 72;
    v3 = *(uint64_u *)(a1->f0x40_64 + v2 + 16) + v1;
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v3 + 88)))(a2)   == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)local_24e = 0;
    }
    *(uint8_t *)&local_24e[1] = 0;
    *(uint32_u *)&local_24e[2] = a4;
    v4 = sub_144ef4040(a2);
    v5 = (uint8_t)sub_14501cae0(a1, a2, a3, (uint8_t)v4, a4, local_24e);
    if (v5 != 2) {
        if (a5 == 0) {
            return;
        }
        if (v5 != 1) {
            if (v5 != 4) {
                return;
            }
        }
    }
    v6 = *(uint64_u *)(v3 + 16);
    if (v6 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(a2, local_24e)   == 0) {
            return;
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + v2 + 16) + v1 + 304);
    if (a1->f0xf6c_32 > v7) {
        v8 = *(uint16_u *)(a1->f0xf70_64 + ((uint64_t)v7 << 1));
        if (v8 != 0xffff) {
            local_248 = 256;
            sub_14052a420(&local_248, v8, 1, a1);
            sub_14052a4a0(a2, &local_248, a1);
        }
    }
    v9 = *(uint64_u *)(v3 + 64);
    if (v9 != 0) {
        ((fn_t)v9)(a2);
    }
    ((fn_t)*(uint64_u *)(v3 + 32))(a2);
    v10 = *(uint64_u *)(v3 + 72);
    if (v10 != 0) {
        ((fn_t)v10)(a2);
    }
    return;
}
