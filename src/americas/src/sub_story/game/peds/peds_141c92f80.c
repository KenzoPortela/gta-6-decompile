#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c92f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_145989040.h"

void sub_141c92f80(void)
{
    int32_t v1, v6;
    uint64_t v2, v4;
    int64_t v3, v7;
    void *v5;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_1499a9fa4 - 1;
    if (v1 <= -1) {
        return;
    }
    v2 = ((uint64_t)(uint32_t)v1 << 2) + ((uint64_t)(uint32_t)v1 << 3);
    v3 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v4 = *(uint64_u *)&g_1499a9fa8 + v2;
        if (*(uint32_u *)v4 != 0) {
            v5 = (void *)(v4 + 8);
            sub_144f16940(v5, &local_34);
            if ((~local_34 & 0xfffffff) != 0) {
                v6 = *(uint32_u *)(v4 + 4);
                if (v6 >= 0) {
                    if ((uint32_t)(((int32_t)((v6 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 4) >= 0xfffffffd) goto L_b7;
                }
                sub_144fefc30(v5);
                sub_145989040(*(uint64_u *)&g_1499a9fa8 + v2);
            }
        }
    L_b7:
        v2 = v2 - 12;
        v7 = v3 - 1;
        if (v3 < 2) break;
        v3 = v7;
    }
    return;
}
