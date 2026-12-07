#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438bbdf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141bca850.h"
#include "americas/src/sub_story/game/task/ai_142cdd040.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_1456ea3b0.h"
#include "americas/src/sub_story/game/peds/peds_1456ea450.h"

void sub_1438bbdf0(struct class_146516e30 *a1)
{
    struct s_14529f360_0 *v1;
    uint64_t v2;
    struct s_1450cb0e0_0 *v3;
    uint64_t local_488;
    uint64_t local_430;
    uint8_t local_418[144];
    uint8_t local_388[864];

    a1->f0x12d_8 = 1;
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f02e60(a1->f0x128_32)));
        if (v2 != 0) {
            ((struct class_1466dfb20 *)((struct class_1466dfb20 *)&local_488))->ctor_3(((void *)(v2)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
            sub_1456ea450(((struct class_14641c458 *)(local_388)), 10, ((struct s_1434f0fc0_1 *)(&local_488)));
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 304)), ((struct class_1461bf888 *)(local_418)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
            local_488 = (uint64_t)&g_1466dfb20;
            v3 = (struct s_1450cb0e0_0 *)local_430;
            if (v3 != NULL) {
                sub_1450cb0e0(v3, &local_430);
            }
        }
    }
    return;
}
