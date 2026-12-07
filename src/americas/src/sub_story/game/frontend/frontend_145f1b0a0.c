#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145f1b0a0(void *a1)
{
    struct s_145f1b0a0_32 *v1;
    uint64_t v2, v3, v4, v5, v10;
    void *v6, *v7;
    uint32_t v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14abcc310;
            v9->vt->vf12__purecall(v9, v6);
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 24;
    } while (v4 <= v2);
    v10 = *(uint64_u *)a1;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_14abcc310;
        v11->vt->vf12__purecall(v11, v10);
    }
    *(uint64_u *)a1 = 0;
    return;
}
