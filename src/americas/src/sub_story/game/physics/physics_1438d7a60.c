#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1438d7a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2700.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/task/ai_1438d4ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1438d7a60(struct s_1438d7a60_0 *a1)
{
    uint32_t v1, v5, v8;
    void *v2, *v3, *v6, *v7, *v11, *v12;
    uint64_t v4, v9, v10, v13;
    struct s_1450cb0e0_0 *v14;

    sub_140004b40(&g_149090178);
    v1 = *(uint32_u *)&g_1492ab4b4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492ab4b8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)a1) {
            if (v4 == 8) goto L_b8;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        v5 = v1 - 1;
        v6 = v2 + ((uint64_t)v5 << 3);
        if (v6 != v3) {
            *(uint64_u *)v3 = *(uint64_u *)v6;
        }
        *(uint32_u *)&g_1492ab4b4 = v5;
    }
L_b8:
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 5);
        v10 = 0;
        do {
            v11 = v7 + v10;
            *(uint32_u *)(v11 + 20) = 0;
            v12 = v11 + 24;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 16) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 48;
        } while (v9 != v10);
        v7 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0x10_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, (void *)a1 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    sub_144d9dab0(&g_149090178); return;
}
