#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b97cf0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"

void sub_142b97cf0(uint32_t a1)
{
    uint64_t v1, v2, v7, v13, v14;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v11, v15;
    bool v12;

    v1 = (uint64_t)a1 * 20;
    v2 = *(uint64_u *)&g_147be02c8 + v1 + 4;
    v3 = atomic_add32(v2, 0xffffffff);
    if (v3 != 1) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_147be02c8 + v1 + 16) = 1;
    v4 = *(uint32_u *)&g_147be0300;
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 == v4) {
        return;
    }
    if (*(uint32_u *)&g_147be0308 - *(uint32_u *)&g_147be0304 >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = *(uint32_u *)&g_147be0308;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)&g_147be0310 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = *(uint32_u *)&g_147be0308;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&g_147be0308, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint64_t)((uint32_t)v13 & v6) << 2;
                    *(uint32_u *)(*(uint64_u *)&g_147be0318 + v14) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_147be0310 + v14) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = *(uint32_u *)&g_147be0300;
        v5 = v15;
    } while (v9 - *(uint32_u *)&g_147be0304 < v5);
    return;
}
