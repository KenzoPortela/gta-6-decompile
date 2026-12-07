#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422d2d80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_140d2ed10.h"
#include "americas/src/sub_story/game/network/network_1440348e0.h"

uint64_t sub_1422d2d80(struct s_1422d2d80_0 *a1, struct s_1422d2d80_1 *a2)
{
    uint32_t v1, v3, v9;
    void *v2, *v4, *v10, *v11;
    uint64_t v5, v6, v7, v8;

    v1 = a2->f0x94_32;
    sub_1440348e0(*(uint64_u *)&g_147bc7e50, v1);
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 2;
        v6 = v5 - 4;
        v7 = 0;
        for (;;) {
            v4 = v2 + v7;
            if (*(uint32_u *)v4 == v1) break;
            v7 = v7 + 4;
            if (v5 == v7) {
                return v3;
            }
        }
        if (v6 != v7) {
            v8 = v7 + 4;
            do {
                v9 = *(uint32_u *)(v2 + v8);
                if (v9 != v1) {
                    *(uint32_u *)v4 = v9;
                    v4 = v4 + 4;
                }
                v8 = v8 + 4;
            } while (v5 != v8);
        }
    }
    v10 = v2 + ((uint64_t)v3 << 2);
    if (v4 == v10) {
        return v3;
    }
    v11 = (void *)memmove(v4, v10, (a1->f0xc_32 - (uint64_t)v3) << 2);
    a1->f0xc_32 = a1->f0xc_32 - (uint32_t)(((uint64_t)v10 - (uint64_t)v4) >> 2);
    return (uint64_t)v11;
}
