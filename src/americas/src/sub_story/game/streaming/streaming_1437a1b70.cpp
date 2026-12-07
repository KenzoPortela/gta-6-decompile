#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1b70.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/renderer/renderer_143780c30.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"

void class_146505a00::vf5()
{
    uint16_t v1;
    uint64_t v2;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf5();
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_143780c30(((struct s_143780bb0_0 *)(*(uint64_u *)(this->f0x50_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}
