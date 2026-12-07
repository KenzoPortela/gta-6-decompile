#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a95c30.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/audio/audio_142a95d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a95c30(uint64_t a1, struct s_142a95c30_1 *a2)
{
    uint16_t v1, v5, v9, v14;
    struct s_142a95c30_32 *v2, *v4;
    uint64_t v3, v7, v10, v11, v12, v13;
    struct s_142a95c30_33 *v6, *v8;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142a95c30_32 *)a2->f0x10_64;
    v3 = (uint64_t)v1 * 96 + (uint64_t)v2;
    v4 = v2;
    do {
        v5 = v4->f0x32_16;
        if (v5 != 0) {
            v6 = (struct s_142a95c30_33 *)v4->f0x28_64;
            v7 = ((uint32_t)v5 << 6) + (uint64_t)v6;
            v8 = v6;
            do {
                v9 = v8->f0xa_16;
                if (v9 == 0) goto continue_b9;
                v10 = v8->f0x0_64;
                v11 = (uint64_t)v9 * 40;
                v12 = 0;
                do {
                    sub_142a95d30(v10 + v12);
                    v12 = v12 + 40;
                } while (v11 != v12);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b9:
                v8 = (void *)v8 + 64;
            } while ((uint64_t)v8 != v7);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        }
        if (v4->f0x22_16 != 0) {
            v13 = v4->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        }
        v14 = v4->f0x12_16;
        if (v14 != 0) {
            sub_142a95d60(v4->f0x8_64, v14);
        }
        v4 = (void *)v4 + 96;
    } while ((uint64_t)v4 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
