#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426fca20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141fa25e0.h"

uint64_t class_1462343f0::sub_1426fca20()
{
    uint32_t v1, v3, v4;
    struct s_1426fca20_32 *v2;

    v1 = this->f0xcc_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return 0;
}
