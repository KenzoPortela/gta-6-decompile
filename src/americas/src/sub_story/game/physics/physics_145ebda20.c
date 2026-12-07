#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebda20.h"

void sub_145ebda20(uint64_t a1, struct _SYSTEMTIME *a2)
{
    uint64_t local_20;
    uint8_t local_18[8];

    local_20 = a1;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        a2->f0x0_64 = 0x10000000107bc;
        a2->f0x8_64 = 0;
    } else {
        FileTimeToLocalFileTime(&local_20, local_18);
        FileTimeToSystemTime(local_18, a2);
    }
    return;
}
