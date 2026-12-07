#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bc5830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141bc5830_0 *sub_141bc5830(struct s_141bc5830_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_1403c9020_0 *v3;
    uint32_t v4;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x18_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x19_8 = 0;
    }
    a1->f0x1c_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    sub_1401bd1f0((void *)a1 + 56, 0, 0);
    a1->f0x18_8 = 0;
    v3 = (struct s_1403c9020_0 *)a1->f0x10_64;
    v4 = a1->f0xc_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        do {
            sub_1403c9020(v3);
            v3 = (void *)v3 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        v3 = (struct s_1403c9020_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
