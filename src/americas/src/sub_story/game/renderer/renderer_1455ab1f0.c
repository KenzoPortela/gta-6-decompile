#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab1f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140ba4bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88780.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab1d0.h"

void sub_1455ab1f0(void)
{
    uint16_t v1, v5;
    void *v2, *v18;
    uint64_t v3, v6, v12, v14, v16;
    uint32_t v4, v9, v10, v11, v13, v15, v19;
    struct s_1455ab1f0_32 *v7;
    struct s_1455ab1f0_33 *v8;
    bool v17;
    int32_t v20;

    v1 = *(uint16_u *)&g_14a0242f0;
    v2 = *(ptr_u *)&g_14a0242e8;
    if (v1 == 0) {
        v3 = 0;
        qsort(v2, v3, 8, sub_1455ab1d0); return;
    }
    v4 = 0;
    v5 = v1;
    do {
        v6 = (uint64_t)v4 << 3;
        v7 = *(ptr_u *)(v2 + v6);
        if (v7 == NULL || (v7->f0x4_8 & 4) == 0) goto continue_b2;
        v8 = *(ptr_u *)&g_1475287e0;
        v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
        v10 = ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0x7f000000) | v9) + 0x1000000;
        v11 = (v10 & 0x7f000000) != 0 ? v10 : (v9 & 0xffffff) | 0x1000000;
        v12 = v8->f0x20_64;
        v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        v14 = v11 & 0xffffff;
        v15 = v11 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0xffffff) | v15;
            v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
            v17 = v12 == v16;
            if (v12 != v16) {
                v12 = v17 ? v12 : v16;
            } else {
                break;
            }
        }
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v7);
        }
        *(uint64_u *)(*(uint64_u *)&g_14a0242e8 + v6) = 0;
        v18 = *(ptr_u *)&g_14a0242e8;
        v19 = *(uint32_u *)&g_14a0242f0 - 1;
        *(uint16_u *)&g_14a0242f0 = v19;
        *(uint64_u *)(v18 + ((uint64_t)(v4 & 0xffff) << 3)) = *(uint64_u *)(v18 + ((uint64_t)(v19 & 0xffff) << 3));
        v4 = v4 - 1;
        v5 = *(uint16_u *)&g_14a0242f0;
        v2 = *(ptr_u *)&g_14a0242e8;
    continue_b2:
        v20 = v4 + 1;
        v4 = v20;
    } while ((int32_t)v4 < v5);
    v3 = v5;
    qsort(v2, v3, 8, sub_1455ab1d0); return;
}
