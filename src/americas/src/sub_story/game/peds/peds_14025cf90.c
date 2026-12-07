#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14025cf90.h"
#include "americas/src/sub_story/game/script/script_142b1d730.h"

void sub_14025cf90(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        if (a2 != 0) {
            sub_142b1d730(a2); return;
        }
    }
    return;
}
