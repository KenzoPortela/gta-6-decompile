#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ebbab0.h"
#include "americas/src/sub_story/game/scene/scene_140961250.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"

int8_t sub_145ebbab0(void *a1)
{
    uint8_t v1;
    int32_t v2, v3, v4;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 == NULL || *(uint8_t *)a1 == 0) {
        v1 = 0;
    } else {
        sub_142759920(&g_14983d4b0, &local_1c, &local_24);
        sub_142759920(a1, &local_20, &local_28);
        v2 = local_1c;
        v3 = local_20;
        if (v2 < v3) {
            v1 = 1;
        } else if (v2 != v3) {
            v1 = v2 <= v3;
        } else {
            v4 = local_24;
            v1 = v4 < (int32_t)local_28;
        }
    }
    return v1;
}
