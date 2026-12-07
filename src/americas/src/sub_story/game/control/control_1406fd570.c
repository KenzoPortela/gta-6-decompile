#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406fd570.h"

uint64_t sub_1406fd570(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6;

    v1 = *(uint32_u *)(a1 + 96);
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v4 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 104;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 + 1 - ((*(uint32_u *)(v4 + v5) & v3) == 0));
            v5 = v5 + 8;
            if (v2 == v5) {
                return v6;
            }
        }
    }
    return 0;
}
