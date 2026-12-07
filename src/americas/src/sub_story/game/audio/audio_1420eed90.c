#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420eed90.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1420eed90(struct s_1420eed90_0 *a1, struct s_1420eed90_1 *a2)
{
    void *v1, *v2, *v7, *v14, *v21;
    uint16_t v3, v4, v5, v10, v11, v12, v17, v18, v19;
    uint64_t v6, v8, v9, v13, v15, v16, v20, v22, v23;
    uint8_t v24;

    v1 = (void *)a1 + 88;
    v2 = (void *)BinkGetFrameBuffersInfo(a1->f0x50_64, v1);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        if (a1->f0x48_8 == 0) {
            v2 = (void *)((fn_t)*(uint64_u *)&g_149dd6ec0)(&g_149dd6ea8, 0, v1, (void *)a1 + 352, a1->f0x20_32, 0xffff, 0);
        } else {
            a1->f0x198_8 = 1;
        }
    } else {
        if (__builtin_expect(!!((void *)&a1->f0x160_64 != a2), 1)) {
            v4 = a2->f0x8_16;
            v3 = a1->f0x168_16;
            if (__builtin_expect(!!(v3 == v4 || a1->f0x16a_16 == 0), 0)) {
                v2 = (void *)(uint64_t)v3;
                v5 = v4;
            } else {
                v6 = a1->f0x160_64;
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    v2 = (void *)(uint64_t)v3;
                    v5 = v4;
                } else {
                    sub_144d9c130(v6);
                    v2 = (void *)(uint64_t)a1->f0x168_16;
                    v5 = a2->f0x8_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v5) {
                v2 = (void *)a1->f0x160_64;
            } else {
                a1->f0x168_16 = v5;
                a1->f0x16a_16 = v5;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    a1->f0x160_64 = 0;
                    goto L_b10;
                }
                v2 = (void *)sub_144d9c140(8, (uint32_t)v5 << 3);
                a1->f0x160_64 = (uint64_t)v2;
                v5 = a1->f0x168_16;
            }
            if (v5 != 0) {
                v7 = (void *)a2->f0x0_64;
                v8 = (uint32_t)v5 << 3;
                v9 = 0;
                do {
                    *(uint64_u *)(v2 + v9) = *(uint64_u *)(v7 + v9);
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
        }
    L_b10:
        if ((void *)&a1->f0x170_64 != &a2->f0x10_64) {
            v11 = a2->f0x18_16;
            v10 = a1->f0x178_16;
            if (__builtin_expect(!!(v10 == v11 || a1->f0x17a_16 == 0), 0)) {
                v2 = (void *)(uint64_t)v10;
                v12 = v11;
            } else {
                v13 = a1->f0x170_64;
                if (__builtin_expect(!!(v13 == 0), 1)) {
                    v2 = (void *)(uint64_t)v10;
                    v12 = v11;
                } else {
                    sub_144d9c130(v13);
                    v2 = (void *)(uint64_t)a1->f0x178_16;
                    v12 = a2->f0x18_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v12) {
                v2 = (void *)a1->f0x170_64;
            } else {
                a1->f0x178_16 = v12;
                a1->f0x17a_16 = v12;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    a1->f0x170_64 = 0;
                    goto L_b19;
                }
                v2 = (void *)sub_144d9c140(8, (uint32_t)v12 << 3);
                a1->f0x170_64 = (uint64_t)v2;
                v12 = a1->f0x178_16;
            }
            if (v12 != 0) {
                v14 = (void *)a2->f0x10_64;
                v15 = (uint32_t)v12 << 3;
                v16 = 0;
                do {
                    *(uint64_u *)(v2 + v16) = *(uint64_u *)(v14 + v16);
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
        }
    L_b19:
        if ((void *)&a1->f0x180_64 != &a2->f0x20_64) {
            v18 = a2->f0x28_16;
            v17 = a1->f0x188_16;
            if (__builtin_expect(!!(v17 == v18 || a1->f0x18a_16 == 0), 0)) {
                v2 = (void *)(uint64_t)v17;
                v19 = v18;
            } else {
                v20 = a1->f0x180_64;
                if (v20 == 0) {
                    v2 = (void *)(uint64_t)v17;
                    v19 = v18;
                } else {
                    sub_144d9c130(v20);
                    v2 = (void *)(uint64_t)a1->f0x188_16;
                    v19 = a2->f0x28_16;
                }
            }
            if ((uint16_t)(uint64_t)v2 == v19) {
                v2 = (void *)a1->f0x180_64;
            } else {
                a1->f0x188_16 = v19;
                a1->f0x18a_16 = v19;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    a1->f0x180_64 = 0;
                    goto L_b29;
                }
                v2 = (void *)sub_144d9c140(4, (uint32_t)v19 << 2);
                a1->f0x180_64 = (uint64_t)v2;
                v19 = a1->f0x188_16;
            }
            if (v19 != 0) {
                v21 = (void *)a2->f0x20_64;
                v22 = (uint32_t)v19 << 2;
                v23 = 0;
                do {
                    *(uint32_u *)(v2 + v23) = *(uint32_u *)(v21 + v23);
                    v23 = v23 + 4;
                } while (v22 != v23);
            }
        }
    L_b29:
        v24 = a2->f0x30_8 != 0;
        a1->f0x190_8 = v24;
        a1->f0x198_8 = 0;
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | v24);
    }
    return (uint64_t)v2;
}
