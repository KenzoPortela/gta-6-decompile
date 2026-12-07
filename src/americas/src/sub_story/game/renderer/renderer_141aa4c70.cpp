#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"

void class_146632020::vf1(uint64_t a2, uint64_t a3, struct s_140096f50_41 *a4)
{
    void *v1, *v3, *v4;
    struct s_141aa4c70_32 *v2;
    uint64_t v5;
    uint64_t local_20;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf1(__noarg, a3, a4);
    v1 = (void *)(a4->f0x38_64 + 56);
    for (;;) {
        v2 = ((struct s_141aa4c70_32 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 4) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = (void *)v2->f0xe8_64;
    v4 = ((char *)((void *)this)) + 56;
    local_20 = (uint64_t)v3;
    if ((void *)v3 == &g_146d328f8) {
        sub_141aa4d00(((struct class_146568df0 *)(v4)), a3, &local_20);
        return;
    }
    v5 = *(uint64_u *)v3 + 8;
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    sub_141aa4d00(((struct class_146568df0 *)(v4)), a3, &local_20);
    sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3))); return;
}

void sub_141aa4d00(struct s_141aa4d00_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v3, v4, v7;
    void *v2, *v5, *v6;

    v1 = a1->f0x20_64;
    sub_141aa4da0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((uint64_t)(((char *)((void *)a1)) + 24)), v1 + 1);
    v2 = (void *)a1->f0x18_64;
    if (v1 != -1 && v2 != NULL) {
        *(ptr_u *)(((char *)(v2)) + (v1 << 3)) = (void *)&g_146d328f8;
    }
    v3 = a1->f0x20_64 - 1;
    v4 = v3 - a2;
    if (v3 > a2) {
        v5 = ((char *)(v2)) + (a2 << 3);
        memmove(((char *)(v5)) + 8, v5, v4 << 3);
        v2 = (void *)a1->f0x18_64;
    }
    if (v2 != NULL) {
        v6 = *(ptr_u *)a3;
        *(ptr_u *)(((char *)(v2)) + (a2 << 3)) = v6;
        if ((void *)v6 != &g_146d328f8) {
            v7 = *(uint64_u *)v6 + 8;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
        }
    }
    return;
}
