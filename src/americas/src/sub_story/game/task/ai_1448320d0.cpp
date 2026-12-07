#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1448320d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

struct s_1400065c0_32 *class_1466806f0::vf10(struct s_1400065c0_32 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1448320d0_32 *v3;
    void *v4;

    v1 = this->f0x210_64;
    v2 = this->f0x20c_8;
    v3 = (struct s_1448320d0_32 *)sub_142179f50(12, 4);
    if (v3 != NULL) {
        v3->f0x0_8 = v2;
        v3->f0x4_64 = v1;
    }
    v4 = ((char *)((void *)v3)) + 12;
    *(uint128_u *)a2 = v_shuffle64x2((uint128_t)(uint64_t)v3, (uint128_t)(uint64_t)v4, 0, 2);
    a2->f0x10_64 = (uint64_t)v4;
    return a2;
}
