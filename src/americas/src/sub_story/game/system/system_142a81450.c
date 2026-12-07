#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a81450.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

void sub_142a81450(uint64_t a1, struct s_142a81450_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = atomic_add32((uint64_t)&a2->f0x10_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    v2 = sub_144de8620();
    v3 = atomic_cas64((uint64_t)&a2->f0x8_64, v2, 0xffffffffffffffff);
    VCALL(a2, 8)(a2); return;
}
