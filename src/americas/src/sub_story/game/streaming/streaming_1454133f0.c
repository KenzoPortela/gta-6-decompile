#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454133f0.h"

int8_t sub_1454133f0(uint32_t a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != 35 && a1 != 83) {
        v1 = a1 - 65 < 18;
    }
    return v1;
}
