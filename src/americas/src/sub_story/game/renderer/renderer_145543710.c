#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145543710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"

void *sub_145543710(uint32_t a1)
{
    struct s_145543710_32 *v1;
    uint32_t v2, v3;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14a943ce0;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}
