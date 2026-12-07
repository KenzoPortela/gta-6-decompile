#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140436fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140437050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_140436fa0(struct s_140436fa0_0 *a1, struct s_14114a2c0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_140436fa0_32 *v2;

    if (a1->f0xc4_32 == 1) {
        return;
    }
    v1 = a1->f0xc0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                if ((uint8_t)sub_14526df80(a1->f0x18_64, (uint8_t)a1->f0xfc_32) == 0) {
                    return;
                }
            }
        }
    }
    v4 = a1->f0xfc_32;
    if (((uint8_t)v4 & 1) != 0) {
        a1->f0xfc_32 = v4 & 0xfffffffe;
    }
    sub_14114a230(a1, a2, 0);
    sub_140437050(a1); return;
}
