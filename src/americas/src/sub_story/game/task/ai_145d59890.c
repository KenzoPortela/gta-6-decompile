#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59890.h"

int32_t class_146404790__vf32(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != 1) {
        if (a3 != NULL) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 34))(a3, 0, 0)   != 0), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
