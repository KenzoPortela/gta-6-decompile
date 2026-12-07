#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1e80.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"

void sub_141ca1e80(struct s_141ca1e80_0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = 24;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x18_64;
        v5 = v4 + v2;
        v6 = *(uint32_u *)(v5 - 24) & 0x1f;
        if (v6 - 11 > 1) {
            if (v6 - 13 > 1 || *(uint64_u *)v5 == 0) goto continue_b6;
        } else {
            if (*(uint64_u *)(v5 - 8) == 0) goto continue_b6;
            v5 = v4 + (v3 << 5) + 16;
        }
        a3(a2, v5);
    continue_b6:
        v2 = v2 + 32;
        v3 = v3 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
