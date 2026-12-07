#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/stats/stats_1452005b0.h"

void sub_145a2e890(uint32_t a1, uint8_t a2)
{
    struct s_145a2e890_32 *v1;

    if (a1 <= 6) {
        v1 = (struct s_145a2e890_32 *)sub_1452005b0(55);
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xa6d9bafa)   != 0) {
                sub_145a2e8f0(v1->f0x98_64, a1, a2); return;
            }
        }
    }
    return;
}

void sub_145a2e8f0(void *a1, uint32_t a2, uint8_t a3)
{
    *(uint32_u *)a1 = (*(uint32_u *)a1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & ((uint32_t)a3 - 1));
    return;
}
