#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412d6c70.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_141ab6de0.h"

uint64_t class_146722680::vf8(struct class_146696f80 *a2)
{
    uint64_t v1;

    v1 = sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x65_8);
    if ((uint8_t)v1 == 0 || this->f0x64_8 == 255) {
        return v1;
    }
    return sub_1412d6cb0(this, a2);
}

uint64_t sub_1412d6cb0(struct class_146722680 *a1, struct s_141ab6de0_1 *a2)
{
    return sub_141ab6de0(a1, a2);
}
