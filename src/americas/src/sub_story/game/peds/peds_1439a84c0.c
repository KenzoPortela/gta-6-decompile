#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a84c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc0620.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_1439a84c0(uint64_t a1, struct s_1439a84c0_1 *a2, uint32_t a3)
{
    struct s_1439a84c0_34 *v1;
    struct s_1439a4a80_0 *v2;
    struct s_1439a84c0_32 *v3;
    struct s_1439a84c0_33 *v4;

    if (a3 != 1) {
        if ((a3 & 0xfffffffd) == 4) {
            v1 = (struct s_1439a84c0_34 *)sub_145213ab0(a2->f0x1a8_64);
            if (v1 != NULL) {
                v2 = (struct s_1439a4a80_0 *)sub_1407ba8d0(v1->f0x9c_32);
                if (v2 != NULL) {
                    sub_1439a4a80(v2); return;
                }
            }
        }
    } else {
        v3 = (struct s_1439a84c0_32 *)sub_145213ab0(a2->f0x1a8_64);
        if (v3 != NULL) {
            v4 = (struct s_1439a84c0_33 *)sub_1407ba8d0(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0xb7b_8 = v4->f0xb7b_8 | 0x10;
            }
        }
    }
    return;
}
