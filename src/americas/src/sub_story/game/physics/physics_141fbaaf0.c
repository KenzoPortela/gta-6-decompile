#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fbaaf0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_141fbaaf0(struct s_140051860_0 *a1, struct s_141fbaaf0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12;
    uint32_t v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[16];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_18 = a3;
    local_28 = a4;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a4) & (v1 <= a4)) == 1), 0)) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_28 - v2;
        if (__builtin_expect(!!(((v3 > 0xffffff) | ((uint64_t)&local_28 < v2)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            v1 = *(uint64_u *)&g_14abce178;
            a4 = local_28;
        }
    }
    local_30 = a4;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= a4) & (v1 <= a4)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            a4 = local_30;
        }
    }
    *(uint64_u *)&local_18[8] = a4;
    v6 = a2->f0x4_32;
    if ((v6 >> 29) & 1) {
        v7 = *(uint64_u *)&g_14abce178;
        v8 = a2->f0x8_64;
        local_30 = a4;
        if (__builtin_expect(!!(((v7 + 0x1fffff >= a4) & (v7 <= a4)) == 1), 1)) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_30 - v9;
            if (__builtin_expect(!!(((v10 > 0xffffff) | ((uint64_t)&local_30 < v9)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v7 = *(uint64_u *)&g_14abce178;
            }
        }
        local_20 = a3;
        if (((v7 + 0x1fffff >= a3) & (v7 <= a3)) == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_20 - v11;
            if (((v12 > 0xffffff) | ((uint64_t)&local_20 < v11)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            }
        }
        ((fn_t)v8)(&local_20, &local_30);
    } else if (a3 != 0) {
        if ((v6 >> 30) & 1) {
            *(uint64_u *)local_18 = a3 + 8;
        }
        sub_140051860(a1, a2, 2, local_18, &local_30, 1);
    }
    return;
}
