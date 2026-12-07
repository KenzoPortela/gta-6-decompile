#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144769380.h"

void sub_144769380(uint32_t a1, struct s_144769380_1 *a2, void *a3)
{
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        v3 = (v2 << 5) + (v2 << 8);
        while (a2->f0xe0_64 != 0x2000000000000 && a2->f0xfc_8 != 0) {
            if (v3 == 288) {
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return;
            }
            a2 = (void *)a2 + 288;
            v3 = v3 - 288;
        }
        v1 = a2->f0xf0_64;
    }
    *(uint64_u *)a3 = v1;
    return;
}
