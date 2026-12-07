#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555e5c0.h"
#include "americas/src/sub_story/game/system/system_144da9e70.h"

void sub_14555e5c0(struct s_14555e5c0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x47a00_64;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
    }
    a1->f0x47a00_64 = 0;
    a1->f0xda40_64 = 0;
    a1->f0xda60_64 = 0;
    return;
}
