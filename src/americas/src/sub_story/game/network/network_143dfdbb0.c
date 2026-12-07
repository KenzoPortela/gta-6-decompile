#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfdbb0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

uint64_t sub_143dfdbb0(struct s_143dfdbb0_0 *a1, uint32_t a2, void *a3)
{
    struct s_143dfdbb0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v10;
    void *v6, *v7, *v9;
    uint32_t v8;

    v1 = (struct s_143dfdbb0_32 *)a1->f0x20_64;
    v2 = v1->f0x6c_32;
    if ((v2 & 0x1c) == 0) {
        v3 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 40;
        *(ptr_u *)v3 = a3;
        v4 = *(uint64_u *)&g_14abce178;
        if (__builtin_expect(!!(((v4 + 0x1fffff >= (uint64_t)a3) & (v4 <= (uint64_t)a3)) == 1), 1)) {
            v5 = *(uint64_u *)&g_14abce1e8;
            a1 = (struct s_143dfdbb0_0 *)(v3 - v5);
            if ((((uint64_t)a1 > 0xffffff) | (v3 < v5)) == 0) {
                a1 = (struct s_143dfdbb0_0 *)((uint64_t)a1 >> 9);
                *(uint8_t *)((void *)a1 + *(uint64_u *)&g_14abce1f8) = 1;
            }
        }
    } else {
        v6 = (void *)a1 + 40;
        if (a3 == NULL) {
            return memset(v6 + a2 * a1->f0x10_32, 0, v1->f0x70_16);
        }
        v7 = a3 + 8;
        if ((v2 & 1) != 0) {
            return memcpy(v6 + a2 * a1->f0x10_32, v7, v1->f0x70_16);
        }
        v8 = a1->f0x10_32;
        v9 = v6 + a2 * v8;
        v10 = *(uint64_u *)&g_14abce1e8;
        if ((((uint64_t)v9 - v10 > 0xffffff) | ((uint64_t)v9 < v10)) == 0) {
            return sub_1453c7fe0(v9, v7, v8);
        }
        if (v9 != v7) {
            return memmove(v9, v7, v8);
        }
        a1 = (struct s_143dfdbb0_0 *)(uint64_t)v8;
    }
    return (uint64_t)a1;
}

uint64_t sub_143dfdcb0(void *a1)
{
    struct s_143dfdcb0_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_143dfdbb0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_64);
}
