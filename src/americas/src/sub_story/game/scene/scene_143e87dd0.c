#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e87dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf5f0.h"

void *sub_143e87dd0(struct s_143e87dd0_0 *a1)
{
    uint128_t v1;
    void *v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x51c501e3c0ce8d01;
    }
    v1 = sub_143eaf5f0();
    *(uint64_u *)a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x8_64;
    *(uint32_u *)v2 = v1;
    return v2;
}
