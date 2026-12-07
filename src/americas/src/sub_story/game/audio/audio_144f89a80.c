#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f89a80.h"
#include "americas/src/sub_story/game/audio/audio_1400f64e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e400.h"

void sub_144f89a80(struct s_144f89a80_0 *a1)
{
    a1->f0x1b4_64 = 0x358637bd00000000;
    memset(a1->f0x18_64, 0, (uint64_t)a1->f0x14_32 << 2);
    memset(a1->f0x98_64, 0, (uint64_t)a1->f0x94_32 << 2);
    sub_144d9e610((void *)a1 + 256);
    memset(a1->f0x1a8_64, 0, (uint64_t)a1->f0x1a4_32 << 2); return;
}
