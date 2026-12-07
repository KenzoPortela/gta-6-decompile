#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449d2e30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_141fe1e00.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void sub_1449d2e30(void *a1)
{
    struct s_1449d2e30_32 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    sub_145bcc6d0(v1);
    sub_141fe1e00((void *)v1 + 1952); return;
}
