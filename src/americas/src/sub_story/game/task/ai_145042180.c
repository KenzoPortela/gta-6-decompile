#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/control/control_1406fccb0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

uint64_t sub_145042180(struct s_144f93030_0 *a1)
{
    sub_140188d40(a1);
    return sub_1450421a0(a1);
}

uint64_t sub_1450421a0(struct s_144f93030_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12;
    struct s_1450421a0_32 *v2;
    uint64_t v7, v8, v14;
    uint8_t v10, v13;
    void *v11;
    uint32_t local_1c;

    sub_144f93030(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0x1ffff) {
        sub_140188ef0(a1);
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fd288;
    sub_140004b40(&g_1499fd168);
    v3 = v2->f0x0_32;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = v2->f0x8_64;
        v8 = ((v6 >> 16) ^ v6) & v4;
        v9 = *(uint32_u *)(v7 + (v8 << 3));
        v10 = v9 != 0x1ffff;
        if (((v9 == v1) | (v9 == 0x1ffff)) == 0) {
            v11 = (void *)(v7 + 8);
            for (;;) {
                v8 = (uint32_t)(((uint64_t)v11 + (v8 << 3) - v7) >> 3) & v4;
                v12 = *(uint32_u *)(v7 + (v8 << 3));
                v13 = v12 != 0x1ffff;
                v10 = v13;
                if ((v13 & (v12 != v1)) == 0) break;
            }
        }
        if (v10 != 0) {
            v14 = *(uint64_u *)(v2->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (v8 << 3) + 4) << 3));
            sub_144d9dab0(&g_1499fd168);
            if (v14 == 0) {
                sub_140188ef0(a1);
                v14 = 0;
            }
            return v14;
        }
    }
    sub_144d9dab0(&g_1499fd168);
    sub_140188ef0(a1);
    return 0;
}
