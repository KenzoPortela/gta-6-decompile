#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140549c90.h"
#include "americas/src/sub_story/game/network/network_140549cc0.h"

int8_t sub_140549c90(uint64_t a1)
{
    int8_t v1;
    uint64_t v2;

    v1 = a1 - 2;
    if (v1 <= 8) {
        if (__builtin_expect(!!(((uint32_t)353 >> ((uint32_t)v1 & 0x1f)) & 1), 1)) {
            return 0;
        }
    }
    v2 = sub_140549cc0(a1);
    return (uint8_t)v2 ^ 1;
}
