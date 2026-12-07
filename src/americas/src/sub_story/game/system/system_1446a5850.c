#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1446a5850.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_1410244e0.h"

int8_t sub_1446a5850(struct s_1410244e0_0 *a1)
{
    uint64_t v1;
    struct class_146663290 *v2;
    uint8_t local_50[64];

    *(ptr_u *)local_50 = (void *)&g_146663290;
    *(ptr_u *)&local_50[56] = local_50;
    v1 = sub_1410244e0(a1, local_50);
    v2 = *(ptr_u *)&local_50[56];
    if (v2 != NULL) {
        v2->vt->vf4(v2, (void *)v2 != local_50);
    }
    return (int32_t)v1 > 0;
}

struct class_146663290 *sub_1446a58a0(uint64_t a1, struct class_146663290 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146663290;
    }
    return a2;
}
