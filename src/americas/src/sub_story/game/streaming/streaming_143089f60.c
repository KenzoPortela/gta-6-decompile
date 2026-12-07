#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143089f60.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

int8_t sub_143089f60(struct s_143089f60_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (a1->f0x10_64 != 0) & ((a1->f0xd0_32 & 0x1fc0000) == 0x40000);
    if (v1 != 1) {
        return v1;
    }
    v2 = a1->f0x518_64;
    if (((uint8_t)v2 & 0x40) == 0) {
        a1->f0x518_64 = v2 | 0x40;
    }
    v3 = a1->f0x500_32;
    if (((uint8_t)v3 & 0x20) != 0) {
        a1->f0x500_32 = v3 & 0xffffffdf;
    }
    return v1;
}
