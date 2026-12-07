#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6e380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"

void sub_143b6e380(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    struct s_143b6e380_32 *v4;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2 + v2);
        if (v3 == 0x1ffff) goto continue_b7;
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b7;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b7;
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            sub_142632fa0(v7 + v5 * v4->f0x8_32);
        }
    continue_b7:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}
