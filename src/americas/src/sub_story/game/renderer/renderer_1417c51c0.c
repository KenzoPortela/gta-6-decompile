#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

void *sub_1417c51c0(uint32_t a1, void *a2)
{
    int32_t v1;

    v1 = a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a2 + 968;
    case 1:
        return a2 + 1304;
    case 2:
        return a2 + 1640;
    case 3:
        return a2 + 1976;
    case 4:
        return a2 + 2312;
    default:
        __unreachable();
    }
}
