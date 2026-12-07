#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143ef7cb0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_14055ffb0.h"

uint64_t class_14633d530::vf9(struct s_140064f50_2 *a2)
{
    uint8_t local_18[24];

    *(uint64_u *)local_18 = a2->f0x0_64;
    *(uint64_u *)&local_18[8] = a2->f0x8_64;
    *(uint64_u *)&local_18[16] = a2->f0x10_64;
    return sub_1405601d0(((struct s_1401b6170_1 *)(((char *)((void *)this)) + 40)), ((struct s_14000eac0_32 *)(this->f0x40_64)), ((struct s_140001830_35 *)(local_18)));
}
