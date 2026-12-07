#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"

int8_t class_1463afad0::vf13()
{
    uint128_t v1;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
        ((void (*)(FD_ANYARGS))sub_142fded30)(*(uint64_u *)(this->f0x448_64 + 80),   &v1);
        this->f0x75c_32 = v1;
    }
    return 1;
}
