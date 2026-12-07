#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f4d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

int8_t sub_140c2f4d0(struct s_140c2f4d0_0 *a1, struct s_140c2f4d0_1 *a2)
{
    uint64_t v1, v2, v3, v10, v14, v15, v19, v20;
    struct s_140c2f4d0_32 *v4, *v12;
    struct s_140c2f4d0_1 *v5, *v18, *v21;
    uint32_t v6, v8, v11, v22;
    struct s_140c2f4d0_33 *v7, *v17;
    uint8_t v9;
    struct s_140c2f4d0_0 *v13, *v16;
    uint64_t local_38;
    uint64_t local_30;

    if (a2 == NULL || a2->f0x0_64 != *(uint64_u *)&g_1498c6f20) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)a2;
    if (__builtin_expect(!!(v1 <= (uint64_t)a2 && v1 + 0x1fffff >= (uint64_t)a2), 1)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_30 - v2;
        if (__builtin_expect(!!(((v3 > 0xffffff) | ((uint64_t)&local_30 < v2)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a2 = (struct s_140c2f4d0_1 *)local_30;
        }
    }
    v4 = (struct s_140c2f4d0_32 *)a1->f0x8_64;
    v5 = a2 != NULL ? (void *)a2 + 8 : a2;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = v4->f0x8_32;
    } else {
        v6 = 1;
    }
    v7 = (struct s_140c2f4d0_33 *)v5->f0x8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x8_32;
    } else {
        v8 = 1;
    }
    if (v6 != v8) {
        return 0;
    }
    v9 = 1;
    if (v6 == 0) {
        return v9;
    }
    v10 = *(uint64_u *)&g_14abce1e8;
    v11 = 0;
    do {
        v12 = (struct s_140c2f4d0_32 *)a1->f0x8_64;
        if (v12 != NULL) {
            v13 = *(ptr_u *)((void *)v12 + v12->f0x10_32 * v11 + 40);
            v14 = *(uint64_u *)&g_14abce178;
            local_38 = (uint64_t)v13;
            if (((v14 + 0x1fffff >= (uint64_t)v13) & (v14 <= (uint64_t)v13)) == 1) {
                v15 = (uint64_t)&local_38 - v10;
                if (((v15 > 0xffffff) | ((uint64_t)&local_38 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
                    v13 = (struct s_140c2f4d0_0 *)local_38;
                }
            }
            v16 = v13 == NULL ? v13 : (void *)v13 + 8;
        } else {
            v16 = a1;
        }
        v17 = (struct s_140c2f4d0_33 *)v5->f0x8_64;
        if (v17 != NULL) {
            v18 = *(ptr_u *)((void *)v17 + v17->f0x10_32 * v11 + 40);
            v19 = *(uint64_u *)&g_14abce178;
            local_38 = (uint64_t)v18;
            if (((v19 + 0x1fffff >= (uint64_t)v18) & (v19 <= (uint64_t)v18)) == 1) {
                v20 = (uint64_t)&local_38 - v10;
                if (((v20 > 0xffffff) | ((uint64_t)&local_38 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
                    v18 = (struct s_140c2f4d0_1 *)local_38;
                }
            }
            v21 = v18 == NULL ? v18 : (void *)v18 + 8;
        } else {
            v21 = (void *)a2 + 8;
        }
        if (v16->f0x10_32 != v21->f0x10_32 || v16->f0x14_32 != v21->f0x14_32) {
            return 0;
        }
        if (*(uint128_u *)((void *)v21 + 24) != *(uint128_u *)((void *)v16 + 24)) {
            return 0;
        }
        v22 = v11 + 1;
        v11 = v22;
    } while (v6 != v11);
    return v9;
}
