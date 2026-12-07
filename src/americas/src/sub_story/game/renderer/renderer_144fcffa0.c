#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fcffa0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/weapons/weapons_144fcffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0040.h"

int32_t sub_144fcffa0(struct s_144fcffa0_0 *a1)
{
    if ((uint8_t)sub_144fd0040(a1->f0x40_64, a1->f0x30_32) == 0) {
        return 0;
    }
    return sub_144fcffe0(a1->f0x40_64, a1->f0x30_32, 0);
}
