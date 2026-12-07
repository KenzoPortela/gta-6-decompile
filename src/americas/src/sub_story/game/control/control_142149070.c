#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142149070.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t sub_142149070(struct s_142149070_0 *a1)
{
    uint64_t v1;

    v1 = sub_14544ed30(8, 32);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v1;
    return sub_140c92be0(a1, 0);
}
