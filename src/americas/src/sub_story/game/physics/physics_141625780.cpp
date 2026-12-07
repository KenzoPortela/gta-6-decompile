#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141625780.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_141625780(struct class_14655ce30 *a1, uint32_t a2)
{
    void *v1;

    sub_1416259b0(a2);
    sub_141625820(a2);
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1); return;
}

int16_t class_14655be00::vf2()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    v1 = this->f0x128_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = 40;
    v3 = 0;
    v4 = v1;
    do {
        v5 = this->f0x120_64 + v2;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
            *(uint64_u *)v5 = 0;
            v4 = this->f0x128_16;
        }
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < v4);
    return v4;
}

void sub_141625820(uint32_t a1)
{
    uint64_t v1, v6, v10, v11, v15, v17, v22;
    int32_t v2, v4, v12;
    void *v3, *v7, *v14, *v18, *v20;
    int32_t v5, v8, v9, v13, v16, v19, v21;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a1)));
    v2 = *(uint32_u *)&g_148019584;
    if (v2 >= 1) {
        v3 = ((char *)((void *)g_148019580)) + ((int64_t)v2 << 6);
        v4 = v2;
        v5 = *(uint32_u *)g_148019580;
        v6 = (int64_t)v2 + 1;
        do {
            v7 = ((char *)(v3)) - 32;
            if (__builtin_expect(!!(*(uint64_u *)v7 == v1), 0)) {
                v8 = v5 - *(uint32_u *)(((char *)(v3)) - 40);
                v10 = (int64_t)v4 << 6;
                v9 = v4 - 1;
                *(uint32_u *)&g_148019584 = v9;
                v11 = *(uint64_u *)(g_148019560 + v10);
                *(uint32_u *)g_148019580 = v8;
                *(uint64_u *)v7 = v11;
                *(uint128_t *)(((char *)(v3)) - 48) = *(uint128_t *)(g_148019550 + v10);
                *(uint128_t *)(((char *)(v3)) - 16) = *(uint128_t *)(g_148019570 + v10);
                *(uint128_t *)v3 = *(uint128_t *)(g_148019580 + v10);
                v4 = v9;
                v5 = v8;
            }
            v6 = v6 - 1;
            v3 = ((char *)(v3)) - 64;
        } while (v6 > 1);
    }
    v12 = *(uint32_u *)&g_14801d834;
    if (__builtin_expect(!!(v12 <= 0), 1)) {
        return;
    }
    v13 = a1 & 0x3fffff;
    v14 = *(ptr_u *)&g_14801d840;
    v15 = (int64_t)v12 * 80 - 16;
    v16 = v12;
    v17 = v12;
    for (;;) {
        v18 = ((char *)(v14)) + v15;
        v19 = *(uint32_u *)v18 & 0x3fffff;
        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v13 == v19) & (v13 != 0x3fffff)) : (uint32_t)(v13 == 0x3fffff)) == 1) {
            if (v17 != v16) {
                v20 = ((char *)(v14)) + (uint64_t)(v16 - 1) * 80;
                *(uint64_u *)(((char *)(v18)) - 48) = *(uint64_u *)(((char *)(v20)) + 16);
                *(uint128_t *)(((char *)(v18)) - 64) = *(uint128_t *)v20;
                *(uint128_t *)(((char *)(v18)) - 32) = *(uint128_t *)(((char *)(v20)) + 32);
                *(uint128_t *)(((char *)(v18)) - 16) = *(uint128_t *)(((char *)(v20)) + 48);
                *(uint32_u *)v18 = *(uint32_u *)(((char *)(v20)) + 64);
                v16 = *(uint32_u *)&g_14801d834;
                v14 = *(ptr_u *)&g_14801d840;
            }
            v21 = v16 - 1;
            *(uint32_u *)&g_14801d834 = v21;
            v16 = v21;
        }
        v15 = v15 - 80;
        v22 = v17 - 1;
        if (v17 < 2) break;
        v17 = v22;
    }
    return;
}

void sub_1416259b0(uint32_t a1)
{
    uint64_t v1, v6, v10, v11, v15, v17, v22;
    int32_t v2, v4, v12;
    void *v3, *v7, *v14, *v18, *v20;
    uint32_t v5, v8, v9, v13, v16, v19, v21;

    v1 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a1)));
    v2 = *(uint32_u *)&g_14801857c;
    if (__builtin_expect(!!(v2 >= 1), 0)) {
        v3 = ((char *)((void *)g_148018578)) + ((int64_t)v2 << 6);
        v4 = v2;
        v5 = *(uint32_u *)g_148018578;
        v6 = (int64_t)v2 + 1;
        do {
            if (*(uint64_u *)v3 == v1) {
                v7 = ((char *)(v3)) - 8;
                v8 = v5 - *(uint32_u *)v7;
                v10 = (int64_t)v4 << 6;
                v9 = v4 - 1;
                *(uint32_u *)&g_14801857c = v9;
                v11 = *(uint64_u *)(g_148018540 + v10);
                *(uint32_u *)g_148018578 = v8;
                *(uint64_u *)(((char *)(v3)) - 56) = v11;
                *(uint128_t *)(((char *)(v3)) - 40) = *(uint128_t *)(g_148018550 + v10);
                *(uint128_t *)(((char *)(v3)) - 24) = *(uint128_t *)(g_148018560 + v10);
                *(uint128_t *)v7 = *(uint128_t *)(g_148018570 + v10);
                v4 = v9;
                v5 = v8;
            }
            v6 = v6 - 1;
            v3 = ((char *)(v3)) - 64;
        } while (v6 > 1);
    }
    v12 = *(uint32_u *)&g_14801d594;
    if (__builtin_expect(!!(v12 <= 0), 1)) {
        return;
    }
    v13 = a1 & 0x3fffff;
    v14 = *(ptr_u *)&g_14801d5a0;
    v15 = (int64_t)v12 * 80 - 16;
    v16 = v12;
    v17 = v12;
    for (;;) {
        v18 = ((char *)(v14)) + v15;
        v19 = *(uint32_u *)v18 & 0x3fffff;
        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v13 == v19) & (v13 != 0x3fffff)) : (uint32_t)(v13 == 0x3fffff)) == 1) {
            if (v17 != v16) {
                v20 = ((char *)(v14)) + (uint64_t)(v16 - 1) * 80;
                *(uint64_u *)(((char *)(v18)) - 64) = *(uint64_u *)v20;
                *(uint128_t *)(((char *)(v18)) - 48) = *(uint128_t *)(((char *)(v20)) + 16);
                *(uint128_t *)(((char *)(v18)) - 32) = *(uint128_t *)(((char *)(v20)) + 32);
                *(uint128_t *)(((char *)(v18)) - 16) = *(uint128_t *)(((char *)(v20)) + 48);
                *(uint32_u *)v18 = *(uint32_u *)(((char *)(v20)) + 64);
                v14 = *(ptr_u *)&g_14801d5a0;
                v16 = *(uint32_u *)&g_14801d594;
            }
            v21 = v16 - 1;
            *(uint32_u *)&g_14801d594 = v21;
            v16 = v21;
        }
        v15 = v15 - 80;
        v22 = v17 - 1;
        if (v17 < 2) break;
        v17 = v22;
    }
    return;
}
