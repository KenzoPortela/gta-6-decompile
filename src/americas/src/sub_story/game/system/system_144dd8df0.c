#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd8df0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"

void sub_144dd8df0(struct s_144dd8df0_0 *a1, struct s_144dd8df0_1 *a2, int32_t a3)
{
    uint16_t v1, v10;
    uint64_t v2, v4, v5, v9, v12, v13;
    uint32_t v3, v7, v14, v15;
    int32_t v6, v8, v11;

    v1 = a2->f0x2_16;
    *(uint16_u *)((void *)a2 + ((int64_t)a3 << 2) + 6) = 0xffff;
    if (a3 < 0) {
        return;
    }
    v2 = (uint32_t)(a3 + 1);
    v3 = v1;
    v4 = 0;
    v5 = 0;
    v6 = v1 == 0 ? (uint32_t)138 : 7;
    v7 = 0xffffffff;
    v8 = (uint32_t)(v1 != 0) + 3;
    do {
        v9 = v3;
        v10 = *(uint16_u *)((void *)a2 + (v4 << 2) + 6);
        v11 = v5 + 1;
        if (__builtin_expect(!!(v11 >= v6 || v3 != v10), 0)) {
            if (__builtin_expect(!!(v11 >= v8), 0)) {
                if (v3 == 0) {
                    if (!((int32_t)v5 > 9)) {
                        a1->f0xae8_16 = a1->f0xae8_16 + 1;
                    } else {
                        a1->f0xaec_16 = a1->f0xaec_16 + 1;
                    }
                } else {
                    if (v3 != v7) {
                        v12 = (uint64_t)a1 + (v9 << 2) + 2724;
                        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                    }
                    a1->f0xae4_16 = a1->f0xae4_16 + 1;
                }
            } else {
                v13 = (uint64_t)a1 + (v9 << 2) + 2724;
                *(uint16_u *)v13 = *(uint16_u *)v13 + (uint16_t)v11;
            }
            if (__builtin_expect(!!(v10 == 0), 0)) {
                v14 = 0;
                v6 = 138;
                v8 = 3;
            } else {
                v15 = v3 == v10;
                v14 = 0;
                v6 = v15 ^ 7;
                v8 = 4 - v15;
            }
        } else {
            v14 = v11;
            v9 = v7;
        }
        v4 = v4 + 1;
        v3 = v10;
        v5 = v14;
        v7 = v9;
    } while (v2 != v4);
    return;
}
