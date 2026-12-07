#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cb4540.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144cb4540(struct s_144cb4540_0 *a1, struct s_144cb4540_1 *a2, uint32_t a3)
{
    struct s_144cb4540_32 *v1;
    uint64_t v2;

    v1 = (struct s_144cb4540_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1407bdfb0(v1->f0xdd0_32);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
