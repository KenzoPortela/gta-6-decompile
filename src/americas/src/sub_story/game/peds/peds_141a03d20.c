#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a03d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/peds/peds_141a03e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/camera/camera_14338c0a0.h"
#include "americas/src/sub_story/game/camera/camera_14338c130.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"

void sub_141a03d20(struct s_141a03d20_0 *a1, struct s_1453abca0_0 *a2, void *a3, void *a4)
{
    uint32_t v1, v5, v6, v7, v8;
    uint64_t v2;
    struct s_143353890_2 *v3;
    struct s_141a03d20_32 *v4;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_143353890_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x8_32;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v8 = a1->f0x0_32;
    if (v8 != 2) {
        if (v8 != 3) {
            if (v8 == 1) {
                sub_14338c0a0(a2, a3, a4, v3, v7);
            }
        } else {
            sub_14338c130(a2, a3, a4, v3, a1->f0x58_32, a1->f0x5c_32, v7);
        }
    } else {
        sub_141a03e20(a2, a3, a4, v3, v7);
    }
    return;
}

void sub_141a03e20(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_144e258f0_0 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_1453abca0(a1, a4, v1, 0);
    *(uint8_t *)a3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0;
    *(uint8_t *)a2 = (uint8_t)sub_141a03e80(a4, v1);
    return;
}
