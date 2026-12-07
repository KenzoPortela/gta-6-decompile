#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbda40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

int32_t class_1463162d0::vf9(struct s_1400ca9a0_35 *a2)
{
    uint8_t local_20[12];

    sub_140c1b890(((struct s_14002aae0_0 *)(local_20)), ((struct s_140004ce0_1 *)(((char *)((void *)this)) + 8)));
    a2->f0x28_32 = *(uint32_u *)&local_20[8];
    sub_140c1b970(((char *)((void *)a2)) + 32, ((void *)(*(uint64_u *)local_20)));
    sub_140c1b950(local_20);
    return 2;
}
