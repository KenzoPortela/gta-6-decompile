#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142852b80.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/audio/audio_141171240.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"

struct s_142852b80_16 *sub_142852b80(void *a1)
{
    struct s_142852b80_16 *v1;

    v1 = (struct s_142852b80_16 *)sub_141b36c20(*(uint32_u *)a1);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x14d_8 = 0;
    return sub_141171240((void *)v1 + 16, 0, 0xea6ea8e6);
}
