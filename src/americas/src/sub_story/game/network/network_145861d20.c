#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861d20.h"
#include "americas/src/sub_story/game/system/system_141b4e170.h"
#include "americas/src/sub_story/game/text/text_14599b600.h"

int8_t sub_145861d20(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = *(uint64_u *)(sub_141b4e170(a1, a2) + 8);
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = sub_14599b770(a1, a2);
        v3 = v2 < v1 - 1;
    } else {
        v3 = 0;
    }
    return v3;
}
