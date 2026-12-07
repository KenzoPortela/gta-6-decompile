#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141525390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1415253e0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"

void sub_141525390(uint32_t a1, struct s_141525390_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_1415253e0(v1) != 0 && (~a1 & 0x30000) == 0) {
            sub_142f8ba10(v1); return;
        }
    }
    return;
}
