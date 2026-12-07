#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a470.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

void sub_14114a130(struct s_14114a130_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_14114a130_33 *v2;
    struct s_14114a130_32 *v5;
    uint8_t v8;
    uint64_t v9;

    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = NULL;
        } else {
            v5 = (struct s_14114a130_32 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v5 = NULL;
    }
    v6 = a1->f0xfc_32;
    if ((uint8_t)a3 == 0) {
        v7 = v6 & 0xfffffffe;
        a1->f0xfc_32 = v7;
        if (a2 == NULL || v5 == NULL) {
            v8 = v7;
        } else {
            sub_14114a470(a2, v5, 0);
            v8 = a1->f0xfc_32;
        }
        if ((v8 & 2) != 0) {
            sub_14114a230(a1, a2, 0);
        }
        sub_141162550(a1);
        a1->f0x120_32 = 0;
    } else {
        a1->f0xfc_32 = v6 | 1;
        sub_14114a230(a1, a2, 1);
        if (v5 != NULL) {
            v9 = sub_144e34260(v5->f0x9c_32) + 101;
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xef;
        }
    }
    return;
}
