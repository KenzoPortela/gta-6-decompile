#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ffec0.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/audio/audio_14410e040.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"

void sub_1440ffec0(uint64_t a1)
{
    struct s_1440ffec0_32 *v1;

    v1 = (struct s_1440ffec0_32 *)sub_1457f69f0(a1);
    v1->f0x38_64 = (uint64_t)sub_14410e040;
    v1->f0x78_32 = 0xe6260efd;
    return;
}
