#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205f690.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int32_t sub_14205f690(uint32_t a1, struct s_14205f690_1 *a2, uint8_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_144e238f0(a1) != 0) {
        v1 = 0;
    } else if (a3 != 2 || a2 == NULL) {
        v1 = 0;
    } else {
        v1 = (a2->f0x41b_8 & 4) >> 2;
    }
    return v1;
}
