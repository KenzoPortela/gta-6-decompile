#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144161090.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144161090(struct s_144161090_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8;
    void *v6, *v9, *v10, *v11;

    v1 = *(uint32_u *)&g_148012924;
    if (v1 != *(uint32_u *)&g_148012920) {
        v2 = v1;
        v3 = *(uint64_u *)&g_148012928;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
        v5 = *(uint32_u *)&g_148012924;
        v6 = *(ptr_u *)&g_148012928;
        if (v5 != 0) {
            v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint8_t *)v9 = *(uint8_t *)v10;
                    *(uint32_u *)(v9 + 4) = *(uint32_u *)(v10 + 4);
                    *(uint32_u *)(v9 + 8) = *(uint32_u *)(v10 + 8);
                }
                v8 = v8 + 12;
            } while (v7 != v8);
            v6 = *(ptr_u *)&g_148012928;
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)&g_148012928 = v3;
        *(uint32_u *)&g_148012920 = v4;
        v2 = *(uint32_u *)&g_148012924;
    }
    *(uint32_u *)&g_148012924 = v2 + 1;
    if (v3 != 0) {
        v11 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 12);
        *(uint8_t *)v11 = a1->f0x0_8;
        *(uint32_u *)(v11 + 4) = a1->f0x4_32;
        *(uint32_u *)(v11 + 8) = a1->f0x8_32;
    }
    return;
}
