#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449615a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_1449615a0(struct s_1449615a0_0 *a1, struct s_1449615a0_1 *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if (a3 != 3 && (a2->f0x62_8 & 1) == 0) {
            a1->f0x8_32 = a3;
            a1->f0x18_64 = (uint64_t)a2;
        }
    }
    return;
}

struct s_1449615c0_16 *sub_1449615c0(void *a1)
{
    struct s_1449615c0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449615c0_16 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449615c0_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449615c0_16 *)local_8;
        }
    }
    sub_1449615a0(v3->f0x10_64, v3->f0x18_64, v1->f0x8_32);
    return v3;
}
