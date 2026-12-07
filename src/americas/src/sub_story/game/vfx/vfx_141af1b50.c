#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1b50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1b70.h"

int32_t sub_141af1b50(uint64_t a1, uint64_t a2)
{
    if ((int32_t)a2 <= -1) {
        sub_141af1b70(a1, (a2 & 0xffffffffffffff00) | 8);
    }
    return (uint32_t)a2 >> 31;
}
