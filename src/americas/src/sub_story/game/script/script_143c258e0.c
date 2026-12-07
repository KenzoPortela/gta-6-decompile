#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c258e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/stats/stats_141ba8ae0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_143c258e0(struct s_143c258e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143c258e0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7, *v8;
    uint64_t v4;
    int64_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1492c7410;
    v2 = v1->f0x80_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x78_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 112;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = v7 + 112;
        }
        v6 = v4;
    } while (v6 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 112 && *(uint32_u *)v5 == a2) {
        v8 = (void *)sub_144fdf400(a1->f0x9c_32);
        if (v8 != NULL) {
            sub_141ba8d70(v8, a2, a3); return;
        }
    }
    return;
}
