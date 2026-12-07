#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141407de0.h"

int32_t sub_141407de0(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 12) == 4), 0)) {
        if (*(uint8_t *)(a1 + 298) != 0) {
            return 2048;
        }
    }
    return 512;
}
