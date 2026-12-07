#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142e52130.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_142e52130_16 *sub_142e52130(struct s_142e52130_0 *a1)
{
    struct s_142e52130_16 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;

    v1 = (struct s_142e52130_16 *)a1->f0x0_64;
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 << 2;
    if (v2 != 0) {
        v4 = a1->f0x8_32;
        v5 = 0;
        do {
            if (*(uint32_u *)((void *)v1 + v5 + 8) == v4) {
                return v1;
            }
            v5 = v5 + 4;
        } while (v3 != v5);
    }
    if (v2 == v1->f0x0_32) {
        return v1;
    }
    v1->f0x4_32 = v2 + 1;
    *(uint32_u *)((void *)v1 + v3 + 8) = a1->f0x8_32;
    return v1;
}
