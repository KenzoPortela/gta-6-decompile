#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437edf20.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"

int8_t sub_1437edf20(struct s_1437edf20_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v7;
    uint32_t v5;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0xc8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = 0;
    for (;;) {
        v4 = v2 + (v3 << 6);
        v5 = *(uint32_u *)(v4 + 28);
        if (v5 == 0) goto continue_1437edf67;
        v6 = *(ptr_u *)(v4 + 32);
        v7 = 0;
        do {
            if (*(uint8_t *)(v6 + v7) != 0) {
                return 1;
            }
            v7 = v7 + 1;
        } while (v5 != v7);
    continue_1437edf67:
        v3 = v3 + 1;
        if (v3 == v1) {
            return 0;
        }
    }
}
