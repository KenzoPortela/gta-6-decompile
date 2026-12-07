#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d87f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/task/ai_142838050.h"

void sub_1456d87f0(struct s_1456d87f0_0 *a1, struct s_1456d87f0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v4, *v9, *v12;
    uint64_t v10;

    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    v3 = *(uint32_u *)&g_149251b28;
    v4 = (void *)((uint64_t)(v1 - (v1 < v2 ? 0 : v2)) * 12 + a2->f0x0_64);
    v5 = (uint32_t)(((uint64_t)v4 + 0xfffffffeb6dae4d0) >> 2) * 0xaaaaaaab;
    if (v3 != v5) {
        v6 = *(uint32_u *)g_149251b2c;
        v7 = v6 == v5 ? 0 : v3 - v1 + *(uint32_u *)g_149251b24;
        if (v6 >= v5) {
            v8 = v7;
        } else {
            v9 = v4 + 12;
            memmove(v4, v9, (void *)&g_149251b30 + (uint64_t)*(uint32_u *)g_149251b20 * 12 - (uint64_t)v9);
            v10 = (uint64_t)*(uint32_u *)g_149251b20 * 12;
            v11 = v7 + (uint32_t)((v10 + (uint64_t)&g_149251b30 - (uint64_t)v4) >> 2) * 0x55555555;
            if (v11 == 0) goto L_1456d8919;
            *(uint32_u *)(g_149251b2c + v10) = *(uint32_u *)&g_149251b38;
            *(uint64_u *)(g_149251b24 + v10) = *(uint64_u *)&g_149251b30;
            v8 = v11 - 1;
            v4 = (void *)&g_149251b30;
        }
        if (v8 != 0) {
            v12 = v4 + 12;
            memmove(v4, v12, g_149251b20 + (uint64_t)*(uint32_u *)g_149251b2c * 12 - (uint64_t)v12 + 16);
        }
    L_1456d8919:
        v13 = *(uint32_u *)g_149251b20;
        v14 = v13 + (uint64_t)*(uint32_u *)g_149251b2c - 1;
        *(uint32_u *)g_149251b2c = v14 - (v14 >= v13 ? v13 : 0);
        v15 = v13;
        v16 = v1;
    } else {
        v17 = *(uint32_u *)g_149251b20;
        v18 = v5 + 1;
        v19 = v18 - (v18 >= v17 ? v17 : 0);
        *(uint32_u *)&g_149251b28 = v19;
        v15 = v17;
        v16 = v19;
    }
    *(uint32_u *)g_149251b24 = *(uint32_u *)g_149251b24 - 1;
    a1->f0x0_64 = (uint64_t)&g_149251b30;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v16;
    return;
}
