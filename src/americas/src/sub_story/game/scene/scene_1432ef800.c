#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1432ef800.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432ef800(struct s_1432ef800_0 *a1, struct s_1432ef800_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    a2->f0x178_16 = a1->f0x10_16;
    a2->f0x170_64 = a1->f0x8_64;
    a2->f0x17c_32 = a1->f0x14_32;
    if ((void *)&a1->f0x8_64 == &a2->f0x170_64) {
        a2->f0x190_32 = a1->f0x28_32;
        return;
    }
    a2->f0x184_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a2->f0x190_32 = a1->f0x28_32;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 5;
    if (a2->f0x180_32 < v1) {
        v4 = a2->f0x188_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a2->f0x188_64 = 0;
        a2->f0x180_32 = 0;
        v5 = sub_144d9c140(16, v3);
        a2->f0x188_64 = v5;
        if (v5 == 0) {
            __trap("bp");
        }
        a2->f0x180_32 = v1;
    }
    memcpy(a2->f0x188_64, v2, v3);
    a2->f0x184_32 = v1;
    a2->f0x190_32 = a1->f0x28_32;
    return;
}
