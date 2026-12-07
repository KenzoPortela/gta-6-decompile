#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142148450.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

int32_t sub_142148450(struct s_142148450_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 2);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v5;
    return v5;
}
