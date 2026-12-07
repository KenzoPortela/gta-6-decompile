#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141935a80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_141935a80(struct s_141935a80_0 *a1)
{
    uint64_t v1;

    v1 = sub_141935aa0(a1);
    a1->f0x19d7_8 = a1->f0x19d7_8 & 0xfc;
    return v1;
}

int32_t sub_141935aa0(struct s_141935aa0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e59120(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 == 0) {
        if ((int32_t)a1->f0x18c4_32 > -1) {
            a1->f0x19d6_8 = a1->f0x19d6_8 | 2;
        }
        a1->f0x1e0_32 = 0;
        a1->f0x440_32 = 0;
        a1->f0x6a0_32 = 0;
        a1->f0x900_32 = 0;
        a1->f0xb60_32 = 0;
        a1->f0xdc0_32 = 0;
        a1->f0x1020_32 = 0;
        a1->f0x1280_32 = 0;
        a1->f0x14e0_32 = 0;
        a1->f0x1740_32 = 0;
        v1 = 0;
    }
    return v1;
}
