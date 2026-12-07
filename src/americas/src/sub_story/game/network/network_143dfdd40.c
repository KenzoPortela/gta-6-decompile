#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfdd40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

uint64_t sub_143dfdd40(struct s_143dfdd40_0 *a1)
{
    struct s_143dfdd40_32 *v1;
    struct s_143dfdd40_33 *v2;
    uint32_t v3, v12;
    struct s_143dfdd40_34 *v4;
    uint8_t v5, v16;
    uint64_t v6, v7, v8, v9, v10, v14, v15;
    void *v11, *v13;

    v1 = (struct s_143dfdd40_32 *)a1->f0x0_64;
    v2 = (struct s_143dfdd40_33 *)v1->f0x0_64;
    v3 = v1->f0x8_32;
    v4 = (struct s_143dfdd40_34 *)v2->f0x20_64;
    a1->f0x14_32 = 0;
    v5 = v4->f0x6c_32;
    if ((v5 & 0x1c) == 0) {
        v6 = v1->f0x10_64;
        v7 = (uint64_t)v2 + ((uint64_t)v3 << 3) + 40;
        *(uint64_u *)v7 = v6;
        v8 = *(uint64_u *)&g_14abce178;
        if (((v8 + 0x1fffff >= v6) & (v8 <= v6)) != 1) {
            v9 = v3;
        } else {
            v10 = *(uint64_u *)&g_14abce1e8;
            v9 = v7 - v10;
            if (((v9 > 0xffffff) | (v7 < v10)) == 0) {
                v9 = v9 >> 9;
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v9) = 1;
            }
        }
    } else {
        v11 = (void *)v2 + 40;
        if (__builtin_expect(!!((v5 & 1) != 0), 0)) {
            return memcpy(v11 + v3 * v2->f0x10_32, (void *)v1 + 16, v4->f0x70_16);
        }
        v12 = v2->f0x10_32;
        v13 = v11 + v3 * v12;
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)v13 - v14;
        v16 = (v15 > 0xffffff) | ((uint64_t)v13 < v14);
        v9 = (v15 & 0xffffffffffffff00) | v16;
        if (__builtin_expect(!!(v16 == 0), 1)) {
            return sub_1453c7fe0(v13, (void *)v1 + 16, v12);
        }
        if ((void *)v13 != &v1->f0x10_64) {
            return memmove(v13, (void *)v1 + 16, v12);
        }
    }
    return v9;
}
