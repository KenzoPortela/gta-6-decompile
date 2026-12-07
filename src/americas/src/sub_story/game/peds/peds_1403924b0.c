#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1403924b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"

void sub_1403924b0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5, *v6;

    if (a2 == NULL) {
        return;
    }
    v1 = (uint64_t)a1 * 1360;
    v2 = (void *)g_147b95d10 + v1;
    memcpy(a2, v2, 272);
    sub_14522e0b0(v2);
    v3 = (void *)&g_147b95e20 + v1;
    memcpy(a2 + 272, v3, 272);
    sub_14522e0b0(v3);
    v4 = (void *)&g_147b95f30 + v1;
    memcpy(a2 + 544, v4, 272);
    sub_14522e0b0(v4);
    v5 = (void *)&g_147b96040 + v1;
    memcpy(a2 + 816, v5, 272);
    sub_14522e0b0(v5);
    v6 = (void *)&g_147b96150 + v1;
    memcpy(a2 + 1088, v6, 272);
    sub_14522e0b0(v6); return;
}
