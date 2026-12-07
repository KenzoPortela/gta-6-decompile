#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418cdc50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"

void sub_1418cdc50(struct class_1466984a0 *a1)
{
    struct s_144ff7ca0_0 *v1;
    uint8_t local_3c[12];
    uint8_t local_30[29];

    v1 = (struct s_144ff7ca0_0 *)sub_14036ec00(a1->f0x10_64);
    sub_144ffb190(v1, 0x19c78d61, a1->f0x128_64, 1);
    sub_145296530(v1, 0x4e518d3d, a1->f0x130_64);
    sub_144ff7ca0(v1, 0x8a88f726);
    if (*(uint32_u *)(a1->f0x20_64 + 108) != 4) {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[8] = 0;
        *(uint64_u *)&local_30[16] = 0xffffffff00000000;
        *(uint32_u *)local_3c = 0;
        *(uint32_u *)&local_30[24] = 0;
        *(uint8_t *)&local_30[28] = 0;
        *(uint64_u *)&local_3c[4] = 0x3f40000000000000;
        sub_1418cdd00(a1, local_3c, local_30, 0);
    }
    return;
}
