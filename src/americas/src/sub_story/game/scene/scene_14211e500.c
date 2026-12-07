#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14211e500.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14211e500(void)
{
    uint64_t rax;
    uint64_t v1, v3, v5, v7, v8, v10, v12, v14, v16, v18, v19, v21, v23, v24, v26;
    struct class_14651c7e0 *v2;
    uint8_t v4, v6, v15, v17;
    uint32_t v9, v20, v25;
    void *v11, *v22, *v27;
    struct class_14651c7e0 *v13;
    uint8_t local_58[53];
    uint8_t local_23[27];

    *(uint32_u *)&g_149e56d54 = 0;
    v1 = *(uint64_u *)&g_149e56d58;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &rax);
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    *(uint64_u *)&g_149e56d58 = 0;
    *(uint32_u *)&g_149e56d50 = 0;
    *(uint32_u *)&local_58[48] = 0x599ca0a2;
    *(uint64_u *)&local_58[32] = 0x9f93aa968a9c8c93;
    *(uint64_u *)&local_58[40] = 0xa4a7b2999f99a38f;
    *(uint8_t *)&local_58[52] = 1;
    v3 = 0;
    v4 = 186;
    for (;;) {
        v5 = (uint64_t)local_58 + v3;
        v6 = *(uint8_t *)(v5 + 32) + v4;
        *(uint8_t *)(v5 + 53) = v6;
        v7 = v3 + 1;
        if (v3 != 19) {
            v3 = v7;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    v8 = v2->vt->vf6(v2, local_23, v7, v6);
    v9 = *(uint32_u *)&g_149e56d54;
    if (v9 != *(uint32_u *)&g_149e56d50) {
        v10 = v9;
    } else {
        sub_14166a740(&g_149e56d50, (v9 > 1 ? v9 >> 1 : 1) + v9);
        v10 = *(uint32_u *)&g_149e56d54;
    }
    v11 = *(ptr_u *)&g_149e56d58;
    *(uint32_u *)&g_149e56d54 = v10 + 1;
    *(uint64_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    if (*(uint8_t *)&local_58[52] == 1) {
        v12 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_58 + v12 + 73) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    v13 = *(ptr_u *)&g_14a9b33c0;
    *(uint64_u *)&local_58[38] = 0xa2e8eee8f2deeee2;
    *(uint64_u *)&local_58[32] = 0xeee2f9e5d9ebdbe2;
    *(uint8_t *)&local_58[46] = 1;
    v14 = 0;
    v15 = 107;
    for (;;) {
        v16 = (uint64_t)local_58 + v14;
        v17 = *(uint8_t *)(v16 + 32) + v15;
        *(uint8_t *)(v16 + 47) = v17;
        v18 = v14 + 1;
        if (v14 != 13) {
            v14 = v18;
            v15 = v15 - 1;
        } else {
            break;
        }
    }
    v19 = v13->vt->vf6(v13, &local_58[47], v18, v17);
    v20 = *(uint32_u *)&g_149e56d54;
    if (v20 != *(uint32_u *)&g_149e56d50) {
        v21 = v20;
    } else {
        sub_14166a740(&g_149e56d50, (v20 > 1 ? v20 >> 1 : 1) + v20);
        v21 = *(uint32_u *)&g_149e56d54;
    }
    v22 = *(ptr_u *)&g_149e56d58;
    *(uint32_u *)&g_149e56d54 = v21 + 1;
    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = v19;
    if (*(uint8_t *)&local_58[46] == 1) {
        v23 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_58 + v23 + 61) = 0;
            v23 = v23 + 1;
        } while (v23 != 0);
    }
    v24 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 688);
    v25 = *(uint32_u *)&g_149e56d54;
    if (v25 != *(uint32_u *)&g_149e56d50) {
        v26 = v25;
    } else {
        sub_14166a740(&g_149e56d50, (v25 > 1 ? v25 >> 1 : 1) + v25);
        v26 = *(uint32_u *)&g_149e56d54;
    }
    v27 = *(ptr_u *)&g_149e56d58;
    *(uint32_u *)&g_149e56d54 = v26 + 1;
    *(uint64_u *)(v27 + ((uint64_t)(uint32_t)v26 << 3)) = v24;
    return;
}
