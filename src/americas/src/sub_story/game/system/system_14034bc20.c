#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bc20.h"

int8_t sub_14034bc20(void *a1, uint16_t a2, void *a3)
{
    bool v1;

    v1 = (int32_t)sub_14034bc40(a1, a2, a3) > -1;
    return v1;
}

int32_t sub_14034bc40(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint64_u *)(a1 + (v1 << 3)) != a3) {
        v1 = v1 + 1;
        if (__builtin_expect(!!(a2 == v1), 1)) {
            return 0xffffffff;
        }
    }
    return v1;
}
