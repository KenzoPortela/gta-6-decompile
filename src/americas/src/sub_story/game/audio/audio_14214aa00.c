#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214aa00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_14214aa00(struct s_14214aa00_0 *a1, struct s_14214aa00_1 *a2, uint32_t a3)
{
    struct s_14214aa00_32 *v1;
    uint64_t v2;

    v1 = (struct s_14214aa00_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140299090(v1->f0x50_64);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}
