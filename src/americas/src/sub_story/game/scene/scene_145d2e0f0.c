#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d2e0f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"

int8_t sub_145d2e0f0(struct s_145d2e0f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v11;
    struct s_145d2e0f0_32 *v2, *v6, *v9;
    uint64_t v3, v4, v5, v8, v10;
    uint8_t v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_145d2e0f0_32 *)a1->f0x8_64;
    v3 = sub_140bc0170(a2);
    v4 = sub_140bc0170(v2->f0x0_32);
    if (v4 == v3) {
        if (v2->f0x8_64 == a3) {
            v5 = 0;
            v6 = v2;
            v7 = 1;
            goto L_b3;
        }
    }
    v8 = (uint64_t)v1 - 1;
    v5 = 0;
    v9 = v2;
    for (;;) {
        if (v8 == v5) {
            return 0;
        }
        v10 = sub_140bc0170(v9->f0x20_32);
        v5 = v5 + 1;
        if (v10 != v3 || v9->f0x28_64 != a3) {
            v9 = (void *)v9 + 32;
        } else {
            break;
        }
    }
    v6 = (void *)v9 + 32;
    v7 = v5 < v1;
L_b3:
    v11 = v1 - 1;
    if (v11 != (uint32_t)v5) {
        *(v256_u *)v6 = *(v256_u *)((void *)v2 + ((uint64_t)v11 << 5));
        v5 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v5;
    return v7;
}
