#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"

int8_t sub_141f7f9e0(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_140c16810(a1, a2 & 1);
    }
    return 1;
}
