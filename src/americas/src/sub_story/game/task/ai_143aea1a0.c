#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143aea1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/system/system_1432392b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143aea1a0(struct s_143aea1a0_0 *a1, void *a2, struct s_143aea1a0_2 *a3)
{
    uint32_t v1, v7, v9, v10, v14, v15, v18;
    uint8_t v2;
    struct s_143aea1a0_32 *v3;
    void *v4, *v5, *v6, *v8;
    uint64_t v11, v12, v13, v16;
    struct s_143aea1a0_33 *v17;

    if (a3 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)sub_144e8f2f0(a3, &g_1492dfb50) != 0) {
        return;
    }
    if ((uint8_t)sub_144e8f2f0(a3, &g_149e714b0) != 0) {
        return;
    }
    v1 = *(uint32_u *)a2;
    v2 = a3->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (void *)a1 + (v1 != a1->f0x48_32 ? (uint64_t)((uint32_t)(v1 == a1->f0x4c_32) << 5) | 0x18 : 40);
    v5 = v4 + 8;
    v6 = *(ptr_u *)v5;
    v7 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v8 = v4 + 4;
    v9 = *(uint32_u *)v8;
    v10 = (((uint32_t)v2 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 2;
        v12 = 0;
        do {
            if (*(uint32_u *)(v6 + v12) == v10) {
                return;
            }
            v12 = v12 + 4;
        } while (v11 != v12);
    }
    if (v9 != *(uint32_u *)v4) {
        v13 = v9;
    } else {
        v14 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = *(uint32_u *)v8;
        if (v15 != 0) {
            memcpy(v6, *(uint64_u *)v5, (uint64_t)v15 << 2);
        }
        v16 = *(uint64_u *)v5;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v5 = v6;
        *(uint32_u *)v4 = v14;
        v13 = *(uint32_u *)v8;
    }
    *(uint32_u *)v8 = (uint32_t)v13 + 1;
    *(uint32_u *)(v6 + (v13 << 2)) = v10;
    v17 = (struct s_143aea1a0_33 *)a1->f0x10_64;
    if (v17 != NULL && a3->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a3->f0x9c_32) != 0) {
            v18 = *(uint32_u *)a2;
            sub_1432392b0(*(uint32_u *)v17->f0x40_64, (v18 != a1->f0x4c_32) & (v18 != a1->f0x48_32)); return;
        }
    }
    return;
}
