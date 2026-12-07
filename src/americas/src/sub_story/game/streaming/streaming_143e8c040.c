#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e8c040.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea0030.h"

int8_t sub_143e8c040(struct s_143e8c040_0 *a1)
{
    uint64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7a98585a5e66d0d9;
    }
    v1 = sub_143ea03b0();
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v1;
    return v1;
}
