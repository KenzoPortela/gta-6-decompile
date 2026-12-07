#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_144fe1540(struct s_144fe1540_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a2 <= 0xffff) {
        return;
    }
    v1 = a2 >> 16;
    sub_1400fd6e0(&g_149fe5f10);
    v2 = a1->f0x10_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (v1 == *(uint16_u *)(v2 + 8)) {
        sub_140133910(a1, *(uint64_u *)v2);
    }
    sub_140522430(&g_149fe5f10); return;
}
