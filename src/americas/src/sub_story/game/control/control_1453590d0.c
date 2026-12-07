#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453590d0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/control/control_145359120.h"

void *sub_1453590d0(uint32_t a1, struct s_1453590d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 5) + (v1 << 7);
        do {
            if ((uint8_t)sub_145359120(a2->f0x14_32, a2->f0x18_64, a3) != 0) {
                return (void *)a2;
            }
            a2 = (void *)a2 + 160;
            v2 = v2 - 160;
        } while (v2 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}
