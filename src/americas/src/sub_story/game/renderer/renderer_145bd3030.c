#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3030.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e6c60.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_145bd3030(struct s_145bd3030_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_149e38484;
    if (v1 != *(uint32_u *)&g_149e38480) {
        v2 = v1;
    } else {
        sub_145bd30b0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149e38484;
    }
    v3 = *(ptr_u *)&g_149e38488;
    *(uint32_u *)&g_149e38484 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v4 = a1->f0x0_64;
        *(uint64_u *)(v4 + 8) = a1->f0x8_64;
        *(uint32_u *)(v4 + 16) = a1->f0x10_32;
        *(uint32_u *)(v4 + 20) = a1->f0x14_32;
    }
    return v3;
}

void sub_145bd30b0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_149e38484;
    v4 = *(ptr_u *)&g_149e38488;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)(v7 + 8) = *(uint64_u *)(v8 + 8);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
                *(uint32_u *)(v7 + 20) = *(uint32_u *)(v8 + 20);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_149e38488;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149e38488 = v2;
    *(uint32_u *)&g_149e38480 = a1;
    return;
}
