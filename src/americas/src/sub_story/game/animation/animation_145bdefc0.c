#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145bdefc0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/network/network_143df9f60.h"

void sub_145bdefc0(struct s_145bdefc0_0 *a1, struct s_145bdefc0_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v5, v10;
    struct s_145bdefc0_34 *v2;
    uint64_t v3, v7, v8, v11, v13, v14, v15;
    struct s_145bdefc0_32 *v4, *v6;
    void *v9, *v16;
    uint16_t v12;

    if (__builtin_expect(!!((a1->f0x17_8 & 8) == 0), 0)) {
        if (a1->f0x14_16 < 8) {
            return;
        }
        v1 = a1->f0x10_32;
        if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
            if ((v1 >> 30) & 1) {
                v2 = (struct s_145bdefc0_34 *)sub_1414a2270(v1);
            } else {
                v3 = v1 & 0x3fffffff;
                v2 = (void *)&g_14abc3cb0 + ((v3 << 7) + (v3 << 3));
            }
        } else {
            v4 = (struct s_145bdefc0_32 *)a2->f0x148_64;
            v5 = a2->f0x144_32;
            if (v5 == 0) {
                v6 = v4;
            } else {
                v7 = v5;
                v6 = v4;
                do {
                    v8 = v7 >> 1;
                    v9 = (void *)v6 + ((v8 + (v7 & 0xfffffffffffffffe)) << 3);
                    v10 = *(uint32_u *)(v9 + 20);
                    v7 = v10 > v1 ? v8 : ~v8 + v7;
                    v6 = (struct s_145bdefc0_32 *)(v10 <= v1 ? (uint64_t)v9 + 24 : (uint64_t)v6);
                } while ((int64_t)v7 > 0);
            }
            if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v5 * 24) {
                v2 = NULL;
            } else {
                v11 = v1 - v6->f0x10_32;
                v2 = (struct s_145bdefc0_34 *)(*(uint64_u *)(v6->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
                if ((int32_t)v2->f0x6c_32 <= -1) {
                    v2 = *(ptr_u *)(sub_143345820(v2) + 8);
                }
            }
        }
        if ((v2->f0x6c_8 & 1) != 0) {
            return;
        }
        v12 = v2->f0x76_16;
        if (v12 != 0) {
            v13 = v2->f0x38_64;
            v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
            do {
                sub_145bdefc0(v13, v2->f0x50_64, a3, a1->f0xc_32);
                v13 = v13 + 24;
                v14 = v14 - 24;
            } while (v14 != 0);
        }
    } else {
        v15 = a1->f0xc_32 + a4;
        v16 = a3 + (v15 >> 9 << 3);
        *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)(v15 >> 3) & 0x3f));
    }
    return;
}
