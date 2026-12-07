#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95d60.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a95d60(struct s_142a95d60_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v10, v11;
    struct s_142a95d60_0 *v2;
    uint16_t v3, v7, v12;
    struct s_142a95d60_32 *v4, *v6;

    v1 = (uint64_t)a2 * 88 + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x2a_16;
        if (v3 != 0) {
            v4 = (struct s_142a95d60_32 *)v2->f0x20_64;
            v5 = ((uint32_t)v3 << 6) + (uint64_t)v4;
            v6 = v4;
            do {
                v7 = v6->f0xa_16;
                if (v7 == 0) goto continue_b8;
                v8 = v6->f0x0_64;
                v9 = (uint64_t)((uint32_t)v7 << 3) * 5;
                v10 = 0;
                do {
                    sub_142a95d30(v8 + v10);
                    v10 = v10 + 40;
                } while (v9 != v10);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b8:
                v6 = (void *)v6 + 64;
            } while ((uint64_t)v6 != v5);
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        if (v2->f0x1a_16 != 0) {
            v11 = v2->f0x10_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v12 = v2->f0xa_16;
        if (v12 != 0) {
            sub_142a95d60(v2->f0x0_64, v12);
        }
        v2 = (void *)v2 + 88;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
