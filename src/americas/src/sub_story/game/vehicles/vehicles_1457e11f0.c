#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e11f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14389dfc0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

void sub_1457e11f0(struct s_1457e11f0_0 *a1)
{
    uint32_t v1;
    struct s_1457e11f0_32 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1457e11f0_32 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x224_8 & 4) == 0) {
        return;
    }
    if (v2->f0x340_8 == 1) {
        if (v2->f0x450_f32 > 0.8f) {
            if ((uint8_t)sub_14528e7f0(v1) == 0) {
                sub_14389dfc0(a1, (void *)v2 + 832); return;
            }
        }
    }
    return;
}
