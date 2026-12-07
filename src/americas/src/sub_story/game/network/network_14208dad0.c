#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_14208dad0(struct s_14208dad0_0 *a1, uint32_t a2, float a3)
{
    uint64_t v1, v2, v4;
    struct s_1452da260_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1452da260_0 *)sub_14526e340(local_28);
    if (a2 <= 84 && v3 != NULL) {
        v4 = sub_1452da260(v3);
        if (v4 != 0) {
            *(float_u *)(v4 + ((uint64_t)a2 << 2) + 5672) = a3;
        }
    }
    return;
}
