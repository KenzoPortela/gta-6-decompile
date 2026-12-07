#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1410a2b50.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

void sub_143e95cd0(struct s_143e95cd0_0 *a1, uint8_t a2)
{
    struct s_143e95cd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143e95cd0_32 *)sub_1420a0320(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((uint8_t)((v2 >> 11) & 1) != a2) {
        v1->f0x10_32 = (v2 & 0xfffff7ff) | ((uint32_t)a2 << 11);
    }
    if (a2 != 0) {
        if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
            sub_1410a2b50(); return;
        }
    }
    return;
}
