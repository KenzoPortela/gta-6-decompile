#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7b000.h"

uint64_t sub_144e7b000(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 > 15), 0)) {
        return 0;
    }
    return *(uint64_u *)(a2 + (a1 & 0xfffffff8)) >> ((uint8_t)(a1 << 3) & 0x3f);
}
