#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2280.h"

int32_t sub_145ed2280(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != 25 && (a1 > 44 || !(((uint64_t)0x100080100000 >> ((uint64_t)a1 & 0x3f)) & 1)) && a1 != 130), 0)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
