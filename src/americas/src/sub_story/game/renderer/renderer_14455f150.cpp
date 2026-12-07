#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f150.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_142350ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_14455f270.h"

void class_146632040::vf1(uint64_t a2, uint64_t a3, struct s_140096f50_41 *a4)
{
    void *v1, *v3, *v4;
    struct s_14455f150_32 *v2;
    uint64_t v5;
    uint64_t local_20;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf1(__noarg, a3, a4);
    v1 = (void *)(a4->f0x38_64 + 56);
    for (;;) {
        v2 = ((struct s_142350ba0_1 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 3) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = (void *)v2->f0x18_64;
    v4 = ((char *)((void *)this)) + 56;
    local_20 = (uint64_t)v3;
    if ((void *)v3 == &g_146d328f8) {
        sub_14455f270(((struct class_146631f80 *)(v4)), a3, &local_20);
        return;
    }
    v5 = *(uint64_u *)v3 + 8;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    sub_14455f270(((struct class_146631f80 *)(v4)), a3, &local_20);
    sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3))); return;
}
