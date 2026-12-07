#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c08b0.h"

int8_t sub_1455c08b0(uint32_t a1, void *a2)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return *(uint8_t *)(a2 + ((uint64_t)(a1 - 1) << 3) + 4) ^ 1;
    }
    return 0;
}
