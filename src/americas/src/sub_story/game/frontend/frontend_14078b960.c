#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b960.h"

int32_t sub_14078b960(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1;
    v2 = *(uint32_u *)(g_1461e0270 + (v1 << 2));
    if (((uint64_t)0xffff008ccc0ee >> (v1 & 0x3f)) & 1) {
        __trap("bp");
    }
    return v2;
}
