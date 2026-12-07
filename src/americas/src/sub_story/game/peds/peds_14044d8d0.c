#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044d8d0.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"

int32_t sub_14044d8d0(uint32_t a1, uint16_t a2)
{
    if (__builtin_expect(!!(a2 == 4), 1)) {
        return sub_14044d8f0(a1);
    }
    if (a2 == 128) {
        return sub_14044d8f0(a1);
    }
    return a2;
}
