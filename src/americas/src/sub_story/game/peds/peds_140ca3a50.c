#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ca3a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140ca3a80_0 *sub_140ca3a50(void)
{
    struct s_140ca3a80_0 *v1;

    v1 = (struct s_140ca3a80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_140ca3a80(v1);
    }
    return v1;
}

struct s_140ca3a80_0 *sub_140ca3a80(struct s_140ca3a80_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0((void *)a1 + 16, 0, 0);
    a1->f0x20_32 = 0;
    a1->f0x24_64 = 0xbf80000042c80000;
    a1->f0x2c_32 = 0xbf800000;
    a1->f0x30_8 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 20;
    a1->f0x40_8 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_8 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    return a1;
}
