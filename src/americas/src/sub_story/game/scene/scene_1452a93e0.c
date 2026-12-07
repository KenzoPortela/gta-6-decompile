#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1452a93e0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/system/system_140b18e00.h"
#include "americas/src/sub_story/game/task/ai_1438d23c0.h"

int16_t sub_1452a93e0(void)
{
    uint16_t v1, v2, v6, v8, v10, v11, v12, v16, v18, v20, v21, v22, v23, v27, v29, v31, v32;
    uint64_t v3, v4, v5, v7, v13, v14, v15, v17, v24, v25, v26, v28;
    bool v9, v19, v30;

    v1 = *(uint16_u *)&g_1499759d0;
    v2 = v1;
    while (*(uint16_u *)&g_1499759d4 != v2) {
        v3 = (uint64_t)v2 * 168;
        v4 = *(uint64_u *)&g_1499759c0 + v3;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_1499759d6;
        v6 = *(uint16_u *)&g_1499759d0;
        for (;;) {
            v7 = v6;
            v2 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&g_1499759d0, v6, v2);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
    }
    v11 = *(uint16_u *)&g_1499759e8;
    v12 = v11;
    while (*(uint16_u *)&g_1499759ec != v12) {
        v13 = (uint64_t)v12 * 168;
        v14 = *(uint64_u *)&g_1499759d8 + v13;
        ((fn_t)*(uint64_u *)(v14 + 144))((v14 + 15) & 0xfffffffffffffff0, v13);
        v15 = *(uint16_u *)&g_1499759ee;
        v16 = *(uint16_u *)&g_1499759e8;
        for (;;) {
            v17 = v16;
            v12 = (v17 + 1) % v15;
            v18 = atomic_cas16((uint64_t)&g_1499759e8, v16, v12);
            v19 = v16 == v18;
            v20 = v19 ? v17 : (uint64_t)v18;
            if (v16 != v20) {
                v16 = v20;
            } else {
                break;
            }
        }
    }
    v22 = *(uint16_u *)&g_149975a04;
    v21 = *(uint16_u *)&g_149975a00;
    if (v21 == v22) {
        return v22;
    }
    v23 = v21;
    do {
        v24 = (uint64_t)v23 * 168;
        v25 = *(uint64_u *)&g_1499759f0 + v24;
        ((fn_t)*(uint64_u *)(v25 + 144))((v25 + 15) & 0xfffffffffffffff0, v24);
        v26 = *(uint16_u *)&g_149975a06;
        v27 = *(uint16_u *)&g_149975a00;
        for (;;) {
            v28 = v27;
            v23 = (v28 + 1) % v26;
            v29 = atomic_cas16((uint64_t)&g_149975a00, v27, v23);
            v30 = v27 == v29;
            v31 = v30 ? v28 : (uint64_t)v29;
            if (v27 != v31) {
                v27 = v31;
            } else {
                break;
            }
        }
        v32 = *(uint16_u *)&g_149975a04;
    } while (v32 != v23);
    return v32;
}
