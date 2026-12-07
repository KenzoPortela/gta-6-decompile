#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"

void sub_14157eda0(struct s_14157eda0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    a1->f0x40_32 = a2;
    a1->f0x44_32 = a3;
    v1 = *(uint32_u *)&g_147b98780;
    *(uint32_u *)&g_147b98780 = v1 + 1;
    a1->f0x48_32 = v1;
    return;
}
