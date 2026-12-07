#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001c530.h"

void *sub_14001c530(void *a1, uint32_t a2)
{
    int32_t v1;
    bool v2;
    uint64_t v3, v4;

    v1 = a2 - 2;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return *(ptr_u *)(a1 + 0x34a8);
    case 1:
        return *(ptr_u *)(a1 + 0x3678);
    case 2:
        v2 = *(uint8_t *)(a1 + 0x637c) == 0;
        v3 = 0x3830;
        v4 = 0x3ae0;
        break;
    case 3:
        v2 = *(uint8_t *)(a1 + 0x637d) == 0;
        v3 = 0x39a0;
        v4 = 0x3ae8;
        break;
    default:
        __unreachable();
    }
    return *(ptr_u *)(a1 + (v2 ? v3 : v4));
}
