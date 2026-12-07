#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

void *sub_1455315b0(void *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        a1 = NULL;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            break;
        case 1:
            return a1 + 16;
        case 2:
            return a1 + 32;
        case 3:
            return a1 + 48;
        case 4:
            return a1 + 64;
        case 5:
            return a1 + 80;
        case 6:
            return a1 + 96;
        case 7:
            return a1 + 112;
        default:
            __unreachable();
        }
    }
    return a1;
}
