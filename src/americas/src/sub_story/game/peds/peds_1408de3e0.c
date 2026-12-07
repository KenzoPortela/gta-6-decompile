#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1408de3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454133f0.h"

int8_t sub_1408de3e0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1454133f0(a1) != 0), 0)) {
        return 1;
    }
    return sub_1408de410(a1);
}

int8_t sub_1408de410(uint32_t a1)
{
    return a1 - 10 < 6;
}
