#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14554eea0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_14554eea0(void *a1, void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)(v1 + 3620) * 40);
    }
    *(ptr_u *)a1 = a2;
    if (a2 != NULL) {
        sub_144eda510(g_14ab73240 + (int64_t)*(int8_t *)(a2 + 3620) * 40);
        v2 = *(ptr_u *)a1;
        if (__builtin_expect(!!((*(uint8_t *)(v2 + 73) & 0x18) != 0), 0)) {
            sub_144eda530(g_14ab73240 + (int64_t)*(int8_t *)(v2 + 3620) * 40);
            *(uint64_u *)a1 = 0;
        }
    }
    return;
}
