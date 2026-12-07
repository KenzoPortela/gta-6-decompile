#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144004040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

void sub_144004040(struct s_144004040_0 *a1, uint16_t a2)
{
    struct s_144004040_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = *(ptr_u *)&g_14abbe2e8;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1406e1280(*(uint32_u *)(v2 + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(a1->f0x18_64 + 16, local_c, 0);
            }
        }
    }
    return;
}
