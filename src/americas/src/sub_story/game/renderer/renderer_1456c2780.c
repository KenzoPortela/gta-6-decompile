#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2780.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"

int16_t sub_1456c2780(struct s_1456c2780_0 *a1, uint8_t a2)
{
    uint16_t v1, v2;

    if (a2 != 0) {
        v1 = 1;
    } else {
        v1 = 0xffff;
        if (a1->f0x128_16 == 0) {
            return v1;
        }
    }
    v2 = atomic_add16((uint64_t)&a1->f0x128_16, v1);
    return v1;
}
