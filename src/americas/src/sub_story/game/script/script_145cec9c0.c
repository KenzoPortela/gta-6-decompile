#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cec9c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

int32_t sub_145cec9c0(struct s_145cec9c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x118_64;
    local_14 = v1;
    v2 = sub_144dd1920(&local_14, 4, a3 + a2);
    local_18 = (uint32_t)(v1 >> 32);
    v3 = sub_144dd1920(&local_18, 4, (uint32_t)v2);
    v4 = sub_144dd1920((void *)a1 + 224, 4, (uint32_t)v3);
    v5 = sub_144dd1920((void *)a1 + 228, 4, (uint32_t)v4) * 9;
    return ((v5 >> 11) ^ v5) * 0x8001;
}
