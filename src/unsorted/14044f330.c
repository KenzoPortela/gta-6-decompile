#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044f330.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14121d0b0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"

void class_14634d3f0__vf4(struct class_14634d3f0 *self, struct s_14044f330_1 *a2, uint8_t a3)
{
    uint8_t v1;
    struct s_14044f330_32 *v2;
    uint32_t v3, v5, v8, v9, v12, v15, v18;
    int32_t v4, v7, v10, v11, v14, v16;
    uint64_t v6, v13, v17;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)self->vt->vf7(self, a2)   == 0) {
        return;
    }
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    self->f0x90_32 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    *(uint128_t *)((void *)self + 112) = local_28;
    if (a3 == 0) {
        sub_140004b40(&g_147c28018);
        v4 = *(uint32_u *)&g_14983c390;
        if (v4 >= 1) {
            v5 = *(uint32_u *)&g_14983c38c + 1;
            v6 = 0;
            do {
                v7 = v5 + (uint32_t)v6;
                if (*(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v5 + v6 + 63)) & 0xffffffc0)) << 3)) == (uint64_t)self) {
                    sub_144d9dab0(&g_147c28018); return;
                }
                v8 = (uint32_t)v6 + 1;
                v6 = v8;
            } while ((uint32_t)v4 != v8);
            if (v4 == 64) {
                sub_144d9dab0(&g_147c28018);
                sub_14121d0b0(self); return;
            }
            if (v4 > 63) {
                sub_144d9dab0(&g_147c28018); return;
            }
        }
        v9 = *(uint32_u *)&g_14983c388;
        v10 = v9 != 63 ? v9 + 1 : 0;
        *(ptr_u *)(g_14983c188 + ((int64_t)v10 << 3)) = self;
        *(uint32_u *)&g_14983c388 = v10;
        *(uint32_u *)&g_14983c390 = v4 + 1;
    } else {
        sub_14121d0b0(self);
        sub_140004b40(&g_147c28018);
        v11 = *(uint32_u *)&g_14983c390;
        if (v11 < 1) {
            sub_144d9dab0(&g_147c28018); return;
        }
        v12 = v11 - 1;
        v13 = *(uint32_u *)&g_14983c38c + 1;
        v14 = 1;
        v15 = v12;
        for (;;) {
            if (*(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v13 - (((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 63)) & 0xffffffc0)) << 3)) == (uint64_t)self) break;
            if (v15 == 0) {
                sub_144d9dab0(&g_147c28018); return;
            }
            v13 = (uint32_t)v13 + 1;
            v14 = v14 + 1;
            v15 = v15 - 1;
        }
        if (v14 < v11) {
            do {
                v16 = v13 + 1;
                v17 = *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)(v13 + -((v16 > -1 ? (uint32_t)v16 : (uint32_t)(v13 + 64)) & 0xffffffc0) + 1) << 3));
                *(uint64_u *)(g_14983c188 + ((int64_t)(int32_t)((uint32_t)v13 - (((int32_t)v13 > -1 ? (uint32_t)v13 : (uint32_t)(v13 + 63)) & 0xffffffc0)) << 3)) = v17;
                v13 = (uint32_t)v16;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        *(uint32_u *)&g_14983c390 = v12;
        v18 = *(uint32_u *)&g_14983c388;
        *(uint32_u *)&g_14983c388 = v18 != 0 ? v18 - 1 : 63;
    }
    sub_144d9dab0(&g_147c28018); return;
}
