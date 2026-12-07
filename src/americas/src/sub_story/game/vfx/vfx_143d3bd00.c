#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3bd00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ee1ac0.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/system/system_1416f75c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d3bd00(struct s_143d3bd00_0 *a1, struct s_143d3bd00_1 *a2, void *a3, void *a4)
{
    struct s_140faf370_1 *v1;
    uint16_t v2, v9;
    uint32_t v3;
    uint32_t v4, v22, v24, v27, v28;
    uint64_t v5, v10, v11, v15, v16, v17, v21, v25, v30;
    int64_t v6;
    void *v7, *v12, *v23, *v26, *v29;
    struct s_140faf370_0 *v8, *v13, *v14, *v18;
    struct s_140faf370_0 *v19;
    struct s_140faf370_1 *v20;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140faf370_1 *)sub_143d3bf70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_16;
    v3 = *(uint32_u *)a4;
    if (v2 != a1->f0x12_16) {
        if (__builtin_expect(!!(v3 >= v2), 0)) {
            v4 = v2;
        } else {
            local_58 = (uint64_t)a4;
            v5 = (uint64_t)v2 * 240;
            v6 = v2;
            do {
                v7 = (void *)(a1->f0x8_64 + v5);
                sub_140faf370(v7, v7 - 240);
                v6 = v6 - 1;
                v5 = v5 - 240;
            } while (v6 > v3);
            v4 = a1->f0x10_16;
        }
        a1->f0x10_16 = v4 + 1;
        sub_140faf370((int64_t)v3 * 240 + a1->f0x8_64, v1);
        v8 = (struct s_140faf370_0 *)a1->f0x8_64;
    } else {
        v9 = v2 + 16;
        local_58 = (uint64_t)a4;
        local_48 = (uint64_t)a2;
        local_50 = (uint64_t)a3;
        a1->f0x12_16 = v9;
        if (__builtin_expect(!!(v2 == 0xfff0), 0)) {
            v8 = NULL;
        } else {
            v10 = (uint64_t)v9 * 240;
            v8 = (struct s_140faf370_0 *)sub_144d9c140(8, v10);
            v11 = 0;
            do {
                v12 = (void *)v8 + v11;
                if (v12 != NULL) {
                    sub_140faf270(v12);
                }
                v11 = v11 + 240;
            } while (v10 != v11);
        }
        if (v3 != 0) {
            v13 = v8;
            v14 = (struct s_140faf370_0 *)a1->f0x8_64;
            v15 = (int64_t)v3 * 240;
            do {
                sub_140faf370(v13, v14);
                v13 = (void *)v13 + 240;
                v14 = (void *)v14 + 240;
                v15 = v15 - 240;
            } while (v15 != 0);
        }
        v16 = (int64_t)v3 * 240;
        sub_140faf370((void *)v8 + v16, v1);
        v17 = a1->f0x10_16;
        v18 = (struct s_140faf370_0 *)a1->f0x8_64;
        if ((uint64_t)v3 != v17) {
            v20 = (void *)v18 + v16;
            v19 = (void *)v8 + 240 + v16;
            v21 = v17 * 240 - v16;
            do {
                sub_140faf370(v19, v20);
                v19 = (void *)v19 + 240;
                v20 = (void *)v20 + 240;
                v21 = v21 - 240;
            } while (v21 != 0);
            v17 = a1->f0x10_16;
            v18 = (struct s_140faf370_0 *)a1->f0x8_64;
        }
        sub_140ee1c20(v18, (uint16_t)v17);
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x10_16 = a1->f0x10_16 + 1;
    }
    v22 = *(uint32_u *)a4;
    v23 = (void *)v8 + (uint64_t)v22 * 240;
    *(uint32_u *)a4 = v22 + 1;
    *(uint32_u *)(v23 + 216) = *(uint32_u *)a3;
    v24 = a2->f0x4_32;
    if (v24 != a2->f0x0_32) {
        v25 = v24;
        v26 = (void *)a2->f0x8_64;
    } else {
        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
        v28 = a2->f0x4_32;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = (void *)a2->f0x8_64;
            if (v28 != 1) {
                memcpy(v26, v29, (uint64_t)v28 << 3);
            } else {
                *(uint64_u *)v26 = *(uint64_u *)v29;
            }
        }
        v30 = a2->f0x8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a2->f0x8_64 = (uint64_t)v26;
        a2->f0x0_32 = v27;
        v25 = a2->f0x4_32;
    }
    a2->f0x4_32 = v25 + 1;
    *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v23;
    return;
}

void *sub_143d3bf70(struct s_143d3bf70_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 240;
        do {
            if ((*(uint8_t *)(v2 + 216) & 8) != 0) {
                return v2;
            }
            v2 = v2 + 240;
            v3 = v3 - 240;
        } while (v3 != 0);
    }
    return NULL;
}
