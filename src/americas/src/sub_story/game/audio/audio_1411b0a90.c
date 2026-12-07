#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b0a90.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/audio/audio_1411b0ae0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0b30.h"

uint64_t sub_1411b0a90(struct s_1411b0a90_0 *a1, void *a2, void *a3)
{
    sub_1411b0b30(a1, 2);
    a1->f0x78_64 = (uint64_t)a2;
    sub_1411b0ae0(a1, *(uint64_u *)a3);
    return VCALL(a1, 22)(a1, a3, a3);
}
