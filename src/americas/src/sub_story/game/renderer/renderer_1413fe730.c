#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fe730.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

uint64_t sub_1413fe730(struct s_1413fe730_0 *a1)
{
    struct s_1413fe730_33 *v1;
    uint32_t v2, v6, v11;
    uint64_t v3, v8, v9, v12;
    void *v4, *v10;
    struct s_1413fe730_34 *v5, *v7;

    v1 = (struct s_1413fe730_33 *)a1->f0x20_64;
    v2 = *(uint32_u *)(a1->f0x18_64 + 28);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((v2 >> 30) & 1) {
            return sub_1414a2270(v2);
        }
        v3 = v2 & 0x3fffffff;
        v4 = (void *)&g_14abc3cb0 + ((v3 << 7) + (v3 << 3));
    } else {
        v6 = v1->f0x144_32;
        v5 = (struct s_1413fe730_34 *)v1->f0x148_64;
        if (v6 == 0) {
            v7 = v5;
        } else {
            v8 = v6;
            v7 = v5;
            do {
                v9 = v8 >> 1;
                v10 = (void *)v7 + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                v11 = *(uint32_u *)(v10 + 20);
                v8 = v11 > v2 ? v9 : ~v9 + v8;
                v7 = (struct s_1413fe730_34 *)(v11 <= v2 ? (uint64_t)v10 + 24 : (uint64_t)v7);
            } while ((int64_t)v8 > 0);
        }
        if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24), 0)) {
            v4 = NULL;
        } else {
            v12 = v2 - v7->f0x10_32;
            v4 = (void *)(*(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3)));
            if (__builtin_expect(!!(*(int32_u *)(v4 + 108) < 0), 0)) {
                v4 = *(ptr_u *)(sub_143345820(v4) + 8);
            }
        }
    }
    return (uint64_t)v4;
}
