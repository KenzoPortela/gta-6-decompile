#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14241e580.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void sub_14241e580(struct s_145ca9aa0_0 *a1, uint32_t a2, struct s_145ca9aa0_1 *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            sub_145ca9aa0(a1, a3);
            a3 = (void *)a3 + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    return;
}
