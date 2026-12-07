#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143bfc990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"

int8_t sub_143bfc990(struct s_143bfc990_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x28_32 <= 0xffff), 1)) {
        return 0;
    }
    if (a1->f0x2c_32 >= 0x10000 && a1->f0x30_32 >= 0x10000 && a1->f0x34_32 >= 0x10000) {
        return 1;
    }
    return 0;
}
