#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b6880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1404b6880(void *a1)
{
    return sub_1404b6890(*(uint64_u *)a1);
}

int32_t sub_1404b6890(struct s_1404b6890_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;

    a1->f0x1374_32 = 0;
    v1 = (void *)a1->f0x1380_64;
    if (__builtin_expect(!!((uint64_t)a1 + 5008 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x1370_32 = 10;
    a1->f0x1380_64 = 0;
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)a1 + 72;
        v4 = (uint64_t)v2 << 5;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 32;
            v4 = v4 - 32;
        } while (v4 != 0);
    }
    v5 = atomic_xchg32((uint64_t)&a1->f0x44_32, 0);
    a1->f0x40_32 = 150;
    return v5;
}
