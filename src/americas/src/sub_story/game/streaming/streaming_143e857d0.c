#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e857d0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

int32_t sub_143e857d0(struct s_143e857d0_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xdefc528db7c473ab;
    }
    v1 = sub_1400708d0();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
