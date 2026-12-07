#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_14512aea0.h"

void sub_141fbbac0(struct s_144ef3fe0_0 *a1, struct s_141fbbac0_1 *a2, uint64_t a3)
{
    *(uint128_u *)a2 = 0;
    sub_14512aea0(a1, a2, a3);
    if (a2->f0x0_64 != 0) {
        return;
    }
    if ((uint32_t)a3 != 2) {
        if ((uint32_t)a3 != 1) {
            return;
        }
        if ((uint8_t)sub_144ef4040(a1) != 0) {
            return;
        }
        if ((uint8_t)sub_144ef3fe0(a1) != 0) {
            return;
        }
    }
    sub_140445690(a1, a2); return;
}
