#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14493ac20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_14493ac20(struct s_14493ac20_0 *a1, struct s_14493ac20_1 *a2, uint32_t a3)
{
    struct s_14493ac20_32 *v1;

    v1 = (struct s_14493ac20_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, v1->f0x12d_8); return;
}
