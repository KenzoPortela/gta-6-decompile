#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f470.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_1408fec60.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_14570f470(struct s_14570f470_0 *a1, struct s_14570f470_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10;
    void *v3, *v6;
    struct s_14570f470_32 *v4, *v11;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + (v2 << 5);
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = (void *)a1 + 16;
    v7 = v2;
    v8 = v2;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 != v2) {
            v10 = v4->f0x0_64;
        } else {
            v10 = v4->f0x0_64;
            if (v4->f0x10_64 == v5) {
                if (v2 != v7) {
                    *(uint64_u *)(v6 + (v9 << 5)) = v10;
                } else if (v10 != -1) {
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    v11 = v6 + (v10 << 5);
                    *(uint128_u *)v4 = *(uint128_u *)v11;
                    *(uint128_u *)&v4->f0x10_64 = *(uint128_u *)&v11->f0x10_64;
                    v4 = v11;
                }
                v4->f0x0_64 = 0xfffffffffffffffe;
                a1->f0x0_64 = a1->f0x0_64 - 1;
                break;
            }
        }
        if (v10 == -1) break;
        v4 = v6 + (v10 << 5);
        v8 = *(uint64_u *)((void *)v4 + 8);
        v9 = v7;
        v7 = v10;
    }
    return;
}
