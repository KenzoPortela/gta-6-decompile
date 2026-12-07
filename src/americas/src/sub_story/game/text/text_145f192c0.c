#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f192c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145f192c0(void *a1, uint64_t a2)
{
    void *v1, *v3;
    struct s_14503e5c0_0 *v2;
    struct s_145f192c0_32 *v4;
    struct s_1402b8500_0 *v5;
    struct s_14503e5c0_0 *v6;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 6) - 16;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        v3 = *(ptr_u *)(v1 - 8);
        if ((void *)v3 != &g_146d328f8) {
            sub_1402b8320(*(uint64_u *)v3);
        }
        v4 = *(ptr_u *)(v1 - 16);
        if (v4 != NULL) {
            VCALL(&v4->f0x10_64, 2)((void *)v4 + 16);
        }
        v5 = *(ptr_u *)(v1 - 24);
        if (v5 != NULL) {
            sub_1402b8500(v5);
        }
        v6 = *(ptr_u *)(v1 - 32);
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
        v1 = v1 - 64;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
