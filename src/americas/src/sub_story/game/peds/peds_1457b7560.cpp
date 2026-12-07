#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"

int32_t class_146707560::sub_1457b7560()
{
    uint64_t rdi;
    uint32_t v1;

    if ((int8_t)this->f0xa0_8 < 0) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    if (this->f0x124_32 == 0) {
        this->f0x124_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)this->sub_1416e3030(0) == 0) {
        v1 = 0;
    } else {
        this->f0xa0_8 = this->f0xa0_8 | 0x80;
        v1 = 1;
    }
    return v1;
}
