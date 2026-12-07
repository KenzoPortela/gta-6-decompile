#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142a81410.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"

uint64_t sub_142a81410(uint64_t a1, struct s_142a81410_1 *a2)
{
    uint64_t v1, v2, v3, v4;
    bool v5;
    uint32_t v6;

    v1 = a2->f0x8_64;
    v2 = sub_144de8620();
    if (v2 != v1) {
        VCALL(a2, 7)(a2);
        v3 = sub_144de8620();
        v4 = atomic_cas64((uint64_t)&a2->f0x8_64, 0xffffffffffffffff, v3);
        v5 = v4 == -1;
        v2 = v5 ? 0xffffffffffffffff : v4;
    }
    v6 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    return v2;
}
