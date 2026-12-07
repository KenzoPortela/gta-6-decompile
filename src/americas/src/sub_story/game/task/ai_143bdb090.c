#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdb090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_143bdb090(uint32_t a1, uint8_t a2)
{
    struct s_143bdb090_32 *v1;
    uint32_t v2, v3;

    if (((a1 == 0x1ffff) | (a2 != 1)) == 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
            return (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
        }
    }
    return NULL;
}
