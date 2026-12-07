#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b6c5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"

int32_t sub_142b6c5b0(struct s_142b6c5b0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142b6c5b0_32 *v2;
    void *v5;
    uint64_t v6;

    if (*(uint8_t *)&g_148efeba0 != 1) {
        return 0;
    }
    v1 = a1->f0xa8_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = sub_14581eb00(v5 + v3 * v2->f0x8_32, a1->f0xb4_32, a1->f0xb8_32, a1->f0x4b0_64, (uint8_t)((a1->f0x78_32 & 4) >> 2));
            return v6;
        }
    }
    return 0;
}
