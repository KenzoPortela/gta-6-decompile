#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fcdab0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_141fcdab0(void)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v6, *v9, *v10, *v12;
    uint64_t v7, v8, v11;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_147c1cf98), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 129) {
            v3 = v1;
            v4 = (void *)&g_147c1cfa8;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 5);
            v3 = *(uint32_u *)&g_147c1cf9c;
        }
        v5 = *(ptr_u *)&g_147c1cfa0;
        if (v3 != 0) {
            v6 = v5 + 4;
            v7 = (uint64_t)v3 << 5;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (v9 != NULL) {
                    v10 = v6 + v8;
                    *(uint32_u *)v9 = *(uint32_u *)(v10 - 4);
                    *(uint128_u *)(v9 + 4) = *(uint128_u *)v10;
                    *(uint64_u *)(v9 + 18) = *(uint64_u *)(v10 + 14);
                }
                v8 = v8 + 32;
            } while (v7 != v8);
            v5 = *(ptr_u *)&g_147c1cfa0;
        }
        if (((v5 == NULL) | ((void *)v5 == &g_147c1cfa8)) == 0) {
            sub_144d9c130(v5);
        }
        *(ptr_u *)&g_147c1cfa0 = v4;
        *(uint32_u *)&g_147c1cf98 = v2;
        v11 = *(uint32_u *)&g_147c1cf9c;
    } else {
        v11 = v1;
        v4 = *(ptr_u *)&g_147c1cfa0;
    }
    *(uint32_u *)&g_147c1cf9c = v11 + 1;
    v12 = v4 + ((uint64_t)(uint32_t)v11 << 5);
    if (v4 != NULL) {
        *(uint32_u *)v12 = 0x1ffff;
        *(uint32_u *)(v12 + 8) = 0xfffcffff;
        *(uint64_u *)(v12 + 16) = 0;
        *(uint16_u *)(v12 + 24) = 0;
    }
    return v12;
}
