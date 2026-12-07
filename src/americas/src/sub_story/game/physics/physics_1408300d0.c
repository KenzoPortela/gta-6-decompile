#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408300d0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_1408300d0(struct s_140051860_0 *a1, struct s_1408300d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v6;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_28 = a3;
    local_38 = a4;
    if (v1 <= a4 && v1 + 0x1fffff >= a4) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_38 - v2;
        if (__builtin_expect(!!(((v3 > 0xffffff) | ((uint64_t)&local_38 < v2)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            a4 = local_38;
            v1 = *(uint64_u *)&g_14abce178;
        }
    }
    *(uint64_u *)local_40 = a4;
    if (__builtin_expect(!!(v1 <= a4 && v1 + 0x1fffff >= a4), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)local_40 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)local_40 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            a4 = *(uint64_u *)local_40;
        }
    }
    *(uint64_u *)&local_28[8] = a4;
    v6 = a2->f0x4_32;
    if (__builtin_expect(!!((v6 >> 29) & 1), 0)) {
        v7 = *(uint64_u *)&g_14abce178;
        v8 = a2->f0x8_64;
        *(uint64_u *)local_40 = a4;
        if (__builtin_expect(!!(((v7 + 0x1fffff >= a4) & (v7 <= a4)) == 1), 1)) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)local_40 - v9;
            if (__builtin_expect(!!(((v10 > 0xffffff) | ((uint64_t)local_40 < v9)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = *(uint64_u *)&g_14abce178;
            }
        }
        local_30 = a3;
        if (((v7 + 0x1fffff >= a3) & (v7 <= a3)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_30 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_30 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        v13 = ((fn_t)v8)(&local_30, local_40);
    } else {
        if ((v6 >> 30) & 1) {
            *(uint64_u *)local_28 = a3 + 8;
        }
        v14 = sub_140051860(a1, a2, 2, local_28, local_40, 1);
        v13 = (v14 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_40 != 0);
    }
    return v13;
}
