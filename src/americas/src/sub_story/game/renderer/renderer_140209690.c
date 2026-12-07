#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140209690.h"

int32_t sub_140209690(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 14), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((uint32_t)((uint64_t)a2 * 3) << 4) + 2280);
}
