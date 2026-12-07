#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b0d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

void sub_14503b0d0(struct s_14046a8c0_0 *a1, struct s_14503b0d0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    struct s_145296550_3 *v2;
    uint32_t local_4c;
    uint8_t local_48[12];
    uint32_t local_3c;

    sub_140180c80(&local_3c, a3, a4);
    v1 = local_3c;
    if (v1 != 0) {
        if ((uint8_t)sub_14503b1f0(a1, v1, local_48) == 0) {
            if ((uint8_t)sub_14503b1f0(a1, 0x345477e, local_48) == 0) {
                sub_14046a8a0(a1, 0x345477e, sub_140204b50(0x34d90761, 0xb744bbe0));
            }
            v2 = (struct s_145296550_3 *)a2->f0x38_64;
            if (v2 != NULL) {
                sub_140180cb0(&local_4c, a3, a4);
                sub_145296530(a1, local_4c, v2);
            }
            sub_14046a8a0(a1, v1, a2); return;
        }
    }
    if (a2->f0x2c_32 == 0) {
        if (a2->f0x38_64 != 0) {
            sub_140180cb0(&local_4c, a3, a4);
            v3 = local_4c;
            sub_144eb7570(a1, v3, 29);
            sub_145296530(a1, v3, a2->f0x38_64);
            sub_145296600(a1);
        }
    }
    return;
}
