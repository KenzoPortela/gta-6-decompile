#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ef6e40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_1409315c0.h"

struct s_143ef6e40_16 *sub_143ef6e40(void *a1)
{
    struct s_143ef6e40_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143ef6e40_16 *v3;
    uint64_t local_8;

    v1 = ((struct s_143ef6e40_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef6e40_16 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143ef6e40_32 *)(*(ptr_u *)a1));
            v3 = (struct s_143ef6e40_16 *)local_8;
        }
    }
    ((struct class_146196d80 *)((struct class_146196d80 *)v3->f0x10_64))->vf7(v1->f0x8_32);
    return v3;
}
