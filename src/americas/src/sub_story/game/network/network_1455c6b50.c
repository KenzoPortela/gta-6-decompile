#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c6b50.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"

void sub_1455c6b50(struct s_1455c6b50_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v10;
    struct s_1455c6b50_32 *v2;
    struct s_1455c6b50_33 *v3;
    struct s_1455c6b50_34 *v4, *v6;
    uint64_t v7, v8, v11, v12, v13;
    void *v9;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = NULL;
    } else if ((int32_t)v1 > -1) {
        v3 = (struct s_1455c6b50_33 *)a1->f0x50_64;
        v4 = (struct s_1455c6b50_34 *)v3->f0x148_64;
        v5 = v3->f0x144_32;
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
                v6 = (struct s_1455c6b50_34 *)(v10 <= v1 ? (uint64_t)v9 + 24 : (uint64_t)v6);
            } while ((int64_t)v7 > 0);
        }
        if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v5 * 24) {
            v2 = NULL;
        } else {
            v11 = v1 - v6->f0x10_32;
            v2 = (struct s_1455c6b50_32 *)(*(uint64_u *)(v6->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
            if ((int32_t)v2->f0x6c_32 <= -1) {
                v2 = *(ptr_u *)(sub_143345820(v2) + 8);
            }
        }
    } else if ((v1 >> 30) & 1) {
        v2 = (struct s_1455c6b50_32 *)sub_1414a2270(v1);
    } else {
        v12 = v1 & 0x3fffffff;
        v2 = (void *)&g_14abc3cb0 + ((v12 << 7) + (v12 << 3));
    }
    a1->f0x20_64 = (uint64_t)v2;
    v13 = a1->f0x8_64;
    if (((uint32_t)v13 & 7) == 4) {
        a1->f0x8_64 = (a2 << 52) | (v13 & 0xffffffffffffc);
    }
    return;
}
