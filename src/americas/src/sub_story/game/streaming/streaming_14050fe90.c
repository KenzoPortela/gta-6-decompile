#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050fe90.h"

int8_t sub_14050fe90(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (a2 > 5) {
        return 0;
    }
    v1 = a2;
    switch (v1) {
    case 0:
        break;
    case 1:
        a1 = a1 + 64;
        break;
    case 2:
        a1 = a1 + 128;
        break;
    case 3:
        a1 = a1 + 192;
        break;
    case 4:
        a1 = a1 + 256;
        break;
    case 5:
        a1 = a1 + 320;
        break;
    default:
        __unreachable();
    }
    if (*(uint64_u *)(a1 + 24) != 0) {
        if (*(uint64_u *)(a1 + 32) != 0) {
            return 1;
        }
    }
    return 0;
}
