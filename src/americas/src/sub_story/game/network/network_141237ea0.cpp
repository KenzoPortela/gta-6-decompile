#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141237ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/network/network_141237f00.h"

int8_t class_146396a20::vf4(struct s_141237ea0_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_141237f00(this, a2) == 0 || this->f0x8_32 != a2->f0x8_32 || this->f0xc_32 != a2->f0xc_32 || this->f0x10_32 != a2->f0x10_32), 1)) {
        return 0;
    }
    v1 = this->f0x14_32;
    if (v1 != a2->f0x14_32) {
        return 0;
    }
    v2 = a2->f0x1d_8 ^ this->f0x1d_8;
    if ((v2 & 3) == 0 && this->f0x1c_8 == a2->f0x1c_8 && this->f0x18_32 == a2->f0x18_32) {
        return (v2 & 4) == 0;
    }
    return 0;
}
