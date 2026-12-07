#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5110.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/peds/peds_144f6aa10.h"

int8_t sub_141fb5110(struct s_141fb5110_0 *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)(a1->f0x0_64 + 3344);
    if (v1 > 927491060) {
        if (v1 > 1283607651) {
            if (v1 == 1283607652 || v1 == 2060069107) {
                return 0;
            }
        } else {
            if (v1 == 927491061) {
                return 0;
            }
            if (v1 == 1218144439) {
                return 0;
            }
        }
    } else {
        if (v1 == -1127371535 || v1 == 262808808) {
            return 0;
        }
        if (v1 == 391190405) {
            return 0;
        }
    }
    v2 = (uint32_t)sub_144f6aa10(a1) & 0xfffffffe;
    return v2 != 6;
}
