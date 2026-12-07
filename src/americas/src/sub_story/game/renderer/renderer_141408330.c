#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408330.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408370.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

uint64_t sub_141408330(struct s_141408330_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return 0;
    }
    return sub_141408370(a1->f0x8_64, a2);
}
