#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433233f0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433233f0(struct s_1433233f0_0 *a1, struct s_1433233f0_1 *a2)
{
    uint32_t v1, v6;
    struct s_1433233f0_32 *v2, *v9;
    uint64_t v3, v4, v5, v10, v11;
    void *v7;
    struct s_140c4eb90_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_1433233f0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b14;
            v2 = (struct s_1433233f0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_140c4eb90_0 *)(a1->f0x8_64 + 8);
        v9 = v2;
        do {
            if ((uint64_t)v8 != 8) {
                *(uint32_u *)((void *)v8 - 8) = v9->f0x0_32;
                *(uint128_u *)v8 = 0;
                sub_140c4eb90(v8, (void *)v9 + 8);
            }
            v9 = (void *)v9 + 24;
            v8 = (void *)v8 + 24;
        } while (v9 != v7);
        do {
            v2->f0xc_32 = 0;
            v10 = v2->f0x10_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v2->f0x8_32 = 0;
            v2->f0x10_64 = 0;
            v2 = (void *)v2 + 24;
        } while (v2 != v7);
    }
L_b14:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
