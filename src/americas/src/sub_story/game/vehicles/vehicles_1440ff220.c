#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440ff220.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/audio/audio_1441101e0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fa0.h"

void sub_1440ff220(uint64_t a1)
{
    struct s_1440ff220_32 *v1;

    v1 = (struct s_1440ff220_32 *)sub_1457b7fa0(a1);
    v1->f0x38_64 = (uint64_t)sub_1441101e0;
    v1->f0x78_32 = 0x65949c27;
    return;
}
