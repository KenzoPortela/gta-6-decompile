#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141307ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"

void sub_141307ff0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_141307ff0_32 *v2;
    void *v6;
    uint64_t v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        *(uint32_u *)a1 = 0x1ffff;
        return;
    }
    v2 = *(ptr_u *)&g_14ab5cff8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)), 0)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = (uint64_t)v6 + v3 * v2->f0x8_32 + 9;
            if (*(uint8_t *)v7 == 1) {
                *(uint8_t *)v7 = 0;
            }
        }
    }
    *(uint32_u *)a1 = 0x1ffff;
    return;
}
