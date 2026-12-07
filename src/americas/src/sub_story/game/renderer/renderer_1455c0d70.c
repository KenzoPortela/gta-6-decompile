#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_1455c0d70(struct s_1455c0d70_0 *a1, struct s_1455c0d70_1 *a2)
{
    uint32_t v1, v2, v3, v6, v11, v12, v13;
    void *v4, *v5, *v9, *v15;
    uint64_t v7, v8, v10, v14;

    v1 = a2->f0x8_32;
    v2 = a1->f0x8_32;
    v3 = v2 < v1 ? v2 : v1;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x0_64;
    v5 = (void *)a1->f0x0_64;
    v6 = v3 - 1;
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v7 = 0;
        for (;;) {
            v8 = v7 << 2;
            v9 = v5 + v8;
            *(uint32_u *)v9 = *(uint32_u *)v9 | *(uint32_u *)(v4 + v8);
            v7 = v7 + 1;
            if (v6 == v7) {
                v10 = v6;
                v11 = a2->f0xc_32;
                v12 = a1->f0xc_32;
                v13 = (v12 < v11 ? v12 : v11) & 0x1f;
                v14 = v10 << 2;
                v15 = v5 + v14;
                *(uint32_u *)v15 = *(uint32_u *)v15 | ((-(int32_t)(v13 == 0) | ~shl32(0xffffffff, (uint8_t)v13)) & *(uint32_u *)(v4 + v14));
                return;
            }
        }
    }
    v10 = 0;
    v11 = a2->f0xc_32;
    v12 = a1->f0xc_32;
    v13 = (v12 < v11 ? v12 : v11) & 0x1f;
    v14 = v10 << 2;
    v15 = v5 + v14;
    *(uint32_u *)v15 = *(uint32_u *)v15 | ((-(int32_t)(v13 == 0) | ~shl32(0xffffffff, (uint8_t)v13)) & *(uint32_u *)(v4 + v14));
    return;
}
