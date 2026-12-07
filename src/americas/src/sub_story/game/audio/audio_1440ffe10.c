#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ffe10.h"
#include "americas/src/sub_story/game/camera/camera_1440fc770.h"
#include "americas/src/sub_story/game/audio/audio_14410e0f0.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"

void sub_1440ffe10(uint64_t a1)
{
    struct s_1440ffe10_32 *v1;

    v1 = (struct s_1440ffe10_32 *)sub_145822050(a1);
    v1->f0x38_64 = (uint64_t)sub_14410e0f0;
    v1->f0x78_32 = 0xddef5cd3;
    return;
}
