#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc3050.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7e0.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/physics/physics_1459fc410.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"

void sub_142bc3050(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v8;
    uint64_t v3, v7;

    if (a1 == 2) {
        v1 = *(uint32_u *)&g_147bde628;
        *(v256_u *)&g_14800a1a0 = v256(0, 0, 0, 0);
        *(uint32_u *)&g_14800a1c0 = 0x3eaaaaab;
        if (*(uint32_u *)&g_14800a1d4 < v1) {
            if (*(uint32_u *)&g_14800a1d0 < v1) {
                sub_145abfe50(&g_14800a1d0, v1);
            }
            *(uint32_u *)&g_14800a1d4 = 0;
        }
        sub_1459fc410();
        if (*(uint32_u *)&g_147bde6b0 == 0) {
            return;
        }
    } else {
        if (*(uint32_u *)&g_147bde6b0 == 0) {
            return;
        }
        if (a1 == 32) {
            v2 = (void *)&g_147bde630;
            v3 = 0;
            do {
                v4 = *(ptr_u *)v2;
                VCALL(v4, 1)(v4, 32, &g_14800a1a0);
                v5 = *(ptr_u *)v2;
                VCALL(v5, 3)(v5, &g_14800a1a0);
                v3 = v3 + 1;
                v2 = v2 + 8;
            } while (v3 < *(uint32_u *)&g_147bde6b0);
            return;
        }
    }
    v6 = (void *)&g_147bde630;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)v6;
        VCALL(v8, 1)(v8, a1, &g_14800a1a0);
        v7 = v7 + 1;
        if (v7 >= *(uint32_u *)&g_147bde6b0) {
            return;
        }
        v6 = v6 + 8;
    }
}
