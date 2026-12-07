#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2500.h"

void sub_1456c2640(struct s_1456c2640_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7;
    struct s_1456c2500_0 *v3;
    struct s_14094b3d0_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 < a2) {
        v2 = (uint64_t)v1 * 184;
        v3 = (void *)a1 + v2 + 8;
        v4 = (uint64_t)a2 * 184 - v2;
        for (;;) {
            sub_1456c2500(v3);
            if (v4 == 184) {
                a1->f0x4_32 = a2;
                return;
            }
            v3 = (void *)v3 + 184;
            v4 = v4 - 184;
        }
    }
    if (v1 > a2) {
        v5 = (uint64_t)a2 * 184;
        v6 = (void *)a1 + v5 + 8;
        v7 = (uint64_t)v1 * 184 - v5;
        do {
            sub_14094b3d0(v6);
            v6 = (void *)v6 + 184;
            v7 = v7 - 184;
        } while (v7 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
