#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14210.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t sub_145a14210(struct s_145a14210_0 *a1, struct s_145a14210_1 *a2)
{
    void *v1;
    uint64_t v2;

    sub_145118560(a2);
    v1 = (void *)a1 + 32;
    v2 = sub_145311e80(v1);
    if ((uint8_t)v2 != 0) {
        a2->f0xd_64 = a1->f0x2d_64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        sub_1453c60b0((void *)a2 + 24, (void *)a1 + 56);
        a2->f0x30_64 = a1->f0x50_64;
        v2 = (uint32_t)v2;
    }
    return v2;
}
