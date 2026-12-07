#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3ac00.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"

int8_t sub_141c3ac00(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141c3ac00_32 *v3;
    bool v4;
    uint8_t v5;

    if (a1 != 0) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            v4 = v3->f0x1e0_32 == a3;
            v5 = v4;
            if (v4) {
                return v5;
            }
            if (v1 == v2) {
                return v5;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}
