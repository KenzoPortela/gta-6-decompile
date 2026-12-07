#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446d1800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440f9c40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_1446d1800(struct s_140d24360_0 *a1, struct s_140d22bb0_2 *a2)
{
    void *v1;
    struct s_1446d1800_32 *v2;
    uint8_t v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    local_22 = 0;
    local_21 = 0;
    v2 = (struct s_1446d1800_32 *)sub_140d22bb0(a1, 0xe2a02fc1, a2, &local_22, &local_21);
    v3 = local_21;
    if (v3 != 1) {
        if (v2 == NULL) {
            sub_144d9dab0(v1); return;
        }
    } else {
        v2 = (struct s_1446d1800_32 *)sub_1440fa700(a2);
        if (v2 == NULL) {
            sub_144d9dab0(v1); return;
        }
        v2->f0x241_8 = 1;
    }
    sub_1454ba4b0(a1, v2, (__clobbered_r8 & 0xffffffffffffff00) | local_22, v3);
    sub_144d9dab0(v1); return;
}
