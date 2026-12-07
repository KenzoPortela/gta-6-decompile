#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ab30.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"

uint64_t sub_141f6ab30(uint8_t a1, struct s_141f6ab30_1 *a2)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 1)) {
        return sub_144f2a980(a2);
    }
    if ((a2->f0xc2_32 & 0x2000400) == 0 && ((uint32_t)a2->f0xc8_16 & 0x1010) == 0 && (a2->f0xc61_8 & 0x10) == 0) {
        return 0;
    }
    return sub_144f2a980(a2);
}
