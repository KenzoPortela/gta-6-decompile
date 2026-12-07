#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142147360.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

uint64_t class_146707560::vf7()
{
    uint32_t v1;
    struct s_142147360_32 *v2;
    uint64_t local_20;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 0x40201;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
    v2 = (struct s_142147360_32 *)local_20;
    if ((v2->f0x4a_8 & 0x40) == 0) {
        v2 = (struct s_142147360_32 *)this->f0x8_64;
        if ((*(uint8_t *)(((char *)((void *)v2)) + 64) & 0x10) == 0) {
            return (uint64_t)v2;
        }
    }
    this->f0x90_32 = v1 | 0x240201;
    return (uint64_t)v2;
}
