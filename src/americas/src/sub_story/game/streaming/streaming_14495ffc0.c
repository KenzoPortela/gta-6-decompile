#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ffc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

struct s_14495ffc0_16 *sub_14495ffc0(struct s_14495ffc0_0 *a1, float a2)
{
    struct s_14495ffc0_16 *v1;

    v1 = (struct s_14495ffc0_16 *)a1->f0x40_64;
    v1->f0xc_32 = as_u32(a2);
    return v1;
}

struct s_14495ffc0_16 *sub_14495ffd0(void *a1)
{
    struct s_14495ffd0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14495ffd0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495ffd0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14495ffd0_33 *)local_8;
        }
    }
    return (struct s_14495ffc0_16 *)sub_14495ffc0(v3->f0x10_64, v1->f0x8_32);
}
