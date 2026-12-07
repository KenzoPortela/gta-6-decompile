#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b0890.h"

uint64_t sub_1455b0890(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2 + a1;
    if (__builtin_expect(!!(v1 % a3 != 0), 0)) {
        return a3 + a1 - 1 - (a3 + v1 - 1) % a3;
    }
    return a1;
}
