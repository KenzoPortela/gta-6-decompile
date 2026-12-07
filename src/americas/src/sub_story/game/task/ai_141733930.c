#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141733930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

int32_t sub_141733930(struct s_141733930_0 *a1, struct s_141733930_1 *a2, struct s_141733930_2 *a3, struct s_1413ab740_1 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbx;
    uint8_t v1, v2, v3, v5;
    uint32_t v4;
    struct s_141733930_32 *v6;
    struct s_141733930_33 *v7;
    uint64_t v8;

    v1 = a7;
    v2 = a6;
    if (a5 != 0 && a1->f0x844_8 == 0) {
        return 0;
    }
    v3 = a1->f0x845_8;
    if (((v2 ^ 1) | v3) != 1) {
        return 0;
    }
    if ((uint8_t)sub_141733a90(a1->f0x824_32, a3, a3) == 0) {
        return 0;
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return v4;
    }
    v5 = a3->f0x30_8;
    if (__builtin_expect(!!(v5 == 3), 0)) {
        if ((uint8_t)sub_144ed25d0(a3->f0x9c_32) != 0) {
            return v4;
        }
        if (a1->f0x847_8 != 1) {
            return 0;
        }
        if (a1->f0x848_8 != 0) {
            return v4;
        }
        if (a1->f0x849_8 == 1) {
            v6 = (struct s_141733930_32 *)a3->f0x20_64;
            if (v6 != NULL) {
                v7 = (struct s_141733930_33 *)a2->f0x20_64;
                if (v7 != NULL) {
                    v1 = ((int32_t)v6->f0x1c8_32 >= (int32_t)v7->f0x1c8_32) | v1;
                }
            }
        }
    }
    if (v1 != 0 || !(((uint32_t)28 >> ((uint32_t)v5 & 0x1f)) & 1)) {
        return v4;
    }
    v8 = sub_1413ab740(a3, a4, 200.0f, 100.0f, a1->f0x838_32, v3 ^ 1, 0x41200000, 0x7f7fffff);
    return ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
}

int32_t sub_141733a90(uint32_t a1, struct s_141733a90_1 *a2, uint64_t a3)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x30_32;
        rax = v1;
        v2 = (a3 & 0xffffffffffffff00) | (uint8_t)((a1 >> (v1 & 0x1f)) & 1);
    } else {
        v2 = 0;
    }
    if (__builtin_expect(!!(a1 != 1), 0)) {
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t)((a1 & 2) >> 1) & (a2 == NULL)));
    } else {
        v3 = (rax & 0xffffffffffffff00) | 1;
    }
    return v3;
}
