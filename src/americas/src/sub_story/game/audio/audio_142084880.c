#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142084880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"

int8_t sub_142084880(struct s_142084880_0 *a1, uint8_t a2, struct s_142084880_2 *a3)
{
    uint8_t v1, v2;

    v1 = a1->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            if (v1 != 4) {
                if ((a2 & 8) == 0) {
                    return 0;
                }
            } else if ((a2 & 4) == 0) {
                return 0;
            }
        } else if ((a2 & 2) == 0) {
            return 0;
        }
    } else if ((a2 & 1) == 0) {
        return 0;
    }
    sub_1402a6520(a1, a3, 0);
    v2 = 1;
    if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0) {
        return v2;
    }
    return a3->f0xc_32 != 0;
}
