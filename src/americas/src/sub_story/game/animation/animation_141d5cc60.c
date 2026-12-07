#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc60.h"

int32_t sub_141d5cc60(uint32_t a1)
{
    if (__builtin_expect(!!((uint16_t)a1 > 999), 0)) {
        return a1 + 5;
    }
    __trap("bp");
}
