#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43510.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"

void sub_140f43510(void *a1)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    uint8_t v4, v7;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v2 + 0x1fffff;
    local_8 = v1;
    v4 = (v3 >= v1) & (v2 <= v1);
    if (v4 == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        v7 = (uint64_t)&local_8 < v5;
        v8 = (v3 & 0xffffffffffffff00) | v7;
        if (((v6 > 0xffffff) | v7) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = local_8;
        }
    } else {
        v8 = (v3 & 0xffffffffffffff00) | v4;
    }
    sub_140f43590(v1 + 8, v8);
    return;
}

void sub_140f43590(struct s_140f43590_0 *a1, uint64_t a2)
{
    struct s_140f43590_32 *v1;
    struct s_140f43590_33 *v2;

    if ((int32_t)a1->f0x10_32 > 0) {
        v1 = (struct s_140f43590_32 *)a1->f0x0_64;
        memset((void *)v1 + 40, (a2 & 0xffffffffffffff00) | 255, v1->f0x10_32 * v1->f0x8_32);
        v2 = (struct s_140f43590_33 *)a1->f0x8_64;
        memset((void *)v2 + 40, 0, v2->f0x10_32 * v2->f0x8_32);
        a1->f0x18_64 = 0xffffffff;
        a1->f0x10_32 = 0;
        a1->f0x14_32 = a1->f0x14_32 + 1;
    }
    return;
}
