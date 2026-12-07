#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144781b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144781b90(struct s_144781b90_0 *a1, struct s_144781b90_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x115_8);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v1); return;
}
