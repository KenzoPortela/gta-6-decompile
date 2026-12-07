#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eafc40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

int32_t sub_145eafc40(struct s_145eafc40_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a2 & 0x3fffff;
    if (__builtin_expect(!!(v1 == 0x3fffff), 0)) {
        return 0;
    }
    return ((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v1 >> 3)) >> (a2 & 7)) & 1;
}
