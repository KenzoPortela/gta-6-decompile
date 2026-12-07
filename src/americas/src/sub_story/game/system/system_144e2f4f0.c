#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e2f4f0.h"

uint64_t sub_144e2f4f0(void *a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 4), 0)) {
        a2 = a2 + 416;
    } else if (a3 == 5) {
        a2 = a2 + 624;
    } else if (a3 == 3) {
        a2 = a2 + 208;
    }
    return memcpy(a1, a2, 208);
}
