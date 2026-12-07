#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144615900.h"
#include "americas/src/sub_story/game/frontend/frontend_144615470.h"
#include "americas/src/sub_story/game/frontend/frontend_1446154b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146641dc8 *sub_144615900(struct class_146641dc8 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_146641dc8;
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}
