#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de530.h"

void sub_1456de530(struct s_1456de530_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    if (a1->f0x90_16 != 0) {
        return;
    }
    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            *(uint64_u *)(a1->f0x88_64 + (v3 << 3)) = a1->f0x28_64 + v2;
            v3 = v3 + 1;
            v2 = v2 + 224;
        } while (v1 != v3);
        a1->f0x90_16 = v3;
    }
    return;
}
