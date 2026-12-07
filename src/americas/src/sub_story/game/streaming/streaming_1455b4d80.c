#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d80.h"

int32_t sub_1455b4d80(uint8_t a1)
{
    if (__builtin_expect(!!(a1 == 3), 1)) {
        return 1;
    }
    if (a1 == 1) {
        return 0;
    }
    if (a1 != 4) {
        __trap("bp");
    }
    return 2;
}
