#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dbd10.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_1454dbd10(struct s_1454dbd10_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7, v8, v10;
    uint16_t v5;
    bool v9;

    v1 = a1->f0x14_32;
    v2 = a1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = ~v3 & 0xffff00000000;
    v5 = 0xffff;
    if (v4 == 0) {
        *(uint16_u *)a2 = v5;
        return;
    }
    do {
        v6 = (uint16_t)(v3 >> 32) * v1;
        v7 = (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v6) << 32);
        v8 = atomic_cas64((uint64_t)a1, v3, v7);
        v9 = v3 == v8;
        v10 = v9 ? v3 : v8;
        if (v3 == v8) {
            v5 = ((uint32_t)v2 + v6 - a1->f0x8_32) / a1->f0x14_32;
            *(uint16_u *)a2 = v5;
            return;
        }
        v3 = v10;
    } while ((~v3 & 0xffff00000000) != 0);
    *(uint16_u *)a2 = v5;
    return;
}
