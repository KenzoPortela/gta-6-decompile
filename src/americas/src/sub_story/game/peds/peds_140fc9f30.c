#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9f30.h"

uint64_t sub_140fc9f30(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 18))(a1, a2, 0)   != 0), 0)) {
        return VCALL(a1, 18)(a1, a2, 1);
    }
    return 0;
}
