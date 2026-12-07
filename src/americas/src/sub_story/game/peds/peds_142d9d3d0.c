#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140485920.h"

void sub_142d9d3d0(struct s_142d9d3d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x34_32 == 0 && a1->f0x1c_32 != 0), 1)) {
            a1->f0x34_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0x34_32 = 0;
        v1 = a1->f0x1c_32;
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v2 + v4) + 252;
            v6 = *(uint32_u *)v5;
            if (__builtin_expect(!!((v6 >> 11) & 1), 0)) {
                *(uint32_u *)v5 = v6 & 0xfffff5ff;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
