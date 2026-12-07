#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140521e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_140521e60(struct s_140521e60_0 *a1, void *a2)
{
    struct s_140521ec0_0 *v1;
    uint32_t v2, v4, v5;
    struct s_140521e60_32 *v3;
    uint64_t v6;

    v1 = (struct s_140521ec0_0 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                return sub_140521ec0(v1, v6, *(uint64_u *)a2);
            }
        }
    }
    v6 = 0;
    return sub_140521ec0(v1, v6, *(uint64_u *)a2);
}

uint64_t sub_140521ec0(struct s_140521ec0_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x90_64 = a3;
    return VCALL(a1, 7)(a1, a2, a3);
}
