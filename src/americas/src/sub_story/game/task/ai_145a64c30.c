#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a64c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b130.h"

void sub_145a64c30(void *a1)
{
    struct s_145a64c30_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct class_14663bde0 *v6;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        if (*(uint64_u *)v5 != -2) {
            sub_145f1b130(v5);
        }
        v4 = v4 + 1;
        v3 = v3 + 64;
    } while (v4 <= v2);
    v6 = *(ptr_u *)&g_14abcc310;
    v6->vt->vf12__purecall(v6, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}
