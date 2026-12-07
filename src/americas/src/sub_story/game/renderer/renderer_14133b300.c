#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14133b300.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"

int32_t sub_14133b300(uint32_t a1, struct s_14133b300_1 *a2)
{
    struct s_14133b300_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_24;
    uint64_t local_20;

    v1 = *(ptr_u *)&g_1492d7da8;
    v2 = (void *)sub_14133b390(v1->f0x28_64, v1->f0x30_32, a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        VCALL(v2, 3)(v2, &local_20);
        v4 = local_20;
        local_24 = 0x3fffff;
        sub_1400bf810(v4, &local_24, 0);
        v5 = local_24;
        a2->f0x4c_32 = v5;
        if ((~v5 & 0x3fffff) == 0) {
            v3 = 0;
        } else {
            a2->f0x60_32 = 4;
            a2->f0x8c_16 = 14;
            a2->f0x91_8 = a2->f0x91_8 | 1;
            v3 = 1;
        }
    }
    return v3;
}
