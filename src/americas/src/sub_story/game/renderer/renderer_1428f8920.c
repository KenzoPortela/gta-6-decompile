#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8920.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/system/system_140e82170.h"

int8_t sub_1428f8920(struct s_1428f8920_0 *a1, struct s_1428f8920_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x18_16;
    if (v1 > 4) {
        return v1 < 5;
    }
    if (v1 != 0) {
        v2 = (void *)a2 + 16;
        v3 = 0;
        v4 = 0;
        do {
            v3 = v3 + 1;
            v5 = v2 + v4;
            *(uint128_u *)(v5 - 16) = *(uint128_u *)(a1->f0x10_64 + v4);
            *(uint128_u *)v5 = *(uint128_u *)(a1->f0x10_64 + v4 + 16);
            v4 = v4 + 32;
        } while (v3 < a1->f0x18_16);
    }
    a2->f0x80_32 = v1;
    return v1 < 5;
}
