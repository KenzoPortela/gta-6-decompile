#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6b00.h"

int32_t sub_141ff6b00(void *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 0x810) == 0) {
        if (a1 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
