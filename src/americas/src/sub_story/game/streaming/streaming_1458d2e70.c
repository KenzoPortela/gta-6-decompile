#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"

void sub_1458d2e70(struct s_1458d2e70_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1); return;
    }
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3) - 8);
        if ((void *)v4 != &g_146d328f8) {
            sub_1402b8320(*(uint64_u *)v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v1); return;
}
