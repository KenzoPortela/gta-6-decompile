#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144be3b50(struct s_144be3b50_0 *a1, struct s_144be3b50_1 *a2)
{
    int32_t v1, v9;
    struct s_144be3b50_32 *v2;
    uint32_t v3, v5, v6, v10;
    void *v4;
    uint128_t v7;
    struct s_144fdb1c0_1 *v8;
    uint8_t local_40[16];

    if (a2 == NULL || a1 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_144be3b50_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1 - 1;
    v2->f0xd98_32 = 0;
    v4 = (void *)v2 + 3432;
    v5 = (v3 < 2 ? v3 : 2) + 1;
    v6 = 0;
    do {
        v7 = *(uint128_u *)((void *)a2 + a2->f0x10_32 * v6 + 40);
        if (v7 == 0) break;
        *(uint64_u *)local_40 = v7;
        *(uint64_u *)&local_40[8] = (uint64_t)(v7 >> 64);
        if ((uint64_t)v7 == 0) goto continue_b9;
        v8 = (struct s_144fdb1c0_1 *)sub_14526e340(local_40);
        if (v8 != NULL) {
            v9 = v2->f0xd98_32;
            v2->f0xd98_32 = v9 + 1;
            sub_144fdb1c0(v4 + ((int64_t)v9 << 4), v8);
        }
    continue_b9:
        v10 = v6 + 1;
        v6 = v10;
    } while (v5 != v6);
    return;
}
