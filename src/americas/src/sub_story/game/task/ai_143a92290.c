#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97030.h"
#include "americas/src/sub_story/game/task/ai_145ef7800.h"

void sub_143a92290(struct s_143a92290_0 *a1)
{
    uint8_t v1;
    struct s_143a92290_32 *v2;
    uint32_t v3, v4, v5, v8, v13, v18, v20, v21, v22;
    uint64_t v6, v7, v9, v10, v12, v15, v25;
    bool v11, v17, v19, v23;
    uint16_t v14, v16;
    struct s_143a92290_33 *v24;
    uint32_t local_1c;

    if (a1->f0x30_8 != 4) {
        return;
    }
    if ((uint8_t)sub_1401e0da0(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = *(uint32_u *)&g_1491ad924;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = *(uint64_u *)&g_1491ad918;
    v7 = *(uint64_u *)&g_1491ad910;
    if ((~v7 & 0xffff00000000) != 0) {
        for (;;) {
            v8 = (uint16_t)(v7 >> 32) * v3;
            v9 = (uint32_t)(v7 + 1) | ((v7 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v6 + v8) << 32);
            v10 = atomic_cas64((uint64_t)&g_1491ad910, v7, v9);
            v11 = v7 == v10;
            v7 = v11 ? v7 : v10;
            if (v11) break;
            if ((~v7 & 0xffff00000000) == 0) goto L_b13;
        }
        v12 = *(uint64_u *)&g_1491ad918;
        v13 = *(uint32_u *)&g_1491ad924;
        v14 = ((uint32_t)v6 + v8 - (uint32_t)v12) / v13;
        if (v14 != 0xffff) {
            if (v12 != 0) {
                *(uint64_u *)(v12 + v13 * v14) = (uint64_t)v5 | 0x800000000000;
            }
            v15 = *(uint16_u *)&g_1491ad928;
            for (;;) {
                *(uint16_u *)(*(uint64_u *)&g_1491ad930 + ((uint64_t)v14 << 1)) = v15;
                v16 = atomic_cas16((uint64_t)&g_1491ad928, (uint16_t)v15, v14);
                v17 = (uint16_t)v15 == v16;
                if ((uint16_t)v15 == v16) {
                    return;
                }
                v15 = v17 ? v15 : (v15 & 0xffffffffffff0000) | v16;
            }
        }
    }
L_b13:
    v18 = atomic_cas32((uint64_t)&g_149247ea0, 0, 1);
    v19 = v18 == 0;
    if ((uint32_t)(v19 ? 0 : (uint64_t)v18) == 1) {
        v20 = 8;
        do {
            local_1c = 0;
            v21 = 0;
            for (;;) {
                if (v21 >= v20) break;
                v21 = v21 + 1;
                local_1c = v21;
            }
            v22 = atomic_cas32((uint64_t)&g_149247ea0, 0, 1);
            v23 = v22 == 0;
            v20 = shl32(v20, (uint8_t)(v20 < 1024));
        } while ((uint32_t)(v23 ? 0 : (uint64_t)v22) == 1);
    }
    v24 = (struct s_143a92290_33 *)((void * (*)(FD_ANYARGS))sub_145ef7800)(v5, 1);
    if (v24 != NULL) {
        v25 = v24->f0x8_64 + 120;
        *(uint32_u *)v25 = *(uint32_u *)v25 | 0x8000;
    }
    *(uint32_u *)&g_149247ea0 = 0;
    return;
}
