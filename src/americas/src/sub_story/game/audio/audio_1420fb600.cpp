#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420fb600.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

int8_t class_14662bba0::vf29()
{
    struct s_1420fb600_32 *v1;
    void *v2;
    uint32_t local_14;

    v1 = (struct s_1420fb600_32 *)this->f0x48_64;
    v2 = ((char *)((void *)this)) + 1768;
    v1->f0x1e_16 = v1->f0x1e_16 | 0x200;
    sub_144dd3330(((void *)(*(uint32_u *)(v1->f0x10_64 + 104))), &local_14);
    return sub_144f86e10(((struct s_140004c80_0 *)(v2)), local_14);
}
