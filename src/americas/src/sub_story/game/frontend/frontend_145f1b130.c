#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b130.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145f1b130(struct s_145f1b130_0 *a1)
{
    void *v1, *v2, *v5, *v6, *v9, *v10, *v13, *v14, *v17, *v18;
    uint32_t v3, v7, v11, v15, v19;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v20;

    v1 = (void *)(a1->f0x30_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(a1->f0x28_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (void *)(a1->f0x20_64 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14abcc310;
        v12->vt->vf12__purecall(v12, v9);
    }
    v13 = (void *)(a1->f0x18_64 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = atomic_add32((uint64_t)v14, 0xffffffff);
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14abcc310;
        v16->vt->vf12__purecall(v16, v13);
    }
    v17 = (void *)(a1->f0x10_64 & 0xfffffffffffffffc);
    v18 = v17 + 8;
    v19 = atomic_add32((uint64_t)v18, 0xffffffff);
    if (v19 == 1) {
        v20 = *(ptr_u *)&g_14abcc310;
        v20->vt->vf12__purecall(v20, v17);
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
