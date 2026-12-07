#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d0a0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

struct s_14186d0a0_0 *sub_14186d0a0(struct s_14186d0a0_0 *a1)
{
    a1->f0x0_64 = 0;
    sub_14055fef0((void *)a1 + 32);
    a1->f0x80_64 = 0;
    sub_140c1b970(a1, "Undefined");
    a1->f0x8_32 = 0x42c80000;
    a1->f0xc_16 = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x42a0000042480000;
    *(uint64_u *)((void *)a1 + 24) = 0x443b800043fa0000;
    return a1;
}
