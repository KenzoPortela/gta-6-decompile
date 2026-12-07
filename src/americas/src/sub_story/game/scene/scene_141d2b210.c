#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2b210.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/scene/scene_140c17a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/scene/scene_145acc420.h"

void sub_141d2b210(void)
{
    uint64_t rax;
    uint64_t v1, v3, v5, v6, v7, v9, v11, v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v27, v29,
        v30, v31, v33, v35, v36;
    v256_t v2, v8, v14, v20, v26, v32;
    uint8_t v4, v10, v16, v22, v28, v34;
    uint8_t local_198[73];
    uint8_t local_14f[55];
    uint8_t local_118[264];

    v1 = *(uint64_u *)&g_147c82150;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1,   &rax);
    }
    v2 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c82150 = 0;
    *(uint32_u *)&g_147c82158 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v2;
    *(uint8_t *)&local_198[72] = 1;
    v3 = 0;
    v4 = 16;
    do {
        v5 = (uint64_t)local_198 + v3;
        *(uint8_t *)(v5 + 73) = *(uint8_t *)(v5 + 32) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 40);
    sub_144e4cc20(local_118, local_14f, 0);
    if (*(uint8_t *)&local_198[72] == 1) {
        v6 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v6 + 113) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c82150);
    v7 = *(uint64_u *)&g_147c82160;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c82160 = 0;
    *(uint32_u *)&g_147c82168 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v8;
    *(uint8_t *)&local_198[72] = 1;
    v9 = 0;
    v10 = 16;
    do {
        v11 = (uint64_t)local_198 + v9;
        *(uint8_t *)(v11 + 73) = *(uint8_t *)(v11 + 32) + v10;
        v9 = v9 + 1;
        v10 = v10 - 1;
    } while (v9 != 40);
    sub_144e4cc20(local_118, local_14f, 1);
    if (*(uint8_t *)&local_198[72] == 1) {
        v12 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v12 + 113) = 0;
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c82160);
    v13 = *(uint64_u *)&g_147c82170;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c82170 = 0;
    *(uint32_u *)&g_147c82178 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v14;
    *(uint8_t *)&local_198[72] = 1;
    v15 = 0;
    v16 = 16;
    do {
        v17 = (uint64_t)local_198 + v15;
        *(uint8_t *)(v17 + 73) = *(uint8_t *)(v17 + 32) + v16;
        v15 = v15 + 1;
        v16 = v16 - 1;
    } while (v15 != 40);
    sub_144e4cc20(local_118, local_14f, 2);
    if (*(uint8_t *)&local_198[72] == 1) {
        v18 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v18 + 113) = 0;
            v18 = v18 + 1;
        } while (v18 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c82170);
    v19 = *(uint64_u *)&g_147c82180;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c82180 = 0;
    *(uint32_u *)&g_147c82188 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v20;
    *(uint8_t *)&local_198[72] = 1;
    v21 = 0;
    v22 = 16;
    do {
        v23 = (uint64_t)local_198 + v21;
        *(uint8_t *)(v23 + 73) = *(uint8_t *)(v23 + 32) + v22;
        v21 = v21 + 1;
        v22 = v22 - 1;
    } while (v21 != 40);
    sub_144e4cc20(local_118, local_14f, 3);
    if (*(uint8_t *)&local_198[72] == 1) {
        v24 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v24 + 113) = 0;
            v24 = v24 + 1;
        } while (v24 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c82180);
    v25 = *(uint64_u *)&g_147c82190;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c82190 = 0;
    *(uint32_u *)&g_147c82198 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v26;
    *(uint8_t *)&local_198[72] = 1;
    v27 = 0;
    v28 = 16;
    do {
        v29 = (uint64_t)local_198 + v27;
        *(uint8_t *)(v29 + 73) = *(uint8_t *)(v29 + 32) + v28;
        v27 = v27 + 1;
        v28 = v28 - 1;
    } while (v27 != 40);
    sub_144e4cc20(local_118, local_14f, 4);
    if (*(uint8_t *)&local_198[72] == 1) {
        v30 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v30 + 113) = 0;
            v30 = v30 + 1;
        } while (v30 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c82190);
    v31 = *(uint64_u *)&g_147c821a0;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    v32 = *(v256_u *)&g_14638d864;
    *(uint64_u *)&g_147c821a0 = 0;
    *(uint32_u *)&g_147c821a8 = 0;
    *(uint64_u *)&local_198[64] = 0x177a3a8780738371;
    *(v256_u *)&local_198[32] = v32;
    *(uint8_t *)&local_198[72] = 1;
    v33 = 0;
    v34 = 16;
    do {
        v35 = (uint64_t)local_198 + v33;
        *(uint8_t *)(v35 + 73) = *(uint8_t *)(v35 + 32) + v34;
        v33 = v33 + 1;
        v34 = v34 - 1;
    } while (v33 != 40);
    sub_144e4cc20(local_118, local_14f, 5);
    if (*(uint8_t *)&local_198[72] == 1) {
        v36 = 0xffffffffffffffd8;
        do {
            *(uint8_t *)(local_198 + v36 + 113) = 0;
            v36 = v36 + 1;
        } while (v36 != 0);
    }
    sub_145acc420(*(uint64_u *)&g_14abcd240, local_118, &g_147c821a0);
    return;
}
