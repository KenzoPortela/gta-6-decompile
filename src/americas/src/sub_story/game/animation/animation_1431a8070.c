#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a8070.h"

uint64_t sub_1431a8070(uint8_t a1)
{
    if (a1 > 6) {
        return 0x4f485502;
    }
    return *(uint32_u *)*(uint64_u *)(g_1463cfb80 + ((uint64_t)a1 << 3));
}
