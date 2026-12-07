#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f99c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

void sub_141f99c30(uint32_t a1)
{
    struct s_141f99c30_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_141f99c30_33 *v5;

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_141f99c30_33 *)sub_140de5ee0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            if (v5 != NULL) {
                v5->f0x1718_8 = 1;
            }
        }
    }
    return;
}
