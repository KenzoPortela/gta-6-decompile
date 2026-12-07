#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"
#include "americas/src/sub_story/game/network/network_14133bda0.h"

void sub_14133bc10(uint32_t a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v9;
    struct s_14133bd70_0 *v3;
    struct s_14133bc10_32 *v8, *v10, *v15, *v16;
    int64_t v11;
    bool v12, v13;
    uint8_t v14;
    uint8_t local_41;
    uint64_t local_40;
    uint32_t local_34;

    v1 = (void *)sub_14133bd60();
    if (__builtin_expect(!!(v1 == NULL || a3 == 0 || *(uint64_u *)a2 == 0), 0)) {
        return;
    }
    local_41 = 0;
    v2 = sub_14133bda0(a3, &local_41);
    if (local_41 != 1) {
        return;
    }
    v3 = *(ptr_u *)a2;
    v4 = *(uint64_u *)&g_14abce178;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(v4 <= (uint64_t)v3 && v4 + 0x1fffff >= (uint64_t)v3), 1)) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_40 - v5;
        if (__builtin_expect(!!(((v6 > 0xffffff) | ((uint64_t)&local_40 < v5)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_14133bd70_0 *)local_40;
        }
    }
    v7 = sub_14133bd70(v3);
    v9 = a3 - v2 - 8;
    v8 = *(ptr_u *)v2;
    if (v9 >= v8->f0x70_16) {
        return;
    }
    do {
        v10 = (struct s_14133bc10_32 *)v8->f0x20_64;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = v10->f0x70_16;
        }
        v12 = (int64_t)v9 >= v11;
        v13 = (int64_t)v9 < v8->f0x70_16;
        v14 = v12 & v13;
        v15 = v14 != 0 ? v8 : v10;
        v16 = v14 == 0 ? NULL : v8;
        if (v16 != NULL) break;
        v8 = v15;
    } while (v8 != NULL);
    if (v16 != NULL) {
        VCALL(v1, 1)(v1, v16, v12, v13);
        local_34 = a1;
        VCALL(v1, 2)(v1, v16, &local_34, v7, v9);
    }
    return;
}

void *sub_14133bd60(void)
{
    return *(ptr_u *)&g_149e24db0;
}

uint64_t sub_14133bd70(struct s_14133bd70_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 == *(uint64_u *)&g_149e24c90), 0)) {
        v2 = a1->f0x10_64;
        if (__builtin_expect(!!(((uint32_t)v2 & 3) == 1), 1)) {
            return 0;
        }
        v1 = v2 & 0xfffffffffffffff8;
    }
    return v1;
}
