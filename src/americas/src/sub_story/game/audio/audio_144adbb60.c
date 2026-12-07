#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144adbb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/audio/audio_14043a710.h"
#include "americas/src/sub_story/game/task/ai_1405c5f30.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/audio/audio_144adba10.h"

void sub_144adbb60(struct s_144adbb60_0 *a1, uint32_t a2, struct s_144adbb60_2 *a3)
{
    uint64_t v1, v3, v8;
    struct s_144adbb60_32 *v2, *v9;
    int32_t v4, v6, v10;
    void *v5, *v11;
    struct s_144adbb60_33 *v7;

    while (a1 != NULL) {
        if (a1->f0x0_8 != 1) goto continue_b5;
        v1 = (int64_t)(int16_t)a1->f0x2_16 << 7;
        if ((uint8_t)sub_14043a710(*(uint32_u *)(g_14a931b00 + v1), a2) != 0) {
            v2 = (struct s_144adbb60_32 *)a3->f0x0_64;
            v3 = v1 + (uint64_t)g_14a931ab0;
            v4 = v2->f0x2a00_32;
            v5 = (void *)v2 + (int64_t)v4 * 48;
            v2->f0x2a00_32 = v4 + 1;
            *(v256_u *)(v5 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            VCALL(v3, 1)(v3, v5, *(uint64_u *)a3->f0x8_64, *(uint64_u *)a3->f0x10_64);
        }
    continue_b5:
        a1 = (struct s_144adbb60_0 *)a1->f0x8_64;
    }
    v6 = *(uint32_u *)&g_14a932ab0;
    if (v6 < 1) {
        return;
    }
    v8 = 33 - (int64_t)v6;
    v7 = (void *)&g_14a932ab0 - ((int64_t)v6 << 7);
    for (;;) {
        if ((uint8_t)sub_14043a710(v7->f0x50_32, a2) != 0) {
            v9 = (struct s_144adbb60_32 *)a3->f0x0_64;
            v10 = v9->f0x2a00_32;
            v9->f0x2a00_32 = v10 + 1;
            v11 = (void *)v9 + (int64_t)v10 * 48;
            *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v11 = v256(0, 0, 0, 0);
            VCALL(v7, 1)(v7, v11, *(uint64_u *)a3->f0x8_64, *(uint64_u *)a3->f0x10_64);
        }
        if ((uint32_t)v8 != 32) {
            v7 = (void *)v7 + 128;
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return;
}
