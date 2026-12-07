#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e42940.h"
#include "americas/src/sub_story/game/peds/peds_140b9b700.h"

uint64_t sub_142e42940(struct s_142e42940_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0xb30_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 44;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + 44;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + (*(uint32_u *)((void *)a1 + v3 + 60) == 3));
        v3 = v5;
    } while (v2 != v3);
    return v4;
}
