#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435e5f70.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435e5f70(uint64_t a1, void *a2)
{
    uint16_t v1, v5, v12;
    int64_t v2, v3;
    uint64_t v4, v6, v7, v9, v10, v11, v14;
    void *v8, *v13;
    uint32_t v15;

    v1 = *(uint16_u *)&g_14ab5cea0;
    if (v1 != *(uint16_u *)&g_14ab5cea2) {
        if (__builtin_expect(!!(v1 <= (int32_t)a1), 0)) {
            v2 = (uint32_t)a1;
        } else {
            v2 = (int32_t)a1;
            v3 = v1;
            do {
                v4 = *(uint64_u *)&g_14ab5ce98 + (v3 << 3);
                *(uint64_u *)v4 = *(uint64_u *)(v4 - 8);
                v3 = v3 - 1;
            } while (v3 > v2);
        }
        *(uint16_u *)&g_14ab5cea0 = v1 + 1;
        *(uint64_u *)(*(uint64_u *)&g_14ab5ce98 + (v2 << 3)) = *(uint64_u *)a2;
    } else {
        v5 = v1 + 16;
        *(uint16_u *)&g_14ab5cea2 = v5;
        if (__builtin_expect(!!(v1 == 0xfff0), 0)) {
            v6 = 0;
        } else {
            v6 = sub_144d9c140(8, (uint32_t)v5 << 3);
            a1 = (uint32_t)a1;
        }
        v7 = (int32_t)a1;
        if ((uint32_t)a1 != 0) {
            v8 = *(ptr_u *)&g_14ab5ce98;
            v9 = v7 << 3;
            v10 = 0;
            do {
                *(uint64_u *)(v6 + v10) = *(uint64_u *)(v8 + v10);
                v10 = v10 + 8;
            } while (v9 != v10);
        }
        v11 = v7 << 3;
        *(uint64_u *)(v6 + v11) = *(uint64_u *)a2;
        v12 = *(uint16_u *)&g_14ab5cea0;
        v13 = *(ptr_u *)&g_14ab5ce98;
        if (v7 != v12) {
            v14 = (uint32_t)v12 << 3;
            do {
                *(uint64_u *)(v6 + v11 + 8) = *(uint64_u *)(v13 + v11);
                v11 = v11 + 8;
            } while (v14 != v11);
            v13 = *(ptr_u *)&g_14ab5ce98;
        }
        if (v13 == NULL) {
            v15 = v12;
        } else {
            sub_144d9c130(v13);
            v15 = *(uint16_u *)&g_14ab5cea0;
        }
        *(uint64_u *)&g_14ab5ce98 = v6;
        *(uint16_u *)&g_14ab5cea0 = v15 + 1;
    }
    return;
}
