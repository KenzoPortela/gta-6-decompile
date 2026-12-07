#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048330.h"
#include "americas/src/sub_story/game/network/network_1452dca40.h"

uint64_t sub_140048330(struct s_140048330_0 *a1, struct s_140048330_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a2->f0x3c_32;
    v2 = ((int64_t)v1 << 11) + a2->f0x8_64;
    a2->f0x10_64 = v2;
    a2->f0x18_64 = v2;
    v3 = a2->f0x38_32;
    a2->f0x48_32 = v3;
    a2->f0x54_32 = (uint32_t)sub_1452dcd60(a1->f0xdc_32, v3);
    a2->f0x4c_32 = v1;
    a2->f0x28_32 = a2->f0x30_32;
    a2->f0x40_32 = a1->f0xd8_32;
    return VCALL(a1, 17)(a1);
}
