#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142989340.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc9c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"

int8_t class_14631fbe0::vf4()
{
    struct s_1451ab760_0 *v1;
    uint64_t v2;

    if (this->f0x20_32 == 3) {
        v1 = (struct s_1451ab760_0 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = sub_1451ab760(v1, this->f0x24_32);
            return (uint32_t)v2 == 0;
        }
    }
    return 0;
}
