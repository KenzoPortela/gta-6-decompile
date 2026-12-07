#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"

void *sub_145298ef0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 > 4), 0)) {
        return NULL;
    }
    switch ((uint64_t)a2) {
    case 0:
        return a1 + 16;
    case 1:
        return a1 + 32;
    case 2:
        return a1 + 48;
    case 3:
        return a1 + 64;
    case 4:
        return a1 + 80;
    default:
        __unreachable();
    }
}
