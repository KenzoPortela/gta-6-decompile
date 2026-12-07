#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85700.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"

int32_t sub_143e85700(struct s_143e85700_0 *a1)
{
    int64_t v1;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x30eff3e882056a7;
    }
    v1 = sub_143eb1ef0();
    *(uint64_u *)a1->f0x8_64 = (int32_t)v1;
    return v1;
}
