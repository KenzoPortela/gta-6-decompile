#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/physics/physics_14012c2f0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"

void *sub_140c29e20(uint32_t a1)
{
    struct s_140c29e20_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = *(ptr_u *)&g_148fe3c70;
    v2 = v1->f0xc0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0xb8_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 3));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 24 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 24 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
