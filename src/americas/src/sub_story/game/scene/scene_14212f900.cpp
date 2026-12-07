#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14212f900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_14212f900(struct class_146697800 *a1, struct class_1466998a0 *a2)
{
    struct class_1465e3050 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_70[16];
    uint32_t local_58;
    uint8_t local_38[28];

    v1 = (struct class_1465e3050 *)sub_141606b70(((struct s_14036ec40_0 *)(a1)), 8);
    v1->f0x18_32 = 1;
    v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_38))->ctor_2(a2, v2, 0);
    *(ptr_u *)local_38 = (void *)&g_14669b0e0;
    v3 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_38[8] + 0x3b30) + 8))));
    v4 = *(uint32_u *)(v3 + ((int64_t)*(int32_u *)&local_38[24] << 2) + 76);
    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_38[8])), v4, ((struct s_14031f560_33 *)(local_70)), 0);
    sub_141342d00(((void *)(*(uint64_u *)local_70)), *(uint64_u *)&local_70[8], &local_58);
    v1->f0x50_f32 = as_f32(local_58) * 0.5f;
    return;
}
