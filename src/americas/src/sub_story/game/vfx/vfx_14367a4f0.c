#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

struct s_14367a4f0_0 *sub_14367a4f0(struct s_14367a4f0_0 *a1, uint32_t a2, struct s_14367a4f0_2 *a3, struct s_14367a4f0_3 *a4)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    a1->f0x0_32 = a2;
    a1->f0x4_64 = 2;
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a3 + 8;
        v3 = (uint64_t)v1 << 3;
        if (v1 >= 3) {
            a1->f0x4_32 = v1;
        }
        memcpy((void *)a1 + 12, v2, v3);
        a1->f0x8_32 = v1;
    }
    a1->f0x1c_64 = 8;
    v4 = a4->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a4 + 8;
        v6 = ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3);
        if (v4 >= 9) {
            a1->f0x1c_32 = v4;
        }
        memcpy((void *)a1 + 36, v5, v6);
        a1->f0x20_32 = v4;
    }
    return a1;
}
