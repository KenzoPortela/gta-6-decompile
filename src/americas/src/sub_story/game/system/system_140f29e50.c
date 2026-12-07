#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f29e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"

void sub_140f29e50(uint64_t a1, struct s_140f29e50_1 *a2, struct s_1404b7280_0 *a3)
{
    uint32_t v1;
    struct s_1404b7280_0 *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_88[48];
    uint8_t local_58[8];

    if (a2 == NULL || a3 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 10;
    v1 = a2->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_1404b7280_0 *)a2->f0x28_64;
        v3 = 1;
        v4 = (uint64_t)v1 << 3;
        do {
            v5 = v3 << 3;
            v6 = *(uint64_u *)((void *)v2 + v5 - 8);
            *(uint32_u *)&local_58[4] = v3;
            *(uint64_u *)(local_88 + v5 + 48) = v6;
            v3 = v3 + 1;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    sub_1404b7280(a3, a2->f0x30_32, a2->f0x34_8 ^ 1, local_58, 0);
    return;
}
