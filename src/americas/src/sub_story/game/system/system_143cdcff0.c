#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cdcff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_143cdcff0(struct s_143cdcff0_0 *a1, uint8_t a2)
{
    struct s_143cdcff0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143cdcff0_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x4c_32 = (v1->f0x4c_32 & 0xfffffeff) | ((uint32_t)a2 << 8);
            if (a2 != 0) {
                sub_143b2c560(a1); return;
            }
        }
    }
    return;
}
