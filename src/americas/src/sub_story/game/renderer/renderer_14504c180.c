#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c180.h"

float sub_14504c180(void *a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 > 3), 0)) {
        return 0.0f;
    }
    return *(float_u *)(a1 + (uint64_t)a3 * 24 + ((uint64_t)a2 << 2) + 748);
}
